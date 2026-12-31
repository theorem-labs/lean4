// Lean compiler output
// Module: Lean.Util.CollectAxioms
// Imports: public import Lean.MonadEnv public import Lean.Exception import Lean.OriginalConstKind import all Lean.Environment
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateNameCore(lean_object*, lean_object*);
lean_object* lean_usage_note_decl(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_NameSet_append(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_environment_find(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Lean_getOriginalConstKind_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_EStateM_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* l_instInhabitedForall___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_EStateM_instInhabited___redArg___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Util.CollectAxioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Util.CollectAxioms.0.Lean.CollectAxioms.collectAndGet"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "collectAndGet: '"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "' not in seen after collect"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__1_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Util"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__1_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "CollectAxioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__2_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__1_value),LEAN_SCALAR_PTR_LITERAL(224, 182, 217, 187, 189, 169, 117, 19)}};
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__2_value),LEAN_SCALAR_PTR_LITERAL(55, 249, 88, 41, 16, 120, 35, 123)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "exportedAxiomsExt"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__4 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__4_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__4_value),LEAN_SCALAR_PTR_LITERAL(229, 40, 9, 71, 198, 220, 23, 184)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName;
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__0_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__1_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__2_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__3_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__4 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__4_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__5 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__5_value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__1_value)} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__6 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__6_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__9 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__9_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__10 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__10_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__10_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__11 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__11_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__4_value)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__12 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__12_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__9_value)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__13 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt();
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState(lean_object*);
LEAN_EXPORT lean_object* l_Lean_storeExportedAxioms(lean_object*);
LEAN_EXPORT lean_object* l_Lean_storedExportedAxioms_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "failed to collect the axioms of '"};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__1;
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "': '"};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__3;
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "' from module '"};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__5;
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "' has no stored axioms, and its proof is not visible. That module, or a module it imports, was compiled by another version of Lean."};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__6 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__6_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__7;
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "': there is no declaration '"};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__8 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__8_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__9;
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__10 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__10_value;
static lean_once_cell_t l_Lean_collectAxioms___redArg___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__11;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = lean_box(0);
v___x_4_ = lean_unsigned_to_nat(16u);
v___x_5_ = lean_mk_array(v___x_4_, v___x_3_);
return v___x_5_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__1);
v___x_7_ = lean_unsigned_to_nat(0u);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
lean_ctor_set(v___x_8_, 1, v___x_6_);
return v___x_8_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2);
v___x_11_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0));
v___x_12_ = l_Lean_NameSet_empty;
v___x_13_ = lean_box(1);
v___x_14_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
lean_ctor_set(v___x_14_, 1, v___x_13_);
lean_ctor_set(v___x_14_, 2, v___x_12_);
lean_ctor_set(v___x_14_, 3, v___x_11_);
lean_ctor_set(v___x_14_, 4, v___x_10_);
lean_ctor_set(v___x_14_, 5, v___x_9_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object* v_env_15_, lean_object* v_x_16_){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_17_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__3);
v___x_18_ = lean_apply_2(v_x_16_, v_env_15_, v___x_17_);
if (lean_obj_tag(v___x_18_) == 0)
{
lean_object* v_a_19_; lean_object* v___x_20_; 
v_a_19_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_a_19_);
lean_dec_ref_known(v___x_18_, 2);
v___x_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_20_, 0, v_a_19_);
return v___x_20_;
}
else
{
lean_object* v_a_21_; lean_object* v___x_22_; 
v_a_21_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_a_21_);
lean_dec_ref_known(v___x_18_, 2);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v_a_21_);
return v___x_22_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object* v_00_u03b1_23_, lean_object* v_env_24_, lean_object* v_x_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_24_, v_x_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object* v_as_27_, size_t v_i_28_, size_t v_stop_29_, lean_object* v_b_30_){
_start:
{
uint8_t v___x_31_; 
v___x_31_ = lean_usize_dec_eq(v_i_28_, v_stop_29_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; lean_object* v___x_33_; size_t v___x_34_; size_t v___x_35_; 
v___x_32_ = lean_array_uget_borrowed(v_as_27_, v_i_28_);
lean_inc(v___x_32_);
v___x_33_ = l_Lean_NameSet_insert(v_b_30_, v___x_32_);
v___x_34_ = ((size_t)1ULL);
v___x_35_ = lean_usize_add(v_i_28_, v___x_34_);
v_i_28_ = v___x_35_;
v_b_30_ = v___x_33_;
goto _start;
}
else
{
return v_b_30_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object* v_as_37_, lean_object* v_i_38_, lean_object* v_stop_39_, lean_object* v_b_40_){
_start:
{
size_t v_i_boxed_41_; size_t v_stop_boxed_42_; lean_object* v_res_43_; 
v_i_boxed_41_ = lean_unbox_usize(v_i_38_);
lean_dec(v_i_38_);
v_stop_boxed_42_ = lean_unbox_usize(v_stop_39_);
lean_dec(v_stop_39_);
v_res_43_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_as_37_, v_i_boxed_41_, v_stop_boxed_42_, v_b_40_);
lean_dec_ref(v_as_37_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object* v_s_44_, lean_object* v_axs_45_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; uint8_t v___x_48_; 
v___x_46_ = lean_unsigned_to_nat(0u);
v___x_47_ = lean_array_get_size(v_axs_45_);
v___x_48_ = lean_nat_dec_lt(v___x_46_, v___x_47_);
if (v___x_48_ == 0)
{
return v_s_44_;
}
else
{
size_t v___x_49_; size_t v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((size_t)0ULL);
v___x_50_ = lean_usize_of_nat(v___x_47_);
v___x_51_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_axs_45_, v___x_49_, v___x_50_, v_s_44_);
return v___x_51_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object* v_s_52_, lean_object* v_axs_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_s_52_, v_axs_53_);
lean_dec_ref(v_axs_53_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg(lean_object* v_hi_55_, lean_object* v_pivot_56_, lean_object* v_as_57_, lean_object* v_i_58_, lean_object* v_k_59_){
_start:
{
uint8_t v___x_60_; 
v___x_60_ = lean_nat_dec_lt(v_k_59_, v_hi_55_);
if (v___x_60_ == 0)
{
lean_object* v___x_61_; lean_object* v___x_62_; 
lean_dec(v_k_59_);
v___x_61_ = lean_array_fswap(v_as_57_, v_i_58_, v_hi_55_);
v___x_62_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_62_, 0, v_i_58_);
lean_ctor_set(v___x_62_, 1, v___x_61_);
return v___x_62_;
}
else
{
lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_63_ = lean_array_fget_borrowed(v_as_57_, v_k_59_);
v___x_64_ = l_Lean_Name_lt(v___x_63_, v_pivot_56_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(1u);
v___x_66_ = lean_nat_add(v_k_59_, v___x_65_);
lean_dec(v_k_59_);
v_k_59_ = v___x_66_;
goto _start;
}
else
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_array_fswap(v_as_57_, v_i_58_, v_k_59_);
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_add(v_i_58_, v___x_69_);
lean_dec(v_i_58_);
v___x_71_ = lean_nat_add(v_k_59_, v___x_69_);
lean_dec(v_k_59_);
v_as_57_ = v___x_68_;
v_i_58_ = v___x_70_;
v_k_59_ = v___x_71_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg___boxed(lean_object* v_hi_73_, lean_object* v_pivot_74_, lean_object* v_as_75_, lean_object* v_i_76_, lean_object* v_k_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg(v_hi_73_, v_pivot_74_, v_as_75_, v_i_76_, v_k_77_);
lean_dec(v_pivot_74_);
lean_dec(v_hi_73_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(lean_object* v_n_79_, lean_object* v_as_80_, lean_object* v_lo_81_, lean_object* v_hi_82_){
_start:
{
lean_object* v___y_84_; uint8_t v___x_94_; 
v___x_94_ = lean_nat_dec_lt(v_lo_81_, v_hi_82_);
if (v___x_94_ == 0)
{
lean_dec(v_lo_81_);
return v_as_80_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v_mid_97_; lean_object* v___y_99_; lean_object* v___y_105_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v___x_95_ = lean_nat_add(v_lo_81_, v_hi_82_);
v___x_96_ = lean_unsigned_to_nat(1u);
v_mid_97_ = lean_nat_shiftr(v___x_95_, v___x_96_);
lean_dec(v___x_95_);
v___x_110_ = lean_array_fget_borrowed(v_as_80_, v_mid_97_);
v___x_111_ = lean_array_fget_borrowed(v_as_80_, v_lo_81_);
v___x_112_ = l_Lean_Name_lt(v___x_110_, v___x_111_);
if (v___x_112_ == 0)
{
v___y_105_ = v_as_80_;
goto v___jp_104_;
}
else
{
lean_object* v___x_113_; 
v___x_113_ = lean_array_fswap(v_as_80_, v_lo_81_, v_mid_97_);
v___y_105_ = v___x_113_;
goto v___jp_104_;
}
v___jp_98_:
{
lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_100_ = lean_array_fget_borrowed(v___y_99_, v_mid_97_);
v___x_101_ = lean_array_fget_borrowed(v___y_99_, v_hi_82_);
v___x_102_ = l_Lean_Name_lt(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
lean_dec(v_mid_97_);
v___y_84_ = v___y_99_;
goto v___jp_83_;
}
else
{
lean_object* v___x_103_; 
v___x_103_ = lean_array_fswap(v___y_99_, v_mid_97_, v_hi_82_);
lean_dec(v_mid_97_);
v___y_84_ = v___x_103_;
goto v___jp_83_;
}
}
v___jp_104_:
{
lean_object* v___x_106_; lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_106_ = lean_array_fget_borrowed(v___y_105_, v_hi_82_);
v___x_107_ = lean_array_fget_borrowed(v___y_105_, v_lo_81_);
v___x_108_ = l_Lean_Name_lt(v___x_106_, v___x_107_);
if (v___x_108_ == 0)
{
v___y_99_ = v___y_105_;
goto v___jp_98_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_array_fswap(v___y_105_, v_lo_81_, v_hi_82_);
v___y_99_ = v___x_109_;
goto v___jp_98_;
}
}
}
v___jp_83_:
{
lean_object* v_pivot_85_; lean_object* v___x_86_; lean_object* v_fst_87_; lean_object* v_snd_88_; uint8_t v___x_89_; 
v_pivot_85_ = lean_array_fget(v___y_84_, v_hi_82_);
lean_inc_n(v_lo_81_, 2);
v___x_86_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg(v_hi_82_, v_pivot_85_, v___y_84_, v_lo_81_, v_lo_81_);
lean_dec(v_pivot_85_);
v_fst_87_ = lean_ctor_get(v___x_86_, 0);
lean_inc(v_fst_87_);
v_snd_88_ = lean_ctor_get(v___x_86_, 1);
lean_inc(v_snd_88_);
lean_dec_ref(v___x_86_);
v___x_89_ = lean_nat_dec_le(v_hi_82_, v_fst_87_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_90_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(v_n_79_, v_snd_88_, v_lo_81_, v_fst_87_);
v___x_91_ = lean_unsigned_to_nat(1u);
v___x_92_ = lean_nat_add(v_fst_87_, v___x_91_);
lean_dec(v_fst_87_);
v_as_80_ = v___x_90_;
v_lo_81_ = v___x_92_;
goto _start;
}
else
{
lean_dec(v_fst_87_);
lean_dec(v_lo_81_);
return v_snd_88_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg___boxed(lean_object* v_n_114_, lean_object* v_as_115_, lean_object* v_lo_116_, lean_object* v_hi_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(v_n_114_, v_as_115_, v_lo_116_, v_hi_117_);
lean_dec(v_hi_117_);
lean_dec(v_n_114_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4(lean_object* v___y_119_, lean_object* v_as_120_, size_t v_i_121_, size_t v_stop_122_, lean_object* v_b_123_){
_start:
{
uint8_t v___x_124_; 
v___x_124_ = lean_usize_dec_eq(v_i_121_, v_stop_122_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; lean_object* v___x_126_; size_t v___x_127_; size_t v___x_128_; 
v___x_125_ = lean_array_uget_borrowed(v_as_120_, v_i_121_);
lean_inc_ref(v___y_119_);
lean_inc(v___x_125_);
v___x_126_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_125_, v___y_119_, v_b_123_);
v___x_127_ = ((size_t)1ULL);
v___x_128_ = lean_usize_add(v_i_121_, v___x_127_);
v_i_121_ = v___x_128_;
v_b_123_ = v___x_126_;
goto _start;
}
else
{
lean_dec_ref(v___y_119_);
return v_b_123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4___boxed(lean_object* v___y_130_, lean_object* v_as_131_, lean_object* v_i_132_, lean_object* v_stop_133_, lean_object* v_b_134_){
_start:
{
size_t v_i_boxed_135_; size_t v_stop_boxed_136_; lean_object* v_res_137_; 
v_i_boxed_135_ = lean_unbox_usize(v_i_132_);
lean_dec(v_i_132_);
v_stop_boxed_136_ = lean_unbox_usize(v_stop_133_);
lean_dec(v_stop_133_);
v_res_137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4(v___y_130_, v_as_131_, v_i_boxed_135_, v_stop_boxed_136_, v_b_134_);
lean_dec_ref(v_as_131_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object* v_init_138_, lean_object* v_x_139_){
_start:
{
if (lean_obj_tag(v_x_139_) == 0)
{
lean_object* v_k_140_; lean_object* v_l_141_; lean_object* v_r_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v_k_140_ = lean_ctor_get(v_x_139_, 1);
lean_inc(v_k_140_);
v_l_141_ = lean_ctor_get(v_x_139_, 3);
lean_inc(v_l_141_);
v_r_142_ = lean_ctor_get(v_x_139_, 4);
lean_inc(v_r_142_);
lean_dec_ref_known(v_x_139_, 5);
v___x_143_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v_init_138_, v_l_141_);
v___x_144_ = lean_array_push(v___x_143_, v_k_140_);
v_init_138_ = v___x_144_;
v_x_139_ = v_r_142_;
goto _start;
}
else
{
return v_init_138_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(lean_object* v_a_146_, lean_object* v_x_147_){
_start:
{
if (lean_obj_tag(v_x_147_) == 0)
{
return v_x_147_;
}
else
{
lean_object* v_key_148_; lean_object* v_value_149_; lean_object* v_tail_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_159_; 
v_key_148_ = lean_ctor_get(v_x_147_, 0);
v_value_149_ = lean_ctor_get(v_x_147_, 1);
v_tail_150_ = lean_ctor_get(v_x_147_, 2);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_147_);
if (v_isSharedCheck_159_ == 0)
{
v___x_152_ = v_x_147_;
v_isShared_153_ = v_isSharedCheck_159_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_tail_150_);
lean_inc(v_value_149_);
lean_inc(v_key_148_);
lean_dec(v_x_147_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_159_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
uint8_t v___x_154_; 
v___x_154_ = lean_name_eq(v_key_148_, v_a_146_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_157_; 
v___x_155_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(v_a_146_, v_tail_150_);
if (v_isShared_153_ == 0)
{
lean_ctor_set(v___x_152_, 2, v___x_155_);
v___x_157_ = v___x_152_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_key_148_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v_value_149_);
lean_ctor_set(v_reuseFailAlloc_158_, 2, v___x_155_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
else
{
lean_del_object(v___x_152_);
lean_dec(v_value_149_);
lean_dec(v_key_148_);
return v_tail_150_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg___boxed(lean_object* v_a_160_, lean_object* v_x_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(v_a_160_, v_x_161_);
lean_dec(v_a_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg(lean_object* v_m_163_, lean_object* v_a_164_){
_start:
{
lean_object* v_size_165_; lean_object* v_buckets_166_; lean_object* v___x_167_; uint64_t v___y_169_; 
v_size_165_ = lean_ctor_get(v_m_163_, 0);
v_buckets_166_ = lean_ctor_get(v_m_163_, 1);
v___x_167_ = lean_array_get_size(v_buckets_166_);
if (lean_obj_tag(v_a_164_) == 0)
{
uint64_t v___x_198_; 
v___x_198_ = 1723ULL;
v___y_169_ = v___x_198_;
goto v___jp_168_;
}
else
{
uint64_t v_hash_199_; 
v_hash_199_ = lean_ctor_get_uint64(v_a_164_, sizeof(void*)*2);
v___y_169_ = v_hash_199_;
goto v___jp_168_;
}
v___jp_168_:
{
uint64_t v___x_170_; uint64_t v___x_171_; uint64_t v_fold_172_; uint64_t v___x_173_; uint64_t v___x_174_; uint64_t v___x_175_; size_t v___x_176_; size_t v___x_177_; size_t v___x_178_; size_t v___x_179_; size_t v___x_180_; lean_object* v_bkt_181_; uint8_t v___x_182_; 
v___x_170_ = 32ULL;
v___x_171_ = lean_uint64_shift_right(v___y_169_, v___x_170_);
v_fold_172_ = lean_uint64_xor(v___y_169_, v___x_171_);
v___x_173_ = 16ULL;
v___x_174_ = lean_uint64_shift_right(v_fold_172_, v___x_173_);
v___x_175_ = lean_uint64_xor(v_fold_172_, v___x_174_);
v___x_176_ = lean_uint64_to_usize(v___x_175_);
v___x_177_ = lean_usize_of_nat(v___x_167_);
v___x_178_ = ((size_t)1ULL);
v___x_179_ = lean_usize_sub(v___x_177_, v___x_178_);
v___x_180_ = lean_usize_land(v___x_176_, v___x_179_);
v_bkt_181_ = lean_array_uget_borrowed(v_buckets_166_, v___x_180_);
v___x_182_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_addName_spec__0_spec__0___redArg(v_a_164_, v_bkt_181_);
if (v___x_182_ == 0)
{
return v_m_163_;
}
else
{
lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_195_; 
lean_inc(v_bkt_181_);
lean_inc_ref(v_buckets_166_);
lean_inc(v_size_165_);
v_isSharedCheck_195_ = !lean_is_exclusive(v_m_163_);
if (v_isSharedCheck_195_ == 0)
{
lean_object* v_unused_196_; lean_object* v_unused_197_; 
v_unused_196_ = lean_ctor_get(v_m_163_, 1);
lean_dec(v_unused_196_);
v_unused_197_ = lean_ctor_get(v_m_163_, 0);
lean_dec(v_unused_197_);
v___x_184_ = v_m_163_;
v_isShared_185_ = v_isSharedCheck_195_;
goto v_resetjp_183_;
}
else
{
lean_dec(v_m_163_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_195_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v___x_186_; lean_object* v_buckets_x27_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_193_; 
v___x_186_ = lean_box(0);
v_buckets_x27_187_ = lean_array_uset(v_buckets_166_, v___x_180_, v___x_186_);
v___x_188_ = lean_unsigned_to_nat(1u);
v___x_189_ = lean_nat_sub(v_size_165_, v___x_188_);
lean_dec(v_size_165_);
v___x_190_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(v_a_164_, v_bkt_181_);
v___x_191_ = lean_array_uset(v_buckets_x27_187_, v___x_180_, v___x_190_);
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 1, v___x_191_);
lean_ctor_set(v___x_184_, 0, v___x_189_);
v___x_193_ = v___x_184_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_189_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v___x_191_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg___boxed(lean_object* v_m_200_, lean_object* v_a_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg(v_m_200_, v_a_201_);
lean_dec(v_a_201_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object* v_as_203_, size_t v_i_204_, size_t v_stop_205_, lean_object* v_b_206_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = lean_usize_dec_eq(v_i_204_, v_stop_205_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; lean_object* v___x_209_; size_t v___x_210_; size_t v___x_211_; 
v___x_208_ = lean_array_uget_borrowed(v_as_203_, v_i_204_);
v___x_209_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg(v_b_206_, v___x_208_);
v___x_210_ = ((size_t)1ULL);
v___x_211_ = lean_usize_add(v_i_204_, v___x_210_);
v_i_204_ = v___x_211_;
v_b_206_ = v___x_209_;
goto _start;
}
else
{
return v_b_206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object* v_as_213_, lean_object* v_i_214_, lean_object* v_stop_215_, lean_object* v_b_216_){
_start:
{
size_t v_i_boxed_217_; size_t v_stop_boxed_218_; lean_object* v_res_219_; 
v_i_boxed_217_ = lean_unbox_usize(v_i_214_);
lean_dec(v_i_214_);
v_stop_boxed_218_ = lean_unbox_usize(v_stop_215_);
lean_dec(v_stop_215_);
v_res_219_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_as_213_, v_i_boxed_217_, v_stop_boxed_218_, v_b_216_);
lean_dec_ref(v_as_213_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object* v_extFind_x3f_220_, lean_object* v_as_221_, size_t v_i_222_, size_t v_stop_223_, lean_object* v_b_224_, lean_object* v___y_225_, lean_object* v___y_226_){
_start:
{
uint8_t v___x_227_; 
v___x_227_ = lean_usize_dec_eq(v_i_222_, v_stop_223_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_array_uget_borrowed(v_as_221_, v_i_222_);
lean_inc(v___x_228_);
lean_inc_ref(v_extFind_x3f_220_);
v___x_229_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_220_, v___x_228_, v___y_225_, v___y_226_);
if (lean_obj_tag(v___x_229_) == 0)
{
lean_object* v_a_230_; lean_object* v_a_231_; size_t v___x_232_; size_t v___x_233_; 
v_a_230_ = lean_ctor_get(v___x_229_, 0);
lean_inc(v_a_230_);
v_a_231_ = lean_ctor_get(v___x_229_, 1);
lean_inc(v_a_231_);
lean_dec_ref_known(v___x_229_, 2);
v___x_232_ = ((size_t)1ULL);
v___x_233_ = lean_usize_add(v_i_222_, v___x_232_);
v_i_222_ = v___x_233_;
v_b_224_ = v_a_230_;
v___y_226_ = v_a_231_;
goto _start;
}
else
{
lean_dec_ref(v_extFind_x3f_220_);
return v___x_229_;
}
}
else
{
lean_object* v___x_235_; 
lean_dec_ref(v_extFind_x3f_220_);
v___x_235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_235_, 0, v_b_224_);
lean_ctor_set(v___x_235_, 1, v___y_226_);
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object* v_extFind_x3f_236_, lean_object* v_e_237_, lean_object* v___y_238_, lean_object* v___y_239_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_240_ = l_Lean_Expr_getUsedConstants(v_e_237_);
v___x_241_ = lean_unsigned_to_nat(0u);
v___x_242_ = lean_array_get_size(v___x_240_);
v___x_243_ = lean_box(0);
v___x_244_ = lean_nat_dec_lt(v___x_241_, v___x_242_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; 
lean_dec_ref(v___x_240_);
lean_dec_ref(v_extFind_x3f_236_);
v___x_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_243_);
lean_ctor_set(v___x_245_, 1, v___y_239_);
return v___x_245_;
}
else
{
size_t v___x_246_; size_t v___x_247_; lean_object* v___x_248_; 
v___x_246_ = ((size_t)0ULL);
v___x_247_ = lean_usize_of_nat(v___x_242_);
v___x_248_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_extFind_x3f_236_, v___x_240_, v___x_246_, v___x_247_, v___x_243_, v___y_238_, v___y_239_);
lean_dec_ref(v___x_240_);
return v___x_248_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object* v_extFind_x3f_249_, lean_object* v_c_250_, lean_object* v_a_251_, lean_object* v_a_252_){
_start:
{
lean_object* v___y_254_; lean_object* v___y_258_; lean_object* v___y_259_; lean_object* v___y_260_; lean_object* v___y_261_; lean_object* v___y_262_; lean_object* v___y_263_; lean_object* v___x_267_; 
lean_inc_ref(v_extFind_x3f_249_);
lean_inc(v_c_250_);
lean_inc_ref(v_a_251_);
v___x_267_ = lean_apply_2(v_extFind_x3f_249_, v_a_251_, v_c_250_);
if (lean_obj_tag(v___x_267_) == 1)
{
lean_object* v_val_268_; lean_object* v_seen_269_; lean_object* v_failed_270_; lean_object* v_axioms_271_; lean_object* v_stack_272_; lean_object* v_stackPos_273_; lean_object* v_low_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_285_; 
lean_dec_ref(v_extFind_x3f_249_);
v_val_268_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v_val_268_);
lean_dec_ref_known(v___x_267_, 1);
v_seen_269_ = lean_ctor_get(v_a_252_, 0);
v_failed_270_ = lean_ctor_get(v_a_252_, 1);
v_axioms_271_ = lean_ctor_get(v_a_252_, 2);
v_stack_272_ = lean_ctor_get(v_a_252_, 3);
v_stackPos_273_ = lean_ctor_get(v_a_252_, 4);
v_low_274_ = lean_ctor_get(v_a_252_, 5);
v_isSharedCheck_285_ = !lean_is_exclusive(v_a_252_);
if (v_isSharedCheck_285_ == 0)
{
v___x_276_ = v_a_252_;
v_isShared_277_ = v_isSharedCheck_285_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_low_274_);
lean_inc(v_stackPos_273_);
lean_inc(v_stack_272_);
lean_inc(v_axioms_271_);
lean_inc(v_failed_270_);
lean_inc(v_seen_269_);
lean_dec(v_a_252_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_285_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_281_; 
lean_inc(v_val_268_);
v___x_278_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_250_, v_val_268_, v_seen_269_);
v___x_279_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_271_, v_val_268_);
lean_dec(v_val_268_);
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 2, v___x_279_);
lean_ctor_set(v___x_276_, 0, v___x_278_);
v___x_281_ = v___x_276_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v___x_278_);
lean_ctor_set(v_reuseFailAlloc_284_, 1, v_failed_270_);
lean_ctor_set(v_reuseFailAlloc_284_, 2, v___x_279_);
lean_ctor_set(v_reuseFailAlloc_284_, 3, v_stack_272_);
lean_ctor_set(v_reuseFailAlloc_284_, 4, v_stackPos_273_);
lean_ctor_set(v_reuseFailAlloc_284_, 5, v_low_274_);
v___x_281_ = v_reuseFailAlloc_284_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_box(0);
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
lean_ctor_set(v___x_283_, 1, v___x_281_);
return v___x_283_;
}
}
}
else
{
lean_object* v_seen_286_; lean_object* v_failed_287_; lean_object* v_axioms_288_; lean_object* v_stack_289_; lean_object* v_stackPos_290_; lean_object* v_low_291_; lean_object* v___y_293_; lean_object* v___y_294_; lean_object* v___y_295_; lean_object* v___y_296_; lean_object* v___y_297_; lean_object* v___x_301_; 
lean_dec(v___x_267_);
v_seen_286_ = lean_ctor_get(v_a_252_, 0);
v_failed_287_ = lean_ctor_get(v_a_252_, 1);
v_axioms_288_ = lean_ctor_get(v_a_252_, 2);
v_stack_289_ = lean_ctor_get(v_a_252_, 3);
v_stackPos_290_ = lean_ctor_get(v_a_252_, 4);
v_low_291_ = lean_ctor_get(v_a_252_, 5);
v___x_301_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_286_, v_c_250_);
if (lean_obj_tag(v___x_301_) == 1)
{
lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_312_; 
lean_inc(v_low_291_);
lean_inc_ref(v_stackPos_290_);
lean_inc_ref(v_stack_289_);
lean_inc(v_axioms_288_);
lean_inc(v_failed_287_);
lean_inc(v_seen_286_);
lean_dec(v_c_250_);
lean_dec_ref(v_extFind_x3f_249_);
v_isSharedCheck_312_ = !lean_is_exclusive(v_a_252_);
if (v_isSharedCheck_312_ == 0)
{
lean_object* v_unused_313_; lean_object* v_unused_314_; lean_object* v_unused_315_; lean_object* v_unused_316_; lean_object* v_unused_317_; lean_object* v_unused_318_; 
v_unused_313_ = lean_ctor_get(v_a_252_, 5);
lean_dec(v_unused_313_);
v_unused_314_ = lean_ctor_get(v_a_252_, 4);
lean_dec(v_unused_314_);
v_unused_315_ = lean_ctor_get(v_a_252_, 3);
lean_dec(v_unused_315_);
v_unused_316_ = lean_ctor_get(v_a_252_, 2);
lean_dec(v_unused_316_);
v_unused_317_ = lean_ctor_get(v_a_252_, 1);
lean_dec(v_unused_317_);
v_unused_318_ = lean_ctor_get(v_a_252_, 0);
lean_dec(v_unused_318_);
v___x_303_ = v_a_252_;
v_isShared_304_ = v_isSharedCheck_312_;
goto v_resetjp_302_;
}
else
{
lean_dec(v_a_252_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_312_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v_val_305_; lean_object* v___x_306_; lean_object* v___x_308_; 
v_val_305_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_val_305_);
lean_dec_ref_known(v___x_301_, 1);
v___x_306_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_288_, v_val_305_);
lean_dec(v_val_305_);
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 2, v___x_306_);
v___x_308_ = v___x_303_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v_seen_286_);
lean_ctor_set(v_reuseFailAlloc_311_, 1, v_failed_287_);
lean_ctor_set(v_reuseFailAlloc_311_, 2, v___x_306_);
lean_ctor_set(v_reuseFailAlloc_311_, 3, v_stack_289_);
lean_ctor_set(v_reuseFailAlloc_311_, 4, v_stackPos_290_);
lean_ctor_set(v_reuseFailAlloc_311_, 5, v_low_291_);
v___x_308_ = v_reuseFailAlloc_311_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_box(0);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
lean_ctor_set(v___x_310_, 1, v___x_308_);
return v___x_310_;
}
}
}
else
{
lean_object* v___x_319_; 
lean_dec(v___x_301_);
v___x_319_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_failed_287_, v_c_250_);
if (lean_obj_tag(v___x_319_) == 1)
{
lean_object* v_val_320_; lean_object* v___x_321_; 
lean_dec(v_c_250_);
lean_dec_ref(v_extFind_x3f_249_);
v_val_320_ = lean_ctor_get(v___x_319_, 0);
lean_inc(v_val_320_);
lean_dec_ref_known(v___x_319_, 1);
v___x_321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_321_, 0, v_val_320_);
lean_ctor_set(v___x_321_, 1, v_a_252_);
return v___x_321_;
}
else
{
lean_object* v___x_322_; 
lean_dec(v___x_319_);
v___x_322_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_ConstTrie_0__Lean_ConstTrie_Builder_toTrie_spec__0___redArg(v_stackPos_290_, v_c_250_);
if (lean_obj_tag(v___x_322_) == 1)
{
lean_object* v_val_323_; uint8_t v___x_324_; 
lean_dec(v_c_250_);
lean_dec_ref(v_extFind_x3f_249_);
v_val_323_ = lean_ctor_get(v___x_322_, 0);
lean_inc(v_val_323_);
lean_dec_ref_known(v___x_322_, 1);
v___x_324_ = lean_nat_dec_le(v_low_291_, v_val_323_);
if (v___x_324_ == 0)
{
lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_331_; 
lean_inc_ref(v_stackPos_290_);
lean_inc_ref(v_stack_289_);
lean_inc(v_axioms_288_);
lean_inc(v_failed_287_);
lean_inc(v_seen_286_);
v_isSharedCheck_331_ = !lean_is_exclusive(v_a_252_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; lean_object* v_unused_333_; lean_object* v_unused_334_; lean_object* v_unused_335_; lean_object* v_unused_336_; lean_object* v_unused_337_; 
v_unused_332_ = lean_ctor_get(v_a_252_, 5);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_a_252_, 4);
lean_dec(v_unused_333_);
v_unused_334_ = lean_ctor_get(v_a_252_, 3);
lean_dec(v_unused_334_);
v_unused_335_ = lean_ctor_get(v_a_252_, 2);
lean_dec(v_unused_335_);
v_unused_336_ = lean_ctor_get(v_a_252_, 1);
lean_dec(v_unused_336_);
v_unused_337_ = lean_ctor_get(v_a_252_, 0);
lean_dec(v_unused_337_);
v___x_326_ = v_a_252_;
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
else
{
lean_dec(v_a_252_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_329_; 
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 5, v_val_323_);
v___x_329_ = v___x_326_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_seen_286_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v_failed_287_);
lean_ctor_set(v_reuseFailAlloc_330_, 2, v_axioms_288_);
lean_ctor_set(v_reuseFailAlloc_330_, 3, v_stack_289_);
lean_ctor_set(v_reuseFailAlloc_330_, 4, v_stackPos_290_);
lean_ctor_set(v_reuseFailAlloc_330_, 5, v_val_323_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
v___y_254_ = v___x_329_;
goto v___jp_253_;
}
}
}
else
{
lean_dec(v_val_323_);
v___y_254_ = v_a_252_;
goto v___jp_253_;
}
}
else
{
lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_482_; 
lean_inc(v_low_291_);
lean_inc_ref(v_stackPos_290_);
lean_inc_ref(v_stack_289_);
lean_inc(v_axioms_288_);
lean_inc(v_failed_287_);
lean_inc(v_seen_286_);
lean_dec(v___x_322_);
v_isSharedCheck_482_ = !lean_is_exclusive(v_a_252_);
if (v_isSharedCheck_482_ == 0)
{
lean_object* v_unused_483_; lean_object* v_unused_484_; lean_object* v_unused_485_; lean_object* v_unused_486_; lean_object* v_unused_487_; lean_object* v_unused_488_; 
v_unused_483_ = lean_ctor_get(v_a_252_, 5);
lean_dec(v_unused_483_);
v_unused_484_ = lean_ctor_get(v_a_252_, 4);
lean_dec(v_unused_484_);
v_unused_485_ = lean_ctor_get(v_a_252_, 3);
lean_dec(v_unused_485_);
v_unused_486_ = lean_ctor_get(v_a_252_, 2);
lean_dec(v_unused_486_);
v_unused_487_ = lean_ctor_get(v_a_252_, 1);
lean_dec(v_unused_487_);
v_unused_488_ = lean_ctor_get(v_a_252_, 0);
lean_dec(v_unused_488_);
v___x_339_ = v_a_252_;
v_isShared_340_ = v_isSharedCheck_482_;
goto v_resetjp_338_;
}
else
{
lean_dec(v_a_252_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_482_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v___y_343_; lean_object* v___y_344_; lean_object* v___y_345_; lean_object* v___y_346_; lean_object* v___y_347_; lean_object* v___y_348_; lean_object* v___y_349_; lean_object* v___y_350_; lean_object* v___y_358_; lean_object* v___y_359_; lean_object* v___y_360_; lean_object* v___y_361_; lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_372_; lean_object* v___y_373_; lean_object* v___y_374_; lean_object* v___y_375_; lean_object* v___y_376_; lean_object* v___y_377_; lean_object* v___y_378_; lean_object* v___y_379_; lean_object* v___y_380_; lean_object* v___y_383_; lean_object* v___y_384_; lean_object* v___y_385_; lean_object* v___y_386_; lean_object* v___y_387_; lean_object* v___y_388_; lean_object* v___y_389_; lean_object* v___y_390_; lean_object* v___y_391_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; lean_object* v___y_399_; lean_object* v_seen_409_; lean_object* v_failed_410_; lean_object* v_axioms_411_; lean_object* v_stack_412_; lean_object* v_stackPos_413_; lean_object* v_low_414_; lean_object* v___y_421_; lean_object* v___x_428_; lean_object* v_checked_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_433_; 
v___x_341_ = lean_array_get_size(v_stack_289_);
lean_inc_n(v_c_250_, 2);
v___x_428_ = lean_array_push(v_stack_289_, v_c_250_);
v_checked_429_ = lean_ctor_get(v_a_251_, 2);
v___x_430_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ConstTrie_ofArrays_spec__0___redArg(v_stackPos_290_, v_c_250_, v___x_341_);
v___x_431_ = l_Lean_NameSet_empty;
lean_inc_ref(v___x_430_);
lean_inc_ref(v___x_428_);
lean_inc(v_failed_287_);
lean_inc(v_seen_286_);
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 5, v___x_341_);
lean_ctor_set(v___x_339_, 4, v___x_430_);
lean_ctor_set(v___x_339_, 3, v___x_428_);
lean_ctor_set(v___x_339_, 2, v___x_431_);
v___x_433_ = v___x_339_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_seen_286_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_failed_287_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v___x_431_);
lean_ctor_set(v_reuseFailAlloc_481_, 3, v___x_428_);
lean_ctor_set(v_reuseFailAlloc_481_, 4, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_481_, 5, v___x_341_);
v___x_433_ = v_reuseFailAlloc_481_;
goto v_reusejp_432_;
}
v___jp_342_:
{
lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_351_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_288_, v___y_348_);
lean_dec_ref(v___y_348_);
v___x_352_ = l_Array_shrink___redArg(v___y_344_, v___x_341_);
v___x_353_ = lean_nat_dec_lt(v___y_347_, v___y_345_);
lean_dec(v___y_347_);
if (v___x_353_ == 0)
{
lean_dec_ref(v___y_346_);
lean_dec(v___y_345_);
v___y_293_ = v___x_352_;
v___y_294_ = v___x_351_;
v___y_295_ = v___y_350_;
v___y_296_ = v___y_349_;
v___y_297_ = v___y_343_;
goto v___jp_292_;
}
else
{
size_t v___x_354_; size_t v___x_355_; lean_object* v___x_356_; 
v___x_354_ = ((size_t)0ULL);
v___x_355_ = lean_usize_of_nat(v___y_345_);
lean_dec(v___y_345_);
v___x_356_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v___y_346_, v___x_354_, v___x_355_, v___y_343_);
lean_dec_ref(v___y_346_);
v___y_293_ = v___x_352_;
v___y_294_ = v___x_351_;
v___y_295_ = v___y_350_;
v___y_296_ = v___y_349_;
v___y_297_ = v___x_356_;
goto v___jp_292_;
}
}
v___jp_357_:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; uint8_t v___x_367_; 
v___x_364_ = lean_array_get_size(v___y_359_);
v___x_365_ = l_Array_extract___redArg(v___y_359_, v___x_341_, v___x_364_);
v___x_366_ = lean_array_get_size(v___x_365_);
v___x_367_ = lean_nat_dec_lt(v___y_360_, v___x_366_);
if (v___x_367_ == 0)
{
v___y_343_ = v___y_358_;
v___y_344_ = v___y_359_;
v___y_345_ = v___x_366_;
v___y_346_ = v___x_365_;
v___y_347_ = v___y_360_;
v___y_348_ = v___y_363_;
v___y_349_ = v___y_362_;
v___y_350_ = v___y_361_;
goto v___jp_342_;
}
else
{
size_t v___x_368_; size_t v___x_369_; lean_object* v___x_370_; 
v___x_368_ = ((size_t)0ULL);
v___x_369_ = lean_usize_of_nat(v___x_366_);
lean_inc_ref(v___y_363_);
v___x_370_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__4(v___y_363_, v___x_365_, v___x_368_, v___x_369_, v___y_361_);
v___y_343_ = v___y_358_;
v___y_344_ = v___y_359_;
v___y_345_ = v___x_366_;
v___y_346_ = v___x_365_;
v___y_347_ = v___y_360_;
v___y_348_ = v___y_363_;
v___y_349_ = v___y_362_;
v___y_350_ = v___x_370_;
goto v___jp_342_;
}
}
v___jp_371_:
{
lean_object* v___x_381_; 
v___x_381_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(v___y_375_, v___y_374_, v___y_377_, v___y_380_);
lean_dec(v___y_380_);
lean_dec(v___y_375_);
v___y_358_ = v___y_373_;
v___y_359_ = v___y_372_;
v___y_360_ = v___y_376_;
v___y_361_ = v___y_379_;
v___y_362_ = v___y_378_;
v___y_363_ = v___x_381_;
goto v___jp_357_;
}
v___jp_382_:
{
uint8_t v___x_392_; 
v___x_392_ = lean_nat_dec_le(v___y_391_, v___y_387_);
if (v___x_392_ == 0)
{
lean_dec(v___y_387_);
lean_inc(v___y_391_);
v___y_372_ = v___y_384_;
v___y_373_ = v___y_383_;
v___y_374_ = v___y_386_;
v___y_375_ = v___y_385_;
v___y_376_ = v___y_388_;
v___y_377_ = v___y_391_;
v___y_378_ = v___y_390_;
v___y_379_ = v___y_389_;
v___y_380_ = v___y_391_;
goto v___jp_371_;
}
else
{
v___y_372_ = v___y_384_;
v___y_373_ = v___y_383_;
v___y_374_ = v___y_386_;
v___y_375_ = v___y_385_;
v___y_376_ = v___y_388_;
v___y_377_ = v___y_391_;
v___y_378_ = v___y_390_;
v___y_379_ = v___y_389_;
v___y_380_ = v___y_387_;
goto v___jp_371_;
}
}
v___jp_393_:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; 
v___x_400_ = lean_mk_empty_array_with_capacity(v___y_399_);
lean_dec(v___y_399_);
v___x_401_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v___x_400_, v___y_396_);
v___x_402_ = lean_unsigned_to_nat(0u);
v___x_403_ = lean_array_get_size(v___x_401_);
v___x_404_ = lean_nat_dec_eq(v___x_403_, v___x_402_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v___x_405_ = lean_unsigned_to_nat(1u);
v___x_406_ = lean_nat_sub(v___x_403_, v___x_405_);
v___x_407_ = lean_nat_dec_le(v___x_402_, v___x_406_);
if (v___x_407_ == 0)
{
lean_inc(v___x_406_);
v___y_383_ = v___y_395_;
v___y_384_ = v___y_394_;
v___y_385_ = v___x_403_;
v___y_386_ = v___x_401_;
v___y_387_ = v___x_406_;
v___y_388_ = v___x_402_;
v___y_389_ = v___y_398_;
v___y_390_ = v___y_397_;
v___y_391_ = v___x_406_;
goto v___jp_382_;
}
else
{
v___y_383_ = v___y_395_;
v___y_384_ = v___y_394_;
v___y_385_ = v___x_403_;
v___y_386_ = v___x_401_;
v___y_387_ = v___x_406_;
v___y_388_ = v___x_402_;
v___y_389_ = v___y_398_;
v___y_390_ = v___y_397_;
v___y_391_ = v___x_402_;
goto v___jp_382_;
}
}
else
{
v___y_358_ = v___y_395_;
v___y_359_ = v___y_394_;
v___y_360_ = v___x_402_;
v___y_361_ = v___y_398_;
v___y_362_ = v___y_397_;
v___y_363_ = v___x_401_;
goto v___jp_357_;
}
}
v___jp_408_:
{
uint8_t v___x_415_; 
v___x_415_ = lean_nat_dec_lt(v_low_414_, v___x_341_);
if (v___x_415_ == 0)
{
lean_dec(v_low_414_);
if (lean_obj_tag(v_axioms_411_) == 0)
{
lean_object* v_size_416_; 
v_size_416_ = lean_ctor_get(v_axioms_411_, 0);
lean_inc(v_size_416_);
v___y_394_ = v_stack_412_;
v___y_395_ = v_stackPos_413_;
v___y_396_ = v_axioms_411_;
v___y_397_ = v_failed_410_;
v___y_398_ = v_seen_409_;
v___y_399_ = v_size_416_;
goto v___jp_393_;
}
else
{
lean_object* v___x_417_; 
v___x_417_ = lean_unsigned_to_nat(0u);
v___y_394_ = v_stack_412_;
v___y_395_ = v_stackPos_413_;
v___y_396_ = v_axioms_411_;
v___y_397_ = v_failed_410_;
v___y_398_ = v_seen_409_;
v___y_399_ = v___x_417_;
goto v___jp_393_;
}
}
else
{
lean_object* v___x_418_; uint8_t v___x_419_; 
v___x_418_ = l_Lean_NameSet_append(v_axioms_288_, v_axioms_411_);
v___x_419_ = lean_nat_dec_le(v_low_291_, v_low_414_);
if (v___x_419_ == 0)
{
lean_dec(v_low_291_);
v___y_258_ = v_stackPos_413_;
v___y_259_ = v_stack_412_;
v___y_260_ = v___x_418_;
v___y_261_ = v_failed_410_;
v___y_262_ = v_seen_409_;
v___y_263_ = v_low_414_;
goto v___jp_257_;
}
else
{
lean_dec(v_low_414_);
v___y_258_ = v_stackPos_413_;
v___y_259_ = v_stack_412_;
v___y_260_ = v___x_418_;
v___y_261_ = v_failed_410_;
v___y_262_ = v_seen_409_;
v___y_263_ = v_low_291_;
goto v___jp_257_;
}
}
}
v___jp_420_:
{
lean_object* v_seen_422_; lean_object* v_failed_423_; lean_object* v_axioms_424_; lean_object* v_stack_425_; lean_object* v_stackPos_426_; lean_object* v_low_427_; 
v_seen_422_ = lean_ctor_get(v___y_421_, 0);
lean_inc(v_seen_422_);
v_failed_423_ = lean_ctor_get(v___y_421_, 1);
lean_inc(v_failed_423_);
v_axioms_424_ = lean_ctor_get(v___y_421_, 2);
lean_inc(v_axioms_424_);
v_stack_425_ = lean_ctor_get(v___y_421_, 3);
lean_inc_ref(v_stack_425_);
v_stackPos_426_ = lean_ctor_get(v___y_421_, 4);
lean_inc_ref(v_stackPos_426_);
v_low_427_ = lean_ctor_get(v___y_421_, 5);
lean_inc(v_low_427_);
lean_dec_ref(v___y_421_);
v_seen_409_ = v_seen_422_;
v_failed_410_ = v_failed_423_;
v_axioms_411_ = v_axioms_424_;
v_stack_412_ = v_stack_425_;
v_stackPos_413_ = v_stackPos_426_;
v_low_414_ = v_low_427_;
goto v___jp_408_;
}
v_reusejp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
lean_inc_ref(v_checked_429_);
v___x_434_ = lean_task_get_own(v_checked_429_);
lean_inc(v_c_250_);
v___x_435_ = lean_environment_find(v___x_434_, v_c_250_);
if (lean_obj_tag(v___x_435_) == 0)
{
uint8_t v___x_436_; uint8_t v___x_437_; 
lean_dec_ref(v_extFind_x3f_249_);
v___x_436_ = 1;
lean_inc(v_c_250_);
lean_inc_ref(v_a_251_);
v___x_437_ = l_Lean_Environment_contains(v_a_251_, v_c_250_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
v___x_438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_438_, 0, v_c_250_);
lean_ctor_set(v___x_438_, 1, v___x_433_);
return v___x_438_;
}
else
{
lean_dec_ref(v___x_433_);
lean_dec(v_c_250_);
v_seen_409_ = v_seen_286_;
v_failed_410_ = v_failed_287_;
v_axioms_411_ = v___x_431_;
v_stack_412_ = v___x_428_;
v_stackPos_413_ = v___x_430_;
v_low_414_ = v___x_341_;
goto v___jp_408_;
}
}
else
{
lean_object* v_val_439_; 
v_val_439_ = lean_ctor_get(v___x_435_, 0);
lean_inc(v_val_439_);
lean_dec_ref_known(v___x_435_, 1);
switch(lean_obj_tag(v_val_439_))
{
case 0:
{
lean_object* v_val_440_; lean_object* v___x_448_; 
v_val_440_ = lean_ctor_get(v_val_439_, 0);
lean_inc_ref(v_val_440_);
lean_dec_ref_known(v_val_439_, 1);
v___x_448_ = l_Lean_Environment_getModuleHandleFor_x3f(v_a_251_, v_c_250_);
if (lean_obj_tag(v___x_448_) == 0)
{
lean_dec_ref(v___x_433_);
goto v___jp_441_;
}
else
{
lean_object* v___x_449_; 
lean_dec_ref_known(v___x_448_, 1);
lean_inc(v_c_250_);
lean_inc_ref(v_a_251_);
v___x_449_ = l_Lean_getOriginalConstKind_x3f(v_a_251_, v_c_250_);
if (lean_obj_tag(v___x_449_) == 0)
{
lean_dec_ref(v___x_433_);
goto v___jp_441_;
}
else
{
lean_object* v_val_450_; uint8_t v___x_451_; 
v_val_450_ = lean_ctor_get(v___x_449_, 0);
lean_inc(v_val_450_);
lean_dec_ref_known(v___x_449_, 1);
v___x_451_ = lean_unbox(v_val_450_);
lean_dec(v_val_450_);
switch(v___x_451_)
{
case 1:
{
lean_object* v___x_452_; 
lean_dec_ref(v_val_440_);
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec_ref(v_extFind_x3f_249_);
v___x_452_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_452_, 0, v_c_250_);
lean_ctor_set(v___x_452_, 1, v___x_433_);
return v___x_452_;
}
case 0:
{
lean_object* v___x_453_; 
lean_dec_ref(v_val_440_);
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec_ref(v_extFind_x3f_249_);
v___x_453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_453_, 0, v_c_250_);
lean_ctor_set(v___x_453_, 1, v___x_433_);
return v___x_453_;
}
case 3:
{
lean_object* v___x_454_; 
lean_dec_ref(v_val_440_);
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec_ref(v_extFind_x3f_249_);
v___x_454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_454_, 0, v_c_250_);
lean_ctor_set(v___x_454_, 1, v___x_433_);
return v___x_454_;
}
default: 
{
lean_dec_ref(v___x_433_);
goto v___jp_441_;
}
}
}
}
v___jp_441_:
{
lean_object* v_toConstantVal_442_; lean_object* v_type_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v_toConstantVal_442_ = lean_ctor_get(v_val_440_, 0);
lean_inc_ref(v_toConstantVal_442_);
lean_dec_ref(v_val_440_);
v_type_443_ = lean_ctor_get(v_toConstantVal_442_, 2);
lean_inc_ref(v_type_443_);
lean_dec_ref(v_toConstantVal_442_);
v___x_444_ = l_Lean_NameSet_insert(v___x_431_, v_c_250_);
v___x_445_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_445_, 0, v_seen_286_);
lean_ctor_set(v___x_445_, 1, v_failed_287_);
lean_ctor_set(v___x_445_, 2, v___x_444_);
lean_ctor_set(v___x_445_, 3, v___x_428_);
lean_ctor_set(v___x_445_, 4, v___x_430_);
lean_ctor_set(v___x_445_, 5, v___x_341_);
v___x_446_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_type_443_, v_a_251_, v___x_445_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v_a_447_; 
v_a_447_ = lean_ctor_get(v___x_446_, 1);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_446_, 2);
v___y_421_ = v_a_447_;
goto v___jp_420_;
}
else
{
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
return v___x_446_;
}
}
}
case 4:
{
lean_dec_ref_known(v_val_439_, 1);
lean_dec_ref(v___x_433_);
lean_dec(v_c_250_);
lean_dec_ref(v_extFind_x3f_249_);
v_seen_409_ = v_seen_286_;
v_failed_410_ = v_failed_287_;
v_axioms_411_ = v___x_431_;
v_stack_412_ = v___x_428_;
v_stackPos_413_ = v___x_430_;
v_low_414_ = v___x_341_;
goto v___jp_408_;
}
case 5:
{
lean_object* v_val_455_; lean_object* v_toConstantVal_456_; lean_object* v_ctors_457_; lean_object* v_type_458_; lean_object* v___x_459_; 
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec(v_c_250_);
v_val_455_ = lean_ctor_get(v_val_439_, 0);
lean_inc_ref(v_val_455_);
lean_dec_ref_known(v_val_439_, 1);
v_toConstantVal_456_ = lean_ctor_get(v_val_455_, 0);
lean_inc_ref(v_toConstantVal_456_);
v_ctors_457_ = lean_ctor_get(v_val_455_, 4);
lean_inc(v_ctors_457_);
lean_dec_ref(v_val_455_);
v_type_458_ = lean_ctor_get(v_toConstantVal_456_, 2);
lean_inc_ref(v_type_458_);
lean_dec_ref(v_toConstantVal_456_);
lean_inc_ref(v_extFind_x3f_249_);
v___x_459_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_type_458_, v_a_251_, v___x_433_);
if (lean_obj_tag(v___x_459_) == 0)
{
lean_object* v_a_460_; lean_object* v___x_461_; 
v_a_460_ = lean_ctor_get(v___x_459_, 1);
lean_inc(v_a_460_);
lean_dec_ref_known(v___x_459_, 2);
v___x_461_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6(v_extFind_x3f_249_, v_ctors_457_, v_a_251_, v_a_460_);
if (lean_obj_tag(v___x_461_) == 0)
{
lean_object* v_a_462_; 
v_a_462_ = lean_ctor_get(v___x_461_, 1);
lean_inc(v_a_462_);
lean_dec_ref_known(v___x_461_, 2);
v___y_421_ = v_a_462_;
goto v___jp_420_;
}
else
{
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
return v___x_461_;
}
}
else
{
lean_dec(v_ctors_457_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec_ref(v_extFind_x3f_249_);
return v___x_459_;
}
}
case 6:
{
lean_object* v_val_463_; lean_object* v_toConstantVal_464_; lean_object* v_type_465_; lean_object* v___x_466_; 
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec(v_c_250_);
v_val_463_ = lean_ctor_get(v_val_439_, 0);
lean_inc_ref(v_val_463_);
lean_dec_ref_known(v_val_439_, 1);
v_toConstantVal_464_ = lean_ctor_get(v_val_463_, 0);
lean_inc_ref(v_toConstantVal_464_);
lean_dec_ref(v_val_463_);
v_type_465_ = lean_ctor_get(v_toConstantVal_464_, 2);
lean_inc_ref(v_type_465_);
lean_dec_ref(v_toConstantVal_464_);
v___x_466_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_type_465_, v_a_251_, v___x_433_);
if (lean_obj_tag(v___x_466_) == 0)
{
lean_object* v_a_467_; 
v_a_467_ = lean_ctor_get(v___x_466_, 1);
lean_inc(v_a_467_);
lean_dec_ref_known(v___x_466_, 2);
v___y_421_ = v_a_467_;
goto v___jp_420_;
}
else
{
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
return v___x_466_;
}
}
case 7:
{
lean_object* v_val_468_; lean_object* v_toConstantVal_469_; lean_object* v_type_470_; lean_object* v___x_471_; 
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec(v_c_250_);
v_val_468_ = lean_ctor_get(v_val_439_, 0);
lean_inc_ref(v_val_468_);
lean_dec_ref_known(v_val_439_, 1);
v_toConstantVal_469_ = lean_ctor_get(v_val_468_, 0);
lean_inc_ref(v_toConstantVal_469_);
lean_dec_ref(v_val_468_);
v_type_470_ = lean_ctor_get(v_toConstantVal_469_, 2);
lean_inc_ref(v_type_470_);
lean_dec_ref(v_toConstantVal_469_);
v___x_471_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_type_470_, v_a_251_, v___x_433_);
if (lean_obj_tag(v___x_471_) == 0)
{
lean_object* v_a_472_; 
v_a_472_ = lean_ctor_get(v___x_471_, 1);
lean_inc(v_a_472_);
lean_dec_ref_known(v___x_471_, 2);
v___y_421_ = v_a_472_;
goto v___jp_420_;
}
else
{
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
return v___x_471_;
}
}
default: 
{
lean_object* v_val_473_; lean_object* v_toConstantVal_474_; lean_object* v_value_475_; lean_object* v_type_476_; lean_object* v___x_477_; 
lean_dec_ref(v___x_430_);
lean_dec_ref(v___x_428_);
lean_dec(v_failed_287_);
lean_dec(v_seen_286_);
lean_dec(v_c_250_);
v_val_473_ = lean_ctor_get(v_val_439_, 0);
lean_inc_ref(v_val_473_);
lean_dec(v_val_439_);
v_toConstantVal_474_ = lean_ctor_get(v_val_473_, 0);
lean_inc_ref(v_toConstantVal_474_);
v_value_475_ = lean_ctor_get(v_val_473_, 1);
lean_inc_ref(v_value_475_);
lean_dec_ref(v_val_473_);
v_type_476_ = lean_ctor_get(v_toConstantVal_474_, 2);
lean_inc_ref(v_type_476_);
lean_dec_ref(v_toConstantVal_474_);
lean_inc_ref(v_extFind_x3f_249_);
v___x_477_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_type_476_, v_a_251_, v___x_433_);
if (lean_obj_tag(v___x_477_) == 0)
{
lean_object* v_a_478_; lean_object* v___x_479_; 
v_a_478_ = lean_ctor_get(v___x_477_, 1);
lean_inc(v_a_478_);
lean_dec_ref_known(v___x_477_, 2);
v___x_479_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_249_, v_value_475_, v_a_251_, v_a_478_);
if (lean_obj_tag(v___x_479_) == 0)
{
lean_object* v_a_480_; 
v_a_480_ = lean_ctor_get(v___x_479_, 1);
lean_inc(v_a_480_);
lean_dec_ref_known(v___x_479_, 2);
v___y_421_ = v_a_480_;
goto v___jp_420_;
}
else
{
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
return v___x_479_;
}
}
else
{
lean_dec_ref(v_value_475_);
lean_dec(v_low_291_);
lean_dec(v_axioms_288_);
lean_dec_ref(v_extFind_x3f_249_);
return v___x_477_;
}
}
}
}
}
}
}
}
}
v___jp_292_:
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_298_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_298_, 0, v___y_295_);
lean_ctor_set(v___x_298_, 1, v___y_296_);
lean_ctor_set(v___x_298_, 2, v___y_294_);
lean_ctor_set(v___x_298_, 3, v___y_293_);
lean_ctor_set(v___x_298_, 4, v___y_297_);
lean_ctor_set(v___x_298_, 5, v_low_291_);
v___x_299_ = lean_box(0);
v___x_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_299_);
lean_ctor_set(v___x_300_, 1, v___x_298_);
return v___x_300_;
}
}
v___jp_253_:
{
lean_object* v___x_255_; lean_object* v___x_256_; 
v___x_255_ = lean_box(0);
v___x_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_256_, 0, v___x_255_);
lean_ctor_set(v___x_256_, 1, v___y_254_);
return v___x_256_;
}
v___jp_257_:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_264_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_264_, 0, v___y_262_);
lean_ctor_set(v___x_264_, 1, v___y_261_);
lean_ctor_set(v___x_264_, 2, v___y_260_);
lean_ctor_set(v___x_264_, 3, v___y_259_);
lean_ctor_set(v___x_264_, 4, v___y_258_);
lean_ctor_set(v___x_264_, 5, v___y_263_);
v___x_265_ = lean_box(0);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___x_264_);
return v___x_266_;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6(lean_object* v_extFind_x3f_489_, lean_object* v_as_490_, lean_object* v___y_491_, lean_object* v___y_492_){
_start:
{
if (lean_obj_tag(v_as_490_) == 0)
{
lean_object* v___x_493_; lean_object* v___x_494_; 
lean_dec_ref(v_extFind_x3f_489_);
v___x_493_ = lean_box(0);
v___x_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
lean_ctor_set(v___x_494_, 1, v___y_492_);
return v___x_494_;
}
else
{
lean_object* v_head_495_; lean_object* v_tail_496_; lean_object* v___x_497_; 
v_head_495_ = lean_ctor_get(v_as_490_, 0);
lean_inc(v_head_495_);
v_tail_496_ = lean_ctor_get(v_as_490_, 1);
lean_inc(v_tail_496_);
lean_dec_ref_known(v_as_490_, 2);
lean_inc_ref(v_extFind_x3f_489_);
v___x_497_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_489_, v_head_495_, v___y_491_, v___y_492_);
if (lean_obj_tag(v___x_497_) == 0)
{
lean_object* v_a_498_; 
v_a_498_ = lean_ctor_get(v___x_497_, 1);
lean_inc(v_a_498_);
lean_dec_ref_known(v___x_497_, 2);
v_as_490_ = v_tail_496_;
v___y_492_ = v_a_498_;
goto _start;
}
else
{
lean_dec(v_tail_496_);
lean_dec_ref(v_extFind_x3f_489_);
return v___x_497_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6___boxed(lean_object* v_extFind_x3f_500_, lean_object* v_as_501_, lean_object* v___y_502_, lean_object* v___y_503_){
_start:
{
lean_object* v_res_504_; 
v_res_504_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__6(v_extFind_x3f_500_, v_as_501_, v___y_502_, v___y_503_);
lean_dec_ref(v___y_502_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object* v_extFind_x3f_505_, lean_object* v_e_506_, lean_object* v___y_507_, lean_object* v___y_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_505_, v_e_506_, v___y_507_, v___y_508_);
lean_dec_ref(v___y_507_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object* v_extFind_x3f_510_, lean_object* v_as_511_, lean_object* v_i_512_, lean_object* v_stop_513_, lean_object* v_b_514_, lean_object* v___y_515_, lean_object* v___y_516_){
_start:
{
size_t v_i_boxed_517_; size_t v_stop_boxed_518_; lean_object* v_res_519_; 
v_i_boxed_517_ = lean_unbox_usize(v_i_512_);
lean_dec(v_i_512_);
v_stop_boxed_518_ = lean_unbox_usize(v_stop_513_);
lean_dec(v_stop_513_);
v_res_519_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_extFind_x3f_510_, v_as_511_, v_i_boxed_517_, v_stop_boxed_518_, v_b_514_, v___y_515_, v___y_516_);
lean_dec_ref(v___y_515_);
lean_dec_ref(v_as_511_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object* v_extFind_x3f_520_, lean_object* v_c_521_, lean_object* v_a_522_, lean_object* v_a_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_520_, v_c_521_, v_a_522_, v_a_523_);
lean_dec_ref(v_a_522_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object* v_00_u03b2_525_, lean_object* v_m_526_, lean_object* v_a_527_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___redArg(v_m_526_, v_a_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1___boxed(lean_object* v_00_u03b2_529_, lean_object* v_m_530_, lean_object* v_a_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(v_00_u03b2_529_, v_m_530_, v_a_531_);
lean_dec(v_a_531_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object* v_init_533_, lean_object* v_t_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v_init_533_, v_t_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5(lean_object* v_n_536_, lean_object* v_as_537_, lean_object* v_lo_538_, lean_object* v_hi_539_, lean_object* v_w_540_, lean_object* v_hlo_541_, lean_object* v_hhi_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___redArg(v_n_536_, v_as_537_, v_lo_538_, v_hi_539_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5___boxed(lean_object* v_n_544_, lean_object* v_as_545_, lean_object* v_lo_546_, lean_object* v_hi_547_, lean_object* v_w_548_, lean_object* v_hlo_549_, lean_object* v_hhi_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5(v_n_544_, v_as_545_, v_lo_546_, v_hi_547_, v_w_548_, v_hlo_549_, v_hhi_550_);
lean_dec(v_hi_547_);
lean_dec(v_n_544_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object* v_00_u03b2_552_, lean_object* v_a_553_, lean_object* v_x_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___redArg(v_a_553_, v_x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1___boxed(lean_object* v_00_u03b2_556_, lean_object* v_a_557_, lean_object* v_x_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_00_u03b2_556_, v_a_557_, v_x_558_);
lean_dec(v_a_557_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7(lean_object* v_n_560_, lean_object* v_lo_561_, lean_object* v_hi_562_, lean_object* v_hhi_563_, lean_object* v_pivot_564_, lean_object* v_as_565_, lean_object* v_i_566_, lean_object* v_k_567_, lean_object* v_ilo_568_, lean_object* v_ik_569_, lean_object* v_w_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___redArg(v_hi_562_, v_pivot_564_, v_as_565_, v_i_566_, v_k_567_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7___boxed(lean_object* v_n_572_, lean_object* v_lo_573_, lean_object* v_hi_574_, lean_object* v_hhi_575_, lean_object* v_pivot_576_, lean_object* v_as_577_, lean_object* v_i_578_, lean_object* v_k_579_, lean_object* v_ilo_580_, lean_object* v_ik_581_, lean_object* v_w_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__5_spec__7(v_n_572_, v_lo_573_, v_hi_574_, v_hhi_575_, v_pivot_576_, v_as_577_, v_i_578_, v_k_579_, v_ilo_580_, v_ik_581_, v_w_582_);
lean_dec(v_pivot_576_);
lean_dec(v_hi_574_);
lean_dec(v_lo_573_);
lean_dec(v_n_572_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object* v_msg_586_, lean_object* v___y_587_, lean_object* v___y_588_){
_start:
{
lean_object* v___f_589_; lean_object* v___f_590_; lean_object* v___x_641__overap_591_; lean_object* v___x_592_; 
v___f_589_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_590_ = lean_alloc_closure((void*)(l_instInhabitedForall___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_590_, 0, v___f_589_);
v___x_641__overap_591_ = lean_panic_fn_borrowed(v___f_590_, v_msg_586_);
lean_dec_ref(v___f_590_);
lean_inc_ref(v___y_587_);
v___x_592_ = lean_apply_2(v___x_641__overap_591_, v___y_587_, v___y_588_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object* v_msg_593_, lean_object* v___y_594_, lean_object* v___y_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v_msg_593_, v___y_594_, v___y_595_);
lean_dec_ref(v___y_594_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object* v_extFind_x3f_601_, lean_object* v_c_602_, lean_object* v_a_603_, lean_object* v_a_604_){
_start:
{
lean_object* v___x_605_; 
lean_inc(v_c_602_);
v___x_605_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_601_, v_c_602_, v_a_603_, v_a_604_);
if (lean_obj_tag(v___x_605_) == 0)
{
lean_object* v_a_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_628_; 
v_a_606_ = lean_ctor_get(v___x_605_, 1);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_605_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; 
v_unused_629_ = lean_ctor_get(v___x_605_, 0);
lean_dec(v_unused_629_);
v___x_608_ = v___x_605_;
v_isShared_609_ = v_isSharedCheck_628_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_a_606_);
lean_dec(v___x_605_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_628_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v_seen_610_; lean_object* v___x_611_; 
v_seen_610_ = lean_ctor_get(v_a_606_, 0);
v___x_611_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_610_, v_c_602_);
if (lean_obj_tag(v___x_611_) == 1)
{
lean_object* v_val_612_; lean_object* v___x_614_; 
lean_dec(v_c_602_);
v_val_612_ = lean_ctor_get(v___x_611_, 0);
lean_inc(v_val_612_);
lean_dec_ref_known(v___x_611_, 1);
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 0, v_val_612_);
v___x_614_ = v___x_608_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_val_612_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_a_606_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
else
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
lean_dec(v___x_611_);
lean_del_object(v___x_608_);
v___x_616_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0));
v___x_617_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1));
v___x_618_ = lean_unsigned_to_nat(125u);
v___x_619_ = lean_unsigned_to_nat(41u);
v___x_620_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2));
v___x_621_ = 1;
v___x_622_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_602_, v___x_621_);
v___x_623_ = lean_string_append(v___x_620_, v___x_622_);
lean_dec_ref(v___x_622_);
v___x_624_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3));
v___x_625_ = lean_string_append(v___x_623_, v___x_624_);
v___x_626_ = l_mkPanicMessageWithDecl(v___x_616_, v___x_617_, v___x_618_, v___x_619_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v___x_626_, v_a_603_, v_a_606_);
return v___x_627_;
}
}
}
else
{
lean_object* v_a_630_; lean_object* v_a_631_; lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_638_; 
lean_dec(v_c_602_);
v_a_630_ = lean_ctor_get(v___x_605_, 0);
v_a_631_ = lean_ctor_get(v___x_605_, 1);
v_isSharedCheck_638_ = !lean_is_exclusive(v___x_605_);
if (v_isSharedCheck_638_ == 0)
{
v___x_633_ = v___x_605_;
v_isShared_634_ = v_isSharedCheck_638_;
goto v_resetjp_632_;
}
else
{
lean_inc(v_a_631_);
lean_inc(v_a_630_);
lean_dec(v___x_605_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_638_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v___x_636_; 
if (v_isShared_634_ == 0)
{
v___x_636_ = v___x_633_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_a_630_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v_a_631_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
return v___x_636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object* v_extFind_x3f_639_, lean_object* v_c_640_, lean_object* v_a_641_, lean_object* v_a_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_extFind_x3f_639_, v_c_640_, v_a_641_, v_a_642_);
lean_dec_ref(v_a_641_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0(lean_object* v_a_644_, lean_object* v_as_645_, size_t v_i_646_, size_t v_stop_647_, lean_object* v_b_648_){
_start:
{
uint8_t v___x_649_; 
v___x_649_ = lean_usize_dec_eq(v_i_646_, v_stop_647_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; size_t v___x_652_; size_t v___x_653_; 
v___x_650_ = lean_array_uget_borrowed(v_as_645_, v_i_646_);
lean_inc(v_a_644_);
lean_inc(v___x_650_);
v___x_651_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_650_, v_a_644_, v_b_648_);
v___x_652_ = ((size_t)1ULL);
v___x_653_ = lean_usize_add(v_i_646_, v___x_652_);
v_i_646_ = v___x_653_;
v_b_648_ = v___x_651_;
goto _start;
}
else
{
lean_dec(v_a_644_);
return v_b_648_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0___boxed(lean_object* v_a_655_, lean_object* v_as_656_, lean_object* v_i_657_, lean_object* v_stop_658_, lean_object* v_b_659_){
_start:
{
size_t v_i_boxed_660_; size_t v_stop_boxed_661_; lean_object* v_res_662_; 
v_i_boxed_660_ = lean_unbox_usize(v_i_657_);
lean_dec(v_i_657_);
v_stop_boxed_661_ = lean_unbox_usize(v_stop_658_);
lean_dec(v_stop_658_);
v_res_662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0(v_a_655_, v_as_656_, v_i_boxed_660_, v_stop_boxed_661_, v_b_659_);
lean_dec_ref(v_as_656_);
return v_res_662_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f(lean_object* v_extFind_x3f_663_, lean_object* v_c_664_, lean_object* v_a_665_, lean_object* v_a_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_extFind_x3f_663_, v_c_664_, v_a_665_, v_a_666_);
if (lean_obj_tag(v___x_667_) == 0)
{
lean_object* v_a_668_; lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_677_; 
v_a_668_ = lean_ctor_get(v___x_667_, 0);
v_a_669_ = lean_ctor_get(v___x_667_, 1);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_667_);
if (v_isSharedCheck_677_ == 0)
{
v___x_671_ = v___x_667_;
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_inc(v_a_668_);
lean_dec(v___x_667_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_673_; lean_object* v___x_675_; 
v___x_673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_673_, 0, v_a_668_);
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 0, v___x_673_);
v___x_675_ = v___x_671_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___x_673_);
lean_ctor_set(v_reuseFailAlloc_676_, 1, v_a_669_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
else
{
lean_object* v_a_678_; lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_711_; 
v_a_678_ = lean_ctor_get(v___x_667_, 1);
v_a_679_ = lean_ctor_get(v___x_667_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_667_);
if (v_isSharedCheck_711_ == 0)
{
v___x_681_ = v___x_667_;
v_isShared_682_ = v_isSharedCheck_711_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_678_);
lean_inc(v_a_679_);
lean_dec(v___x_667_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_711_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v_seen_683_; lean_object* v_failed_684_; lean_object* v_stack_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_707_; 
v_seen_683_ = lean_ctor_get(v_a_678_, 0);
v_failed_684_ = lean_ctor_get(v_a_678_, 1);
v_stack_685_ = lean_ctor_get(v_a_678_, 3);
v_isSharedCheck_707_ = !lean_is_exclusive(v_a_678_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; lean_object* v_unused_709_; lean_object* v_unused_710_; 
v_unused_708_ = lean_ctor_get(v_a_678_, 5);
lean_dec(v_unused_708_);
v_unused_709_ = lean_ctor_get(v_a_678_, 4);
lean_dec(v_unused_709_);
v_unused_710_ = lean_ctor_get(v_a_678_, 2);
lean_dec(v_unused_710_);
v___x_687_ = v_a_678_;
v_isShared_688_ = v_isSharedCheck_707_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_stack_685_);
lean_inc(v_failed_684_);
lean_inc(v_seen_683_);
lean_dec(v_a_678_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_707_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_689_; lean_object* v___y_691_; lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_689_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_array_get_size(v_stack_685_);
v___x_703_ = lean_nat_dec_lt(v___x_689_, v___x_702_);
if (v___x_703_ == 0)
{
lean_dec_ref(v_stack_685_);
lean_dec(v_a_679_);
v___y_691_ = v_failed_684_;
goto v___jp_690_;
}
else
{
size_t v___x_704_; size_t v___x_705_; lean_object* v___x_706_; 
v___x_704_ = ((size_t)0ULL);
v___x_705_ = lean_usize_of_nat(v___x_702_);
v___x_706_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f_spec__0(v_a_679_, v_stack_685_, v___x_704_, v___x_705_, v_failed_684_);
lean_dec_ref(v_stack_685_);
v___y_691_ = v___x_706_;
goto v___jp_690_;
}
v___jp_690_:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_692_ = l_Lean_NameSet_empty;
v___x_693_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0));
v___x_694_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__2);
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 5, v___x_689_);
lean_ctor_set(v___x_687_, 4, v___x_694_);
lean_ctor_set(v___x_687_, 3, v___x_693_);
lean_ctor_set(v___x_687_, 2, v___x_692_);
lean_ctor_set(v___x_687_, 1, v___y_691_);
v___x_696_ = v___x_687_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_seen_683_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v___y_691_);
lean_ctor_set(v_reuseFailAlloc_701_, 2, v___x_692_);
lean_ctor_set(v_reuseFailAlloc_701_, 3, v___x_693_);
lean_ctor_set(v_reuseFailAlloc_701_, 4, v___x_694_);
lean_ctor_set(v_reuseFailAlloc_701_, 5, v___x_689_);
v___x_696_ = v_reuseFailAlloc_701_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_697_; lean_object* v___x_699_; 
v___x_697_ = lean_box(0);
if (v_isShared_682_ == 0)
{
lean_ctor_set_tag(v___x_681_, 0);
lean_ctor_set(v___x_681_, 1, v___x_696_);
lean_ctor_set(v___x_681_, 0, v___x_697_);
v___x_699_ = v___x_681_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v___x_697_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v___x_696_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f___boxed(lean_object* v_extFind_x3f_712_, lean_object* v_c_713_, lean_object* v_a_714_, lean_object* v_a_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f(v_extFind_x3f_712_, v_c_713_, v_a_714_, v_a_715_);
lean_dec_ref(v_a_714_);
return v_res_716_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6(void){
_start:
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_734_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__5));
v___x_735_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__3));
v___x_736_ = l_Lean_mkPrivateNameCore(v___x_735_, v___x_734_);
return v___x_736_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName(void){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6, &l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName___closed__6);
return v___x_737_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(lean_object* v_a_738_, lean_object* v_b_739_){
_start:
{
lean_object* v_fst_740_; lean_object* v_fst_741_; uint8_t v___x_742_; 
v_fst_740_ = lean_ctor_get(v_a_738_, 0);
v_fst_741_ = lean_ctor_get(v_b_739_, 0);
v___x_742_ = l_Lean_Name_quickLt(v_fst_740_, v_fst_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0___boxed(lean_object* v_a_743_, lean_object* v_b_744_){
_start:
{
uint8_t v_res_745_; lean_object* v_r_746_; 
v_res_745_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_a_743_, v_b_744_);
lean_dec_ref(v_b_744_);
lean_dec_ref(v_a_743_);
v_r_746_ = lean_box(v_res_745_);
return v_r_746_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(lean_object* v_as_747_, lean_object* v_k_748_, lean_object* v_x_749_, lean_object* v_x_750_){
_start:
{
lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v_m_753_; lean_object* v_a_754_; uint8_t v___x_755_; 
v___x_751_ = lean_nat_add(v_x_749_, v_x_750_);
v___x_752_ = lean_unsigned_to_nat(1u);
v_m_753_ = lean_nat_shiftr(v___x_751_, v___x_752_);
lean_dec(v___x_751_);
v_a_754_ = lean_array_fget_borrowed(v_as_747_, v_m_753_);
v___x_755_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_a_754_, v_k_748_);
if (v___x_755_ == 0)
{
uint8_t v___x_756_; 
lean_dec(v_x_750_);
v___x_756_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_k_748_, v_a_754_);
if (v___x_756_ == 0)
{
lean_object* v___x_757_; 
lean_dec(v_m_753_);
lean_dec(v_x_749_);
lean_inc(v_a_754_);
v___x_757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_757_, 0, v_a_754_);
return v___x_757_;
}
else
{
lean_object* v___x_758_; uint8_t v___x_759_; 
v___x_758_ = lean_unsigned_to_nat(0u);
v___x_759_ = lean_nat_dec_eq(v_m_753_, v___x_758_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; uint8_t v___x_761_; 
v___x_760_ = lean_nat_sub(v_m_753_, v___x_752_);
lean_dec(v_m_753_);
v___x_761_ = lean_nat_dec_lt(v___x_760_, v_x_749_);
if (v___x_761_ == 0)
{
v_x_750_ = v___x_760_;
goto _start;
}
else
{
lean_object* v___x_763_; 
lean_dec(v___x_760_);
lean_dec(v_x_749_);
v___x_763_ = lean_box(0);
return v___x_763_;
}
}
else
{
lean_object* v___x_764_; 
lean_dec(v_m_753_);
lean_dec(v_x_749_);
v___x_764_ = lean_box(0);
return v___x_764_;
}
}
}
else
{
lean_object* v___x_765_; uint8_t v___x_766_; 
lean_dec(v_x_749_);
v___x_765_ = lean_nat_add(v_m_753_, v___x_752_);
lean_dec(v_m_753_);
v___x_766_ = lean_nat_dec_le(v___x_765_, v_x_750_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; 
lean_dec(v___x_765_);
lean_dec(v_x_750_);
v___x_767_ = lean_box(0);
return v___x_767_;
}
else
{
v_x_749_ = v___x_765_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___boxed(lean_object* v_as_769_, lean_object* v_k_770_, lean_object* v_x_771_, lean_object* v_x_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v_as_769_, v_k_770_, v_x_771_, v_x_772_);
lean_dec_ref(v_k_770_);
lean_dec_ref(v_as_769_);
return v_res_773_;
}
}
static uint8_t _init_l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0(void){
_start:
{
lean_object* v___x_774_; uint8_t v___x_775_; 
v___x_774_ = lean_box(0);
v___x_775_ = lean_internal_is_stage0(v___x_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(lean_object* v_s_776_, lean_object* v_env_777_, lean_object* v_c_778_){
_start:
{
lean_object* v___y_780_; lean_object* v___x_817_; uint8_t v___x_818_; 
v___x_817_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_777_, v_c_778_);
v___x_818_ = lean_uint8_once(&l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0, &l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___closed__0);
if (v___x_818_ == 0)
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName;
v___x_820_ = lean_usage_note_decl(v___x_819_, v_c_778_, v___x_817_);
v___y_780_ = v___x_820_;
goto v___jp_779_;
}
else
{
v___y_780_ = v___x_817_;
goto v___jp_779_;
}
v___jp_779_:
{
if (lean_obj_tag(v___y_780_) == 0)
{
lean_object* v___x_781_; 
lean_dec(v_c_778_);
lean_dec_ref(v_s_776_);
v___x_781_ = lean_box(0);
return v___x_781_;
}
else
{
lean_object* v_val_782_; lean_object* v_idx_783_; lean_object* v_importedModuleEntries_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_815_; 
v_val_782_ = lean_ctor_get(v___y_780_, 0);
lean_inc(v_val_782_);
lean_dec_ref_known(v___y_780_, 1);
v_idx_783_ = lean_ctor_get(v_val_782_, 0);
lean_inc(v_idx_783_);
lean_dec(v_val_782_);
v_importedModuleEntries_784_ = lean_ctor_get(v_s_776_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v_s_776_);
if (v_isSharedCheck_815_ == 0)
{
lean_object* v_unused_816_; 
v_unused_816_ = lean_ctor_get(v_s_776_, 1);
lean_dec(v_unused_816_);
v___x_786_ = v_s_776_;
v_isShared_787_ = v_isSharedCheck_815_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_importedModuleEntries_784_);
lean_dec(v_s_776_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_815_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_788_ = lean_array_get_size(v_importedModuleEntries_784_);
v___x_789_ = lean_nat_dec_lt(v_idx_783_, v___x_788_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; 
lean_del_object(v___x_786_);
lean_dec_ref(v_importedModuleEntries_784_);
lean_dec(v_idx_783_);
lean_dec(v_c_778_);
v___x_790_ = lean_box(0);
return v___x_790_;
}
else
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v___x_791_ = lean_array_fget(v_importedModuleEntries_784_, v_idx_783_);
lean_dec(v_idx_783_);
lean_dec_ref(v_importedModuleEntries_784_);
v___x_792_ = lean_unsigned_to_nat(0u);
v___x_793_ = lean_array_get_size(v___x_791_);
v___x_794_ = lean_nat_dec_lt(v___x_792_, v___x_793_);
if (v___x_794_ == 0)
{
lean_object* v___x_795_; 
lean_dec(v___x_791_);
lean_del_object(v___x_786_);
lean_dec(v_c_778_);
v___x_795_ = lean_box(0);
return v___x_795_;
}
else
{
lean_object* v___x_796_; lean_object* v___x_797_; uint8_t v___x_798_; 
v___x_796_ = lean_unsigned_to_nat(1u);
v___x_797_ = lean_nat_sub(v___x_793_, v___x_796_);
v___x_798_ = lean_nat_dec_le(v___x_792_, v___x_797_);
if (v___x_798_ == 0)
{
lean_object* v___x_799_; 
lean_dec(v___x_797_);
lean_dec(v___x_791_);
lean_del_object(v___x_786_);
lean_dec(v_c_778_);
v___x_799_ = lean_box(0);
return v___x_799_;
}
else
{
lean_object* v___x_800_; lean_object* v___x_802_; 
v___x_800_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0));
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 1, v___x_800_);
lean_ctor_set(v___x_786_, 0, v_c_778_);
v___x_802_ = v___x_786_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_c_778_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v___x_800_);
v___x_802_ = v_reuseFailAlloc_814_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
lean_object* v___x_803_; 
v___x_803_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v___x_791_, v___x_802_, v___x_792_, v___x_797_);
lean_dec_ref(v___x_802_);
lean_dec(v___x_791_);
if (lean_obj_tag(v___x_803_) == 0)
{
lean_object* v___x_804_; 
v___x_804_ = lean_box(0);
return v___x_804_;
}
else
{
lean_object* v_val_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_813_; 
v_val_805_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_813_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_813_ == 0)
{
v___x_807_ = v___x_803_;
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_val_805_);
lean_dec(v___x_803_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v_snd_809_; lean_object* v___x_811_; 
v_snd_809_ = lean_ctor_get(v_val_805_, 1);
lean_inc(v_snd_809_);
lean_dec(v_val_805_);
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v_snd_809_);
v___x_811_ = v___x_807_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v_snd_809_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object* v_s_821_, lean_object* v_env_822_, lean_object* v_c_823_){
_start:
{
lean_object* v_res_824_; 
v_res_824_ = l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(v_s_821_, v_env_822_, v_c_823_);
lean_dec_ref(v_env_822_);
return v_res_824_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(lean_object* v_as_825_, lean_object* v_k_826_, lean_object* v_x_827_, lean_object* v_x_828_, lean_object* v_x_829_){
_start:
{
lean_object* v___x_830_; 
v___x_830_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v_as_825_, v_k_826_, v_x_827_, v_x_828_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___boxed(lean_object* v_as_831_, lean_object* v_k_832_, lean_object* v_x_833_, lean_object* v_x_834_, lean_object* v_x_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(v_as_831_, v_k_832_, v_x_833_, v_x_834_, v_x_835_);
lean_dec_ref(v_k_832_);
lean_dec_ref(v_as_831_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0(lean_object* v_exportedEnv_837_, uint8_t v___x_838_, lean_object* v_names_839_, lean_object* v_name_840_, lean_object* v_x_841_){
_start:
{
lean_object* v___x_842_; 
lean_inc(v_name_840_);
v___x_842_ = l_Lean_Environment_find_x3f(v_exportedEnv_837_, v_name_840_, v___x_838_);
if (lean_obj_tag(v___x_842_) == 0)
{
lean_dec(v_name_840_);
return v_names_839_;
}
else
{
lean_object* v___x_843_; 
lean_dec_ref_known(v___x_842_, 1);
v___x_843_ = lean_array_push(v_names_839_, v_name_840_);
return v___x_843_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0___boxed(lean_object* v_exportedEnv_844_, lean_object* v___x_845_, lean_object* v_names_846_, lean_object* v_name_847_, lean_object* v_x_848_){
_start:
{
uint8_t v___x_2343__boxed_849_; lean_object* v_res_850_; 
v___x_2343__boxed_849_ = lean_unbox(v___x_845_);
v_res_850_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0(v_exportedEnv_844_, v___x_2343__boxed_849_, v_names_846_, v_name_847_, v_x_848_);
lean_dec_ref(v_x_848_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2(lean_object* v_s_851_, lean_object* v_as_852_, size_t v_i_853_, size_t v_stop_854_, lean_object* v_b_855_, lean_object* v___y_856_, lean_object* v___y_857_){
_start:
{
uint8_t v___x_858_; 
v___x_858_ = lean_usize_dec_eq(v_i_853_, v_stop_854_);
if (v___x_858_ == 0)
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_859_ = lean_array_uget_borrowed(v_as_852_, v_i_853_);
lean_inc_ref(v_s_851_);
v___x_860_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_860_, 0, v_s_851_);
lean_inc(v___x_859_);
v___x_861_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_x3f(v___x_860_, v___x_859_, v___y_856_, v___y_857_);
if (lean_obj_tag(v___x_861_) == 0)
{
lean_object* v_a_862_; lean_object* v_a_863_; lean_object* v_a_865_; 
v_a_862_ = lean_ctor_get(v___x_861_, 0);
lean_inc(v_a_862_);
v_a_863_ = lean_ctor_get(v___x_861_, 1);
lean_inc(v_a_863_);
lean_dec_ref_known(v___x_861_, 2);
if (lean_obj_tag(v_a_862_) == 0)
{
v_a_865_ = v_b_855_;
goto v___jp_864_;
}
else
{
lean_object* v_val_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v_val_869_ = lean_ctor_get(v_a_862_, 0);
lean_inc(v_val_869_);
lean_dec_ref_known(v_a_862_, 1);
lean_inc(v___x_859_);
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_859_);
lean_ctor_set(v___x_870_, 1, v_val_869_);
v___x_871_ = lean_array_push(v_b_855_, v___x_870_);
v_a_865_ = v___x_871_;
goto v___jp_864_;
}
v___jp_864_:
{
size_t v___x_866_; size_t v___x_867_; 
v___x_866_ = ((size_t)1ULL);
v___x_867_ = lean_usize_add(v_i_853_, v___x_866_);
v_i_853_ = v___x_867_;
v_b_855_ = v_a_865_;
v___y_857_ = v_a_863_;
goto _start;
}
}
else
{
lean_object* v_a_872_; lean_object* v_a_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_880_; 
lean_dec_ref(v_b_855_);
lean_dec_ref(v_s_851_);
v_a_872_ = lean_ctor_get(v___x_861_, 0);
v_a_873_ = lean_ctor_get(v___x_861_, 1);
v_isSharedCheck_880_ = !lean_is_exclusive(v___x_861_);
if (v_isSharedCheck_880_ == 0)
{
v___x_875_ = v___x_861_;
v_isShared_876_ = v_isSharedCheck_880_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_a_873_);
lean_inc(v_a_872_);
lean_dec(v___x_861_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_880_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_878_; 
if (v_isShared_876_ == 0)
{
v___x_878_ = v___x_875_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_a_872_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v_a_873_);
v___x_878_ = v_reuseFailAlloc_879_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
return v___x_878_;
}
}
}
}
else
{
lean_object* v___x_881_; 
lean_dec_ref(v_s_851_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v_b_855_);
lean_ctor_set(v___x_881_, 1, v___y_857_);
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2___boxed(lean_object* v_s_882_, lean_object* v_as_883_, lean_object* v_i_884_, lean_object* v_stop_885_, lean_object* v_b_886_, lean_object* v___y_887_, lean_object* v___y_888_){
_start:
{
size_t v_i_boxed_889_; size_t v_stop_boxed_890_; lean_object* v_res_891_; 
v_i_boxed_889_ = lean_unbox_usize(v_i_884_);
lean_dec(v_i_884_);
v_stop_boxed_890_ = lean_unbox_usize(v_stop_885_);
lean_dec(v_stop_885_);
v_res_891_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2(v_s_882_, v_as_883_, v_i_boxed_889_, v_stop_boxed_890_, v_b_886_, v___y_887_, v___y_888_);
lean_dec_ref(v___y_887_);
lean_dec_ref(v_as_883_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1(lean_object* v_s_894_, lean_object* v_as_895_, lean_object* v_start_896_, lean_object* v_stop_897_, lean_object* v___y_898_, lean_object* v___y_899_){
_start:
{
lean_object* v___x_900_; uint8_t v___x_901_; 
v___x_900_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___closed__0));
v___x_901_ = lean_nat_dec_lt(v_start_896_, v_stop_897_);
if (v___x_901_ == 0)
{
lean_object* v___x_902_; 
lean_dec_ref(v_s_894_);
v___x_902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_902_, 0, v___x_900_);
lean_ctor_set(v___x_902_, 1, v___y_899_);
return v___x_902_;
}
else
{
lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_903_ = lean_array_get_size(v_as_895_);
v___x_904_ = lean_nat_dec_le(v_stop_897_, v___x_903_);
if (v___x_904_ == 0)
{
uint8_t v___x_905_; 
v___x_905_ = lean_nat_dec_lt(v_start_896_, v___x_903_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; 
lean_dec_ref(v_s_894_);
v___x_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_906_, 0, v___x_900_);
lean_ctor_set(v___x_906_, 1, v___y_899_);
return v___x_906_;
}
else
{
size_t v___x_907_; size_t v___x_908_; lean_object* v___x_909_; 
v___x_907_ = lean_usize_of_nat(v_start_896_);
v___x_908_ = lean_usize_of_nat(v___x_903_);
v___x_909_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2(v_s_894_, v_as_895_, v___x_907_, v___x_908_, v___x_900_, v___y_898_, v___y_899_);
return v___x_909_;
}
}
else
{
size_t v___x_910_; size_t v___x_911_; lean_object* v___x_912_; 
v___x_910_ = lean_usize_of_nat(v_start_896_);
v___x_911_ = lean_usize_of_nat(v_stop_897_);
v___x_912_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1_spec__2(v_s_894_, v_as_895_, v___x_910_, v___x_911_, v___x_900_, v___y_898_, v___y_899_);
return v___x_912_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___boxed(lean_object* v_s_913_, lean_object* v_as_914_, lean_object* v_start_915_, lean_object* v_stop_916_, lean_object* v___y_917_, lean_object* v___y_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1(v_s_913_, v_as_914_, v_start_915_, v_stop_916_, v___y_917_, v___y_918_);
lean_dec_ref(v___y_917_);
lean_dec(v_stop_916_);
lean_dec(v_start_915_);
lean_dec_ref(v_as_914_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg(lean_object* v_hi_920_, lean_object* v_pivot_921_, lean_object* v_as_922_, lean_object* v_i_923_, lean_object* v_k_924_){
_start:
{
uint8_t v___x_925_; 
v___x_925_ = lean_nat_dec_lt(v_k_924_, v_hi_920_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; lean_object* v___x_927_; 
lean_dec(v_k_924_);
v___x_926_ = lean_array_fswap(v_as_922_, v_i_923_, v_hi_920_);
v___x_927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_927_, 0, v_i_923_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
return v___x_927_;
}
else
{
lean_object* v___x_928_; lean_object* v_fst_929_; lean_object* v_fst_930_; uint8_t v___x_931_; 
v___x_928_ = lean_array_fget_borrowed(v_as_922_, v_k_924_);
v_fst_929_ = lean_ctor_get(v___x_928_, 0);
v_fst_930_ = lean_ctor_get(v_pivot_921_, 0);
v___x_931_ = l_Lean_Name_quickLt(v_fst_929_, v_fst_930_);
if (v___x_931_ == 0)
{
lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_932_ = lean_unsigned_to_nat(1u);
v___x_933_ = lean_nat_add(v_k_924_, v___x_932_);
lean_dec(v_k_924_);
v_k_924_ = v___x_933_;
goto _start;
}
else
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_935_ = lean_array_fswap(v_as_922_, v_i_923_, v_k_924_);
v___x_936_ = lean_unsigned_to_nat(1u);
v___x_937_ = lean_nat_add(v_i_923_, v___x_936_);
lean_dec(v_i_923_);
v___x_938_ = lean_nat_add(v_k_924_, v___x_936_);
lean_dec(v_k_924_);
v_as_922_ = v___x_935_;
v_i_923_ = v___x_937_;
v_k_924_ = v___x_938_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg___boxed(lean_object* v_hi_940_, lean_object* v_pivot_941_, lean_object* v_as_942_, lean_object* v_i_943_, lean_object* v_k_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg(v_hi_940_, v_pivot_941_, v_as_942_, v_i_943_, v_k_944_);
lean_dec_ref(v_pivot_941_);
lean_dec(v_hi_940_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(lean_object* v_n_946_, lean_object* v_as_947_, lean_object* v_lo_948_, lean_object* v_hi_949_){
_start:
{
lean_object* v___y_951_; uint8_t v___x_961_; 
v___x_961_ = lean_nat_dec_lt(v_lo_948_, v_hi_949_);
if (v___x_961_ == 0)
{
lean_dec(v_lo_948_);
return v_as_947_;
}
else
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v_mid_964_; lean_object* v___y_966_; lean_object* v___y_972_; lean_object* v___x_977_; lean_object* v___x_978_; uint8_t v___x_979_; 
v___x_962_ = lean_nat_add(v_lo_948_, v_hi_949_);
v___x_963_ = lean_unsigned_to_nat(1u);
v_mid_964_ = lean_nat_shiftr(v___x_962_, v___x_963_);
lean_dec(v___x_962_);
v___x_977_ = lean_array_fget_borrowed(v_as_947_, v_mid_964_);
v___x_978_ = lean_array_fget_borrowed(v_as_947_, v_lo_948_);
v___x_979_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_977_, v___x_978_);
if (v___x_979_ == 0)
{
v___y_972_ = v_as_947_;
goto v___jp_971_;
}
else
{
lean_object* v___x_980_; 
v___x_980_ = lean_array_fswap(v_as_947_, v_lo_948_, v_mid_964_);
v___y_972_ = v___x_980_;
goto v___jp_971_;
}
v___jp_965_:
{
lean_object* v___x_967_; lean_object* v___x_968_; uint8_t v___x_969_; 
v___x_967_ = lean_array_fget_borrowed(v___y_966_, v_mid_964_);
v___x_968_ = lean_array_fget_borrowed(v___y_966_, v_hi_949_);
v___x_969_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_967_, v___x_968_);
if (v___x_969_ == 0)
{
lean_dec(v_mid_964_);
v___y_951_ = v___y_966_;
goto v___jp_950_;
}
else
{
lean_object* v___x_970_; 
v___x_970_ = lean_array_fswap(v___y_966_, v_mid_964_, v_hi_949_);
lean_dec(v_mid_964_);
v___y_951_ = v___x_970_;
goto v___jp_950_;
}
}
v___jp_971_:
{
lean_object* v___x_973_; lean_object* v___x_974_; uint8_t v___x_975_; 
v___x_973_ = lean_array_fget_borrowed(v___y_972_, v_hi_949_);
v___x_974_ = lean_array_fget_borrowed(v___y_972_, v_lo_948_);
v___x_975_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_973_, v___x_974_);
if (v___x_975_ == 0)
{
v___y_966_ = v___y_972_;
goto v___jp_965_;
}
else
{
lean_object* v___x_976_; 
v___x_976_ = lean_array_fswap(v___y_972_, v_lo_948_, v_hi_949_);
v___y_966_ = v___x_976_;
goto v___jp_965_;
}
}
}
v___jp_950_:
{
lean_object* v_pivot_952_; lean_object* v___x_953_; lean_object* v_fst_954_; lean_object* v_snd_955_; uint8_t v___x_956_; 
v_pivot_952_ = lean_array_fget(v___y_951_, v_hi_949_);
lean_inc_n(v_lo_948_, 2);
v___x_953_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg(v_hi_949_, v_pivot_952_, v___y_951_, v_lo_948_, v_lo_948_);
lean_dec(v_pivot_952_);
v_fst_954_ = lean_ctor_get(v___x_953_, 0);
lean_inc(v_fst_954_);
v_snd_955_ = lean_ctor_get(v___x_953_, 1);
lean_inc(v_snd_955_);
lean_dec_ref(v___x_953_);
v___x_956_ = lean_nat_dec_le(v_hi_949_, v_fst_954_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v___x_957_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(v_n_946_, v_snd_955_, v_lo_948_, v_fst_954_);
v___x_958_ = lean_unsigned_to_nat(1u);
v___x_959_ = lean_nat_add(v_fst_954_, v___x_958_);
lean_dec(v_fst_954_);
v_as_947_ = v___x_957_;
v_lo_948_ = v___x_959_;
goto _start;
}
else
{
lean_dec(v_fst_954_);
lean_dec(v_lo_948_);
return v_snd_955_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg___boxed(lean_object* v_n_981_, lean_object* v_as_982_, lean_object* v_lo_983_, lean_object* v_hi_984_){
_start:
{
lean_object* v_res_985_; 
v_res_985_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(v_n_981_, v_as_982_, v_lo_983_, v_hi_984_);
lean_dec(v_hi_984_);
lean_dec(v_n_981_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__1(lean_object* v_env_986_, lean_object* v_s_987_){
_start:
{
lean_object* v___y_989_; lean_object* v___y_990_; lean_object* v___y_991_; lean_object* v___y_992_; lean_object* v___y_996_; lean_object* v___y_997_; lean_object* v___y_998_; lean_object* v___y_999_; lean_object* v_localEntries_x3f_1001_; 
v_localEntries_x3f_1001_ = lean_ctor_get(v_s_987_, 1);
if (lean_obj_tag(v_localEntries_x3f_1001_) == 1)
{
lean_object* v_val_1002_; lean_object* v___x_1003_; 
lean_inc_ref(v_localEntries_x3f_1001_);
lean_dec_ref(v_s_987_);
lean_dec_ref(v_env_986_);
v_val_1002_ = lean_ctor_get(v_localEntries_x3f_1001_, 0);
lean_inc_n(v_val_1002_, 3);
lean_dec_ref_known(v_localEntries_x3f_1001_, 1);
v___x_1003_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1003_, 0, v_val_1002_);
lean_ctor_set(v___x_1003_, 1, v_val_1002_);
lean_ctor_set(v___x_1003_, 2, v_val_1002_);
return v___x_1003_;
}
else
{
lean_object* v_checked_1004_; lean_object* v___x_1005_; lean_object* v_constants_1006_; lean_object* v_map_u2082_1007_; uint8_t v___x_1008_; lean_object* v_exportedEnv_1009_; uint8_t v___x_1010_; lean_object* v___x_1011_; lean_object* v___f_1012_; lean_object* v_privateEnv_1013_; lean_object* v___x_1014_; lean_object* v___y_1016_; lean_object* v___x_1023_; lean_object* v_allNames_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v_checked_1004_ = lean_ctor_get(v_env_986_, 2);
lean_inc_ref(v_checked_1004_);
v___x_1005_ = lean_task_get_own(v_checked_1004_);
v_constants_1006_ = lean_ctor_get(v___x_1005_, 0);
lean_inc_ref(v_constants_1006_);
lean_dec(v___x_1005_);
v_map_u2082_1007_ = lean_ctor_get(v_constants_1006_, 1);
lean_inc_ref(v_map_u2082_1007_);
lean_dec_ref(v_constants_1006_);
v___x_1008_ = 1;
lean_inc_ref(v_env_986_);
v_exportedEnv_1009_ = l_Lean_Environment_setExporting(v_env_986_, v___x_1008_);
v___x_1010_ = 0;
v___x_1011_ = lean_box(v___x_1010_);
v___f_1012_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1012_, 0, v_exportedEnv_1009_);
lean_closure_set(v___f_1012_, 1, v___x_1011_);
v_privateEnv_1013_ = l_Lean_Environment_setExporting(v_env_986_, v___x_1010_);
v___x_1014_ = lean_unsigned_to_nat(0u);
v___x_1023_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0));
v_allNames_1024_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(v_map_u2082_1007_, v___f_1012_, v___x_1023_);
lean_dec_ref(v_map_u2082_1007_);
v___x_1025_ = lean_array_get_size(v_allNames_1024_);
v___x_1026_ = lean_alloc_closure((void*)(l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___boxed), 6, 4);
lean_closure_set(v___x_1026_, 0, v_s_987_);
lean_closure_set(v___x_1026_, 1, v_allNames_1024_);
lean_closure_set(v___x_1026_, 2, v___x_1014_);
lean_closure_set(v___x_1026_, 3, v___x_1025_);
v___x_1027_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_privateEnv_1013_, v___x_1026_);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_dec_ref_known(v___x_1027_, 1);
v___y_1016_ = v___x_1023_;
goto v___jp_1015_;
}
else
{
lean_object* v_a_1028_; 
v_a_1028_ = lean_ctor_get(v___x_1027_, 0);
lean_inc(v_a_1028_);
lean_dec_ref_known(v___x_1027_, 1);
v___y_1016_ = v_a_1028_;
goto v___jp_1015_;
}
v___jp_1015_:
{
lean_object* v___x_1017_; uint8_t v___x_1018_; 
v___x_1017_ = lean_array_get_size(v___y_1016_);
v___x_1018_ = lean_nat_dec_eq(v___x_1017_, v___x_1014_);
if (v___x_1018_ == 0)
{
lean_object* v___x_1019_; lean_object* v___x_1020_; uint8_t v___x_1021_; 
v___x_1019_ = lean_unsigned_to_nat(1u);
v___x_1020_ = lean_nat_sub(v___x_1017_, v___x_1019_);
v___x_1021_ = lean_nat_dec_le(v___x_1014_, v___x_1020_);
if (v___x_1021_ == 0)
{
lean_inc(v___x_1020_);
v___y_996_ = v___x_1020_;
v___y_997_ = v___y_1016_;
v___y_998_ = v___x_1017_;
v___y_999_ = v___x_1020_;
goto v___jp_995_;
}
else
{
v___y_996_ = v___x_1020_;
v___y_997_ = v___y_1016_;
v___y_998_ = v___x_1017_;
v___y_999_ = v___x_1014_;
goto v___jp_995_;
}
}
else
{
lean_object* v___x_1022_; 
lean_inc_ref_n(v___y_1016_, 2);
v___x_1022_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1022_, 0, v___y_1016_);
lean_ctor_set(v___x_1022_, 1, v___y_1016_);
lean_ctor_set(v___x_1022_, 2, v___y_1016_);
return v___x_1022_;
}
}
}
v___jp_988_:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(v___y_990_, v___y_989_, v___y_991_, v___y_992_);
lean_dec(v___y_992_);
lean_dec(v___y_990_);
lean_inc_ref_n(v___x_993_, 2);
v___x_994_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
lean_ctor_set(v___x_994_, 2, v___x_993_);
return v___x_994_;
}
v___jp_995_:
{
uint8_t v___x_1000_; 
v___x_1000_ = lean_nat_dec_le(v___y_999_, v___y_996_);
if (v___x_1000_ == 0)
{
lean_dec(v___y_996_);
lean_inc(v___y_999_);
v___y_989_ = v___y_997_;
v___y_990_ = v___y_998_;
v___y_991_ = v___y_999_;
v___y_992_ = v___y_999_;
goto v___jp_988_;
}
else
{
v___y_989_ = v___y_997_;
v___y_990_ = v___y_998_;
v___y_991_ = v___y_999_;
v___y_992_ = v___y_996_;
goto v___jp_988_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2(lean_object* v_s_1029_, lean_object* v_x_1030_){
_start:
{
lean_inc_ref(v_s_1029_);
return v_s_1029_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2___boxed(lean_object* v_s_1031_, lean_object* v_x_1032_){
_start:
{
lean_object* v_res_1033_; 
v_res_1033_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__2(v_s_1031_, v_x_1032_);
lean_dec_ref(v_x_1032_);
lean_dec_ref(v_s_1031_);
return v_res_1033_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3(lean_object* v_x_1034_){
_start:
{
lean_object* v___x_1035_; 
v___x_1035_ = lean_box(0);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3___boxed(lean_object* v_x_1036_){
_start:
{
lean_object* v_res_1037_; 
v_res_1037_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__3(v_x_1036_);
lean_dec_ref(v_x_1036_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4(lean_object* v_x_1038_){
_start:
{
lean_object* v___x_1039_; 
v___x_1039_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__1___closed__0));
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4___boxed(lean_object* v_x_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__4(v_x_1040_);
lean_dec_ref(v_x_1040_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5(lean_object* v_x_1042_){
_start:
{
lean_object* v_fst_1043_; 
v_fst_1043_ = lean_ctor_get(v_x_1042_, 0);
lean_inc(v_fst_1043_);
return v_fst_1043_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5___boxed(lean_object* v_x_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__5(v_x_1044_);
lean_dec_ref(v_x_1044_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6(lean_object* v___x_1046_, lean_object* v_importedEntries_1047_, lean_object* v___y_1048_){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v_importedEntries_1047_);
lean_ctor_set(v___x_1050_, 1, v___x_1046_);
v___x_1051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1051_, 0, v___x_1050_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6___boxed(lean_object* v___x_1052_, lean_object* v_importedEntries_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_){
_start:
{
lean_object* v_res_1056_; 
v_res_1056_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__6(v___x_1052_, v_importedEntries_1053_, v___y_1054_);
lean_dec_ref(v___y_1054_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7(lean_object* v___x_1057_){
_start:
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1057_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7___boxed(lean_object* v___x_1060_, lean_object* v___y_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__7(v___x_1060_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8(lean_object* v___x_1063_, uint8_t v___x_1064_, uint8_t v___x_1065_, lean_object* v_env_1066_, lean_object* v_s_1067_, lean_object* v_k_1068_){
_start:
{
lean_object* v_localEntries_x3f_1069_; 
v_localEntries_x3f_1069_ = lean_ctor_get(v_s_1067_, 1);
if (lean_obj_tag(v_localEntries_x3f_1069_) == 0)
{
lean_object* v_checked_1070_; lean_object* v___x_1071_; lean_object* v_constants_1072_; lean_object* v_map_u2082_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1094_; 
v_checked_1070_ = lean_ctor_get(v_env_1066_, 2);
lean_inc_ref(v_checked_1070_);
v___x_1071_ = lean_task_get_own(v_checked_1070_);
v_constants_1072_ = lean_ctor_get(v___x_1071_, 0);
lean_inc_ref(v_constants_1072_);
lean_dec(v___x_1071_);
v_map_u2082_1073_ = lean_ctor_get(v_constants_1072_, 1);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_constants_1072_);
if (v_isSharedCheck_1094_ == 0)
{
lean_object* v_unused_1095_; 
v_unused_1095_ = lean_ctor_get(v_constants_1072_, 0);
lean_dec(v_unused_1095_);
v___x_1075_ = v_constants_1072_;
v_isShared_1076_ = v_isSharedCheck_1094_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_map_u2082_1073_);
lean_dec(v_constants_1072_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1094_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
uint8_t v___x_1077_; 
v___x_1077_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_map_u2082_1073_, v_k_1068_);
lean_dec_ref(v_map_u2082_1073_);
if (v___x_1077_ == 0)
{
lean_object* v___x_1078_; 
lean_del_object(v___x_1075_);
lean_dec(v_k_1068_);
lean_dec_ref(v_s_1067_);
lean_dec_ref(v_env_1066_);
v___x_1078_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_dec(v___x_1063_);
return v___x_1078_;
}
else
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
lean_inc_ref(v_env_1066_);
v___x_1079_ = l_Lean_Environment_setExporting(v_env_1066_, v___x_1064_);
lean_inc(v_k_1068_);
v___x_1080_ = l_Lean_Environment_find_x3f(v___x_1079_, v_k_1068_, v___x_1065_);
if (lean_obj_tag(v___x_1080_) == 0)
{
lean_object* v___x_1081_; 
lean_del_object(v___x_1075_);
lean_dec(v_k_1068_);
lean_dec_ref(v_s_1067_);
lean_dec_ref(v_env_1066_);
v___x_1081_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_dec(v___x_1063_);
return v___x_1081_;
}
else
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
lean_dec_ref_known(v___x_1080_, 1);
v___x_1082_ = l_Lean_Environment_setExporting(v_env_1066_, v___x_1065_);
v___x_1083_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_1083_, 0, v_s_1067_);
lean_inc(v_k_1068_);
v___x_1084_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 4, 2);
lean_closure_set(v___x_1084_, 0, v___x_1083_);
lean_closure_set(v___x_1084_, 1, v_k_1068_);
v___x_1085_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v___x_1082_, v___x_1084_);
if (lean_obj_tag(v___x_1085_) == 0)
{
lean_object* v___x_1086_; 
lean_dec_ref_known(v___x_1085_, 1);
lean_del_object(v___x_1075_);
lean_dec(v_k_1068_);
v___x_1086_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_dec(v___x_1063_);
return v___x_1086_;
}
else
{
lean_object* v_a_1087_; lean_object* v___x_1089_; 
lean_dec(v___x_1063_);
v_a_1087_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_a_1087_);
lean_dec_ref_known(v___x_1085_, 1);
if (v_isShared_1076_ == 0)
{
lean_ctor_set(v___x_1075_, 1, v_a_1087_);
lean_ctor_set(v___x_1075_, 0, v_k_1068_);
v___x_1089_ = v___x_1075_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v_k_1068_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v_a_1087_);
v___x_1089_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1090_ = lean_unsigned_to_nat(1u);
v___x_1091_ = lean_mk_empty_array_with_capacity(v___x_1090_);
v___x_1092_ = lean_array_push(v___x_1091_, v___x_1089_);
return v___x_1092_;
}
}
}
}
}
}
else
{
lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1115_; 
lean_inc_ref(v_localEntries_x3f_1069_);
lean_dec_ref(v_env_1066_);
v_isSharedCheck_1115_ = !lean_is_exclusive(v_s_1067_);
if (v_isSharedCheck_1115_ == 0)
{
lean_object* v_unused_1116_; lean_object* v_unused_1117_; 
v_unused_1116_ = lean_ctor_get(v_s_1067_, 1);
lean_dec(v_unused_1116_);
v_unused_1117_ = lean_ctor_get(v_s_1067_, 0);
lean_dec(v_unused_1117_);
v___x_1097_ = v_s_1067_;
v_isShared_1098_ = v_isSharedCheck_1115_;
goto v_resetjp_1096_;
}
else
{
lean_dec(v_s_1067_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1115_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v_val_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v_val_1099_ = lean_ctor_get(v_localEntries_x3f_1069_, 0);
lean_inc(v_val_1099_);
lean_dec_ref_known(v_localEntries_x3f_1069_, 1);
v___x_1100_ = lean_array_get_size(v_val_1099_);
v___x_1101_ = lean_nat_dec_lt(v___x_1063_, v___x_1100_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; 
lean_dec(v_val_1099_);
lean_del_object(v___x_1097_);
lean_dec(v_k_1068_);
v___x_1102_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_dec(v___x_1063_);
return v___x_1102_;
}
else
{
lean_object* v___x_1103_; lean_object* v___x_1104_; uint8_t v___x_1105_; 
v___x_1103_ = lean_unsigned_to_nat(1u);
v___x_1104_ = lean_nat_sub(v___x_1100_, v___x_1103_);
v___x_1105_ = lean_nat_dec_le(v___x_1063_, v___x_1104_);
if (v___x_1105_ == 0)
{
lean_object* v___x_1106_; 
lean_dec(v___x_1104_);
lean_dec(v_val_1099_);
lean_del_object(v___x_1097_);
lean_dec(v_k_1068_);
v___x_1106_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_dec(v___x_1063_);
return v___x_1106_;
}
else
{
lean_object* v___x_1107_; lean_object* v___x_1109_; 
v___x_1107_ = lean_mk_empty_array_with_capacity(v___x_1063_);
lean_inc_ref(v___x_1107_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 1, v___x_1107_);
lean_ctor_set(v___x_1097_, 0, v_k_1068_);
v___x_1109_ = v___x_1097_;
goto v_reusejp_1108_;
}
else
{
lean_object* v_reuseFailAlloc_1114_; 
v_reuseFailAlloc_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1114_, 0, v_k_1068_);
lean_ctor_set(v_reuseFailAlloc_1114_, 1, v___x_1107_);
v___x_1109_ = v_reuseFailAlloc_1114_;
goto v_reusejp_1108_;
}
v_reusejp_1108_:
{
lean_object* v___x_1110_; 
v___x_1110_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v_val_1099_, v___x_1109_, v___x_1063_, v___x_1104_);
lean_dec_ref(v___x_1109_);
lean_dec(v_val_1099_);
if (lean_obj_tag(v___x_1110_) == 0)
{
return v___x_1107_;
}
else
{
lean_object* v_val_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
lean_dec_ref(v___x_1107_);
v_val_1111_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_val_1111_);
lean_dec_ref_known(v___x_1110_, 1);
v___x_1112_ = lean_mk_empty_array_with_capacity(v___x_1103_);
v___x_1113_ = lean_array_push(v___x_1112_, v_val_1111_);
return v___x_1113_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8___boxed(lean_object* v___x_1118_, lean_object* v___x_1119_, lean_object* v___x_1120_, lean_object* v_env_1121_, lean_object* v_s_1122_, lean_object* v_k_1123_){
_start:
{
uint8_t v___x_2642__boxed_1124_; uint8_t v___x_2643__boxed_1125_; lean_object* v_res_1126_; 
v___x_2642__boxed_1124_ = lean_unbox(v___x_1119_);
v___x_2643__boxed_1125_ = lean_unbox(v___x_1120_);
v_res_1126_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___lam__8(v___x_1118_, v___x_2642__boxed_1124_, v___x_2643__boxed_1125_, v_env_1121_, v_s_1122_, v_k_1123_);
return v_res_1126_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7(void){
_start:
{
uint8_t v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___f_1139_; lean_object* v___f_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___f_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1136_ = 0;
v___x_1137_ = lean_box(0);
v___x_1138_ = lean_box(2);
v___f_1139_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__2));
v___f_1140_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__0));
v___f_1141_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__1));
v___f_1142_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__5));
v___f_1143_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__6));
v___x_1144_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName;
v___x_1145_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
lean_ctor_set(v___x_1145_, 1, v___f_1143_);
lean_ctor_set(v___x_1145_, 2, v___f_1142_);
lean_ctor_set(v___x_1145_, 3, v___f_1141_);
lean_ctor_set(v___x_1145_, 4, v___f_1140_);
lean_ctor_set(v___x_1145_, 5, v___f_1139_);
lean_ctor_set(v___x_1145_, 6, v___x_1138_);
lean_ctor_set(v___x_1145_, 7, v___x_1137_);
lean_ctor_set_uint8(v___x_1145_, sizeof(void*)*8, v___x_1136_);
lean_ctor_set_uint8(v___x_1145_, sizeof(void*)*8 + 1, v___x_1136_);
return v___x_1145_;
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8(void){
_start:
{
lean_object* v___f_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___f_1146_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__3));
v___x_1147_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7, &l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__7);
v___x_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
lean_ctor_set(v___x_1148_, 1, v___f_1146_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt(){
_start:
{
uint8_t v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1167_ = 0;
v___x_1168_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8, &l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__8);
v___x_1169_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__11));
v___x_1170_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__12));
v___x_1171_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___closed__13));
v___x_1172_ = l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(v___x_1168_, v___x_1169_, v___x_1170_, v___x_1167_, v___x_1171_);
return v___x_1172_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt___boxed(lean_object* v_a_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt();
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0(lean_object* v_n_1175_, lean_object* v_as_1176_, lean_object* v_lo_1177_, lean_object* v_hi_1178_, lean_object* v_w_1179_, lean_object* v_hlo_1180_, lean_object* v_hhi_1181_){
_start:
{
lean_object* v___x_1182_; 
v___x_1182_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___redArg(v_n_1175_, v_as_1176_, v_lo_1177_, v_hi_1178_);
return v___x_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0___boxed(lean_object* v_n_1183_, lean_object* v_as_1184_, lean_object* v_lo_1185_, lean_object* v_hi_1186_, lean_object* v_w_1187_, lean_object* v_hlo_1188_, lean_object* v_hhi_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0(v_n_1183_, v_as_1184_, v_lo_1185_, v_hi_1186_, v_w_1187_, v_hlo_1188_, v_hhi_1189_);
lean_dec(v_hi_1186_);
lean_dec(v_n_1183_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0(lean_object* v_n_1191_, lean_object* v_lo_1192_, lean_object* v_hi_1193_, lean_object* v_hhi_1194_, lean_object* v_pivot_1195_, lean_object* v_as_1196_, lean_object* v_i_1197_, lean_object* v_k_1198_, lean_object* v_ilo_1199_, lean_object* v_ik_1200_, lean_object* v_w_1201_){
_start:
{
lean_object* v___x_1202_; 
v___x_1202_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___redArg(v_hi_1193_, v_pivot_1195_, v_as_1196_, v_i_1197_, v_k_1198_);
return v___x_1202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0___boxed(lean_object* v_n_1203_, lean_object* v_lo_1204_, lean_object* v_hi_1205_, lean_object* v_hhi_1206_, lean_object* v_pivot_1207_, lean_object* v_as_1208_, lean_object* v_i_1209_, lean_object* v_k_1210_, lean_object* v_ilo_1211_, lean_object* v_ik_1212_, lean_object* v_w_1213_){
_start:
{
lean_object* v_res_1214_; 
v_res_1214_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt_spec__0_spec__0(v_n_1203_, v_lo_1204_, v_hi_1205_, v_hhi_1206_, v_pivot_1207_, v_as_1208_, v_i_1209_, v_k_1210_, v_ilo_1211_, v_ik_1212_, v_w_1213_);
lean_dec_ref(v_pivot_1207_);
lean_dec(v_hi_1205_);
lean_dec(v_lo_1204_);
lean_dec(v_n_1203_);
return v_res_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState(lean_object* v_env_1215_){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; uint8_t v___x_1220_; lean_object* v___x_1221_; 
v___x_1216_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState));
v___x_1217_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
v___x_1218_ = lean_box(2);
v___x_1219_ = lean_box(0);
v___x_1220_ = 0;
v___x_1221_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_1216_, v___x_1217_, v_env_1215_, v___x_1218_, v___x_1219_, v___x_1220_);
return v___x_1221_;
}
}
LEAN_EXPORT lean_object* l_Lean_storeExportedAxioms(lean_object* v_env_1222_){
_start:
{
lean_object* v___x_1223_; lean_object* v_exportEntriesFn_1224_; lean_object* v_s_1225_; lean_object* v_importedModuleEntries_1226_; lean_object* v___x_1228_; uint8_t v_isShared_1229_; uint8_t v_isSharedCheck_1240_; 
v___x_1223_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
v_exportEntriesFn_1224_ = lean_ctor_get(v___x_1223_, 4);
lean_inc_ref(v_env_1222_);
v_s_1225_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState(v_env_1222_);
v_importedModuleEntries_1226_ = lean_ctor_get(v_s_1225_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v_s_1225_);
if (v_isSharedCheck_1240_ == 0)
{
lean_object* v_unused_1241_; 
v_unused_1241_ = lean_ctor_get(v_s_1225_, 1);
lean_dec(v_unused_1241_);
v___x_1228_ = v_s_1225_;
v_isShared_1229_ = v_isSharedCheck_1240_;
goto v_resetjp_1227_;
}
else
{
lean_inc(v_importedModuleEntries_1226_);
lean_dec(v_s_1225_);
v___x_1228_ = lean_box(0);
v_isShared_1229_ = v_isSharedCheck_1240_;
goto v_resetjp_1227_;
}
v_resetjp_1227_:
{
lean_object* v___x_1230_; lean_object* v___x_1232_; 
v___x_1230_ = lean_box(0);
lean_inc_ref(v_importedModuleEntries_1226_);
if (v_isShared_1229_ == 0)
{
lean_ctor_set(v___x_1228_, 1, v___x_1230_);
v___x_1232_ = v___x_1228_;
goto v_reusejp_1231_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_importedModuleEntries_1226_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v___x_1230_);
v___x_1232_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1231_;
}
v_reusejp_1231_:
{
lean_object* v___x_1233_; lean_object* v_private_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
lean_inc_ref(v_exportEntriesFn_1224_);
lean_inc_ref(v_env_1222_);
v___x_1233_ = lean_apply_2(v_exportEntriesFn_1224_, v_env_1222_, v___x_1232_);
v_private_1234_ = lean_ctor_get(v___x_1233_, 2);
lean_inc(v_private_1234_);
lean_dec_ref(v___x_1233_);
v___x_1235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1235_, 0, v_private_1234_);
v___x_1236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1236_, 0, v_importedModuleEntries_1226_);
lean_ctor_set(v___x_1236_, 1, v___x_1235_);
v___x_1237_ = lean_box(0);
v___x_1238_ = l_Lean_PersistentEnvExtension_setState___redArg(v___x_1223_, v_env_1222_, v___x_1236_, v___x_1237_);
return v___x_1238_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_storedExportedAxioms_x3f(lean_object* v_env_1242_){
_start:
{
lean_object* v___x_1243_; lean_object* v_localEntries_x3f_1244_; 
v___x_1243_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState(v_env_1242_);
v_localEntries_x3f_1244_ = lean_ctor_get(v___x_1243_, 1);
lean_inc(v_localEntries_x3f_1244_);
lean_dec_ref(v___x_1243_);
return v_localEntries_x3f_1244_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0(lean_object* v_toMonadExceptOf_1245_, lean_object* v_____x_1246_){
_start:
{
lean_object* v_fst_1247_; lean_object* v_snd_1248_; lean_object* v_throw_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1257_; 
v_fst_1247_ = lean_ctor_get(v_____x_1246_, 0);
v_snd_1248_ = lean_ctor_get(v_____x_1246_, 1);
v_throw_1249_ = lean_ctor_get(v_toMonadExceptOf_1245_, 0);
v_isSharedCheck_1257_ = !lean_is_exclusive(v_toMonadExceptOf_1245_);
if (v_isSharedCheck_1257_ == 0)
{
lean_object* v_unused_1258_; 
v_unused_1258_ = lean_ctor_get(v_toMonadExceptOf_1245_, 1);
lean_dec(v_unused_1258_);
v___x_1251_ = v_toMonadExceptOf_1245_;
v_isShared_1252_ = v_isSharedCheck_1257_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_throw_1249_);
lean_dec(v_toMonadExceptOf_1245_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1257_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1254_; 
lean_inc(v_snd_1248_);
lean_inc(v_fst_1247_);
if (v_isShared_1252_ == 0)
{
lean_ctor_set(v___x_1251_, 1, v_snd_1248_);
lean_ctor_set(v___x_1251_, 0, v_fst_1247_);
v___x_1254_ = v___x_1251_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v_fst_1247_);
lean_ctor_set(v_reuseFailAlloc_1256_, 1, v_snd_1248_);
v___x_1254_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1255_; 
v___x_1255_ = lean_apply_2(v_throw_1249_, lean_box(0), v___x_1254_);
return v___x_1255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0___boxed(lean_object* v_toMonadExceptOf_1259_, lean_object* v_____x_1260_){
_start:
{
lean_object* v_res_1261_; 
v_res_1261_ = l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0(v_toMonadExceptOf_1259_, v_____x_1260_);
lean_dec_ref(v_____x_1260_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__1(lean_object* v_toAddErrorMessageContext_1262_, lean_object* v_msg_1263_, lean_object* v_toBind_1264_, lean_object* v___f_1265_, lean_object* v_ref_1266_){
_start:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = lean_apply_2(v_toAddErrorMessageContext_1262_, v_ref_1266_, v_msg_1263_);
v___x_1268_ = lean_apply_4(v_toBind_1264_, lean_box(0), lean_box(0), v___x_1267_, v___f_1265_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg(lean_object* v_inst_1269_, lean_object* v_inst_1270_, lean_object* v_msg_1271_){
_start:
{
lean_object* v_toMonadRef_1272_; lean_object* v_toBind_1273_; lean_object* v_toMonadExceptOf_1274_; lean_object* v_toAddErrorMessageContext_1275_; lean_object* v_getRef_1276_; lean_object* v___f_1277_; lean_object* v___f_1278_; lean_object* v___x_1279_; 
v_toMonadRef_1272_ = lean_ctor_get(v_inst_1270_, 1);
lean_inc_ref(v_toMonadRef_1272_);
v_toBind_1273_ = lean_ctor_get(v_inst_1269_, 1);
lean_inc_n(v_toBind_1273_, 2);
lean_dec_ref(v_inst_1269_);
v_toMonadExceptOf_1274_ = lean_ctor_get(v_inst_1270_, 0);
lean_inc_ref(v_toMonadExceptOf_1274_);
v_toAddErrorMessageContext_1275_ = lean_ctor_get(v_inst_1270_, 2);
lean_inc(v_toAddErrorMessageContext_1275_);
lean_dec_ref(v_inst_1270_);
v_getRef_1276_ = lean_ctor_get(v_toMonadRef_1272_, 0);
lean_inc(v_getRef_1276_);
lean_dec_ref(v_toMonadRef_1272_);
v___f_1277_ = lean_alloc_closure((void*)(l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1277_, 0, v_toMonadExceptOf_1274_);
v___f_1278_ = lean_alloc_closure((void*)(l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1278_, 0, v_toAddErrorMessageContext_1275_);
lean_closure_set(v___f_1278_, 1, v_msg_1271_);
lean_closure_set(v___f_1278_, 2, v_toBind_1273_);
lean_closure_set(v___f_1278_, 3, v___f_1277_);
v___x_1279_ = lean_apply_4(v_toBind_1273_, lean_box(0), lean_box(0), v_getRef_1276_, v___f_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_collectAxioms_spec__0(lean_object* v_m_1280_, lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_00_u03b1_1283_, lean_object* v_msg_1284_){
_start:
{
lean_object* v___x_1285_; 
v___x_1285_ = l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg(v_inst_1281_, v_inst_1282_, v_msg_1284_);
return v___x_1285_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; 
v___x_1287_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__0));
v___x_1288_ = l_Lean_stringToMessageData(v___x_1287_);
return v___x_1288_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__2));
v___x_1291_ = l_Lean_stringToMessageData(v___x_1290_);
return v___x_1291_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__5(void){
_start:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; 
v___x_1293_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__4));
v___x_1294_ = l_Lean_stringToMessageData(v___x_1293_);
return v___x_1294_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__7(void){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1296_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__6));
v___x_1297_ = l_Lean_stringToMessageData(v___x_1296_);
return v___x_1297_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__9(void){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__8));
v___x_1300_ = l_Lean_stringToMessageData(v___x_1299_);
return v___x_1300_;
}
}
static lean_object* _init_l_Lean_collectAxioms___redArg___lam__0___closed__11(void){
_start:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1302_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__10));
v___x_1303_ = l_Lean_stringToMessageData(v___x_1302_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object* v_constName_1304_, lean_object* v_inst_1305_, lean_object* v_inst_1306_, lean_object* v_toPure_1307_, lean_object* v_env_1308_){
_start:
{
uint8_t v___x_1309_; lean_object* v_privateEnv_1310_; lean_object* v_s_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1309_ = 0;
lean_inc_ref_n(v_env_1308_, 2);
v_privateEnv_1310_ = l_Lean_Environment_setExporting(v_env_1308_, v___x_1309_);
v_s_1311_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsState(v_env_1308_);
v___x_1312_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_1312_, 0, v_s_1311_);
lean_inc(v_constName_1304_);
v___x_1313_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 4, 2);
lean_closure_set(v___x_1313_, 0, v___x_1312_);
lean_closure_set(v___x_1313_, 1, v_constName_1304_);
v___x_1314_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_privateEnv_1310_, v___x_1313_);
if (lean_obj_tag(v___x_1314_) == 0)
{
lean_object* v_a_1315_; lean_object* v___x_1316_; 
lean_dec(v_toPure_1307_);
v_a_1315_ = lean_ctor_get(v___x_1314_, 0);
lean_inc(v_a_1315_);
lean_dec_ref_known(v___x_1314_, 1);
v___x_1316_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1308_, v_a_1315_);
lean_dec_ref(v_env_1308_);
if (lean_obj_tag(v___x_1316_) == 1)
{
lean_object* v_val_1317_; lean_object* v_module_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1338_; 
v_val_1317_ = lean_ctor_get(v___x_1316_, 0);
lean_inc(v_val_1317_);
lean_dec_ref_known(v___x_1316_, 1);
v_module_1318_ = lean_ctor_get(v_val_1317_, 1);
v_isSharedCheck_1338_ = !lean_is_exclusive(v_val_1317_);
if (v_isSharedCheck_1338_ == 0)
{
lean_object* v_unused_1339_; 
v_unused_1339_ = lean_ctor_get(v_val_1317_, 0);
lean_dec(v_unused_1339_);
v___x_1320_ = v_val_1317_;
v_isShared_1321_ = v_isSharedCheck_1338_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_module_1318_);
lean_dec(v_val_1317_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1338_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1325_; 
v___x_1322_ = l_Lean_MessageData_ofConstName(v_constName_1304_, v___x_1309_);
v___x_1323_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__1, &l_Lean_collectAxioms___redArg___lam__0___closed__1_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__1);
if (v_isShared_1321_ == 0)
{
lean_ctor_set_tag(v___x_1320_, 7);
lean_ctor_set(v___x_1320_, 1, v___x_1322_);
lean_ctor_set(v___x_1320_, 0, v___x_1323_);
v___x_1325_ = v___x_1320_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v___x_1323_);
lean_ctor_set(v_reuseFailAlloc_1337_, 1, v___x_1322_);
v___x_1325_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; 
v___x_1326_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__3, &l_Lean_collectAxioms___redArg___lam__0___closed__3_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__3);
v___x_1327_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1325_);
lean_ctor_set(v___x_1327_, 1, v___x_1326_);
v___x_1328_ = l_Lean_MessageData_ofConstName(v_a_1315_, v___x_1309_);
v___x_1329_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1329_, 0, v___x_1327_);
lean_ctor_set(v___x_1329_, 1, v___x_1328_);
v___x_1330_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__5, &l_Lean_collectAxioms___redArg___lam__0___closed__5_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__5);
v___x_1331_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1329_);
lean_ctor_set(v___x_1331_, 1, v___x_1330_);
v___x_1332_ = l_Lean_MessageData_ofName(v_module_1318_);
v___x_1333_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1331_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__7, &l_Lean_collectAxioms___redArg___lam__0___closed__7_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__7);
v___x_1335_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1335_, 0, v___x_1333_);
lean_ctor_set(v___x_1335_, 1, v___x_1334_);
v___x_1336_ = l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg(v_inst_1305_, v_inst_1306_, v___x_1335_);
return v___x_1336_;
}
}
}
else
{
lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
lean_dec(v___x_1316_);
v___x_1340_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__1, &l_Lean_collectAxioms___redArg___lam__0___closed__1_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__1);
v___x_1341_ = l_Lean_MessageData_ofConstName(v_constName_1304_, v___x_1309_);
v___x_1342_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1342_, 0, v___x_1340_);
lean_ctor_set(v___x_1342_, 1, v___x_1341_);
v___x_1343_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__9, &l_Lean_collectAxioms___redArg___lam__0___closed__9_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__9);
v___x_1344_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1344_, 0, v___x_1342_);
lean_ctor_set(v___x_1344_, 1, v___x_1343_);
v___x_1345_ = l_Lean_MessageData_ofName(v_a_1315_);
v___x_1346_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1344_);
lean_ctor_set(v___x_1346_, 1, v___x_1345_);
v___x_1347_ = lean_obj_once(&l_Lean_collectAxioms___redArg___lam__0___closed__11, &l_Lean_collectAxioms___redArg___lam__0___closed__11_once, _init_l_Lean_collectAxioms___redArg___lam__0___closed__11);
v___x_1348_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1346_);
lean_ctor_set(v___x_1348_, 1, v___x_1347_);
v___x_1349_ = l_Lean_throwError___at___00Lean_collectAxioms_spec__0___redArg(v_inst_1305_, v_inst_1306_, v___x_1348_);
return v___x_1349_;
}
}
else
{
lean_object* v_a_1350_; lean_object* v___x_1351_; 
lean_dec_ref(v_env_1308_);
lean_dec_ref(v_inst_1306_);
lean_dec_ref(v_inst_1305_);
lean_dec(v_constName_1304_);
v_a_1350_ = lean_ctor_get(v___x_1314_, 0);
lean_inc(v_a_1350_);
lean_dec_ref_known(v___x_1314_, 1);
v___x_1351_ = lean_apply_2(v_toPure_1307_, lean_box(0), v_a_1350_);
return v___x_1351_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object* v_inst_1352_, lean_object* v_inst_1353_, lean_object* v_inst_1354_, lean_object* v_constName_1355_){
_start:
{
lean_object* v_toApplicative_1356_; lean_object* v_toBind_1357_; lean_object* v_getEnv_1358_; lean_object* v_toPure_1359_; lean_object* v___f_1360_; lean_object* v___x_1361_; 
v_toApplicative_1356_ = lean_ctor_get(v_inst_1352_, 0);
v_toBind_1357_ = lean_ctor_get(v_inst_1352_, 1);
lean_inc(v_toBind_1357_);
v_getEnv_1358_ = lean_ctor_get(v_inst_1353_, 0);
lean_inc(v_getEnv_1358_);
lean_dec_ref(v_inst_1353_);
v_toPure_1359_ = lean_ctor_get(v_toApplicative_1356_, 1);
lean_inc(v_toPure_1359_);
v___f_1360_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1360_, 0, v_constName_1355_);
lean_closure_set(v___f_1360_, 1, v_inst_1352_);
lean_closure_set(v___f_1360_, 2, v_inst_1354_);
lean_closure_set(v___f_1360_, 3, v_toPure_1359_);
v___x_1361_ = lean_apply_4(v_toBind_1357_, lean_box(0), lean_box(0), v_getEnv_1358_, v___f_1360_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object* v_m_1362_, lean_object* v_inst_1363_, lean_object* v_inst_1364_, lean_object* v_inst_1365_, lean_object* v_constName_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = l_Lean_collectAxioms___redArg(v_inst_1363_, v_inst_1364_, v_inst_1365_, v_constName_1366_);
return v___x_1367_;
}
}
lean_object* runtime_initialize_Lean_MonadEnv(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName = _init_l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName();
lean_mark_persistent(l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExtName);
res = l___private_Lean_Util_CollectAxioms_0__Lean_registerExportedAxiomsExt();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_MonadEnv(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectAxioms(builtin);
}
#ifdef __cplusplus
}
#endif
