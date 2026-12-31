// Lean compiler output
// Module: Lean.Structure
// Imports: public import Lean.ProjFns public import Lean.Exception public import Init.While public import Init.Data.Range.Polymorphic.RangeIterator import Init.Data.Range.Polymorphic.Iterators import all Lean.Environment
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_eraseReps___redArg(lean_object*, lean_object*);
uint8_t l_Array_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_lt___boxed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_note_sig_provider(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_EnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Array_erase___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Option_repr___at___00Lean_Environment_dbgFormatAsyncState_spec__0(lean_object*, lean_object*);
lean_object* l_Lean_instReprBinderInfo_repr(uint8_t, lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Environment_getProjectionFnInfo_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedConstructorVal_default;
static const lean_ctor_object l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureFieldInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fieldName"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "projFn"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "subobject\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoParam\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value;
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprStructureFieldInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprStructureFieldInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprStructureFieldInfo___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprStructureFieldInfo = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedStructureParentInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureParentInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureState_default;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_instInhabitedStructureState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Structure"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(182, 99, 41, 156, 128, 75, 220, 191)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(95, 65, 245, 208, 160, 42, 187, 12)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(18, 218, 80, 170, 109, 89, 69, 212)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "structureExt"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(159, 77, 126, 118, 66, 118, 83, 124)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__19_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__19_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__19_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__20_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__19_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__20_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__20_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_structureExt;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_structureState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_structureState___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_structureState(lean_object*);
static const lean_array_object l_Lean_instInhabitedStructureDescr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureDescr_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr_default = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_registerStructure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerStructure___closed__0 = (const lean_object*)&l_Lean_registerStructure___closed__0_value;
static const lean_string_object l_Lean_registerStructure___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Structure"};
static const lean_object* l_Lean_registerStructure___closed__1 = (const lean_object*)&l_Lean_registerStructure___closed__1_value;
static const lean_string_object l_Lean_registerStructure___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.registerStructure"};
static const lean_object* l_Lean_registerStructure___closed__2 = (const lean_object*)&l_Lean_registerStructure___closed__2_value;
static const lean_string_object l_Lean_registerStructure___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "structure `"};
static const lean_object* l_Lean_registerStructure___closed__3 = (const lean_object*)&l_Lean_registerStructure___closed__3_value;
static const lean_string_object l_Lean_registerStructure___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "` is already registered"};
static const lean_object* l_Lean_registerStructure___closed__4 = (const lean_object*)&l_Lean_registerStructure___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_setStructureParents___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "cannot set structure parents for `"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__1;
static const lean_string_object l_Lean_setStructureParents___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "`, structure not defined in current module"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_getStructureInfo_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_getStructureInfo_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object*);
static const lean_string_object l_Lean_getStructureInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureInfo"};
static const lean_object* l_Lean_getStructureInfo___closed__0 = (const lean_object*)&l_Lean_getStructureInfo___closed__0_value;
static const lean_string_object l_Lean_getStructureInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structure expected"};
static const lean_object* l_Lean_getStructureInfo___closed__1 = (const lean_object*)&l_Lean_getStructureInfo___closed__1_value;
static lean_once_cell_t l_Lean_getStructureInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureInfo___closed__2;
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object*);
static const lean_string_object l_Lean_getStructureCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureCtor"};
static const lean_object* l_Lean_getStructureCtor___closed__0 = (const lean_object*)&l_Lean_getStructureCtor___closed__0_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__1;
static const lean_string_object l_Lean_getStructureCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ill-formed environment"};
static const lean_object* l_Lean_getStructureCtor___closed__2 = (const lean_object*)&l_Lean_getStructureCtor___closed__2_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__3;
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkFlatCtorOfStructCtorName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_flat_ctor"};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__0 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value;
static const lean_ctor_object l_Lean_mkFlatCtorOfStructCtorName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 244, 96, 108, 193, 103, 182, 1)}};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__1 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_default"};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(150, 118, 55, 225, 252, 34, 96, 112)}};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object*);
static const lean_string_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "_inherited_default"};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(85, 137, 199, 23, 68, 254, 123, 5)}};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkInheritedDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getEffectiveDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAutoParamFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_autoParam"};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkAutoParamFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 175, 123, 123, 31, 136, 163, 222)}};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object*);
static const lean_closure_object l_Lean_getAutoParamFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkAutoParamFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getAutoParamFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getAutoParamFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_getNonRecStructureCtor_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.getNonRecStructureCtor\?"};
static const lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__0 = (const lean_object*)&l_Lean_getNonRecStructureCtor_x3f___closed__0_value;
static lean_once_cell_t l_Lean_getNonRecStructureCtor_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__1;
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureResolutionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureResolutionState_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "structureResolutionExt"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(237, 224, 121, 249, 250, 207, 252, 156)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_structureResolutionExt;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value;
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_lt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_computeStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_computeStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_computeStructureResolutionOrder___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__1, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value)} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__1 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_getStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_getStructureResolutionOrder___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1));
return v___x_15_;
}
else
{
lean_object* v_val_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v_val_16_ = lean_ctor_get(v_x_13_, 0);
lean_inc(v_val_16_);
lean_dec_ref_known(v_x_13_, 1);
v___x_17_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3));
v___x_18_ = lean_unsigned_to_nat(1024u);
v___x_19_ = l_Lean_instReprExpr_repr(v_val_16_, v___x_18_);
v___x_20_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_20_, 0, v___x_17_);
lean_ctor_set(v___x_20_, 1, v___x_19_);
v___x_21_ = l_Repr_addAppParen(v___x_20_, v_x_14_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_x_22_, v_x_23_);
lean_dec(v_x_23_);
return v_res_24_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = lean_unsigned_to_nat(13u);
v___x_39_ = lean_nat_to_int(v___x_38_);
return v___x_39_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_unsigned_to_nat(10u);
v___x_47_ = lean_nat_to_int(v___x_46_);
return v___x_47_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(14u);
v___x_52_ = lean_nat_to_int(v___x_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0));
v___x_61_ = lean_string_length(v___x_60_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_62_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21);
v___x_63_ = lean_nat_to_int(v___x_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object* v_x_68_){
_start:
{
lean_object* v_fieldName_69_; lean_object* v_projFn_70_; lean_object* v_subobject_x3f_71_; uint8_t v_binderInfo_72_; lean_object* v_autoParam_x3f_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v_fieldName_69_ = lean_ctor_get(v_x_68_, 0);
lean_inc(v_fieldName_69_);
v_projFn_70_ = lean_ctor_get(v_x_68_, 1);
lean_inc(v_projFn_70_);
v_subobject_x3f_71_ = lean_ctor_get(v_x_68_, 2);
lean_inc(v_subobject_x3f_71_);
v_binderInfo_72_ = lean_ctor_get_uint8(v_x_68_, sizeof(void*)*4);
v_autoParam_x3f_73_ = lean_ctor_get(v_x_68_, 3);
lean_inc(v_autoParam_x3f_73_);
lean_dec_ref(v_x_68_);
v___x_74_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5));
v___x_75_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6));
v___x_76_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7);
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = l_Lean_Name_reprPrec(v_fieldName_69_, v___x_77_);
v___x_79_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_76_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = 0;
v___x_81_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_81_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_81_, sizeof(void*)*1, v___x_80_);
v___x_82_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_75_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
v___x_83_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9));
v___x_84_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_82_);
lean_ctor_set(v___x_84_, 1, v___x_83_);
v___x_85_ = lean_box(1);
v___x_86_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_84_);
lean_ctor_set(v___x_86_, 1, v___x_85_);
v___x_87_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11));
v___x_88_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
lean_ctor_set(v___x_89_, 1, v___x_74_);
v___x_90_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12);
v___x_91_ = l_Lean_Name_reprPrec(v_projFn_70_, v___x_77_);
v___x_92_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set_uint8(v___x_93_, sizeof(void*)*1, v___x_80_);
v___x_94_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_94_, 0, v___x_89_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
lean_ctor_set(v___x_95_, 1, v___x_83_);
v___x_96_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
lean_ctor_set(v___x_96_, 1, v___x_85_);
v___x_97_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14));
v___x_98_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_74_);
v___x_100_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15);
v___x_101_ = l_Option_repr___at___00Lean_Environment_dbgFormatAsyncState_spec__0(v_subobject_x3f_71_, v___x_77_);
v___x_102_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_103_, 0, v___x_102_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*1, v___x_80_);
v___x_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_99_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v___x_83_);
v___x_106_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
lean_ctor_set(v___x_106_, 1, v___x_85_);
v___x_107_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17));
v___x_108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_106_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v___x_74_);
v___x_110_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_72_, v___x_77_);
v___x_111_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_100_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_112_, 0, v___x_111_);
lean_ctor_set_uint8(v___x_112_, sizeof(void*)*1, v___x_80_);
v___x_113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_109_);
lean_ctor_set(v___x_113_, 1, v___x_112_);
v___x_114_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_83_);
v___x_115_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
lean_ctor_set(v___x_115_, 1, v___x_85_);
v___x_116_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19));
v___x_117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_117_, 0, v___x_115_);
lean_ctor_set(v___x_117_, 1, v___x_116_);
v___x_118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_117_);
lean_ctor_set(v___x_118_, 1, v___x_74_);
v___x_119_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_autoParam_x3f_73_, v___x_77_);
v___x_120_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_100_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set_uint8(v___x_121_, sizeof(void*)*1, v___x_80_);
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_118_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
v___x_123_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22);
v___x_124_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23));
v___x_125_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v___x_122_);
v___x_126_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24));
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_125_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_123_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
v___x_129_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set_uint8(v___x_129_, sizeof(void*)*1, v___x_80_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object* v_x_130_, lean_object* v_prec_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Lean_instReprStructureFieldInfo_repr___redArg(v_x_130_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object* v_x_133_, lean_object* v_prec_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Lean_instReprStructureFieldInfo_repr(v_x_133_, v_prec_134_);
lean_dec(v_prec_134_);
return v_res_135_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object* v_i_u2081_138_, lean_object* v_i_u2082_139_){
_start:
{
lean_object* v_fieldName_140_; lean_object* v_fieldName_141_; uint8_t v___x_142_; 
v_fieldName_140_ = lean_ctor_get(v_i_u2081_138_, 0);
v_fieldName_141_ = lean_ctor_get(v_i_u2082_139_, 0);
v___x_142_ = l_Lean_Name_quickLt(v_fieldName_140_, v_fieldName_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object* v_i_u2081_143_, lean_object* v_i_u2082_144_){
_start:
{
uint8_t v_res_145_; lean_object* v_r_146_; 
v_res_145_ = l_Lean_StructureFieldInfo_lt(v_i_u2081_143_, v_i_u2082_144_);
lean_dec_ref(v_i_u2082_144_);
lean_dec_ref(v_i_u2081_143_);
v_r_146_ = lean_box(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object* v_i_u2081_159_, lean_object* v_i_u2082_160_){
_start:
{
lean_object* v_structName_161_; lean_object* v_structName_162_; uint8_t v___x_163_; 
v_structName_161_ = lean_ctor_get(v_i_u2081_159_, 0);
v_structName_162_ = lean_ctor_get(v_i_u2082_160_, 0);
v___x_163_ = l_Lean_Name_quickLt(v_structName_161_, v_structName_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object* v_i_u2081_164_, lean_object* v_i_u2082_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l_Lean_StructureInfo_lt(v_i_u2081_164_, v_i_u2082_165_);
lean_dec_ref(v_i_u2082_165_);
lean_dec_ref(v_i_u2081_164_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object* v_as_168_, lean_object* v_k_169_, lean_object* v_x_170_, lean_object* v_x_171_){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v_m_174_; lean_object* v_a_175_; uint8_t v___x_176_; 
v___x_172_ = lean_nat_add(v_x_170_, v_x_171_);
v___x_173_ = lean_unsigned_to_nat(1u);
v_m_174_ = lean_nat_shiftr(v___x_172_, v___x_173_);
lean_dec(v___x_172_);
v_a_175_ = lean_array_fget_borrowed(v_as_168_, v_m_174_);
v___x_176_ = l_Lean_StructureFieldInfo_lt(v_a_175_, v_k_169_);
if (v___x_176_ == 0)
{
uint8_t v___x_177_; 
lean_dec(v_x_171_);
v___x_177_ = l_Lean_StructureFieldInfo_lt(v_k_169_, v_a_175_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
lean_dec(v_m_174_);
lean_dec(v_x_170_);
lean_inc(v_a_175_);
v___x_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_178_, 0, v_a_175_);
return v___x_178_;
}
else
{
lean_object* v___x_179_; uint8_t v___x_180_; 
v___x_179_ = lean_unsigned_to_nat(0u);
v___x_180_ = lean_nat_dec_eq(v_m_174_, v___x_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_181_ = lean_nat_sub(v_m_174_, v___x_173_);
lean_dec(v_m_174_);
v___x_182_ = lean_nat_dec_lt(v___x_181_, v_x_170_);
if (v___x_182_ == 0)
{
v_x_171_ = v___x_181_;
goto _start;
}
else
{
lean_object* v___x_184_; 
lean_dec(v___x_181_);
lean_dec(v_x_170_);
v___x_184_ = lean_box(0);
return v___x_184_;
}
}
else
{
lean_object* v___x_185_; 
lean_dec(v_m_174_);
lean_dec(v_x_170_);
v___x_185_ = lean_box(0);
return v___x_185_;
}
}
}
else
{
lean_object* v___x_186_; uint8_t v___x_187_; 
lean_dec(v_x_170_);
v___x_186_ = lean_nat_add(v_m_174_, v___x_173_);
lean_dec(v_m_174_);
v___x_187_ = lean_nat_dec_le(v___x_186_, v_x_171_);
if (v___x_187_ == 0)
{
lean_object* v___x_188_; 
lean_dec(v___x_186_);
lean_dec(v_x_171_);
v___x_188_ = lean_box(0);
return v___x_188_;
}
else
{
v_x_170_ = v___x_186_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object* v_as_190_, lean_object* v_k_191_, lean_object* v_x_192_, lean_object* v_x_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_190_, v_k_191_, v_x_192_, v_x_193_);
lean_dec_ref(v_k_191_);
lean_dec_ref(v_as_190_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object* v_info_195_, lean_object* v_i_196_){
_start:
{
lean_object* v_fieldNames_197_; lean_object* v_fieldInfo_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v_fieldNames_197_ = lean_ctor_get(v_info_195_, 1);
v_fieldInfo_198_ = lean_ctor_get(v_info_195_, 2);
v___x_199_ = lean_array_get_size(v_fieldNames_197_);
v___x_200_ = lean_nat_dec_lt(v_i_196_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; 
v___x_201_ = lean_box(0);
return v___x_201_;
}
else
{
lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_202_ = lean_unsigned_to_nat(0u);
v___x_203_ = lean_array_get_size(v_fieldInfo_198_);
v___x_204_ = lean_nat_dec_lt(v___x_202_, v___x_203_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; 
v___x_205_ = lean_box(0);
return v___x_205_;
}
else
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_206_ = lean_box(0);
v___x_207_ = lean_unsigned_to_nat(1u);
v___x_208_ = lean_nat_sub(v___x_203_, v___x_207_);
v___x_209_ = lean_nat_dec_le(v___x_202_, v___x_208_);
if (v___x_209_ == 0)
{
lean_dec(v___x_208_);
return v___x_206_;
}
else
{
lean_object* v_fieldName_210_; lean_object* v___x_211_; uint8_t v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v_fieldName_210_ = lean_array_fget_borrowed(v_fieldNames_197_, v_i_196_);
v___x_211_ = lean_box(0);
v___x_212_ = 0;
lean_inc(v_fieldName_210_);
v___x_213_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_213_, 0, v_fieldName_210_);
lean_ctor_set(v___x_213_, 1, v___x_211_);
lean_ctor_set(v___x_213_, 2, v___x_206_);
lean_ctor_set(v___x_213_, 3, v___x_206_);
lean_ctor_set_uint8(v___x_213_, sizeof(void*)*4, v___x_212_);
v___x_214_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_198_, v___x_213_, v___x_202_, v___x_208_);
lean_dec_ref_known(v___x_213_, 4);
if (lean_obj_tag(v___x_214_) == 0)
{
return v___x_206_;
}
else
{
lean_object* v_val_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_223_; 
v_val_215_ = lean_ctor_get(v___x_214_, 0);
v_isSharedCheck_223_ = !lean_is_exclusive(v___x_214_);
if (v_isSharedCheck_223_ == 0)
{
v___x_217_ = v___x_214_;
v_isShared_218_ = v_isSharedCheck_223_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_val_215_);
lean_dec(v___x_214_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_223_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v_projFn_219_; lean_object* v___x_221_; 
v_projFn_219_ = lean_ctor_get(v_val_215_, 1);
lean_inc(v_projFn_219_);
lean_dec(v_val_215_);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 0, v_projFn_219_);
v___x_221_ = v___x_217_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_projFn_219_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object* v_info_224_, lean_object* v_i_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_Lean_StructureInfo_getProjFn_x3f(v_info_224_, v_i_225_);
lean_dec(v_i_225_);
lean_dec_ref(v_info_224_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object* v_as_227_, lean_object* v_k_228_, lean_object* v_x_229_, lean_object* v_x_230_, lean_object* v_x_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_227_, v_k_228_, v_x_229_, v_x_230_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object* v_as_233_, lean_object* v_k_234_, lean_object* v_x_235_, lean_object* v_x_236_, lean_object* v_x_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(v_as_233_, v_k_234_, v_x_235_, v_x_236_, v_x_237_);
lean_dec_ref(v_k_234_);
lean_dec_ref(v_as_233_);
return v_res_238_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__0(void){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_239_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__1(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_240_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
return v___x_241_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default(void){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
return v___x_242_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState(void){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = l_Lean_instInhabitedStructureState_default;
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v_x_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = lean_box(0);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v_x_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(v_x_246_);
lean_dec_ref(v_x_246_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg(lean_object* v_hi_248_, lean_object* v_pivot_249_, lean_object* v_as_250_, lean_object* v_i_251_, lean_object* v_k_252_){
_start:
{
uint8_t v___x_253_; 
v___x_253_ = lean_nat_dec_lt(v_k_252_, v_hi_248_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec(v_k_252_);
v___x_254_ = lean_array_fswap(v_as_250_, v_i_251_, v_hi_248_);
v___x_255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_255_, 0, v_i_251_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
return v___x_255_;
}
else
{
lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_256_ = lean_array_fget_borrowed(v_as_250_, v_k_252_);
v___x_257_ = l_Lean_StructureInfo_lt(v___x_256_, v_pivot_249_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = lean_unsigned_to_nat(1u);
v___x_259_ = lean_nat_add(v_k_252_, v___x_258_);
lean_dec(v_k_252_);
v_k_252_ = v___x_259_;
goto _start;
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_261_ = lean_array_fswap(v_as_250_, v_i_251_, v_k_252_);
v___x_262_ = lean_unsigned_to_nat(1u);
v___x_263_ = lean_nat_add(v_i_251_, v___x_262_);
lean_dec(v_i_251_);
v___x_264_ = lean_nat_add(v_k_252_, v___x_262_);
lean_dec(v_k_252_);
v_as_250_ = v___x_261_;
v_i_251_ = v___x_263_;
v_k_252_ = v___x_264_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg___boxed(lean_object* v_hi_266_, lean_object* v_pivot_267_, lean_object* v_as_268_, lean_object* v_i_269_, lean_object* v_k_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg(v_hi_266_, v_pivot_267_, v_as_268_, v_i_269_, v_k_270_);
lean_dec_ref(v_pivot_267_);
lean_dec(v_hi_266_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_272_, lean_object* v_as_273_, lean_object* v_lo_274_, lean_object* v_hi_275_){
_start:
{
lean_object* v___y_277_; uint8_t v___x_287_; 
v___x_287_ = lean_nat_dec_lt(v_lo_274_, v_hi_275_);
if (v___x_287_ == 0)
{
lean_dec(v_lo_274_);
return v_as_273_;
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v_mid_290_; lean_object* v___y_292_; lean_object* v___y_298_; lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_288_ = lean_nat_add(v_lo_274_, v_hi_275_);
v___x_289_ = lean_unsigned_to_nat(1u);
v_mid_290_ = lean_nat_shiftr(v___x_288_, v___x_289_);
lean_dec(v___x_288_);
v___x_303_ = lean_array_fget_borrowed(v_as_273_, v_mid_290_);
v___x_304_ = lean_array_fget_borrowed(v_as_273_, v_lo_274_);
v___x_305_ = l_Lean_StructureInfo_lt(v___x_303_, v___x_304_);
if (v___x_305_ == 0)
{
v___y_298_ = v_as_273_;
goto v___jp_297_;
}
else
{
lean_object* v___x_306_; 
v___x_306_ = lean_array_fswap(v_as_273_, v_lo_274_, v_mid_290_);
v___y_298_ = v___x_306_;
goto v___jp_297_;
}
v___jp_291_:
{
lean_object* v___x_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_293_ = lean_array_fget_borrowed(v___y_292_, v_mid_290_);
v___x_294_ = lean_array_fget_borrowed(v___y_292_, v_hi_275_);
v___x_295_ = l_Lean_StructureInfo_lt(v___x_293_, v___x_294_);
if (v___x_295_ == 0)
{
lean_dec(v_mid_290_);
v___y_277_ = v___y_292_;
goto v___jp_276_;
}
else
{
lean_object* v___x_296_; 
v___x_296_ = lean_array_fswap(v___y_292_, v_mid_290_, v_hi_275_);
lean_dec(v_mid_290_);
v___y_277_ = v___x_296_;
goto v___jp_276_;
}
}
v___jp_297_:
{
lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_299_ = lean_array_fget_borrowed(v___y_298_, v_hi_275_);
v___x_300_ = lean_array_fget_borrowed(v___y_298_, v_lo_274_);
v___x_301_ = l_Lean_StructureInfo_lt(v___x_299_, v___x_300_);
if (v___x_301_ == 0)
{
v___y_292_ = v___y_298_;
goto v___jp_291_;
}
else
{
lean_object* v___x_302_; 
v___x_302_ = lean_array_fswap(v___y_298_, v_lo_274_, v_hi_275_);
v___y_292_ = v___x_302_;
goto v___jp_291_;
}
}
}
v___jp_276_:
{
lean_object* v_pivot_278_; lean_object* v___x_279_; lean_object* v_fst_280_; lean_object* v_snd_281_; uint8_t v___x_282_; 
v_pivot_278_ = lean_array_fget(v___y_277_, v_hi_275_);
lean_inc_n(v_lo_274_, 2);
v___x_279_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg(v_hi_275_, v_pivot_278_, v___y_277_, v_lo_274_, v_lo_274_);
lean_dec(v_pivot_278_);
v_fst_280_ = lean_ctor_get(v___x_279_, 0);
lean_inc(v_fst_280_);
v_snd_281_ = lean_ctor_get(v___x_279_, 1);
lean_inc(v_snd_281_);
lean_dec_ref(v___x_279_);
v___x_282_ = lean_nat_dec_le(v_hi_275_, v_fst_280_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_283_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v_n_272_, v_snd_281_, v_lo_274_, v_fst_280_);
v___x_284_ = lean_unsigned_to_nat(1u);
v___x_285_ = lean_nat_add(v_fst_280_, v___x_284_);
lean_dec(v_fst_280_);
v_as_273_ = v___x_283_;
v_lo_274_ = v___x_285_;
goto _start;
}
else
{
lean_dec(v_fst_280_);
lean_dec(v_lo_274_);
return v_snd_281_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_307_, lean_object* v_as_308_, lean_object* v_lo_309_, lean_object* v_hi_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v_n_307_, v_as_308_, v_lo_309_, v_hi_310_);
lean_dec(v_hi_310_);
lean_dec(v_n_307_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_ps_312_, lean_object* v_k_313_, lean_object* v_v_314_){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_315_, 0, v_k_313_);
lean_ctor_set(v___x_315_, 1, v_v_314_);
v___x_316_ = lean_array_push(v_ps_312_, v___x_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(lean_object* v_m_320_){
_start:
{
lean_object* v___f_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___f_321_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__0));
v___x_322_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___closed__1));
v___x_323_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_Environment_dbgFormatAsyncState_spec__3_spec__5___redArg(v_m_320_, v___f_321_, v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_m_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(v_m_324_);
lean_dec_ref(v_m_324_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1(size_t v_sz_326_, size_t v_i_327_, lean_object* v_bs_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = lean_usize_dec_lt(v_i_327_, v_sz_326_);
if (v___x_329_ == 0)
{
return v_bs_328_;
}
else
{
lean_object* v_v_330_; lean_object* v_snd_331_; lean_object* v___x_332_; lean_object* v_bs_x27_333_; size_t v___x_334_; size_t v___x_335_; lean_object* v___x_336_; 
v_v_330_ = lean_array_uget_borrowed(v_bs_328_, v_i_327_);
v_snd_331_ = lean_ctor_get(v_v_330_, 1);
lean_inc(v_snd_331_);
v___x_332_ = lean_unsigned_to_nat(0u);
v_bs_x27_333_ = lean_array_uset(v_bs_328_, v_i_327_, v___x_332_);
v___x_334_ = ((size_t)1ULL);
v___x_335_ = lean_usize_add(v_i_327_, v___x_334_);
v___x_336_ = lean_array_uset(v_bs_x27_333_, v_i_327_, v_snd_331_);
v_i_327_ = v___x_335_;
v_bs_328_ = v___x_336_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1___boxed(lean_object* v_sz_338_, lean_object* v_i_339_, lean_object* v_bs_340_){
_start:
{
size_t v_sz_boxed_341_; size_t v_i_boxed_342_; lean_object* v_res_343_; 
v_sz_boxed_341_ = lean_unbox_usize(v_sz_338_);
lean_dec(v_sz_338_);
v_i_boxed_342_ = lean_unbox_usize(v_i_339_);
lean_dec(v_i_339_);
v_res_343_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1(v_sz_boxed_341_, v_i_boxed_342_, v_bs_340_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v___x_344_, lean_object* v_x_345_, lean_object* v_s_346_){
_start:
{
lean_object* v_snd_347_; lean_object* v___x_348_; size_t v_sz_349_; size_t v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___y_354_; lean_object* v___y_355_; uint8_t v___x_358_; 
v_snd_347_ = lean_ctor_get(v_s_346_, 1);
v___x_348_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(v_snd_347_);
v_sz_349_ = lean_array_size(v___x_348_);
v___x_350_ = ((size_t)0ULL);
v___x_351_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1(v_sz_349_, v___x_350_, v___x_348_);
v___x_352_ = lean_array_get_size(v___x_351_);
v___x_358_ = lean_nat_dec_eq(v___x_352_, v___x_344_);
if (v___x_358_ == 0)
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___y_362_; uint8_t v___x_364_; 
v___x_359_ = lean_unsigned_to_nat(1u);
v___x_360_ = lean_nat_sub(v___x_352_, v___x_359_);
v___x_364_ = lean_nat_dec_le(v___x_344_, v___x_360_);
if (v___x_364_ == 0)
{
lean_dec(v___x_344_);
lean_inc(v___x_360_);
v___y_362_ = v___x_360_;
goto v___jp_361_;
}
else
{
v___y_362_ = v___x_344_;
goto v___jp_361_;
}
v___jp_361_:
{
uint8_t v___x_363_; 
v___x_363_ = lean_nat_dec_le(v___y_362_, v___x_360_);
if (v___x_363_ == 0)
{
lean_dec(v___x_360_);
lean_inc(v___y_362_);
v___y_354_ = v___y_362_;
v___y_355_ = v___y_362_;
goto v___jp_353_;
}
else
{
v___y_354_ = v___y_362_;
v___y_355_ = v___x_360_;
goto v___jp_353_;
}
}
}
else
{
lean_object* v___x_365_; 
lean_dec(v___x_344_);
lean_inc_ref_n(v___x_351_, 2);
v___x_365_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_365_, 0, v___x_351_);
lean_ctor_set(v___x_365_, 1, v___x_351_);
lean_ctor_set(v___x_365_, 2, v___x_351_);
return v___x_365_;
}
v___jp_353_:
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v___x_352_, v___x_351_, v___y_354_, v___y_355_);
lean_dec(v___y_355_);
lean_inc_ref_n(v___x_356_, 2);
v___x_357_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
lean_ctor_set(v___x_357_, 2, v___x_356_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v___x_366_, lean_object* v_x_367_, lean_object* v_s_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(v___x_366_, v_x_367_, v_s_368_);
lean_dec_ref(v_s_368_);
lean_dec_ref(v_x_367_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v___x_370_, lean_object* v_x_371_){
_start:
{
lean_object* v_snd_372_; lean_object* v___x_373_; size_t v_sz_374_; size_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v_snd_372_ = lean_ctor_get(v_x_371_, 1);
v___x_373_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(v_snd_372_);
v_sz_374_ = lean_array_size(v___x_373_);
v___x_375_ = ((size_t)0ULL);
v___x_376_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__1(v_sz_374_, v___x_375_, v___x_373_);
v___x_377_ = lean_array_get_size(v___x_376_);
v___x_378_ = lean_nat_dec_eq(v___x_377_, v___x_370_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___y_382_; uint8_t v___x_386_; 
v___x_379_ = lean_unsigned_to_nat(1u);
v___x_380_ = lean_nat_sub(v___x_377_, v___x_379_);
v___x_386_ = lean_nat_dec_le(v___x_370_, v___x_380_);
if (v___x_386_ == 0)
{
lean_dec(v___x_370_);
lean_inc(v___x_380_);
v___y_382_ = v___x_380_;
goto v___jp_381_;
}
else
{
v___y_382_ = v___x_370_;
goto v___jp_381_;
}
v___jp_381_:
{
uint8_t v___x_383_; 
v___x_383_ = lean_nat_dec_le(v___y_382_, v___x_380_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; 
lean_dec(v___x_380_);
lean_inc(v___y_382_);
v___x_384_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v___x_377_, v___x_376_, v___y_382_, v___y_382_);
lean_dec(v___y_382_);
return v___x_384_;
}
else
{
lean_object* v___x_385_; 
v___x_385_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v___x_377_, v___x_376_, v___y_382_, v___x_380_);
lean_dec(v___x_380_);
return v___x_385_;
}
}
}
else
{
lean_dec(v___x_370_);
return v___x_376_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v___x_387_, lean_object* v_x_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(v___x_387_, v_x_388_);
lean_dec_ref(v_x_388_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v___x_390_, lean_object* v_x_391_, lean_object* v_e_392_){
_start:
{
lean_object* v_snd_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_402_; 
v_snd_393_ = lean_ctor_get(v_x_391_, 1);
v_isSharedCheck_402_ = !lean_is_exclusive(v_x_391_);
if (v_isSharedCheck_402_ == 0)
{
lean_object* v_unused_403_; 
v_unused_403_ = lean_ctor_get(v_x_391_, 0);
lean_dec(v_unused_403_);
v___x_395_ = v_x_391_;
v_isShared_396_ = v_isSharedCheck_402_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_snd_393_);
lean_dec(v_x_391_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_402_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v_structName_397_; lean_object* v___x_398_; lean_object* v___x_400_; 
v_structName_397_ = lean_ctor_get(v_e_392_, 0);
lean_inc(v_structName_397_);
v___x_398_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_snd_393_, v_structName_397_, v_e_392_);
if (v_isShared_396_ == 0)
{
lean_ctor_set(v___x_395_, 1, v___x_398_);
lean_ctor_set(v___x_395_, 0, v___x_390_);
v___x_400_ = v___x_395_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v___x_390_);
lean_ctor_set(v_reuseFailAlloc_401_, 1, v___x_398_);
v___x_400_ = v_reuseFailAlloc_401_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
return v___x_400_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v___x_404_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_404_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v___x_407_, lean_object* v___y_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(v___x_407_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(lean_object* v___x_410_, lean_object* v_x_411_, lean_object* v___y_412_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_414_, 0, v___x_410_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v___x_415_, lean_object* v_x_416_, lean_object* v___y_417_, lean_object* v___y_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(v___x_415_, v_x_416_, v___y_417_);
lean_dec_ref(v___y_417_);
lean_dec_ref(v_x_416_);
return v_res_419_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_449_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
v___x_450_ = lean_box(0);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
lean_ctor_set(v___x_451_, 1, v___x_449_);
return v___x_451_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_452_; lean_object* v___f_453_; 
v___x_452_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___f_453_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_453_, 0, v___x_452_);
return v___f_453_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_454_; lean_object* v___f_455_; 
v___x_454_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___f_455_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_455_, 0, v___x_454_);
return v___f_455_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(void){
_start:
{
uint8_t v___x_456_; uint8_t v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___f_460_; lean_object* v___f_461_; lean_object* v___f_462_; lean_object* v___f_463_; lean_object* v___f_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_456_ = 1;
v___x_457_ = 0;
v___x_458_ = lean_box(0);
v___x_459_ = lean_box(2);
v___f_460_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___f_461_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___f_462_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___f_463_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___f_464_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___x_465_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___x_466_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_466_, 0, v___x_465_);
lean_ctor_set(v___x_466_, 1, v___f_464_);
lean_ctor_set(v___x_466_, 2, v___f_463_);
lean_ctor_set(v___x_466_, 3, v___f_462_);
lean_ctor_set(v___x_466_, 4, v___f_461_);
lean_ctor_set(v___x_466_, 5, v___f_460_);
lean_ctor_set(v___x_466_, 6, v___x_459_);
lean_ctor_set(v___x_466_, 7, v___x_458_);
lean_ctor_set_uint8(v___x_466_, sizeof(void*)*8, v___x_457_);
lean_ctor_set_uint8(v___x_466_, sizeof(void*)*8 + 1, v___x_456_);
return v___x_466_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___f_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___f_467_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___x_468_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___x_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
lean_ctor_set(v___x_469_, 1, v___f_467_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_478_; uint8_t v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_478_ = lean_box(0);
v___x_479_ = 1;
v___x_480_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_);
v___x_481_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__20_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_));
v___x_482_ = l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(v___x_480_, v___x_481_, v___x_478_, v___x_479_, v___x_478_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2____boxed(lean_object* v_a_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_();
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_485_, lean_object* v_m_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___redArg(v_m_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b2_488_, lean_object* v_m_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__0(v_00_u03b2_488_, v_m_489_);
lean_dec_ref(v_m_489_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2(lean_object* v_n_491_, lean_object* v_as_492_, lean_object* v_lo_493_, lean_object* v_hi_494_, lean_object* v_w_495_, lean_object* v_hlo_496_, lean_object* v_hhi_497_){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___redArg(v_n_491_, v_as_492_, v_lo_493_, v_hi_494_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_499_, lean_object* v_as_500_, lean_object* v_lo_501_, lean_object* v_hi_502_, lean_object* v_w_503_, lean_object* v_hlo_504_, lean_object* v_hhi_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2(v_n_499_, v_as_500_, v_lo_501_, v_hi_502_, v_w_503_, v_hlo_504_, v_hhi_505_);
lean_dec(v_hi_502_);
lean_dec(v_n_499_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2(lean_object* v_n_507_, lean_object* v_lo_508_, lean_object* v_hi_509_, lean_object* v_hhi_510_, lean_object* v_pivot_511_, lean_object* v_as_512_, lean_object* v_i_513_, lean_object* v_k_514_, lean_object* v_ilo_515_, lean_object* v_ik_516_, lean_object* v_w_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___redArg(v_hi_509_, v_pivot_511_, v_as_512_, v_i_513_, v_k_514_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2___boxed(lean_object* v_n_519_, lean_object* v_lo_520_, lean_object* v_hi_521_, lean_object* v_hhi_522_, lean_object* v_pivot_523_, lean_object* v_as_524_, lean_object* v_i_525_, lean_object* v_k_526_, lean_object* v_ilo_527_, lean_object* v_ik_528_, lean_object* v_w_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2__spec__2_spec__2(v_n_519_, v_lo_520_, v_hi_521_, v_hhi_522_, v_pivot_523_, v_as_524_, v_i_525_, v_k_526_, v_ilo_527_, v_ik_528_, v_w_529_);
lean_dec_ref(v_pivot_523_);
lean_dec(v_hi_521_);
lean_dec(v_lo_520_);
lean_dec(v_n_519_);
return v_res_530_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_structureState___closed__0(void){
_start:
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_531_ = l_Lean_instInhabitedStructureState_default;
v___x_532_ = lean_box(0);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_532_);
lean_ctor_set(v___x_533_, 1, v___x_531_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_structureState(lean_object* v_env_534_){
_start:
{
lean_object* v___x_535_; lean_object* v_toEnvExtension_536_; lean_object* v_asyncMode_537_; lean_object* v___x_538_; lean_object* v___x_539_; uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v_snd_542_; 
v___x_535_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_536_ = lean_ctor_get(v___x_535_, 0);
v_asyncMode_537_ = lean_ctor_get(v_toEnvExtension_536_, 2);
v___x_538_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_structureState___closed__0, &l___private_Lean_Structure_0__Lean_structureState___closed__0_once, _init_l___private_Lean_Structure_0__Lean_structureState___closed__0);
v___x_539_ = lean_box(0);
v___x_540_ = 0;
v___x_541_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_538_, v___x_535_, v_env_534_, v_asyncMode_537_, v___x_539_, v___x_540_);
v_snd_542_ = lean_ctor_get(v___x_541_, 1);
lean_inc(v_snd_542_);
lean_dec(v___x_541_);
return v_snd_542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(size_t v_sz_550_, size_t v_i_551_, lean_object* v_bs_552_){
_start:
{
uint8_t v___x_553_; 
v___x_553_ = lean_usize_dec_lt(v_i_551_, v_sz_550_);
if (v___x_553_ == 0)
{
return v_bs_552_;
}
else
{
lean_object* v_v_554_; lean_object* v_fieldName_555_; lean_object* v___x_556_; lean_object* v_bs_x27_557_; size_t v___x_558_; size_t v___x_559_; lean_object* v___x_560_; 
v_v_554_ = lean_array_uget_borrowed(v_bs_552_, v_i_551_);
v_fieldName_555_ = lean_ctor_get(v_v_554_, 0);
lean_inc(v_fieldName_555_);
v___x_556_ = lean_unsigned_to_nat(0u);
v_bs_x27_557_ = lean_array_uset(v_bs_552_, v_i_551_, v___x_556_);
v___x_558_ = ((size_t)1ULL);
v___x_559_ = lean_usize_add(v_i_551_, v___x_558_);
v___x_560_ = lean_array_uset(v_bs_x27_557_, v_i_551_, v_fieldName_555_);
v_i_551_ = v___x_559_;
v_bs_552_ = v___x_560_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0___boxed(lean_object* v_sz_562_, lean_object* v_i_563_, lean_object* v_bs_564_){
_start:
{
size_t v_sz_boxed_565_; size_t v_i_boxed_566_; lean_object* v_res_567_; 
v_sz_boxed_565_ = lean_unbox_usize(v_sz_562_);
lean_dec(v_sz_562_);
v_i_boxed_566_ = lean_unbox_usize(v_i_563_);
lean_dec(v_i_563_);
v_res_567_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(v_sz_boxed_565_, v_i_boxed_566_, v_bs_564_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(lean_object* v_hi_568_, lean_object* v_pivot_569_, lean_object* v_as_570_, lean_object* v_i_571_, lean_object* v_k_572_){
_start:
{
uint8_t v___x_573_; 
v___x_573_ = lean_nat_dec_lt(v_k_572_, v_hi_568_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; lean_object* v___x_575_; 
lean_dec(v_k_572_);
v___x_574_ = lean_array_fswap(v_as_570_, v_i_571_, v_hi_568_);
v___x_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_575_, 0, v_i_571_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
return v___x_575_;
}
else
{
lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_576_ = lean_array_fget_borrowed(v_as_570_, v_k_572_);
v___x_577_ = l_Lean_StructureFieldInfo_lt(v___x_576_, v_pivot_569_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_578_ = lean_unsigned_to_nat(1u);
v___x_579_ = lean_nat_add(v_k_572_, v___x_578_);
lean_dec(v_k_572_);
v_k_572_ = v___x_579_;
goto _start;
}
else
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_581_ = lean_array_fswap(v_as_570_, v_i_571_, v_k_572_);
v___x_582_ = lean_unsigned_to_nat(1u);
v___x_583_ = lean_nat_add(v_i_571_, v___x_582_);
lean_dec(v_i_571_);
v___x_584_ = lean_nat_add(v_k_572_, v___x_582_);
lean_dec(v_k_572_);
v_as_570_ = v___x_581_;
v_i_571_ = v___x_583_;
v_k_572_ = v___x_584_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg___boxed(lean_object* v_hi_586_, lean_object* v_pivot_587_, lean_object* v_as_588_, lean_object* v_i_589_, lean_object* v_k_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_586_, v_pivot_587_, v_as_588_, v_i_589_, v_k_590_);
lean_dec_ref(v_pivot_587_);
lean_dec(v_hi_586_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(lean_object* v_n_592_, lean_object* v_as_593_, lean_object* v_lo_594_, lean_object* v_hi_595_){
_start:
{
lean_object* v___y_597_; uint8_t v___x_607_; 
v___x_607_ = lean_nat_dec_lt(v_lo_594_, v_hi_595_);
if (v___x_607_ == 0)
{
lean_dec(v_lo_594_);
return v_as_593_;
}
else
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v_mid_610_; lean_object* v___y_612_; lean_object* v___y_618_; lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_608_ = lean_nat_add(v_lo_594_, v_hi_595_);
v___x_609_ = lean_unsigned_to_nat(1u);
v_mid_610_ = lean_nat_shiftr(v___x_608_, v___x_609_);
lean_dec(v___x_608_);
v___x_623_ = lean_array_fget_borrowed(v_as_593_, v_mid_610_);
v___x_624_ = lean_array_fget_borrowed(v_as_593_, v_lo_594_);
v___x_625_ = l_Lean_StructureFieldInfo_lt(v___x_623_, v___x_624_);
if (v___x_625_ == 0)
{
v___y_618_ = v_as_593_;
goto v___jp_617_;
}
else
{
lean_object* v___x_626_; 
v___x_626_ = lean_array_fswap(v_as_593_, v_lo_594_, v_mid_610_);
v___y_618_ = v___x_626_;
goto v___jp_617_;
}
v___jp_611_:
{
lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_613_ = lean_array_fget_borrowed(v___y_612_, v_mid_610_);
v___x_614_ = lean_array_fget_borrowed(v___y_612_, v_hi_595_);
v___x_615_ = l_Lean_StructureFieldInfo_lt(v___x_613_, v___x_614_);
if (v___x_615_ == 0)
{
lean_dec(v_mid_610_);
v___y_597_ = v___y_612_;
goto v___jp_596_;
}
else
{
lean_object* v___x_616_; 
v___x_616_ = lean_array_fswap(v___y_612_, v_mid_610_, v_hi_595_);
lean_dec(v_mid_610_);
v___y_597_ = v___x_616_;
goto v___jp_596_;
}
}
v___jp_617_:
{
lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_619_ = lean_array_fget_borrowed(v___y_618_, v_hi_595_);
v___x_620_ = lean_array_fget_borrowed(v___y_618_, v_lo_594_);
v___x_621_ = l_Lean_StructureFieldInfo_lt(v___x_619_, v___x_620_);
if (v___x_621_ == 0)
{
v___y_612_ = v___y_618_;
goto v___jp_611_;
}
else
{
lean_object* v___x_622_; 
v___x_622_ = lean_array_fswap(v___y_618_, v_lo_594_, v_hi_595_);
v___y_612_ = v___x_622_;
goto v___jp_611_;
}
}
}
v___jp_596_:
{
lean_object* v_pivot_598_; lean_object* v___x_599_; lean_object* v_fst_600_; lean_object* v_snd_601_; uint8_t v___x_602_; 
v_pivot_598_ = lean_array_fget(v___y_597_, v_hi_595_);
lean_inc_n(v_lo_594_, 2);
v___x_599_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_595_, v_pivot_598_, v___y_597_, v_lo_594_, v_lo_594_);
lean_dec(v_pivot_598_);
v_fst_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_fst_600_);
v_snd_601_ = lean_ctor_get(v___x_599_, 1);
lean_inc(v_snd_601_);
lean_dec_ref(v___x_599_);
v___x_602_ = lean_nat_dec_le(v_hi_595_, v_fst_600_);
if (v___x_602_ == 0)
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
v___x_603_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_592_, v_snd_601_, v_lo_594_, v_fst_600_);
v___x_604_ = lean_unsigned_to_nat(1u);
v___x_605_ = lean_nat_add(v_fst_600_, v___x_604_);
lean_dec(v_fst_600_);
v_as_593_ = v___x_603_;
v_lo_594_ = v___x_605_;
goto _start;
}
else
{
lean_dec(v_fst_600_);
lean_dec(v_lo_594_);
return v_snd_601_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg___boxed(lean_object* v_n_627_, lean_object* v_as_628_, lean_object* v_lo_629_, lean_object* v_hi_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_627_, v_as_628_, v_lo_629_, v_hi_630_);
lean_dec(v_hi_630_);
lean_dec(v_n_627_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object* v_env_638_, lean_object* v_e_639_){
_start:
{
lean_object* v_structName_640_; lean_object* v_fields_641_; lean_object* v___x_642_; uint8_t v___x_643_; 
v_structName_640_ = lean_ctor_get(v_e_639_, 0);
lean_inc(v_structName_640_);
v_fields_641_ = lean_ctor_get(v_e_639_, 1);
lean_inc_ref(v_fields_641_);
lean_dec_ref(v_e_639_);
lean_inc_ref(v_env_638_);
v___x_642_ = l___private_Lean_Structure_0__Lean_structureState(v_env_638_);
v___x_643_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v___x_642_, v_structName_640_);
lean_dec_ref(v___x_642_);
if (v___x_643_ == 0)
{
lean_object* v___x_644_; size_t v_sz_645_; size_t v___x_646_; lean_object* v___x_647_; lean_object* v___y_649_; lean_object* v___x_657_; lean_object* v___y_659_; lean_object* v___y_660_; lean_object* v___x_662_; uint8_t v___x_663_; 
v___x_644_ = l___private_Lean_Structure_0__Lean_structureExt;
v_sz_645_ = lean_array_size(v_fields_641_);
v___x_646_ = ((size_t)0ULL);
lean_inc_ref(v_fields_641_);
v___x_647_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__0(v_sz_645_, v___x_646_, v_fields_641_);
v___x_657_ = lean_array_get_size(v_fields_641_);
v___x_662_ = lean_unsigned_to_nat(0u);
v___x_663_ = lean_nat_dec_eq(v___x_657_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___y_667_; uint8_t v___x_669_; 
v___x_664_ = lean_unsigned_to_nat(1u);
v___x_665_ = lean_nat_sub(v___x_657_, v___x_664_);
v___x_669_ = lean_nat_dec_le(v___x_662_, v___x_665_);
if (v___x_669_ == 0)
{
lean_inc(v___x_665_);
v___y_667_ = v___x_665_;
goto v___jp_666_;
}
else
{
v___y_667_ = v___x_662_;
goto v___jp_666_;
}
v___jp_666_:
{
uint8_t v___x_668_; 
v___x_668_ = lean_nat_dec_le(v___y_667_, v___x_665_);
if (v___x_668_ == 0)
{
lean_dec(v___x_665_);
lean_inc(v___y_667_);
v___y_659_ = v___y_667_;
v___y_660_ = v___y_667_;
goto v___jp_658_;
}
else
{
v___y_659_ = v___y_667_;
v___y_660_ = v___x_665_;
goto v___jp_658_;
}
}
}
else
{
v___y_649_ = v_fields_641_;
goto v___jp_648_;
}
v___jp_648_:
{
lean_object* v_toEnvExtension_650_; lean_object* v_asyncMode_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v_toEnvExtension_650_ = lean_ctor_get(v___x_644_, 0);
v_asyncMode_651_ = lean_ctor_get(v_toEnvExtension_650_, 2);
v___x_652_ = ((lean_object*)(l_Lean_registerStructure___closed__0));
lean_inc(v_structName_640_);
v___x_653_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_653_, 0, v_structName_640_);
lean_ctor_set(v___x_653_, 1, v___x_647_);
lean_ctor_set(v___x_653_, 2, v___y_649_);
lean_ctor_set(v___x_653_, 3, v___x_652_);
v___x_654_ = lean_box(0);
v___x_655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_655_, 0, v_structName_640_);
v___x_656_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_644_, v_env_638_, v___x_653_, v_asyncMode_651_, v___x_654_, v___x_655_);
return v___x_656_;
}
v___jp_658_:
{
lean_object* v___x_661_; 
v___x_661_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v___x_657_, v_fields_641_, v___y_659_, v___y_660_);
lean_dec(v___y_660_);
v___y_649_ = v___x_661_;
goto v___jp_648_;
}
}
else
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
lean_dec_ref(v_fields_641_);
v___x_670_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
v___x_671_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_672_ = lean_unsigned_to_nat(124u);
v___x_673_ = lean_unsigned_to_nat(4u);
v___x_674_ = ((lean_object*)(l_Lean_registerStructure___closed__3));
v___x_675_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_structName_640_, v___x_643_);
v___x_676_ = lean_string_append(v___x_674_, v___x_675_);
lean_dec_ref(v___x_675_);
v___x_677_ = ((lean_object*)(l_Lean_registerStructure___closed__4));
v___x_678_ = lean_string_append(v___x_676_, v___x_677_);
v___x_679_ = l_mkPanicMessageWithDecl(v___x_670_, v___x_671_, v___x_672_, v___x_673_, v___x_678_);
lean_dec_ref(v___x_678_);
v___x_680_ = lean_panic_fn_borrowed(v_env_638_, v___x_679_);
lean_dec_ref(v_env_638_);
return v___x_680_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(lean_object* v_n_681_, lean_object* v_as_682_, lean_object* v_lo_683_, lean_object* v_hi_684_, lean_object* v_w_685_, lean_object* v_hlo_686_, lean_object* v_hhi_687_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___redArg(v_n_681_, v_as_682_, v_lo_683_, v_hi_684_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1___boxed(lean_object* v_n_689_, lean_object* v_as_690_, lean_object* v_lo_691_, lean_object* v_hi_692_, lean_object* v_w_693_, lean_object* v_hlo_694_, lean_object* v_hhi_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1(v_n_689_, v_as_690_, v_lo_691_, v_hi_692_, v_w_693_, v_hlo_694_, v_hhi_695_);
lean_dec(v_hi_692_);
lean_dec(v_n_689_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(lean_object* v_n_697_, lean_object* v_lo_698_, lean_object* v_hi_699_, lean_object* v_hhi_700_, lean_object* v_pivot_701_, lean_object* v_as_702_, lean_object* v_i_703_, lean_object* v_k_704_, lean_object* v_ilo_705_, lean_object* v_ik_706_, lean_object* v_w_707_){
_start:
{
lean_object* v___x_708_; 
v___x_708_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___redArg(v_hi_699_, v_pivot_701_, v_as_702_, v_i_703_, v_k_704_);
return v___x_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1___boxed(lean_object* v_n_709_, lean_object* v_lo_710_, lean_object* v_hi_711_, lean_object* v_hhi_712_, lean_object* v_pivot_713_, lean_object* v_as_714_, lean_object* v_i_715_, lean_object* v_k_716_, lean_object* v_ilo_717_, lean_object* v_ik_718_, lean_object* v_w_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__1_spec__1(v_n_709_, v_lo_710_, v_hi_711_, v_hhi_712_, v_pivot_713_, v_as_714_, v_i_715_, v_k_716_, v_ilo_717_, v_ik_718_, v_w_719_);
lean_dec_ref(v_pivot_713_);
lean_dec(v_hi_711_);
lean_dec(v_lo_710_);
lean_dec(v_n_709_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0(lean_object* v_toMonadExceptOf_721_, lean_object* v_____x_722_){
_start:
{
lean_object* v_fst_723_; lean_object* v_snd_724_; lean_object* v_throw_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_733_; 
v_fst_723_ = lean_ctor_get(v_____x_722_, 0);
v_snd_724_ = lean_ctor_get(v_____x_722_, 1);
v_throw_725_ = lean_ctor_get(v_toMonadExceptOf_721_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v_toMonadExceptOf_721_);
if (v_isSharedCheck_733_ == 0)
{
lean_object* v_unused_734_; 
v_unused_734_ = lean_ctor_get(v_toMonadExceptOf_721_, 1);
lean_dec(v_unused_734_);
v___x_727_ = v_toMonadExceptOf_721_;
v_isShared_728_ = v_isSharedCheck_733_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_throw_725_);
lean_dec(v_toMonadExceptOf_721_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_733_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_730_; 
lean_inc(v_snd_724_);
lean_inc(v_fst_723_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v_snd_724_);
lean_ctor_set(v___x_727_, 0, v_fst_723_);
v___x_730_ = v___x_727_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_fst_723_);
lean_ctor_set(v_reuseFailAlloc_732_, 1, v_snd_724_);
v___x_730_ = v_reuseFailAlloc_732_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
lean_object* v___x_731_; 
v___x_731_ = lean_apply_2(v_throw_725_, lean_box(0), v___x_730_);
return v___x_731_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0___boxed(lean_object* v_toMonadExceptOf_735_, lean_object* v_____x_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0(v_toMonadExceptOf_735_, v_____x_736_);
lean_dec_ref(v_____x_736_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__1(lean_object* v_toAddErrorMessageContext_738_, lean_object* v_msg_739_, lean_object* v_toBind_740_, lean_object* v___f_741_, lean_object* v_ref_742_){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_apply_2(v_toAddErrorMessageContext_738_, v_ref_742_, v_msg_739_);
v___x_744_ = lean_apply_4(v_toBind_740_, lean_box(0), lean_box(0), v___x_743_, v___f_741_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg(lean_object* v_inst_745_, lean_object* v_inst_746_, lean_object* v_msg_747_){
_start:
{
lean_object* v_toMonadRef_748_; lean_object* v_toBind_749_; lean_object* v_toMonadExceptOf_750_; lean_object* v_toAddErrorMessageContext_751_; lean_object* v_getRef_752_; lean_object* v___f_753_; lean_object* v___f_754_; lean_object* v___x_755_; 
v_toMonadRef_748_ = lean_ctor_get(v_inst_746_, 1);
lean_inc_ref(v_toMonadRef_748_);
v_toBind_749_ = lean_ctor_get(v_inst_745_, 1);
lean_inc_n(v_toBind_749_, 2);
lean_dec_ref(v_inst_745_);
v_toMonadExceptOf_750_ = lean_ctor_get(v_inst_746_, 0);
lean_inc_ref(v_toMonadExceptOf_750_);
v_toAddErrorMessageContext_751_ = lean_ctor_get(v_inst_746_, 2);
lean_inc(v_toAddErrorMessageContext_751_);
lean_dec_ref(v_inst_746_);
v_getRef_752_ = lean_ctor_get(v_toMonadRef_748_, 0);
lean_inc(v_getRef_752_);
lean_dec_ref(v_toMonadRef_748_);
v___f_753_ = lean_alloc_closure((void*)(l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_753_, 0, v_toMonadExceptOf_750_);
v___f_754_ = lean_alloc_closure((void*)(l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg___lam__1), 5, 4);
lean_closure_set(v___f_754_, 0, v_toAddErrorMessageContext_751_);
lean_closure_set(v___f_754_, 1, v_msg_747_);
lean_closure_set(v___f_754_, 2, v_toBind_749_);
lean_closure_set(v___f_754_, 3, v___f_753_);
v___x_755_ = lean_apply_4(v_toBind_749_, lean_box(0), lean_box(0), v_getRef_752_, v___f_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_setStructureParents_spec__0(lean_object* v_m_756_, lean_object* v_inst_757_, lean_object* v_inst_758_, lean_object* v_00_u03b1_759_, lean_object* v_msg_760_){
_start:
{
lean_object* v___x_761_; 
v___x_761_ = l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg(v_inst_757_, v_inst_758_, v_msg_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object* v_val_762_, lean_object* v_parentInfo_763_, lean_object* v_structName_764_, lean_object* v_x_765_){
_start:
{
lean_object* v_structName_766_; lean_object* v_fieldNames_767_; lean_object* v_fieldInfo_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_781_; 
v_structName_766_ = lean_ctor_get(v_val_762_, 0);
v_fieldNames_767_ = lean_ctor_get(v_val_762_, 1);
v_fieldInfo_768_ = lean_ctor_get(v_val_762_, 2);
v_isSharedCheck_781_ = !lean_is_exclusive(v_val_762_);
if (v_isSharedCheck_781_ == 0)
{
lean_object* v_unused_782_; 
v_unused_782_ = lean_ctor_get(v_val_762_, 3);
lean_dec(v_unused_782_);
v___x_770_ = v_val_762_;
v_isShared_771_ = v_isSharedCheck_781_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_fieldInfo_768_);
lean_inc(v_fieldNames_767_);
lean_inc(v_structName_766_);
lean_dec(v_val_762_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_781_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; lean_object* v_toEnvExtension_773_; lean_object* v_asyncMode_774_; lean_object* v___x_776_; 
v___x_772_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_773_ = lean_ctor_get(v___x_772_, 0);
v_asyncMode_774_ = lean_ctor_get(v_toEnvExtension_773_, 2);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 3, v_parentInfo_763_);
v___x_776_ = v___x_770_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_structName_766_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_fieldNames_767_);
lean_ctor_set(v_reuseFailAlloc_780_, 2, v_fieldInfo_768_);
lean_ctor_set(v_reuseFailAlloc_780_, 3, v_parentInfo_763_);
v___x_776_ = v_reuseFailAlloc_780_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_777_ = lean_box(0);
v___x_778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_778_, 0, v_structName_764_);
v___x_779_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_772_, v_x_765_, v___x_776_, v_asyncMode_774_, v___x_777_, v___x_778_);
return v___x_779_;
}
}
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_784_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__1___closed__0));
v___x_785_ = l_Lean_stringToMessageData(v___x_784_);
return v___x_785_;
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_787_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__1___closed__2));
v___x_788_ = l_Lean_stringToMessageData(v___x_787_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object* v_structName_789_, lean_object* v_parentInfo_790_, lean_object* v_modifyEnv_791_, lean_object* v_inst_792_, lean_object* v_inst_793_, lean_object* v_____do__lift_794_){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_795_ = l___private_Lean_Structure_0__Lean_structureState(v_____do__lift_794_);
v___x_796_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_795_, v_structName_789_);
lean_dec_ref(v___x_795_);
if (lean_obj_tag(v___x_796_) == 1)
{
lean_object* v_val_797_; lean_object* v___f_798_; lean_object* v___x_799_; 
lean_dec_ref(v_inst_793_);
lean_dec_ref(v_inst_792_);
v_val_797_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_val_797_);
lean_dec_ref_known(v___x_796_, 1);
v___f_798_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__0), 4, 3);
lean_closure_set(v___f_798_, 0, v_val_797_);
lean_closure_set(v___f_798_, 1, v_parentInfo_790_);
lean_closure_set(v___f_798_, 2, v_structName_789_);
v___x_799_ = lean_apply_1(v_modifyEnv_791_, v___f_798_);
return v___x_799_;
}
else
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
lean_dec(v___x_796_);
lean_dec(v_modifyEnv_791_);
lean_dec_ref(v_parentInfo_790_);
v___x_800_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__1___closed__1, &l_Lean_setStructureParents___redArg___lam__1___closed__1_once, _init_l_Lean_setStructureParents___redArg___lam__1___closed__1);
v___x_801_ = l_Lean_MessageData_ofName(v_structName_789_);
v___x_802_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_802_, 0, v___x_800_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
v___x_803_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__1___closed__3, &l_Lean_setStructureParents___redArg___lam__1___closed__3_once, _init_l_Lean_setStructureParents___redArg___lam__1___closed__3);
v___x_804_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_802_);
lean_ctor_set(v___x_804_, 1, v___x_803_);
v___x_805_ = l_Lean_throwError___at___00Lean_setStructureParents_spec__0___redArg(v_inst_792_, v_inst_793_, v___x_804_);
return v___x_805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object* v_inst_806_, lean_object* v_inst_807_, lean_object* v_inst_808_, lean_object* v_structName_809_, lean_object* v_parentInfo_810_){
_start:
{
lean_object* v_toBind_811_; lean_object* v_getEnv_812_; lean_object* v_modifyEnv_813_; lean_object* v___f_814_; lean_object* v___x_815_; 
v_toBind_811_ = lean_ctor_get(v_inst_806_, 1);
lean_inc(v_toBind_811_);
v_getEnv_812_ = lean_ctor_get(v_inst_807_, 0);
lean_inc(v_getEnv_812_);
v_modifyEnv_813_ = lean_ctor_get(v_inst_807_, 1);
lean_inc(v_modifyEnv_813_);
lean_dec_ref(v_inst_807_);
v___f_814_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__1), 6, 5);
lean_closure_set(v___f_814_, 0, v_structName_809_);
lean_closure_set(v___f_814_, 1, v_parentInfo_810_);
lean_closure_set(v___f_814_, 2, v_modifyEnv_813_);
lean_closure_set(v___f_814_, 3, v_inst_806_);
lean_closure_set(v___f_814_, 4, v_inst_808_);
v___x_815_ = lean_apply_4(v_toBind_811_, lean_box(0), lean_box(0), v_getEnv_812_, v___f_814_);
return v___x_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object* v_m_816_, lean_object* v_inst_817_, lean_object* v_inst_818_, lean_object* v_inst_819_, lean_object* v_structName_820_, lean_object* v_parentInfo_821_){
_start:
{
lean_object* v___x_822_; 
v___x_822_ = l_Lean_setStructureParents___redArg(v_inst_817_, v_inst_818_, v_inst_819_, v_structName_820_, v_parentInfo_821_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object* v_as_823_, lean_object* v_k_824_, lean_object* v_x_825_, lean_object* v_x_826_){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v_m_829_; lean_object* v_a_830_; uint8_t v___x_831_; 
v___x_827_ = lean_nat_add(v_x_825_, v_x_826_);
v___x_828_ = lean_unsigned_to_nat(1u);
v_m_829_ = lean_nat_shiftr(v___x_827_, v___x_828_);
lean_dec(v___x_827_);
v_a_830_ = lean_array_fget_borrowed(v_as_823_, v_m_829_);
v___x_831_ = l_Lean_StructureInfo_lt(v_a_830_, v_k_824_);
if (v___x_831_ == 0)
{
uint8_t v___x_832_; 
lean_dec(v_x_826_);
v___x_832_ = l_Lean_StructureInfo_lt(v_k_824_, v_a_830_);
if (v___x_832_ == 0)
{
lean_object* v___x_833_; 
lean_dec(v_m_829_);
lean_dec(v_x_825_);
lean_inc(v_a_830_);
v___x_833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_833_, 0, v_a_830_);
return v___x_833_;
}
else
{
lean_object* v___x_834_; uint8_t v___x_835_; 
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = lean_nat_dec_eq(v_m_829_, v___x_834_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_836_ = lean_nat_sub(v_m_829_, v___x_828_);
lean_dec(v_m_829_);
v___x_837_ = lean_nat_dec_lt(v___x_836_, v_x_825_);
if (v___x_837_ == 0)
{
v_x_826_ = v___x_836_;
goto _start;
}
else
{
lean_object* v___x_839_; 
lean_dec(v___x_836_);
lean_dec(v_x_825_);
v___x_839_ = lean_box(0);
return v___x_839_;
}
}
else
{
lean_object* v___x_840_; 
lean_dec(v_m_829_);
lean_dec(v_x_825_);
v___x_840_ = lean_box(0);
return v___x_840_;
}
}
}
else
{
lean_object* v___x_841_; uint8_t v___x_842_; 
lean_dec(v_x_825_);
v___x_841_ = lean_nat_add(v_m_829_, v___x_828_);
lean_dec(v_m_829_);
v___x_842_ = lean_nat_dec_le(v___x_841_, v_x_826_);
if (v___x_842_ == 0)
{
lean_object* v___x_843_; 
lean_dec(v___x_841_);
lean_dec(v_x_826_);
v___x_843_ = lean_box(0);
return v___x_843_;
}
else
{
v_x_825_ = v___x_841_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object* v_as_845_, lean_object* v_k_846_, lean_object* v_x_847_, lean_object* v_x_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_as_845_, v_k_846_, v_x_847_, v_x_848_);
lean_dec_ref(v_k_846_);
lean_dec_ref(v_as_845_);
return v_res_849_;
}
}
static uint8_t _init_l_Lean_getStructureInfo_x3f___closed__0(void){
_start:
{
lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_850_ = lean_box(0);
v___x_851_ = lean_internal_is_stage0(v___x_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object* v_env_852_, lean_object* v_structName_853_){
_start:
{
lean_object* v___y_855_; lean_object* v___x_858_; 
v___x_858_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_852_, v_structName_853_);
if (lean_obj_tag(v___x_858_) == 0)
{
lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_859_ = l___private_Lean_Structure_0__Lean_structureState(v_env_852_);
v___x_860_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_859_, v_structName_853_);
lean_dec(v_structName_853_);
lean_dec_ref(v___x_859_);
return v___x_860_;
}
else
{
lean_object* v_val_861_; lean_object* v___x_862_; lean_object* v___x_863_; uint8_t v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v_val_861_ = lean_ctor_get(v___x_858_, 0);
lean_inc(v_val_861_);
lean_dec_ref_known(v___x_858_, 1);
v___x_862_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_structureState___closed__0, &l___private_Lean_Structure_0__Lean_structureState___closed__0_once, _init_l___private_Lean_Structure_0__Lean_structureState___closed__0);
v___x_863_ = l___private_Lean_Structure_0__Lean_structureExt;
v___x_864_ = 0;
v___x_865_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_862_, v___x_863_, v_env_852_, v_val_861_, v___x_864_);
lean_dec(v_val_861_);
lean_dec_ref(v_env_852_);
v___x_866_ = lean_unsigned_to_nat(0u);
v___x_867_ = lean_array_get_size(v___x_865_);
v___x_868_ = lean_nat_dec_lt(v___x_866_, v___x_867_);
if (v___x_868_ == 0)
{
lean_object* v___x_869_; 
lean_dec_ref(v___x_865_);
v___x_869_ = lean_box(0);
v___y_855_ = v___x_869_;
goto v___jp_854_;
}
else
{
lean_object* v___x_870_; lean_object* v___x_871_; uint8_t v___x_872_; 
v___x_870_ = lean_unsigned_to_nat(1u);
v___x_871_ = lean_nat_sub(v___x_867_, v___x_870_);
v___x_872_ = lean_nat_dec_le(v___x_866_, v___x_871_);
if (v___x_872_ == 0)
{
lean_object* v___x_873_; 
lean_dec(v___x_871_);
lean_dec_ref(v___x_865_);
v___x_873_ = lean_box(0);
v___y_855_ = v___x_873_;
goto v___jp_854_;
}
else
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_874_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
lean_inc(v_structName_853_);
v___x_875_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_875_, 0, v_structName_853_);
lean_ctor_set(v___x_875_, 1, v___x_874_);
lean_ctor_set(v___x_875_, 2, v___x_874_);
lean_ctor_set(v___x_875_, 3, v___x_874_);
v___x_876_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v___x_865_, v___x_875_, v___x_866_, v___x_871_);
lean_dec_ref_known(v___x_875_, 4);
lean_dec_ref(v___x_865_);
v___y_855_ = v___x_876_;
goto v___jp_854_;
}
}
}
v___jp_854_:
{
uint8_t v___x_856_; 
v___x_856_ = lean_uint8_once(&l_Lean_getStructureInfo_x3f___closed__0, &l_Lean_getStructureInfo_x3f___closed__0_once, _init_l_Lean_getStructureInfo_x3f___closed__0);
if (v___x_856_ == 0)
{
lean_object* v___x_857_; 
v___x_857_ = lean_usage_note_sig_provider(v_structName_853_, v___y_855_);
lean_dec(v_structName_853_);
return v___x_857_;
}
else
{
lean_dec(v_structName_853_);
return v___y_855_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0(lean_object* v_as_877_, lean_object* v_k_878_, lean_object* v_x_879_, lean_object* v_x_880_, lean_object* v_x_881_){
_start:
{
lean_object* v___x_882_; 
v___x_882_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_as_877_, v_k_878_, v_x_879_, v_x_880_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object* v_as_883_, lean_object* v_k_884_, lean_object* v_x_885_, lean_object* v_x_886_, lean_object* v_x_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__0(v_as_883_, v_k_884_, v_x_885_, v_x_886_, v_x_887_);
lean_dec_ref(v_k_884_);
lean_dec_ref(v_as_883_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object* v_msg_889_){
_start:
{
lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_890_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default));
v___x_891_ = lean_panic_fn_borrowed(v___x_890_, v_msg_889_);
return v___x_891_;
}
}
static lean_object* _init_l_Lean_getStructureInfo___closed__2(void){
_start:
{
lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_894_ = ((lean_object*)(l_Lean_getStructureInfo___closed__1));
v___x_895_ = lean_unsigned_to_nat(4u);
v___x_896_ = lean_unsigned_to_nat(160u);
v___x_897_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_898_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
v___x_899_ = l_mkPanicMessageWithDecl(v___x_898_, v___x_897_, v___x_896_, v___x_895_, v___x_894_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object* v_env_900_, lean_object* v_structName_901_){
_start:
{
lean_object* v___x_902_; 
v___x_902_ = l_Lean_getStructureInfo_x3f(v_env_900_, v_structName_901_);
if (lean_obj_tag(v___x_902_) == 1)
{
lean_object* v_val_903_; 
v_val_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v___x_902_, 1);
return v_val_903_;
}
else
{
lean_object* v___x_904_; lean_object* v___x_905_; 
lean_dec(v___x_902_);
v___x_904_ = lean_obj_once(&l_Lean_getStructureInfo___closed__2, &l_Lean_getStructureInfo___closed__2_once, _init_l_Lean_getStructureInfo___closed__2);
v___x_905_ = l_panic___at___00Lean_getStructureInfo_spec__0(v___x_904_);
return v___x_905_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object* v_msg_906_){
_start:
{
lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_907_ = l_Lean_instInhabitedConstructorVal_default;
v___x_908_ = lean_panic_fn_borrowed(v___x_907_, v_msg_906_);
return v___x_908_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__1(void){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_910_ = ((lean_object*)(l_Lean_getStructureInfo___closed__1));
v___x_911_ = lean_unsigned_to_nat(9u);
v___x_912_ = lean_unsigned_to_nat(175u);
v___x_913_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_914_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
v___x_915_ = l_mkPanicMessageWithDecl(v___x_914_, v___x_913_, v___x_912_, v___x_911_, v___x_910_);
return v___x_915_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__3(void){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_917_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_918_ = lean_unsigned_to_nat(11u);
v___x_919_ = lean_unsigned_to_nat(174u);
v___x_920_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_921_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
v___x_922_ = l_mkPanicMessageWithDecl(v___x_921_, v___x_920_, v___x_919_, v___x_918_, v___x_917_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object* v_env_923_, lean_object* v_constName_924_){
_start:
{
uint8_t v___x_931_; lean_object* v___x_932_; 
v___x_931_ = 0;
lean_inc_ref(v_env_923_);
v___x_932_ = l_Lean_Environment_find_x3f(v_env_923_, v_constName_924_, v___x_931_);
if (lean_obj_tag(v___x_932_) == 1)
{
lean_object* v_val_933_; 
v_val_933_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_val_933_);
lean_dec_ref_known(v___x_932_, 1);
if (lean_obj_tag(v_val_933_) == 5)
{
lean_object* v_val_934_; lean_object* v_ctors_935_; 
v_val_934_ = lean_ctor_get(v_val_933_, 0);
lean_inc_ref(v_val_934_);
lean_dec_ref_known(v_val_933_, 1);
v_ctors_935_ = lean_ctor_get(v_val_934_, 4);
lean_inc(v_ctors_935_);
lean_dec_ref(v_val_934_);
if (lean_obj_tag(v_ctors_935_) == 1)
{
lean_object* v_tail_936_; 
v_tail_936_ = lean_ctor_get(v_ctors_935_, 1);
if (lean_obj_tag(v_tail_936_) == 0)
{
lean_object* v_head_937_; lean_object* v___x_938_; 
v_head_937_ = lean_ctor_get(v_ctors_935_, 0);
lean_inc(v_head_937_);
lean_dec_ref_known(v_ctors_935_, 2);
v___x_938_ = l_Lean_Environment_find_x3f(v_env_923_, v_head_937_, v___x_931_);
if (lean_obj_tag(v___x_938_) == 1)
{
lean_object* v_val_939_; 
v_val_939_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_val_939_);
lean_dec_ref_known(v___x_938_, 1);
if (lean_obj_tag(v_val_939_) == 6)
{
lean_object* v_val_940_; 
v_val_940_ = lean_ctor_get(v_val_939_, 0);
lean_inc_ref(v_val_940_);
lean_dec_ref_known(v_val_939_, 1);
return v_val_940_;
}
else
{
lean_dec(v_val_939_);
goto v___jp_928_;
}
}
else
{
lean_dec(v___x_938_);
goto v___jp_928_;
}
}
else
{
lean_dec_ref_known(v_ctors_935_, 2);
lean_dec_ref(v_env_923_);
goto v___jp_925_;
}
}
else
{
lean_dec(v_ctors_935_);
lean_dec_ref(v_env_923_);
goto v___jp_925_;
}
}
else
{
lean_dec(v_val_933_);
lean_dec_ref(v_env_923_);
goto v___jp_925_;
}
}
else
{
lean_dec(v___x_932_);
lean_dec_ref(v_env_923_);
goto v___jp_925_;
}
v___jp_925_:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = lean_obj_once(&l_Lean_getStructureCtor___closed__1, &l_Lean_getStructureCtor___closed__1_once, _init_l_Lean_getStructureCtor___closed__1);
v___x_927_ = l_panic___at___00Lean_getStructureCtor_spec__0(v___x_926_);
return v___x_927_;
}
v___jp_928_:
{
lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_929_ = lean_obj_once(&l_Lean_getStructureCtor___closed__3, &l_Lean_getStructureCtor___closed__3_once, _init_l_Lean_getStructureCtor___closed__3);
v___x_930_ = l_panic___at___00Lean_getStructureCtor_spec__0(v___x_929_);
return v___x_930_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object* v_env_941_, lean_object* v_structName_942_){
_start:
{
lean_object* v___x_943_; lean_object* v_fieldNames_944_; 
v___x_943_ = l_Lean_getStructureInfo(v_env_941_, v_structName_942_);
v_fieldNames_944_ = lean_ctor_get(v___x_943_, 1);
lean_inc_ref(v_fieldNames_944_);
lean_dec_ref(v___x_943_);
return v_fieldNames_944_;
}
}
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object* v_env_945_, lean_object* v_structName_946_, lean_object* v_fieldName_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_getStructureInfo_x3f(v_env_945_, v_structName_946_);
if (lean_obj_tag(v___x_948_) == 1)
{
lean_object* v_val_949_; lean_object* v_fieldInfo_950_; lean_object* v___x_951_; lean_object* v___x_952_; uint8_t v___x_953_; 
v_val_949_ = lean_ctor_get(v___x_948_, 0);
lean_inc(v_val_949_);
lean_dec_ref_known(v___x_948_, 1);
v_fieldInfo_950_ = lean_ctor_get(v_val_949_, 2);
lean_inc_ref(v_fieldInfo_950_);
lean_dec(v_val_949_);
v___x_951_ = lean_unsigned_to_nat(0u);
v___x_952_ = lean_array_get_size(v_fieldInfo_950_);
v___x_953_ = lean_nat_dec_lt(v___x_951_, v___x_952_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; 
lean_dec_ref(v_fieldInfo_950_);
lean_dec(v_fieldName_947_);
v___x_954_ = lean_box(0);
return v___x_954_;
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_955_ = lean_unsigned_to_nat(1u);
v___x_956_ = lean_nat_sub(v___x_952_, v___x_955_);
v___x_957_ = lean_nat_dec_le(v___x_951_, v___x_956_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; 
lean_dec(v___x_956_);
lean_dec_ref(v_fieldInfo_950_);
lean_dec(v_fieldName_947_);
v___x_958_ = lean_box(0);
return v___x_958_;
}
else
{
lean_object* v___x_959_; lean_object* v___x_960_; uint8_t v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_959_ = lean_box(0);
v___x_960_ = lean_box(0);
v___x_961_ = 0;
v___x_962_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_962_, 0, v_fieldName_947_);
lean_ctor_set(v___x_962_, 1, v___x_959_);
lean_ctor_set(v___x_962_, 2, v___x_960_);
lean_ctor_set(v___x_962_, 3, v___x_960_);
lean_ctor_set_uint8(v___x_962_, sizeof(void*)*4, v___x_961_);
v___x_963_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_950_, v___x_962_, v___x_951_, v___x_956_);
lean_dec_ref_known(v___x_962_, 4);
lean_dec_ref(v_fieldInfo_950_);
return v___x_963_;
}
}
}
else
{
lean_object* v___x_964_; 
lean_dec(v___x_948_);
lean_dec(v_fieldName_947_);
v___x_964_ = lean_box(0);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object* v_env_965_, lean_object* v_structName_966_, lean_object* v_fieldName_967_){
_start:
{
lean_object* v___x_968_; 
v___x_968_ = l_Lean_getFieldInfo_x3f(v_env_965_, v_structName_966_, v_fieldName_967_);
if (lean_obj_tag(v___x_968_) == 1)
{
lean_object* v_val_969_; lean_object* v_subobject_x3f_970_; 
v_val_969_ = lean_ctor_get(v___x_968_, 0);
lean_inc(v_val_969_);
lean_dec_ref_known(v___x_968_, 1);
v_subobject_x3f_970_ = lean_ctor_get(v_val_969_, 2);
lean_inc(v_subobject_x3f_970_);
lean_dec(v_val_969_);
return v_subobject_x3f_970_;
}
else
{
lean_object* v___x_971_; 
lean_dec(v___x_968_);
v___x_971_ = lean_box(0);
return v___x_971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object* v_env_972_, lean_object* v_structName_973_){
_start:
{
lean_object* v___x_974_; lean_object* v_parentInfo_975_; 
v___x_974_ = l_Lean_getStructureInfo(v_env_972_, v_structName_973_);
v_parentInfo_975_ = lean_ctor_get(v___x_974_, 3);
lean_inc_ref(v_parentInfo_975_);
lean_dec_ref(v___x_974_);
return v_parentInfo_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object* v_env_976_, lean_object* v_structName_977_, lean_object* v_as_978_, size_t v_i_979_, size_t v_stop_980_, lean_object* v_b_981_){
_start:
{
lean_object* v___y_983_; uint8_t v___x_987_; 
v___x_987_ = lean_usize_dec_eq(v_i_979_, v_stop_980_);
if (v___x_987_ == 0)
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = lean_array_uget_borrowed(v_as_978_, v_i_979_);
lean_inc(v___x_988_);
lean_inc(v_structName_977_);
lean_inc_ref(v_env_976_);
v___x_989_ = l_Lean_isSubobjectField_x3f(v_env_976_, v_structName_977_, v___x_988_);
if (lean_obj_tag(v___x_989_) == 0)
{
v___y_983_ = v_b_981_;
goto v___jp_982_;
}
else
{
lean_object* v_val_990_; lean_object* v___x_991_; 
v_val_990_ = lean_ctor_get(v___x_989_, 0);
lean_inc(v_val_990_);
lean_dec_ref_known(v___x_989_, 1);
v___x_991_ = lean_array_push(v_b_981_, v_val_990_);
v___y_983_ = v___x_991_;
goto v___jp_982_;
}
}
else
{
lean_dec(v_structName_977_);
lean_dec_ref(v_env_976_);
return v_b_981_;
}
v___jp_982_:
{
size_t v___x_984_; size_t v___x_985_; 
v___x_984_ = ((size_t)1ULL);
v___x_985_ = lean_usize_add(v_i_979_, v___x_984_);
v_i_979_ = v___x_985_;
v_b_981_ = v___y_983_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object* v_env_992_, lean_object* v_structName_993_, lean_object* v_as_994_, lean_object* v_i_995_, lean_object* v_stop_996_, lean_object* v_b_997_){
_start:
{
size_t v_i_boxed_998_; size_t v_stop_boxed_999_; lean_object* v_res_1000_; 
v_i_boxed_998_ = lean_unbox_usize(v_i_995_);
lean_dec(v_i_995_);
v_stop_boxed_999_ = lean_unbox_usize(v_stop_996_);
lean_dec(v_stop_996_);
v_res_1000_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_992_, v_structName_993_, v_as_994_, v_i_boxed_998_, v_stop_boxed_999_, v_b_997_);
lean_dec_ref(v_as_994_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object* v_env_1001_, lean_object* v_structName_1002_, lean_object* v_as_1003_, lean_object* v_start_1004_, lean_object* v_stop_1005_){
_start:
{
lean_object* v___x_1006_; uint8_t v___x_1007_; 
v___x_1006_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1007_ = lean_nat_dec_lt(v_start_1004_, v_stop_1005_);
if (v___x_1007_ == 0)
{
lean_dec(v_structName_1002_);
lean_dec_ref(v_env_1001_);
return v___x_1006_;
}
else
{
lean_object* v___x_1008_; uint8_t v___x_1009_; 
v___x_1008_ = lean_array_get_size(v_as_1003_);
v___x_1009_ = lean_nat_dec_le(v_stop_1005_, v___x_1008_);
if (v___x_1009_ == 0)
{
uint8_t v___x_1010_; 
v___x_1010_ = lean_nat_dec_lt(v_start_1004_, v___x_1008_);
if (v___x_1010_ == 0)
{
lean_dec(v_structName_1002_);
lean_dec_ref(v_env_1001_);
return v___x_1006_;
}
else
{
size_t v___x_1011_; size_t v___x_1012_; lean_object* v___x_1013_; 
v___x_1011_ = lean_usize_of_nat(v_start_1004_);
v___x_1012_ = lean_usize_of_nat(v___x_1008_);
v___x_1013_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1001_, v_structName_1002_, v_as_1003_, v___x_1011_, v___x_1012_, v___x_1006_);
return v___x_1013_;
}
}
else
{
size_t v___x_1014_; size_t v___x_1015_; lean_object* v___x_1016_; 
v___x_1014_ = lean_usize_of_nat(v_start_1004_);
v___x_1015_ = lean_usize_of_nat(v_stop_1005_);
v___x_1016_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1001_, v_structName_1002_, v_as_1003_, v___x_1014_, v___x_1015_, v___x_1006_);
return v___x_1016_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object* v_env_1017_, lean_object* v_structName_1018_, lean_object* v_as_1019_, lean_object* v_start_1020_, lean_object* v_stop_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1017_, v_structName_1018_, v_as_1019_, v_start_1020_, v_stop_1021_);
lean_dec(v_stop_1021_);
lean_dec(v_start_1020_);
lean_dec_ref(v_as_1019_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object* v_env_1023_, lean_object* v_structName_1024_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
lean_inc(v_structName_1024_);
lean_inc_ref(v_env_1023_);
v___x_1025_ = l_Lean_getStructureFields(v_env_1023_, v_structName_1024_);
v___x_1026_ = lean_unsigned_to_nat(0u);
v___x_1027_ = lean_array_get_size(v___x_1025_);
v___x_1028_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1023_, v_structName_1024_, v___x_1025_, v___x_1026_, v___x_1027_);
lean_dec_ref(v___x_1025_);
return v___x_1028_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object* v_a_1029_, lean_object* v_as_1030_, size_t v_i_1031_, size_t v_stop_1032_){
_start:
{
uint8_t v___x_1033_; 
v___x_1033_ = lean_usize_dec_eq(v_i_1031_, v_stop_1032_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1034_; uint8_t v___x_1035_; 
v___x_1034_ = lean_array_uget_borrowed(v_as_1030_, v_i_1031_);
v___x_1035_ = lean_name_eq(v_a_1029_, v___x_1034_);
if (v___x_1035_ == 0)
{
size_t v___x_1036_; size_t v___x_1037_; 
v___x_1036_ = ((size_t)1ULL);
v___x_1037_ = lean_usize_add(v_i_1031_, v___x_1036_);
v_i_1031_ = v___x_1037_;
goto _start;
}
else
{
return v___x_1035_;
}
}
else
{
uint8_t v___x_1039_; 
v___x_1039_ = 0;
return v___x_1039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object* v_a_1040_, lean_object* v_as_1041_, lean_object* v_i_1042_, lean_object* v_stop_1043_){
_start:
{
size_t v_i_boxed_1044_; size_t v_stop_boxed_1045_; uint8_t v_res_1046_; lean_object* v_r_1047_; 
v_i_boxed_1044_ = lean_unbox_usize(v_i_1042_);
lean_dec(v_i_1042_);
v_stop_boxed_1045_ = lean_unbox_usize(v_stop_1043_);
lean_dec(v_stop_1043_);
v_res_1046_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1040_, v_as_1041_, v_i_boxed_1044_, v_stop_boxed_1045_);
lean_dec_ref(v_as_1041_);
lean_dec(v_a_1040_);
v_r_1047_ = lean_box(v_res_1046_);
return v_r_1047_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object* v_as_1048_, lean_object* v_a_1049_){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1050_ = lean_unsigned_to_nat(0u);
v___x_1051_ = lean_array_get_size(v_as_1048_);
v___x_1052_ = lean_nat_dec_lt(v___x_1050_, v___x_1051_);
if (v___x_1052_ == 0)
{
return v___x_1052_;
}
else
{
size_t v___x_1053_; size_t v___x_1054_; uint8_t v___x_1055_; 
v___x_1053_ = ((size_t)0ULL);
v___x_1054_ = lean_usize_of_nat(v___x_1051_);
v___x_1055_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1049_, v_as_1048_, v___x_1053_, v___x_1054_);
return v___x_1055_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object* v_as_1056_, lean_object* v_a_1057_){
_start:
{
uint8_t v_res_1058_; lean_object* v_r_1059_; 
v_res_1058_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v_as_1056_, v_a_1057_);
lean_dec(v_a_1057_);
lean_dec_ref(v_as_1056_);
v_r_1059_ = lean_box(v_res_1058_);
return v_r_1059_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object* v_env_1063_, lean_object* v_structName_1064_, lean_object* v_fieldName_1065_){
_start:
{
lean_object* v___x_1066_; uint8_t v___x_1067_; 
lean_inc(v_structName_1064_);
lean_inc_ref(v_env_1063_);
v___x_1066_ = l_Lean_getStructureFields(v_env_1063_, v_structName_1064_);
v___x_1067_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v___x_1066_, v_fieldName_1065_);
lean_dec_ref(v___x_1066_);
if (v___x_1067_ == 0)
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; size_t v_sz_1071_; size_t v___x_1072_; lean_object* v___x_1073_; lean_object* v_fst_1074_; 
lean_inc_ref(v_env_1063_);
v___x_1068_ = l_Lean_getStructureSubobjects(v_env_1063_, v_structName_1064_);
v___x_1069_ = lean_box(0);
v___x_1070_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v_sz_1071_ = lean_array_size(v___x_1068_);
v___x_1072_ = ((size_t)0ULL);
v___x_1073_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1063_, v_fieldName_1065_, v___x_1068_, v_sz_1071_, v___x_1072_, v___x_1070_);
lean_dec_ref(v___x_1068_);
v_fst_1074_ = lean_ctor_get(v___x_1073_, 0);
lean_inc(v_fst_1074_);
lean_dec_ref(v___x_1073_);
if (lean_obj_tag(v_fst_1074_) == 0)
{
return v___x_1069_;
}
else
{
lean_object* v_val_1075_; 
v_val_1075_ = lean_ctor_get(v_fst_1074_, 0);
lean_inc(v_val_1075_);
lean_dec_ref_known(v_fst_1074_, 1);
return v_val_1075_;
}
}
else
{
lean_object* v___x_1076_; 
lean_dec_ref(v_env_1063_);
v___x_1076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1076_, 0, v_structName_1064_);
return v___x_1076_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object* v_env_1077_, lean_object* v_fieldName_1078_, lean_object* v_as_1079_, size_t v_sz_1080_, size_t v_i_1081_, lean_object* v_b_1082_){
_start:
{
uint8_t v___x_1083_; 
v___x_1083_ = lean_usize_dec_lt(v_i_1081_, v_sz_1080_);
if (v___x_1083_ == 0)
{
lean_dec_ref(v_env_1077_);
lean_inc_ref(v_b_1082_);
return v_b_1082_;
}
else
{
lean_object* v___x_1084_; lean_object* v_a_1085_; lean_object* v___x_1086_; 
v___x_1084_ = lean_box(0);
v_a_1085_ = lean_array_uget_borrowed(v_as_1079_, v_i_1081_);
lean_inc(v_a_1085_);
lean_inc_ref(v_env_1077_);
v___x_1086_ = l_Lean_findField_x3f(v_env_1077_, v_a_1085_, v_fieldName_1078_);
if (lean_obj_tag(v___x_1086_) == 1)
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
lean_dec_ref(v_env_1077_);
v___x_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set(v___x_1088_, 1, v___x_1084_);
return v___x_1088_;
}
else
{
lean_object* v___x_1089_; size_t v___x_1090_; size_t v___x_1091_; 
lean_dec(v___x_1086_);
v___x_1089_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_1090_ = ((size_t)1ULL);
v___x_1091_ = lean_usize_add(v_i_1081_, v___x_1090_);
v_i_1081_ = v___x_1091_;
v_b_1082_ = v___x_1089_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object* v_env_1093_, lean_object* v_fieldName_1094_, lean_object* v_as_1095_, lean_object* v_sz_1096_, lean_object* v_i_1097_, lean_object* v_b_1098_){
_start:
{
size_t v_sz_boxed_1099_; size_t v_i_boxed_1100_; lean_object* v_res_1101_; 
v_sz_boxed_1099_ = lean_unbox_usize(v_sz_1096_);
lean_dec(v_sz_1096_);
v_i_boxed_1100_ = lean_unbox_usize(v_i_1097_);
lean_dec(v_i_1097_);
v_res_1101_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1093_, v_fieldName_1094_, v_as_1095_, v_sz_boxed_1099_, v_i_boxed_1100_, v_b_1098_);
lean_dec_ref(v_b_1098_);
lean_dec_ref(v_as_1095_);
lean_dec(v_fieldName_1094_);
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object* v_env_1102_, lean_object* v_structName_1103_, lean_object* v_fieldName_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Lean_findField_x3f(v_env_1102_, v_structName_1103_, v_fieldName_1104_);
lean_dec(v_fieldName_1104_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object* v_projName_1109_, lean_object* v_as_1110_, size_t v_sz_1111_, size_t v_i_1112_, lean_object* v_b_1113_){
_start:
{
uint8_t v___x_1114_; 
v___x_1114_ = lean_usize_dec_lt(v_i_1112_, v_sz_1111_);
if (v___x_1114_ == 0)
{
lean_inc_ref(v_b_1113_);
return v_b_1113_;
}
else
{
lean_object* v_a_1115_; lean_object* v_projFn_1116_; lean_object* v___x_1117_; uint8_t v___x_1118_; 
v_a_1115_ = lean_array_uget_borrowed(v_as_1110_, v_i_1112_);
v_projFn_1116_ = lean_ctor_get(v_a_1115_, 1);
v___x_1117_ = lean_box(0);
v___x_1118_ = l_Lean_Name_isSuffixOf(v_projName_1109_, v_projFn_1116_);
if (v___x_1118_ == 0)
{
lean_object* v___x_1119_; size_t v___x_1120_; size_t v___x_1121_; 
v___x_1119_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v___x_1120_ = ((size_t)1ULL);
v___x_1121_ = lean_usize_add(v_i_1112_, v___x_1120_);
v_i_1112_ = v___x_1121_;
v_b_1113_ = v___x_1119_;
goto _start;
}
else
{
lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
lean_inc(v_a_1115_);
v___x_1123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1123_, 0, v_a_1115_);
v___x_1124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1124_);
lean_ctor_set(v___x_1125_, 1, v___x_1117_);
return v___x_1125_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object* v_projName_1126_, lean_object* v_as_1127_, lean_object* v_sz_1128_, lean_object* v_i_1129_, lean_object* v_b_1130_){
_start:
{
size_t v_sz_boxed_1131_; size_t v_i_boxed_1132_; lean_object* v_res_1133_; 
v_sz_boxed_1131_ = lean_unbox_usize(v_sz_1128_);
lean_dec(v_sz_1128_);
v_i_boxed_1132_ = lean_unbox_usize(v_i_1129_);
lean_dec(v_i_1129_);
v_res_1133_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1126_, v_as_1127_, v_sz_boxed_1131_, v_i_boxed_1132_, v_b_1130_);
lean_dec_ref(v_b_1130_);
lean_dec_ref(v_as_1127_);
lean_dec(v_projName_1126_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object* v_env_1134_, lean_object* v_projName_1135_, lean_object* v_structName_1136_, lean_object* v_a_1137_){
_start:
{
uint8_t v___x_1138_; 
v___x_1138_ = l_Lean_NameSet_contains(v_a_1137_, v_structName_1136_);
if (v___x_1138_ == 0)
{
lean_object* v___x_1139_; lean_object* v___x_1163_; size_t v_sz_1164_; size_t v___x_1165_; lean_object* v___x_1166_; lean_object* v_fst_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1184_; 
lean_inc(v_structName_1136_);
lean_inc_ref(v_env_1134_);
v___x_1139_ = l_Lean_getStructureParentInfo(v_env_1134_, v_structName_1136_);
v___x_1163_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v_sz_1164_ = lean_array_size(v___x_1139_);
v___x_1165_ = ((size_t)0ULL);
v___x_1166_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1135_, v___x_1139_, v_sz_1164_, v___x_1165_, v___x_1163_);
v_fst_1167_ = lean_ctor_get(v___x_1166_, 0);
v_isSharedCheck_1184_ = !lean_is_exclusive(v___x_1166_);
if (v_isSharedCheck_1184_ == 0)
{
lean_object* v_unused_1185_; 
v_unused_1185_ = lean_ctor_get(v___x_1166_, 1);
lean_dec(v_unused_1185_);
v___x_1169_ = v___x_1166_;
v_isShared_1170_ = v_isSharedCheck_1184_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_fst_1167_);
lean_dec(v___x_1166_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1184_;
goto v_resetjp_1168_;
}
v___jp_1140_:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; size_t v_sz_1144_; size_t v___x_1145_; lean_object* v___x_1146_; lean_object* v_fst_1147_; lean_object* v_fst_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1161_; 
v___x_1141_ = l_Lean_NameSet_insert(v_a_1137_, v_structName_1136_);
v___x_1142_ = lean_box(0);
v___x_1143_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v_sz_1144_ = lean_array_size(v___x_1139_);
v___x_1145_ = ((size_t)0ULL);
v___x_1146_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_1134_, v_projName_1135_, v___x_1139_, v_sz_1144_, v___x_1145_, v___x_1143_, v___x_1141_);
lean_dec_ref(v___x_1139_);
v_fst_1147_ = lean_ctor_get(v___x_1146_, 0);
lean_inc(v_fst_1147_);
v_fst_1148_ = lean_ctor_get(v_fst_1147_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_fst_1147_);
if (v_isSharedCheck_1161_ == 0)
{
lean_object* v_unused_1162_; 
v_unused_1162_ = lean_ctor_get(v_fst_1147_, 1);
lean_dec(v_unused_1162_);
v___x_1150_ = v_fst_1147_;
v_isShared_1151_ = v_isSharedCheck_1161_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_fst_1148_);
lean_dec(v_fst_1147_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1161_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
if (lean_obj_tag(v_fst_1148_) == 0)
{
lean_object* v_snd_1152_; lean_object* v___x_1154_; 
v_snd_1152_ = lean_ctor_get(v___x_1146_, 1);
lean_inc(v_snd_1152_);
lean_dec_ref(v___x_1146_);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 1, v_snd_1152_);
lean_ctor_set(v___x_1150_, 0, v___x_1142_);
v___x_1154_ = v___x_1150_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1142_);
lean_ctor_set(v_reuseFailAlloc_1155_, 1, v_snd_1152_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
return v___x_1154_;
}
}
else
{
lean_object* v_snd_1156_; lean_object* v_val_1157_; lean_object* v___x_1159_; 
v_snd_1156_ = lean_ctor_get(v___x_1146_, 1);
lean_inc(v_snd_1156_);
lean_dec_ref(v___x_1146_);
v_val_1157_ = lean_ctor_get(v_fst_1148_, 0);
lean_inc(v_val_1157_);
lean_dec_ref_known(v_fst_1148_, 1);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 1, v_snd_1156_);
lean_ctor_set(v___x_1150_, 0, v_val_1157_);
v___x_1159_ = v___x_1150_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v_val_1157_);
lean_ctor_set(v_reuseFailAlloc_1160_, 1, v_snd_1156_);
v___x_1159_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
return v___x_1159_;
}
}
}
}
v_resetjp_1168_:
{
if (lean_obj_tag(v_fst_1167_) == 0)
{
lean_del_object(v___x_1169_);
goto v___jp_1140_;
}
else
{
lean_object* v_val_1171_; 
v_val_1171_ = lean_ctor_get(v_fst_1167_, 0);
lean_inc(v_val_1171_);
lean_dec_ref_known(v_fst_1167_, 1);
if (lean_obj_tag(v_val_1171_) == 1)
{
lean_object* v_val_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1183_; 
lean_dec_ref(v___x_1139_);
lean_dec(v_structName_1136_);
lean_dec_ref(v_env_1134_);
v_val_1172_ = lean_ctor_get(v_val_1171_, 0);
v_isSharedCheck_1183_ = !lean_is_exclusive(v_val_1171_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1174_ = v_val_1171_;
v_isShared_1175_ = v_isSharedCheck_1183_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_val_1172_);
lean_dec(v_val_1171_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1183_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v_structName_1176_; lean_object* v___x_1178_; 
v_structName_1176_ = lean_ctor_get(v_val_1172_, 0);
lean_inc(v_structName_1176_);
lean_dec(v_val_1172_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 0, v_structName_1176_);
v___x_1178_ = v___x_1174_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_structName_1176_);
v___x_1178_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
lean_object* v___x_1180_; 
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 1, v_a_1137_);
lean_ctor_set(v___x_1169_, 0, v___x_1178_);
v___x_1180_ = v___x_1169_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1178_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v_a_1137_);
v___x_1180_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
return v___x_1180_;
}
}
}
}
else
{
lean_dec(v_val_1171_);
lean_del_object(v___x_1169_);
goto v___jp_1140_;
}
}
}
}
else
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
lean_dec(v_structName_1136_);
lean_dec_ref(v_env_1134_);
v___x_1186_ = lean_box(0);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1186_);
lean_ctor_set(v___x_1187_, 1, v_a_1137_);
return v___x_1187_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object* v_env_1188_, lean_object* v_projName_1189_, lean_object* v_as_1190_, size_t v_sz_1191_, size_t v_i_1192_, lean_object* v_b_1193_, lean_object* v___y_1194_){
_start:
{
uint8_t v___x_1195_; 
v___x_1195_ = lean_usize_dec_lt(v_i_1192_, v_sz_1191_);
if (v___x_1195_ == 0)
{
lean_object* v___x_1196_; 
lean_dec_ref(v_env_1188_);
v___x_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1196_, 0, v_b_1193_);
lean_ctor_set(v___x_1196_, 1, v___y_1194_);
return v___x_1196_;
}
else
{
lean_object* v_a_1197_; lean_object* v_structName_1198_; lean_object* v___x_1199_; lean_object* v_fst_1200_; lean_object* v_snd_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1215_; 
lean_dec_ref(v_b_1193_);
v_a_1197_ = lean_array_uget_borrowed(v_as_1190_, v_i_1192_);
v_structName_1198_ = lean_ctor_get(v_a_1197_, 0);
lean_inc(v_structName_1198_);
lean_inc_ref(v_env_1188_);
v___x_1199_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1188_, v_projName_1189_, v_structName_1198_, v___y_1194_);
v_fst_1200_ = lean_ctor_get(v___x_1199_, 0);
v_snd_1201_ = lean_ctor_get(v___x_1199_, 1);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1199_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1203_ = v___x_1199_;
v_isShared_1204_ = v_isSharedCheck_1215_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_snd_1201_);
lean_inc(v_fst_1200_);
lean_dec(v___x_1199_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1215_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_box(0);
if (lean_obj_tag(v_fst_1200_) == 1)
{
lean_object* v___x_1206_; lean_object* v___x_1208_; 
lean_dec_ref(v_env_1188_);
v___x_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1206_, 0, v_fst_1200_);
if (v_isShared_1204_ == 0)
{
lean_ctor_set(v___x_1203_, 1, v___x_1205_);
lean_ctor_set(v___x_1203_, 0, v___x_1206_);
v___x_1208_ = v___x_1203_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1210_; 
v_reuseFailAlloc_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1210_, 0, v___x_1206_);
lean_ctor_set(v_reuseFailAlloc_1210_, 1, v___x_1205_);
v___x_1208_ = v_reuseFailAlloc_1210_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
lean_object* v___x_1209_; 
v___x_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
lean_ctor_set(v___x_1209_, 1, v_snd_1201_);
return v___x_1209_;
}
}
else
{
lean_object* v___x_1211_; size_t v___x_1212_; size_t v___x_1213_; 
lean_del_object(v___x_1203_);
lean_dec(v_fst_1200_);
v___x_1211_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_1212_ = ((size_t)1ULL);
v___x_1213_ = lean_usize_add(v_i_1192_, v___x_1212_);
v_i_1192_ = v___x_1213_;
v_b_1193_ = v___x_1211_;
v___y_1194_ = v_snd_1201_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object* v_env_1216_, lean_object* v_projName_1217_, lean_object* v_as_1218_, lean_object* v_sz_1219_, lean_object* v_i_1220_, lean_object* v_b_1221_, lean_object* v___y_1222_){
_start:
{
size_t v_sz_boxed_1223_; size_t v_i_boxed_1224_; lean_object* v_res_1225_; 
v_sz_boxed_1223_ = lean_unbox_usize(v_sz_1219_);
lean_dec(v_sz_1219_);
v_i_boxed_1224_ = lean_unbox_usize(v_i_1220_);
lean_dec(v_i_1220_);
v_res_1225_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_1216_, v_projName_1217_, v_as_1218_, v_sz_boxed_1223_, v_i_boxed_1224_, v_b_1221_, v___y_1222_);
lean_dec_ref(v_as_1218_);
lean_dec(v_projName_1217_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object* v_env_1226_, lean_object* v_projName_1227_, lean_object* v_structName_1228_, lean_object* v_a_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1226_, v_projName_1227_, v_structName_1228_, v_a_1229_);
lean_dec(v_projName_1227_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object* v_env_1231_, lean_object* v_structName_1232_, lean_object* v_projName_1233_){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v_fst_1236_; 
v___x_1234_ = l_Lean_NameSet_empty;
v___x_1235_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_1231_, v_projName_1233_, v_structName_1232_, v___x_1234_);
v_fst_1236_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_fst_1236_);
lean_dec_ref(v___x_1235_);
return v_fst_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object* v_env_1237_, lean_object* v_structName_1238_, lean_object* v_projName_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Lean_findParentProjStruct_x3f(v_env_1237_, v_structName_1238_, v_projName_1239_);
lean_dec(v_projName_1239_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object* v_structCtorName_1244_){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = ((lean_object*)(l_Lean_mkFlatCtorOfStructCtorName___closed__1));
v___x_1246_ = l_Lean_Name_append(v_structCtorName_1244_, v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object* v_env_1247_, lean_object* v_structName_1248_, uint8_t v_includeSubobjectFields_1249_, lean_object* v_as_1250_, size_t v_i_1251_, size_t v_stop_1252_, lean_object* v_b_1253_){
_start:
{
lean_object* v___y_1255_; uint8_t v___x_1259_; 
v___x_1259_ = lean_usize_dec_eq(v_i_1251_, v_stop_1252_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = lean_array_uget_borrowed(v_as_1250_, v_i_1251_);
lean_inc(v___x_1260_);
lean_inc(v_structName_1248_);
lean_inc_ref(v_env_1247_);
v___x_1261_ = l_Lean_isSubobjectField_x3f(v_env_1247_, v_structName_1248_, v___x_1260_);
if (lean_obj_tag(v___x_1261_) == 0)
{
lean_object* v___x_1262_; 
lean_inc(v___x_1260_);
v___x_1262_ = lean_array_push(v_b_1253_, v___x_1260_);
v___y_1255_ = v___x_1262_;
goto v___jp_1254_;
}
else
{
if (v_includeSubobjectFields_1249_ == 0)
{
lean_object* v_val_1263_; lean_object* v___x_1264_; 
v_val_1263_ = lean_ctor_get(v___x_1261_, 0);
lean_inc(v_val_1263_);
lean_dec_ref_known(v___x_1261_, 1);
lean_inc_ref(v_env_1247_);
v___x_1264_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1247_, v_val_1263_, v_b_1253_, v_includeSubobjectFields_1249_);
v___y_1255_ = v___x_1264_;
goto v___jp_1254_;
}
else
{
lean_object* v_val_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v_val_1265_ = lean_ctor_get(v___x_1261_, 0);
lean_inc(v_val_1265_);
lean_dec_ref_known(v___x_1261_, 1);
lean_inc(v___x_1260_);
v___x_1266_ = lean_array_push(v_b_1253_, v___x_1260_);
lean_inc_ref(v_env_1247_);
v___x_1267_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1247_, v_val_1265_, v___x_1266_, v_includeSubobjectFields_1249_);
v___y_1255_ = v___x_1267_;
goto v___jp_1254_;
}
}
}
else
{
lean_dec(v_structName_1248_);
lean_dec_ref(v_env_1247_);
return v_b_1253_;
}
v___jp_1254_:
{
size_t v___x_1256_; size_t v___x_1257_; 
v___x_1256_ = ((size_t)1ULL);
v___x_1257_ = lean_usize_add(v_i_1251_, v___x_1256_);
v_i_1251_ = v___x_1257_;
v_b_1253_ = v___y_1255_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object* v_env_1268_, lean_object* v_structName_1269_, lean_object* v_fullNames_1270_, uint8_t v_includeSubobjectFields_1271_){
_start:
{
lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; 
lean_inc(v_structName_1269_);
lean_inc_ref(v_env_1268_);
v___x_1272_ = l_Lean_getStructureFields(v_env_1268_, v_structName_1269_);
v___x_1273_ = lean_unsigned_to_nat(0u);
v___x_1274_ = lean_array_get_size(v___x_1272_);
v___x_1275_ = lean_nat_dec_lt(v___x_1273_, v___x_1274_);
if (v___x_1275_ == 0)
{
lean_dec_ref(v___x_1272_);
lean_dec(v_structName_1269_);
lean_dec_ref(v_env_1268_);
return v_fullNames_1270_;
}
else
{
size_t v___x_1276_; size_t v___x_1277_; lean_object* v___x_1278_; 
v___x_1276_ = ((size_t)0ULL);
v___x_1277_ = lean_usize_of_nat(v___x_1274_);
v___x_1278_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_1268_, v_structName_1269_, v_includeSubobjectFields_1271_, v___x_1272_, v___x_1276_, v___x_1277_, v_fullNames_1270_);
lean_dec_ref(v___x_1272_);
return v___x_1278_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object* v_env_1279_, lean_object* v_structName_1280_, lean_object* v_fullNames_1281_, lean_object* v_includeSubobjectFields_1282_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1283_; lean_object* v_res_1284_; 
v_includeSubobjectFields_boxed_1283_ = lean_unbox(v_includeSubobjectFields_1282_);
v_res_1284_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1279_, v_structName_1280_, v_fullNames_1281_, v_includeSubobjectFields_boxed_1283_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object* v_env_1285_, lean_object* v_structName_1286_, lean_object* v_includeSubobjectFields_1287_, lean_object* v_as_1288_, lean_object* v_i_1289_, lean_object* v_stop_1290_, lean_object* v_b_1291_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1292_; size_t v_i_boxed_1293_; size_t v_stop_boxed_1294_; lean_object* v_res_1295_; 
v_includeSubobjectFields_boxed_1292_ = lean_unbox(v_includeSubobjectFields_1287_);
v_i_boxed_1293_ = lean_unbox_usize(v_i_1289_);
lean_dec(v_i_1289_);
v_stop_boxed_1294_ = lean_unbox_usize(v_stop_1290_);
lean_dec(v_stop_1290_);
v_res_1295_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_1285_, v_structName_1286_, v_includeSubobjectFields_boxed_1292_, v_as_1288_, v_i_boxed_1293_, v_stop_boxed_1294_, v_b_1291_);
lean_dec_ref(v_as_1288_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object* v_env_1296_, lean_object* v_structName_1297_, uint8_t v_includeSubobjectFields_1298_){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1300_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_1296_, v_structName_1297_, v___x_1299_, v_includeSubobjectFields_1298_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object* v_env_1301_, lean_object* v_structName_1302_, lean_object* v_includeSubobjectFields_1303_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_1304_; lean_object* v_res_1305_; 
v_includeSubobjectFields_boxed_1304_ = lean_unbox(v_includeSubobjectFields_1303_);
v_res_1305_ = l_Lean_getStructureFieldsFlattened(v_env_1301_, v_structName_1302_, v_includeSubobjectFields_boxed_1304_);
return v_res_1305_;
}
}
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object* v_env_1306_, lean_object* v_constName_1307_){
_start:
{
lean_object* v___x_1308_; 
v___x_1308_ = l_Lean_getStructureInfo_x3f(v_env_1306_, v_constName_1307_);
if (lean_obj_tag(v___x_1308_) == 0)
{
uint8_t v___x_1309_; 
v___x_1309_ = 0;
return v___x_1309_;
}
else
{
uint8_t v___x_1310_; 
lean_dec_ref_known(v___x_1308_, 1);
v___x_1310_ = 1;
return v___x_1310_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object* v_env_1311_, lean_object* v_constName_1312_){
_start:
{
uint8_t v_res_1313_; lean_object* v_r_1314_; 
v_res_1313_ = l_Lean_isStructure(v_env_1311_, v_constName_1312_);
v_r_1314_ = lean_box(v_res_1313_);
return v_r_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object* v_env_1315_, lean_object* v_structName_1316_, lean_object* v_fieldName_1317_){
_start:
{
lean_object* v___x_1318_; 
v___x_1318_ = l_Lean_getFieldInfo_x3f(v_env_1315_, v_structName_1316_, v_fieldName_1317_);
if (lean_obj_tag(v___x_1318_) == 1)
{
lean_object* v_val_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1327_; 
v_val_1319_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1321_ = v___x_1318_;
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_val_1319_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v_projFn_1323_; lean_object* v___x_1325_; 
v_projFn_1323_ = lean_ctor_get(v_val_1319_, 1);
lean_inc(v_projFn_1323_);
lean_dec(v_val_1319_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v_projFn_1323_);
v___x_1325_ = v___x_1321_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_projFn_1323_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
else
{
lean_object* v___x_1328_; 
lean_dec(v___x_1318_);
v___x_1328_ = lean_box(0);
return v___x_1328_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object* v_env_1329_, lean_object* v_structName_1330_, lean_object* v_fieldName_1331_){
_start:
{
lean_object* v___x_1332_; 
lean_inc_ref(v_env_1329_);
v___x_1332_ = l_Lean_getProjFnForField_x3f(v_env_1329_, v_structName_1330_, v_fieldName_1331_);
if (lean_obj_tag(v___x_1332_) == 1)
{
lean_object* v_val_1333_; lean_object* v___x_1334_; 
v_val_1333_ = lean_ctor_get(v___x_1332_, 0);
lean_inc_n(v_val_1333_, 2);
lean_dec_ref_known(v___x_1332_, 1);
v___x_1334_ = l_Lean_Environment_getProjectionFnInfo_x3f(v_env_1329_, v_val_1333_);
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v___x_1335_; 
lean_dec(v_val_1333_);
v___x_1335_ = lean_box(0);
return v___x_1335_;
}
else
{
lean_object* v_val_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1344_; 
v_val_1336_ = lean_ctor_get(v___x_1334_, 0);
v_isSharedCheck_1344_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1344_ == 0)
{
v___x_1338_ = v___x_1334_;
v_isShared_1339_ = v_isSharedCheck_1344_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_val_1336_);
lean_dec(v___x_1334_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1344_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1340_; lean_object* v___x_1342_; 
v___x_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1340_, 0, v_val_1333_);
lean_ctor_set(v___x_1340_, 1, v_val_1336_);
if (v_isShared_1339_ == 0)
{
lean_ctor_set(v___x_1338_, 0, v___x_1340_);
v___x_1342_ = v___x_1338_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1340_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
}
}
else
{
lean_object* v___x_1345_; 
lean_dec(v___x_1332_);
lean_dec_ref(v_env_1329_);
v___x_1345_ = lean_box(0);
return v___x_1345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object* v_projFn_1349_){
_start:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1350_ = ((lean_object*)(l_Lean_mkDefaultFnOfProjFn___closed__1));
v___x_1351_ = l_Lean_Name_append(v_projFn_1349_, v___x_1350_);
return v___x_1351_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object* v_projFn_1355_){
_start:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; 
v___x_1356_ = ((lean_object*)(l_Lean_mkInheritedDefaultFnOfProjFn___closed__1));
v___x_1357_ = l_Lean_Name_append(v_projFn_1355_, v___x_1356_);
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object* v_mkName_1358_, lean_object* v_env_1359_, lean_object* v_structName_1360_, lean_object* v_fieldName_1361_){
_start:
{
lean_object* v___x_1362_; 
lean_inc(v_fieldName_1361_);
lean_inc(v_structName_1360_);
lean_inc_ref(v_env_1359_);
v___x_1362_ = l_Lean_getProjFnForField_x3f(v_env_1359_, v_structName_1360_, v_fieldName_1361_);
if (lean_obj_tag(v___x_1362_) == 1)
{
lean_object* v_val_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1374_; 
lean_dec(v_fieldName_1361_);
lean_dec(v_structName_1360_);
v_val_1363_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1365_ = v___x_1362_;
v_isShared_1366_ = v_isSharedCheck_1374_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_val_1363_);
lean_dec(v___x_1362_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1374_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v_defFn_1367_; uint8_t v___x_1368_; uint8_t v___x_1369_; 
v_defFn_1367_ = lean_apply_1(v_mkName_1358_, v_val_1363_);
v___x_1368_ = 1;
lean_inc(v_defFn_1367_);
v___x_1369_ = l_Lean_Environment_contains(v_env_1359_, v_defFn_1367_, v___x_1368_);
if (v___x_1369_ == 0)
{
lean_object* v___x_1370_; 
lean_dec(v_defFn_1367_);
lean_del_object(v___x_1365_);
v___x_1370_ = lean_box(0);
return v___x_1370_;
}
else
{
lean_object* v___x_1372_; 
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 0, v_defFn_1367_);
v___x_1372_ = v___x_1365_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_defFn_1367_);
v___x_1372_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
return v___x_1372_;
}
}
}
}
else
{
lean_object* v___x_1375_; lean_object* v_defFn_1376_; uint8_t v___x_1377_; uint8_t v___x_1378_; 
lean_dec(v___x_1362_);
v___x_1375_ = l_Lean_Name_append(v_structName_1360_, v_fieldName_1361_);
v_defFn_1376_ = lean_apply_1(v_mkName_1358_, v___x_1375_);
v___x_1377_ = 1;
lean_inc(v_defFn_1376_);
v___x_1378_ = l_Lean_Environment_contains(v_env_1359_, v_defFn_1376_, v___x_1377_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1379_; 
lean_dec(v_defFn_1376_);
v___x_1379_ = lean_box(0);
return v___x_1379_;
}
else
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1380_, 0, v_defFn_1376_);
return v___x_1380_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object* v_env_1382_, lean_object* v_structName_1383_, lean_object* v_fieldName_1384_){
_start:
{
lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1385_ = ((lean_object*)(l_Lean_getDefaultFnForField_x3f___closed__0));
v___x_1386_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1385_, v_env_1382_, v_structName_1383_, v_fieldName_1384_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object* v_env_1388_, lean_object* v_structName_1389_, lean_object* v_fieldName_1390_){
_start:
{
lean_object* v___x_1391_; 
lean_inc(v_fieldName_1390_);
lean_inc(v_structName_1389_);
lean_inc_ref(v_env_1388_);
v___x_1391_ = l_Lean_getDefaultFnForField_x3f(v_env_1388_, v_structName_1389_, v_fieldName_1390_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = ((lean_object*)(l_Lean_getEffectiveDefaultFnForField_x3f___closed__0));
v___x_1393_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1392_, v_env_1388_, v_structName_1389_, v_fieldName_1390_);
return v___x_1393_;
}
else
{
lean_dec(v_fieldName_1390_);
lean_dec(v_structName_1389_);
lean_dec_ref(v_env_1388_);
return v___x_1391_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object* v_projFn_1397_){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = ((lean_object*)(l_Lean_mkAutoParamFnOfProjFn___closed__1));
v___x_1399_ = l_Lean_Name_append(v_projFn_1397_, v___x_1398_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object* v_env_1401_, lean_object* v_structName_1402_, lean_object* v_fieldName_1403_){
_start:
{
lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = ((lean_object*)(l_Lean_getAutoParamFnForField_x3f___closed__0));
v___x_1405_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_1404_, v_env_1401_, v_structName_1402_, v_fieldName_1403_);
return v___x_1405_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object* v_path_1406_, lean_object* v_env_1407_, lean_object* v_baseStructName_1408_, lean_object* v_as_1409_, lean_object* v_i_1410_, lean_object* v___y_1411_){
_start:
{
lean_object* v_snd_1413_; lean_object* v___x_1417_; uint8_t v___x_1418_; 
v___x_1417_ = lean_array_get_size(v_as_1409_);
v___x_1418_ = lean_nat_dec_lt(v_i_1410_, v___x_1417_);
if (v___x_1418_ == 0)
{
lean_object* v___x_1419_; lean_object* v___x_1420_; 
lean_dec(v_i_1410_);
lean_dec_ref(v_env_1407_);
lean_dec(v_path_1406_);
v___x_1419_ = lean_box(0);
v___x_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1420_, 0, v___x_1419_);
lean_ctor_set(v___x_1420_, 1, v___y_1411_);
return v___x_1420_;
}
else
{
lean_object* v___x_1421_; lean_object* v_subobject_x3f_1422_; 
v___x_1421_ = lean_array_fget_borrowed(v_as_1409_, v_i_1410_);
v_subobject_x3f_1422_ = lean_ctor_get(v___x_1421_, 2);
if (lean_obj_tag(v_subobject_x3f_1422_) == 1)
{
lean_object* v_projFn_1423_; lean_object* v_val_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v_fst_1427_; 
v_projFn_1423_ = lean_ctor_get(v___x_1421_, 1);
v_val_1424_ = lean_ctor_get(v_subobject_x3f_1422_, 0);
lean_inc(v_path_1406_);
lean_inc(v_projFn_1423_);
v___x_1425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1425_, 0, v_projFn_1423_);
lean_ctor_set(v___x_1425_, 1, v_path_1406_);
lean_inc(v_val_1424_);
lean_inc_ref(v_env_1407_);
v___x_1426_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1407_, v_baseStructName_1408_, v_val_1424_, v___x_1425_, v___y_1411_);
v_fst_1427_ = lean_ctor_get(v___x_1426_, 0);
if (lean_obj_tag(v_fst_1427_) == 0)
{
lean_object* v_snd_1428_; 
v_snd_1428_ = lean_ctor_get(v___x_1426_, 1);
lean_inc(v_snd_1428_);
lean_dec_ref(v___x_1426_);
v_snd_1413_ = v_snd_1428_;
goto v___jp_1412_;
}
else
{
lean_dec(v_i_1410_);
lean_dec_ref(v_env_1407_);
lean_dec(v_path_1406_);
return v___x_1426_;
}
}
else
{
v_snd_1413_ = v___y_1411_;
goto v___jp_1412_;
}
}
v___jp_1412_:
{
lean_object* v___x_1414_; lean_object* v___x_1415_; 
v___x_1414_ = lean_unsigned_to_nat(1u);
v___x_1415_ = lean_nat_add(v_i_1410_, v___x_1414_);
lean_dec(v_i_1410_);
v_i_1410_ = v___x_1415_;
v___y_1411_ = v_snd_1413_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object* v_env_1429_, lean_object* v_baseStructName_1430_, lean_object* v_structName_1431_, lean_object* v_path_1432_, lean_object* v_a_1433_){
_start:
{
uint8_t v___x_1434_; 
v___x_1434_ = lean_name_eq(v_baseStructName_1430_, v_structName_1431_);
if (v___x_1434_ == 0)
{
uint8_t v___x_1435_; 
v___x_1435_ = l_Lean_NameSet_contains(v_a_1433_, v_structName_1431_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
lean_inc(v_structName_1431_);
v___x_1436_ = l_Lean_NameSet_insert(v_a_1433_, v_structName_1431_);
lean_inc_ref(v_env_1429_);
v___x_1437_ = l_Lean_getStructureInfo_x3f(v_env_1429_, v_structName_1431_);
if (lean_obj_tag(v___x_1437_) == 1)
{
lean_object* v_val_1438_; lean_object* v_fieldInfo_1439_; lean_object* v_parentInfo_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v_fst_1443_; 
v_val_1438_ = lean_ctor_get(v___x_1437_, 0);
lean_inc(v_val_1438_);
lean_dec_ref_known(v___x_1437_, 1);
v_fieldInfo_1439_ = lean_ctor_get(v_val_1438_, 2);
lean_inc_ref(v_fieldInfo_1439_);
v_parentInfo_1440_ = lean_ctor_get(v_val_1438_, 3);
lean_inc_ref(v_parentInfo_1440_);
lean_dec(v_val_1438_);
v___x_1441_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_env_1429_);
lean_inc(v_path_1432_);
v___x_1442_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_1432_, v_env_1429_, v_baseStructName_1430_, v_fieldInfo_1439_, v___x_1441_, v___x_1436_);
lean_dec_ref(v_fieldInfo_1439_);
v_fst_1443_ = lean_ctor_get(v___x_1442_, 0);
if (lean_obj_tag(v_fst_1443_) == 0)
{
lean_object* v_snd_1444_; lean_object* v___x_1445_; 
v_snd_1444_ = lean_ctor_get(v___x_1442_, 1);
lean_inc(v_snd_1444_);
lean_dec_ref(v___x_1442_);
v___x_1445_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_1432_, v_env_1429_, v_baseStructName_1430_, v_parentInfo_1440_, v___x_1441_, v_snd_1444_);
lean_dec_ref(v_parentInfo_1440_);
return v___x_1445_;
}
else
{
lean_dec_ref(v_parentInfo_1440_);
lean_dec(v_path_1432_);
lean_dec_ref(v_env_1429_);
return v___x_1442_;
}
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
lean_dec(v___x_1437_);
lean_dec(v_path_1432_);
lean_dec_ref(v_env_1429_);
v___x_1446_ = lean_box(0);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1446_);
lean_ctor_set(v___x_1447_, 1, v___x_1436_);
return v___x_1447_;
}
}
else
{
lean_object* v___x_1448_; lean_object* v___x_1449_; 
lean_dec(v_path_1432_);
lean_dec(v_structName_1431_);
lean_dec_ref(v_env_1429_);
v___x_1448_ = lean_box(0);
v___x_1449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
lean_ctor_set(v___x_1449_, 1, v_a_1433_);
return v___x_1449_;
}
}
else
{
lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
lean_dec(v_structName_1431_);
lean_dec_ref(v_env_1429_);
v___x_1450_ = l_List_reverse___redArg(v_path_1432_);
v___x_1451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1450_);
v___x_1452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1451_);
lean_ctor_set(v___x_1452_, 1, v_a_1433_);
return v___x_1452_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object* v_path_1453_, lean_object* v_env_1454_, lean_object* v_baseStructName_1455_, lean_object* v_as_1456_, lean_object* v_i_1457_, lean_object* v___y_1458_){
_start:
{
lean_object* v___x_1459_; uint8_t v___x_1460_; 
v___x_1459_ = lean_array_get_size(v_as_1456_);
v___x_1460_ = lean_nat_dec_lt(v_i_1457_, v___x_1459_);
if (v___x_1460_ == 0)
{
lean_object* v___x_1461_; lean_object* v___x_1462_; 
lean_dec(v_i_1457_);
lean_dec_ref(v_env_1454_);
lean_dec(v_path_1453_);
v___x_1461_ = lean_box(0);
v___x_1462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1462_, 0, v___x_1461_);
lean_ctor_set(v___x_1462_, 1, v___y_1458_);
return v___x_1462_;
}
else
{
lean_object* v___x_1463_; lean_object* v_structName_1464_; lean_object* v_projFn_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v_fst_1468_; 
v___x_1463_ = lean_array_fget_borrowed(v_as_1456_, v_i_1457_);
v_structName_1464_ = lean_ctor_get(v___x_1463_, 0);
v_projFn_1465_ = lean_ctor_get(v___x_1463_, 1);
lean_inc(v_path_1453_);
lean_inc(v_projFn_1465_);
v___x_1466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1466_, 0, v_projFn_1465_);
lean_ctor_set(v___x_1466_, 1, v_path_1453_);
lean_inc(v_structName_1464_);
lean_inc_ref(v_env_1454_);
v___x_1467_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1454_, v_baseStructName_1455_, v_structName_1464_, v___x_1466_, v___y_1458_);
v_fst_1468_ = lean_ctor_get(v___x_1467_, 0);
if (lean_obj_tag(v_fst_1468_) == 0)
{
lean_object* v_snd_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v_snd_1469_ = lean_ctor_get(v___x_1467_, 1);
lean_inc(v_snd_1469_);
lean_dec_ref(v___x_1467_);
v___x_1470_ = lean_unsigned_to_nat(1u);
v___x_1471_ = lean_nat_add(v_i_1457_, v___x_1470_);
lean_dec(v_i_1457_);
v_i_1457_ = v___x_1471_;
v___y_1458_ = v_snd_1469_;
goto _start;
}
else
{
lean_dec(v_i_1457_);
lean_dec_ref(v_env_1454_);
lean_dec(v_path_1453_);
return v___x_1467_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object* v_path_1473_, lean_object* v_env_1474_, lean_object* v_baseStructName_1475_, lean_object* v_as_1476_, lean_object* v_i_1477_, lean_object* v___y_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_1473_, v_env_1474_, v_baseStructName_1475_, v_as_1476_, v_i_1477_, v___y_1478_);
lean_dec_ref(v_as_1476_);
lean_dec(v_baseStructName_1475_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object* v_path_1480_, lean_object* v_env_1481_, lean_object* v_baseStructName_1482_, lean_object* v_as_1483_, lean_object* v_i_1484_, lean_object* v___y_1485_){
_start:
{
lean_object* v_res_1486_; 
v_res_1486_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_1480_, v_env_1481_, v_baseStructName_1482_, v_as_1483_, v_i_1484_, v___y_1485_);
lean_dec_ref(v_as_1483_);
lean_dec(v_baseStructName_1482_);
return v_res_1486_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object* v_env_1487_, lean_object* v_baseStructName_1488_, lean_object* v_structName_1489_, lean_object* v_path_1490_, lean_object* v_a_1491_){
_start:
{
lean_object* v_res_1492_; 
v_res_1492_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1487_, v_baseStructName_1488_, v_structName_1489_, v_path_1490_, v_a_1491_);
lean_dec(v_baseStructName_1488_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object* v_env_1493_, lean_object* v_baseStructName_1494_, lean_object* v_structName_1495_){
_start:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v_fst_1499_; 
v___x_1496_ = lean_box(0);
v___x_1497_ = l_Lean_NameSet_empty;
v___x_1498_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_1493_, v_baseStructName_1494_, v_structName_1495_, v___x_1496_, v___x_1497_);
v_fst_1499_ = lean_ctor_get(v___x_1498_, 0);
lean_inc(v_fst_1499_);
lean_dec_ref(v___x_1498_);
return v_fst_1499_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object* v_env_1500_, lean_object* v_baseStructName_1501_, lean_object* v_structName_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l_Lean_getPathToBaseStructure_x3f(v_env_1500_, v_baseStructName_1501_, v_structName_1502_);
lean_dec(v_baseStructName_1501_);
return v_res_1503_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object* v_env_1504_, lean_object* v_constName_1505_){
_start:
{
uint8_t v___x_1506_; lean_object* v___x_1507_; 
v___x_1506_ = 0;
v___x_1507_ = l_Lean_Environment_find_x3f(v_env_1504_, v_constName_1505_, v___x_1506_);
if (lean_obj_tag(v___x_1507_) == 1)
{
lean_object* v_val_1508_; 
v_val_1508_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_val_1508_);
lean_dec_ref_known(v___x_1507_, 1);
if (lean_obj_tag(v_val_1508_) == 5)
{
lean_object* v_val_1509_; lean_object* v_numIndices_1510_; lean_object* v_ctors_1511_; uint8_t v_isRec_1512_; lean_object* v___x_1513_; uint8_t v___x_1514_; 
v_val_1509_ = lean_ctor_get(v_val_1508_, 0);
lean_inc_ref(v_val_1509_);
lean_dec_ref_known(v_val_1508_, 1);
v_numIndices_1510_ = lean_ctor_get(v_val_1509_, 2);
lean_inc(v_numIndices_1510_);
v_ctors_1511_ = lean_ctor_get(v_val_1509_, 4);
lean_inc(v_ctors_1511_);
v_isRec_1512_ = lean_ctor_get_uint8(v_val_1509_, sizeof(void*)*6);
lean_dec_ref(v_val_1509_);
v___x_1513_ = lean_unsigned_to_nat(0u);
v___x_1514_ = lean_nat_dec_eq(v_numIndices_1510_, v___x_1513_);
lean_dec(v_numIndices_1510_);
if (v___x_1514_ == 0)
{
lean_dec(v_ctors_1511_);
return v___x_1514_;
}
else
{
if (lean_obj_tag(v_ctors_1511_) == 1)
{
lean_object* v_tail_1515_; 
v_tail_1515_ = lean_ctor_get(v_ctors_1511_, 1);
lean_inc(v_tail_1515_);
lean_dec_ref_known(v_ctors_1511_, 2);
if (lean_obj_tag(v_tail_1515_) == 0)
{
if (v_isRec_1512_ == 0)
{
return v___x_1514_;
}
else
{
return v___x_1506_;
}
}
else
{
lean_dec(v_tail_1515_);
return v___x_1506_;
}
}
else
{
lean_dec(v_ctors_1511_);
return v___x_1506_;
}
}
}
else
{
lean_dec(v_val_1508_);
return v___x_1506_;
}
}
else
{
lean_dec(v___x_1507_);
return v___x_1506_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object* v_env_1516_, lean_object* v_constName_1517_){
_start:
{
uint8_t v_res_1518_; lean_object* v_r_1519_; 
v_res_1518_ = l_Lean_isNonRecStructure(v_env_1516_, v_constName_1517_);
v_r_1519_ = lean_box(v_res_1518_);
return v_r_1519_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object* v_msg_1520_){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = lean_box(0);
v___x_1522_ = lean_panic_fn_borrowed(v___x_1521_, v_msg_1520_);
return v___x_1522_;
}
}
static lean_object* _init_l_Lean_getNonRecStructureCtor_x3f___closed__1(void){
_start:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1524_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_1525_ = lean_unsigned_to_nat(11u);
v___x_1526_ = lean_unsigned_to_nat(395u);
v___x_1527_ = ((lean_object*)(l_Lean_getNonRecStructureCtor_x3f___closed__0));
v___x_1528_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
v___x_1529_ = l_mkPanicMessageWithDecl(v___x_1528_, v___x_1527_, v___x_1526_, v___x_1525_, v___x_1524_);
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object* v_env_1530_, lean_object* v_constName_1531_){
_start:
{
uint8_t v___x_1535_; lean_object* v___x_1536_; 
v___x_1535_ = 0;
lean_inc_ref(v_env_1530_);
v___x_1536_ = l_Lean_Environment_find_x3f(v_env_1530_, v_constName_1531_, v___x_1535_);
if (lean_obj_tag(v___x_1536_) == 1)
{
lean_object* v_val_1537_; 
v_val_1537_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v___x_1536_, 1);
if (lean_obj_tag(v_val_1537_) == 5)
{
lean_object* v_val_1538_; lean_object* v_numIndices_1539_; lean_object* v_ctors_1540_; uint8_t v_isRec_1541_; lean_object* v___x_1542_; uint8_t v___x_1543_; 
v_val_1538_ = lean_ctor_get(v_val_1537_, 0);
lean_inc_ref(v_val_1538_);
lean_dec_ref_known(v_val_1537_, 1);
v_numIndices_1539_ = lean_ctor_get(v_val_1538_, 2);
lean_inc(v_numIndices_1539_);
v_ctors_1540_ = lean_ctor_get(v_val_1538_, 4);
lean_inc(v_ctors_1540_);
v_isRec_1541_ = lean_ctor_get_uint8(v_val_1538_, sizeof(void*)*6);
lean_dec_ref(v_val_1538_);
v___x_1542_ = lean_unsigned_to_nat(0u);
v___x_1543_ = lean_nat_dec_eq(v_numIndices_1539_, v___x_1542_);
lean_dec(v_numIndices_1539_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; 
lean_dec(v_ctors_1540_);
lean_dec_ref(v_env_1530_);
v___x_1544_ = lean_box(0);
return v___x_1544_;
}
else
{
if (lean_obj_tag(v_ctors_1540_) == 1)
{
lean_object* v_tail_1545_; 
v_tail_1545_ = lean_ctor_get(v_ctors_1540_, 1);
if (lean_obj_tag(v_tail_1545_) == 0)
{
if (v_isRec_1541_ == 0)
{
lean_object* v_head_1546_; lean_object* v___x_1547_; 
v_head_1546_ = lean_ctor_get(v_ctors_1540_, 0);
lean_inc(v_head_1546_);
lean_dec_ref_known(v_ctors_1540_, 2);
v___x_1547_ = l_Lean_Environment_find_x3f(v_env_1530_, v_head_1546_, v_isRec_1541_);
if (lean_obj_tag(v___x_1547_) == 1)
{
lean_object* v_val_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1556_; 
v_val_1548_ = lean_ctor_get(v___x_1547_, 0);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1547_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1550_ = v___x_1547_;
v_isShared_1551_ = v_isSharedCheck_1556_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_val_1548_);
lean_dec(v___x_1547_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1556_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
if (lean_obj_tag(v_val_1548_) == 6)
{
lean_object* v_val_1552_; lean_object* v___x_1554_; 
v_val_1552_ = lean_ctor_get(v_val_1548_, 0);
lean_inc_ref(v_val_1552_);
lean_dec_ref_known(v_val_1548_, 1);
if (v_isShared_1551_ == 0)
{
lean_ctor_set(v___x_1550_, 0, v_val_1552_);
v___x_1554_ = v___x_1550_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_val_1552_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
else
{
lean_del_object(v___x_1550_);
lean_dec(v_val_1548_);
goto v___jp_1532_;
}
}
}
else
{
lean_dec(v___x_1547_);
goto v___jp_1532_;
}
}
else
{
lean_object* v___x_1557_; 
lean_dec_ref_known(v_ctors_1540_, 2);
lean_dec_ref(v_env_1530_);
v___x_1557_ = lean_box(0);
return v___x_1557_;
}
}
else
{
lean_object* v___x_1558_; 
lean_dec_ref_known(v_ctors_1540_, 2);
lean_dec_ref(v_env_1530_);
v___x_1558_ = lean_box(0);
return v___x_1558_;
}
}
else
{
lean_object* v___x_1559_; 
lean_dec(v_ctors_1540_);
lean_dec_ref(v_env_1530_);
v___x_1559_ = lean_box(0);
return v___x_1559_;
}
}
}
else
{
lean_object* v___x_1560_; 
lean_dec(v_val_1537_);
lean_dec_ref(v_env_1530_);
v___x_1560_ = lean_box(0);
return v___x_1560_;
}
}
else
{
lean_object* v___x_1561_; 
lean_dec(v___x_1536_);
lean_dec_ref(v_env_1530_);
v___x_1561_ = lean_box(0);
return v___x_1561_;
}
v___jp_1532_:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; 
v___x_1533_ = lean_obj_once(&l_Lean_getNonRecStructureCtor_x3f___closed__1, &l_Lean_getNonRecStructureCtor_x3f___closed__1_once, _init_l_Lean_getNonRecStructureCtor_x3f___closed__1);
v___x_1534_ = l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(v___x_1533_);
return v___x_1534_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object* v_env_1562_, lean_object* v_constName_1563_){
_start:
{
uint8_t v___x_1564_; lean_object* v___x_1565_; 
v___x_1564_ = 0;
lean_inc_ref(v_env_1562_);
v___x_1565_ = l_Lean_Environment_find_x3f(v_env_1562_, v_constName_1563_, v___x_1564_);
if (lean_obj_tag(v___x_1565_) == 1)
{
lean_object* v_val_1566_; 
v_val_1566_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_val_1566_);
lean_dec_ref_known(v___x_1565_, 1);
if (lean_obj_tag(v_val_1566_) == 5)
{
lean_object* v_val_1567_; lean_object* v_numIndices_1568_; lean_object* v_ctors_1569_; uint8_t v_isRec_1570_; lean_object* v___x_1571_; uint8_t v___x_1572_; 
v_val_1567_ = lean_ctor_get(v_val_1566_, 0);
lean_inc_ref(v_val_1567_);
lean_dec_ref_known(v_val_1566_, 1);
v_numIndices_1568_ = lean_ctor_get(v_val_1567_, 2);
lean_inc(v_numIndices_1568_);
v_ctors_1569_ = lean_ctor_get(v_val_1567_, 4);
lean_inc(v_ctors_1569_);
v_isRec_1570_ = lean_ctor_get_uint8(v_val_1567_, sizeof(void*)*6);
lean_dec_ref(v_val_1567_);
v___x_1571_ = lean_unsigned_to_nat(0u);
v___x_1572_ = lean_nat_dec_eq(v_numIndices_1568_, v___x_1571_);
lean_dec(v_numIndices_1568_);
if (v___x_1572_ == 0)
{
lean_dec(v_ctors_1569_);
lean_dec_ref(v_env_1562_);
return v___x_1571_;
}
else
{
if (lean_obj_tag(v_ctors_1569_) == 1)
{
lean_object* v_tail_1573_; 
v_tail_1573_ = lean_ctor_get(v_ctors_1569_, 1);
if (lean_obj_tag(v_tail_1573_) == 0)
{
if (v_isRec_1570_ == 0)
{
lean_object* v_head_1574_; lean_object* v___x_1575_; 
v_head_1574_ = lean_ctor_get(v_ctors_1569_, 0);
lean_inc(v_head_1574_);
lean_dec_ref_known(v_ctors_1569_, 2);
v___x_1575_ = l_Lean_Environment_find_x3f(v_env_1562_, v_head_1574_, v_isRec_1570_);
if (lean_obj_tag(v___x_1575_) == 1)
{
lean_object* v_val_1576_; 
v_val_1576_ = lean_ctor_get(v___x_1575_, 0);
lean_inc(v_val_1576_);
lean_dec_ref_known(v___x_1575_, 1);
if (lean_obj_tag(v_val_1576_) == 6)
{
lean_object* v_val_1577_; lean_object* v_numFields_1578_; 
v_val_1577_ = lean_ctor_get(v_val_1576_, 0);
lean_inc_ref(v_val_1577_);
lean_dec_ref_known(v_val_1576_, 1);
v_numFields_1578_ = lean_ctor_get(v_val_1577_, 4);
lean_inc(v_numFields_1578_);
lean_dec_ref(v_val_1577_);
return v_numFields_1578_;
}
else
{
lean_dec(v_val_1576_);
return v___x_1571_;
}
}
else
{
lean_dec(v___x_1575_);
return v___x_1571_;
}
}
else
{
lean_dec_ref_known(v_ctors_1569_, 2);
lean_dec_ref(v_env_1562_);
return v___x_1571_;
}
}
else
{
lean_dec_ref_known(v_ctors_1569_, 2);
lean_dec_ref(v_env_1562_);
return v___x_1571_;
}
}
else
{
lean_dec(v_ctors_1569_);
lean_dec_ref(v_env_1562_);
return v___x_1571_;
}
}
}
else
{
lean_object* v___x_1579_; 
lean_dec(v_val_1566_);
lean_dec_ref(v_env_1562_);
v___x_1579_ = lean_unsigned_to_nat(0u);
return v___x_1579_;
}
}
else
{
lean_object* v___x_1580_; 
lean_dec(v___x_1565_);
lean_dec_ref(v_env_1562_);
v___x_1580_ = lean_unsigned_to_nat(0u);
return v___x_1580_;
}
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0(void){
_start:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1581_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_1582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
return v___x_1582_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default(void){
_start:
{
lean_object* v___x_1583_; 
v___x_1583_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
return v___x_1583_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState(void){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Lean_instInhabitedStructureResolutionState_default;
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(lean_object* v___x_1585_){
_start:
{
lean_object* v___x_1587_; 
v___x_1587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1587_, 0, v___x_1585_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object* v___x_1588_, lean_object* v___y_1589_){
_start:
{
lean_object* v_res_1590_; 
v_res_1590_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(v___x_1588_);
return v_res_1590_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1591_; lean_object* v___f_1592_; 
v___x_1591_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
v___f_1592_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_1592_, 0, v___x_1591_);
return v___f_1592_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; uint8_t v___x_1602_; uint8_t v___x_1603_; lean_object* v___x_1604_; 
v___f_1598_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_);
v___x_1599_ = lean_box(0);
v___x_1600_ = lean_box(1);
v___x_1601_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_));
v___x_1602_ = 0;
v___x_1603_ = 1;
v___x_1604_ = l_Lean_registerEnvExtension___redArg(v___f_1598_, v___x_1599_, v___x_1600_, v___x_1601_, v___x_1602_, v___x_1603_);
return v___x_1604_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object* v_a_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object* v_env_1607_, lean_object* v_structName_1608_){
_start:
{
lean_object* v___x_1609_; lean_object* v_asyncMode_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; uint8_t v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; 
v___x_1609_ = l_Lean_structureResolutionExt;
v_asyncMode_1610_ = lean_ctor_get(v___x_1609_, 2);
v___x_1611_ = l_Lean_instInhabitedStructureResolutionState_default;
v___x_1612_ = lean_box(0);
v___x_1613_ = 0;
v___x_1614_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_1611_, v___x_1609_, v_env_1607_, v_asyncMode_1610_, v___x_1612_, v___x_1613_);
v___x_1615_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_1614_, v_structName_1608_);
lean_dec(v___x_1614_);
return v___x_1615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object* v_env_1616_, lean_object* v_structName_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_1616_, v_structName_1617_);
lean_dec(v_structName_1617_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object* v___x_1619_, lean_object* v___x_1620_, lean_object* v_structName_1621_, lean_object* v_resolutionOrder_1622_, lean_object* v_s_1623_){
_start:
{
lean_object* v___x_1624_; 
v___x_1624_ = l_Lean_PersistentHashMap_insert___redArg(v___x_1619_, v___x_1620_, v_s_1623_, v_structName_1621_, v_resolutionOrder_1622_);
return v___x_1624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object* v___f_1625_, lean_object* v_env_1626_){
_start:
{
lean_object* v___x_1627_; lean_object* v_asyncMode_1628_; lean_object* v___x_1629_; uint8_t v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v___x_1627_ = l_Lean_structureResolutionExt;
v_asyncMode_1628_ = lean_ctor_get(v___x_1627_, 2);
v___x_1629_ = lean_box(0);
v___x_1630_ = 1;
v___x_1631_ = lean_box(2);
v___x_1632_ = l_Lean_EnvExtension_modifyState___redArg(v___x_1627_, v_env_1626_, v___f_1625_, v_asyncMode_1628_, v___x_1629_, v___x_1630_, v___x_1631_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object* v_inst_1635_, lean_object* v_structName_1636_, lean_object* v_resolutionOrder_1637_){
_start:
{
lean_object* v_modifyEnv_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___f_1641_; lean_object* v___f_1642_; lean_object* v___x_1643_; 
v_modifyEnv_1638_ = lean_ctor_get(v_inst_1635_, 1);
lean_inc(v_modifyEnv_1638_);
lean_dec_ref(v_inst_1635_);
v___x_1639_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0));
v___x_1640_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__1));
v___f_1641_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0), 5, 4);
lean_closure_set(v___f_1641_, 0, v___x_1639_);
lean_closure_set(v___f_1641_, 1, v___x_1640_);
lean_closure_set(v___f_1641_, 2, v_structName_1636_);
lean_closure_set(v___f_1641_, 3, v_resolutionOrder_1637_);
v___f_1642_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1642_, 0, v___f_1641_);
v___x_1643_ = lean_apply_1(v_modifyEnv_1638_, v___f_1642_);
return v___x_1643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object* v_m_1644_, lean_object* v_inst_1645_, lean_object* v_structName_1646_, lean_object* v_resolutionOrder_1647_){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_1645_, v_structName_1646_, v_resolutionOrder_1647_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object* v___x_1666_, lean_object* v_resOrders_1667_, lean_object* v___x_1668_, lean_object* v_toPure_1669_, lean_object* v_____s_1670_){
_start:
{
lean_object* v_fst_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1686_; 
v_fst_1671_ = lean_ctor_get(v_____s_1670_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v_____s_1670_);
if (v_isSharedCheck_1686_ == 0)
{
lean_object* v_unused_1687_; 
v_unused_1687_ = lean_ctor_get(v_____s_1670_, 1);
lean_dec(v_unused_1687_);
v___x_1673_ = v_____s_1670_;
v_isShared_1674_ = v_isSharedCheck_1686_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_fst_1671_);
lean_dec(v_____s_1670_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1686_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
if (lean_obj_tag(v_fst_1671_) == 0)
{
uint8_t v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1681_; 
v___x_1675_ = 0;
v___x_1676_ = lean_unsigned_to_nat(0u);
v___x_1677_ = lean_array_get_borrowed(v___x_1666_, v_resOrders_1667_, v___x_1676_);
v___x_1678_ = lean_array_get_borrowed(v___x_1668_, v___x_1677_, v___x_1676_);
v___x_1679_ = lean_box(v___x_1675_);
lean_inc(v___x_1678_);
if (v_isShared_1674_ == 0)
{
lean_ctor_set(v___x_1673_, 1, v___x_1678_);
lean_ctor_set(v___x_1673_, 0, v___x_1679_);
v___x_1681_ = v___x_1673_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v___x_1679_);
lean_ctor_set(v_reuseFailAlloc_1683_, 1, v___x_1678_);
v___x_1681_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v___x_1682_; 
v___x_1682_ = lean_apply_2(v_toPure_1669_, lean_box(0), v___x_1681_);
return v___x_1682_;
}
}
else
{
lean_object* v_val_1684_; lean_object* v___x_1685_; 
lean_del_object(v___x_1673_);
v_val_1684_ = lean_ctor_get(v_fst_1671_, 0);
lean_inc(v_val_1684_);
lean_dec_ref_known(v_fst_1671_, 1);
v___x_1685_ = lean_apply_2(v_toPure_1669_, lean_box(0), v_val_1684_);
return v___x_1685_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object* v___x_1688_, lean_object* v_resOrders_1689_, lean_object* v___x_1690_, lean_object* v_toPure_1691_, lean_object* v_____s_1692_){
_start:
{
lean_object* v_res_1693_; 
v_res_1693_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(v___x_1688_, v_resOrders_1689_, v___x_1690_, v_toPure_1691_, v_____s_1692_);
lean_dec(v___x_1690_);
lean_dec_ref(v_resOrders_1689_);
lean_dec_ref(v___x_1688_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object* v_toPure_1694_, lean_object* v_____do__lift_1695_){
_start:
{
lean_object* v___x_1696_; 
v___x_1696_ = lean_apply_2(v_toPure_1694_, lean_box(0), v_____do__lift_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object* v___x_1697_, lean_object* v_toPure_1698_, lean_object* v___x_1699_, lean_object* v_____s_1700_){
_start:
{
lean_object* v_fst_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1719_; 
v_fst_1701_ = lean_ctor_get(v_____s_1700_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v_____s_1700_);
if (v_isSharedCheck_1719_ == 0)
{
lean_object* v_unused_1720_; 
v_unused_1720_ = lean_ctor_get(v_____s_1700_, 1);
lean_dec(v_unused_1720_);
v___x_1703_ = v_____s_1700_;
v_isShared_1704_ = v_isSharedCheck_1719_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_fst_1701_);
lean_dec(v_____s_1700_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1719_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
if (lean_obj_tag(v_fst_1701_) == 0)
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_del_object(v___x_1703_);
v___x_1705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1705_, 0, v___x_1697_);
v___x_1706_ = lean_apply_2(v_toPure_1698_, lean_box(0), v___x_1705_);
return v___x_1706_;
}
else
{
lean_object* v___x_1708_; 
lean_dec_ref(v___x_1697_);
lean_inc_ref(v_fst_1701_);
if (v_isShared_1704_ == 0)
{
lean_ctor_set(v___x_1703_, 1, v___x_1699_);
v___x_1708_ = v___x_1703_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v_fst_1701_);
lean_ctor_set(v_reuseFailAlloc_1718_, 1, v___x_1699_);
v___x_1708_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1716_; 
v_isSharedCheck_1716_ = !lean_is_exclusive(v_fst_1701_);
if (v_isSharedCheck_1716_ == 0)
{
lean_object* v_unused_1717_; 
v_unused_1717_ = lean_ctor_get(v_fst_1701_, 0);
lean_dec(v_unused_1717_);
v___x_1710_ = v_fst_1701_;
v_isShared_1711_ = v_isSharedCheck_1716_;
goto v_resetjp_1709_;
}
else
{
lean_dec(v_fst_1701_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1716_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v___x_1713_; 
if (v_isShared_1711_ == 0)
{
lean_ctor_set_tag(v___x_1710_, 0);
lean_ctor_set(v___x_1710_, 0, v___x_1708_);
v___x_1713_ = v___x_1710_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1715_; 
v_reuseFailAlloc_1715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1715_, 0, v___x_1708_);
v___x_1713_ = v_reuseFailAlloc_1715_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
lean_object* v___x_1714_; 
v___x_1714_ = lean_apply_2(v_toPure_1698_, lean_box(0), v___x_1713_);
return v___x_1714_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object* v_toPure_1721_, lean_object* v_next_1722_, lean_object* v_G_1723_, lean_object* v_____do__lift_1724_){
_start:
{
if (lean_obj_tag(v_____do__lift_1724_) == 0)
{
lean_object* v_a_1725_; lean_object* v___x_1726_; 
lean_dec(v_G_1723_);
v_a_1725_ = lean_ctor_get(v_____do__lift_1724_, 0);
lean_inc(v_a_1725_);
lean_dec_ref_known(v_____do__lift_1724_, 1);
v___x_1726_ = lean_apply_2(v_toPure_1721_, lean_box(0), v_a_1725_);
return v___x_1726_;
}
else
{
lean_object* v_a_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; 
lean_dec(v_toPure_1721_);
v_a_1727_ = lean_ctor_get(v_____do__lift_1724_, 0);
lean_inc(v_a_1727_);
lean_dec_ref_known(v_____do__lift_1724_, 1);
v___x_1728_ = lean_unsigned_to_nat(1u);
v___x_1729_ = lean_nat_add(v_next_1722_, v___x_1728_);
v___x_1730_ = lean_apply_4(v_G_1723_, v___x_1729_, v_a_1727_, lean_box(0), lean_box(0));
return v___x_1730_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object* v_toPure_1731_, lean_object* v_next_1732_, lean_object* v_G_1733_, lean_object* v_____do__lift_1734_){
_start:
{
lean_object* v_res_1735_; 
v_res_1735_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(v_toPure_1731_, v_next_1732_, v_G_1733_, v_____do__lift_1734_);
lean_dec(v_next_1732_);
return v_res_1735_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object* v___x_1736_, uint8_t v___x_1737_, lean_object* v_v_1738_){
_start:
{
uint8_t v___x_1739_; 
v___x_1739_ = lean_name_eq(v_v_1738_, v___x_1736_);
if (v___x_1739_ == 0)
{
return v___x_1739_;
}
else
{
return v___x_1737_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object* v___x_1740_, lean_object* v___x_1741_, lean_object* v_v_1742_){
_start:
{
uint8_t v___x_1578__boxed_1743_; uint8_t v_res_1744_; lean_object* v_r_1745_; 
v___x_1578__boxed_1743_ = lean_unbox(v___x_1741_);
v_res_1744_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(v___x_1740_, v___x_1578__boxed_1743_, v_v_1742_);
lean_dec(v_v_1742_);
lean_dec(v___x_1740_);
v_r_1745_ = lean_box(v_res_1744_);
return v_r_1745_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t v___x_1765_, lean_object* v___f_1766_, lean_object* v_resOrder_1767_){
_start:
{
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v_array_1772_; lean_object* v_start_1773_; lean_object* v_stop_1774_; uint8_t v___x_1775_; lean_object* v___y_1777_; 
v___x_1768_ = lean_unsigned_to_nat(1u);
v___x_1769_ = lean_array_get_size(v_resOrder_1767_);
v___x_1770_ = l_Array_toSubarray___redArg(v_resOrder_1767_, v___x_1768_, v___x_1769_);
v___x_1771_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_1772_ = lean_ctor_get(v___x_1770_, 0);
lean_inc_ref(v_array_1772_);
v_start_1773_ = lean_ctor_get(v___x_1770_, 1);
lean_inc(v_start_1773_);
v_stop_1774_ = lean_ctor_get(v___x_1770_, 2);
lean_inc(v_stop_1774_);
lean_dec_ref(v___x_1770_);
v___x_1775_ = lean_nat_dec_lt(v_start_1773_, v_stop_1774_);
if (v___x_1775_ == 0)
{
lean_dec(v_stop_1774_);
lean_dec(v_start_1773_);
lean_dec_ref(v_array_1772_);
lean_dec_ref(v___f_1766_);
return v___x_1765_;
}
else
{
lean_object* v___x_1784_; uint8_t v___x_1785_; 
v___x_1784_ = lean_array_get_size(v_array_1772_);
v___x_1785_ = lean_nat_dec_le(v_stop_1774_, v___x_1784_);
if (v___x_1785_ == 0)
{
lean_dec(v_stop_1774_);
v___y_1777_ = v___x_1784_;
goto v___jp_1776_;
}
else
{
v___y_1777_ = v_stop_1774_;
goto v___jp_1776_;
}
}
v___jp_1776_:
{
uint8_t v___x_1778_; 
v___x_1778_ = lean_nat_dec_lt(v_start_1773_, v___y_1777_);
if (v___x_1778_ == 0)
{
lean_dec(v___y_1777_);
lean_dec(v_start_1773_);
lean_dec_ref(v_array_1772_);
lean_dec_ref(v___f_1766_);
return v___x_1775_;
}
else
{
size_t v___x_1779_; size_t v___x_1780_; lean_object* v___x_1781_; uint8_t v___x_1782_; 
v___x_1779_ = lean_usize_of_nat(v_start_1773_);
lean_dec(v_start_1773_);
v___x_1780_ = lean_usize_of_nat(v___y_1777_);
lean_dec(v___y_1777_);
v___x_1781_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1771_, v___f_1766_, v_array_1772_, v___x_1779_, v___x_1780_);
v___x_1782_ = lean_unbox(v___x_1781_);
lean_dec(v___x_1781_);
if (v___x_1782_ == 0)
{
return v___x_1778_;
}
else
{
uint8_t v___x_1783_; 
v___x_1783_ = 0;
return v___x_1783_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object* v___x_1786_, lean_object* v___f_1787_, lean_object* v_resOrder_1788_){
_start:
{
uint8_t v___x_1623__boxed_1789_; uint8_t v_res_1790_; lean_object* v_r_1791_; 
v___x_1623__boxed_1789_ = lean_unbox(v___x_1786_);
v_res_1790_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(v___x_1623__boxed_1789_, v___f_1787_, v_resOrder_1788_);
v_r_1791_ = lean_box(v_res_1790_);
return v_r_1791_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object* v___f_1792_, uint8_t v___y_1793_, lean_object* v_v_1794_){
_start:
{
lean_object* v___x_1795_; uint8_t v___x_1796_; 
v___x_1795_ = lean_apply_1(v___f_1792_, v_v_1794_);
v___x_1796_ = lean_unbox(v___x_1795_);
if (v___x_1796_ == 0)
{
return v___y_1793_;
}
else
{
uint8_t v___x_1797_; 
v___x_1797_ = 0;
return v___x_1797_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object* v___f_1798_, lean_object* v___y_1799_, lean_object* v_v_1800_){
_start:
{
uint8_t v___y_1679__boxed_1801_; uint8_t v_res_1802_; lean_object* v_r_1803_; 
v___y_1679__boxed_1801_ = lean_unbox(v___y_1799_);
v_res_1802_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(v___f_1798_, v___y_1679__boxed_1801_, v_v_1800_);
v_r_1803_ = lean_box(v_res_1802_);
return v_r_1803_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object* v___f_1804_, uint8_t v___x_1805_, lean_object* v_v_1806_){
_start:
{
lean_object* v___x_1807_; uint8_t v___x_1808_; 
v___x_1807_ = lean_apply_1(v___f_1804_, v_v_1806_);
v___x_1808_ = lean_unbox(v___x_1807_);
if (v___x_1808_ == 0)
{
return v___x_1805_;
}
else
{
uint8_t v___x_1809_; 
v___x_1809_ = 0;
return v___x_1809_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object* v___f_1810_, lean_object* v___x_1811_, lean_object* v_v_1812_){
_start:
{
uint8_t v___x_1691__boxed_1813_; uint8_t v_res_1814_; lean_object* v_r_1815_; 
v___x_1691__boxed_1813_ = lean_unbox(v___x_1811_);
v_res_1814_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(v___f_1810_, v___x_1691__boxed_1813_, v_v_1812_);
v_r_1815_ = lean_box(v_res_1814_);
return v_r_1815_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object* v___x_1816_, lean_object* v_toPure_1817_, lean_object* v___x_1818_, lean_object* v_resOrders_1819_, lean_object* v___x_1820_, lean_object* v___x_1821_, lean_object* v_toBind_1822_, lean_object* v___f_1823_, lean_object* v___x_1824_, lean_object* v_next_1825_, lean_object* v___x_1826_, lean_object* v_next_1827_, lean_object* v_acc_1828_, lean_object* v_h_1829_, lean_object* v_G_1830_){
_start:
{
uint8_t v___x_1831_; 
v___x_1831_ = lean_nat_dec_lt(v_next_1827_, v___x_1816_);
if (v___x_1831_ == 0)
{
lean_object* v___x_1832_; 
lean_dec(v_G_1830_);
lean_dec(v_next_1827_);
lean_dec_ref(v___x_1824_);
lean_dec(v___f_1823_);
lean_dec(v_toBind_1822_);
lean_dec(v___x_1821_);
lean_dec_ref(v_resOrders_1819_);
lean_dec(v___x_1816_);
v___x_1832_ = lean_apply_2(v_toPure_1817_, lean_box(0), v_acc_1828_);
return v___x_1832_;
}
else
{
lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v_array_1837_; lean_object* v_start_1838_; lean_object* v_stop_1839_; lean_object* v___f_1840_; lean_object* v___y_1842_; lean_object* v___y_1857_; lean_object* v___y_1858_; lean_object* v___y_1859_; lean_object* v___y_1860_; lean_object* v___y_1861_; lean_object* v___x_1867_; lean_object* v___f_1868_; lean_object* v___x_1869_; lean_object* v___f_1870_; uint8_t v___y_1872_; uint8_t v___x_1884_; 
lean_dec_ref(v_acc_1828_);
v___x_1833_ = lean_array_get_borrowed(v___x_1818_, v_resOrders_1819_, v_next_1827_);
v___x_1834_ = lean_array_get(v___x_1820_, v___x_1833_, v___x_1821_);
lean_inc_n(v_next_1827_, 2);
lean_inc(v___x_1821_);
lean_inc_ref(v_resOrders_1819_);
v___x_1835_ = l_Array_toSubarray___redArg(v_resOrders_1819_, v___x_1821_, v_next_1827_);
v___x_1836_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_1837_ = lean_ctor_get(v___x_1835_, 0);
lean_inc_ref(v_array_1837_);
v_start_1838_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_start_1838_);
v_stop_1839_ = lean_ctor_get(v___x_1835_, 2);
lean_inc(v_stop_1839_);
lean_dec_ref(v___x_1835_);
lean_inc(v_toPure_1817_);
v___f_1840_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1840_, 0, v_toPure_1817_);
lean_closure_set(v___f_1840_, 1, v_next_1827_);
lean_closure_set(v___f_1840_, 2, v_G_1830_);
v___x_1867_ = lean_box(v___x_1831_);
lean_inc(v___x_1834_);
v___f_1868_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed), 3, 2);
lean_closure_set(v___f_1868_, 0, v___x_1834_);
lean_closure_set(v___f_1868_, 1, v___x_1867_);
v___x_1869_ = lean_box(v___x_1831_);
v___f_1870_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_1870_, 0, v___x_1869_);
lean_closure_set(v___f_1870_, 1, v___f_1868_);
v___x_1884_ = lean_nat_dec_lt(v_start_1838_, v_stop_1839_);
if (v___x_1884_ == 0)
{
lean_dec(v_stop_1839_);
lean_dec(v_start_1838_);
lean_dec_ref(v_array_1837_);
v___y_1872_ = v___x_1831_;
goto v___jp_1871_;
}
else
{
lean_object* v___x_1885_; lean_object* v___f_1886_; lean_object* v___y_1888_; lean_object* v___x_1894_; uint8_t v___x_1895_; 
v___x_1885_ = lean_box(v___x_1831_);
lean_inc_ref(v___f_1870_);
v___f_1886_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_1886_, 0, v___f_1870_);
lean_closure_set(v___f_1886_, 1, v___x_1885_);
v___x_1894_ = lean_array_get_size(v_array_1837_);
v___x_1895_ = lean_nat_dec_le(v_stop_1839_, v___x_1894_);
if (v___x_1895_ == 0)
{
lean_dec(v_stop_1839_);
v___y_1888_ = v___x_1894_;
goto v___jp_1887_;
}
else
{
v___y_1888_ = v_stop_1839_;
goto v___jp_1887_;
}
v___jp_1887_:
{
uint8_t v___x_1889_; 
v___x_1889_ = lean_nat_dec_lt(v_start_1838_, v___y_1888_);
if (v___x_1889_ == 0)
{
lean_dec(v___y_1888_);
lean_dec_ref(v___f_1886_);
lean_dec(v_start_1838_);
lean_dec_ref(v_array_1837_);
v___y_1872_ = v___x_1884_;
goto v___jp_1871_;
}
else
{
size_t v___x_1890_; size_t v___x_1891_; lean_object* v___x_1892_; uint8_t v___x_1893_; 
v___x_1890_ = lean_usize_of_nat(v_start_1838_);
lean_dec(v_start_1838_);
v___x_1891_ = lean_usize_of_nat(v___y_1888_);
lean_dec(v___y_1888_);
v___x_1892_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1836_, v___f_1886_, v_array_1837_, v___x_1890_, v___x_1891_);
v___x_1893_ = lean_unbox(v___x_1892_);
lean_dec(v___x_1892_);
if (v___x_1893_ == 0)
{
v___y_1872_ = v___x_1889_;
goto v___jp_1871_;
}
else
{
lean_dec_ref(v___f_1870_);
lean_dec(v___x_1834_);
lean_dec(v_next_1827_);
lean_dec(v___x_1821_);
lean_dec_ref(v_resOrders_1819_);
lean_dec(v___x_1816_);
goto v___jp_1845_;
}
}
}
}
v___jp_1841_:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
lean_inc(v_toBind_1822_);
v___x_1843_ = lean_apply_4(v_toBind_1822_, lean_box(0), lean_box(0), v___y_1842_, v___f_1823_);
v___x_1844_ = lean_apply_4(v_toBind_1822_, lean_box(0), lean_box(0), v___x_1843_, v___f_1840_);
return v___x_1844_;
}
v___jp_1845_:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1846_, 0, v___x_1824_);
v___x_1847_ = lean_apply_2(v_toPure_1817_, lean_box(0), v___x_1846_);
v___y_1842_ = v___x_1847_;
goto v___jp_1841_;
}
v___jp_1848_:
{
uint8_t v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v___x_1849_ = lean_nat_dec_eq(v_next_1825_, v___x_1821_);
lean_dec(v___x_1821_);
v___x_1850_ = lean_box(v___x_1849_);
v___x_1851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1850_);
lean_ctor_set(v___x_1851_, 1, v___x_1834_);
v___x_1852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1852_, 0, v___x_1851_);
v___x_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1853_, 0, v___x_1852_);
lean_ctor_set(v___x_1853_, 1, v___x_1826_);
v___x_1854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1854_, 0, v___x_1853_);
v___x_1855_ = lean_apply_2(v_toPure_1817_, lean_box(0), v___x_1854_);
v___y_1842_ = v___x_1855_;
goto v___jp_1841_;
}
v___jp_1856_:
{
uint8_t v___x_1862_; 
v___x_1862_ = lean_nat_dec_lt(v___y_1857_, v___y_1861_);
if (v___x_1862_ == 0)
{
lean_dec(v___y_1861_);
lean_dec_ref(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___y_1858_);
lean_dec(v___y_1857_);
lean_dec_ref(v___x_1824_);
goto v___jp_1848_;
}
else
{
size_t v___x_1863_; size_t v___x_1864_; lean_object* v___x_1865_; uint8_t v___x_1866_; 
v___x_1863_ = lean_usize_of_nat(v___y_1857_);
lean_dec(v___y_1857_);
v___x_1864_ = lean_usize_of_nat(v___y_1861_);
lean_dec(v___y_1861_);
v___x_1865_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___y_1859_, v___y_1858_, v___y_1860_, v___x_1863_, v___x_1864_);
v___x_1866_ = lean_unbox(v___x_1865_);
lean_dec(v___x_1865_);
if (v___x_1866_ == 0)
{
lean_dec_ref(v___x_1824_);
goto v___jp_1848_;
}
else
{
lean_dec(v___x_1834_);
lean_dec(v___x_1821_);
goto v___jp_1845_;
}
}
}
v___jp_1871_:
{
lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v_array_1876_; lean_object* v_start_1877_; lean_object* v_stop_1878_; uint8_t v___x_1879_; 
v___x_1873_ = lean_unsigned_to_nat(1u);
v___x_1874_ = lean_nat_add(v_next_1827_, v___x_1873_);
lean_dec(v_next_1827_);
v___x_1875_ = l_Array_toSubarray___redArg(v_resOrders_1819_, v___x_1874_, v___x_1816_);
v_array_1876_ = lean_ctor_get(v___x_1875_, 0);
lean_inc_ref(v_array_1876_);
v_start_1877_ = lean_ctor_get(v___x_1875_, 1);
lean_inc(v_start_1877_);
v_stop_1878_ = lean_ctor_get(v___x_1875_, 2);
lean_inc(v_stop_1878_);
lean_dec_ref(v___x_1875_);
v___x_1879_ = lean_nat_dec_lt(v_start_1877_, v_stop_1878_);
if (v___x_1879_ == 0)
{
lean_dec(v_stop_1878_);
lean_dec(v_start_1877_);
lean_dec_ref(v_array_1876_);
lean_dec_ref(v___f_1870_);
lean_dec_ref(v___x_1824_);
goto v___jp_1848_;
}
else
{
lean_object* v___x_1880_; lean_object* v___f_1881_; lean_object* v___x_1882_; uint8_t v___x_1883_; 
v___x_1880_ = lean_box(v___y_1872_);
v___f_1881_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed), 3, 2);
lean_closure_set(v___f_1881_, 0, v___f_1870_);
lean_closure_set(v___f_1881_, 1, v___x_1880_);
v___x_1882_ = lean_array_get_size(v_array_1876_);
v___x_1883_ = lean_nat_dec_le(v_stop_1878_, v___x_1882_);
if (v___x_1883_ == 0)
{
lean_dec(v_stop_1878_);
v___y_1857_ = v_start_1877_;
v___y_1858_ = v___f_1881_;
v___y_1859_ = v___x_1836_;
v___y_1860_ = v_array_1876_;
v___y_1861_ = v___x_1882_;
goto v___jp_1856_;
}
else
{
v___y_1857_ = v_start_1877_;
v___y_1858_ = v___f_1881_;
v___y_1859_ = v___x_1836_;
v___y_1860_ = v_array_1876_;
v___y_1861_ = v_stop_1878_;
goto v___jp_1856_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object* v___x_1896_, lean_object* v_toPure_1897_, lean_object* v___x_1898_, lean_object* v_resOrders_1899_, lean_object* v___x_1900_, lean_object* v___x_1901_, lean_object* v_toBind_1902_, lean_object* v___f_1903_, lean_object* v___x_1904_, lean_object* v_next_1905_, lean_object* v___x_1906_, lean_object* v_next_1907_, lean_object* v_acc_1908_, lean_object* v_h_1909_, lean_object* v_G_1910_){
_start:
{
lean_object* v_res_1911_; 
v_res_1911_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(v___x_1896_, v_toPure_1897_, v___x_1898_, v_resOrders_1899_, v___x_1900_, v___x_1901_, v_toBind_1902_, v___f_1903_, v___x_1904_, v_next_1905_, v___x_1906_, v_next_1907_, v_acc_1908_, v_h_1909_, v_G_1910_);
lean_dec(v_next_1905_);
lean_dec(v___x_1900_);
lean_dec_ref(v___x_1898_);
return v_res_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object* v___x_1912_, lean_object* v_toPure_1913_, lean_object* v___x_1914_, lean_object* v_resOrders_1915_, lean_object* v___x_1916_, lean_object* v___x_1917_, lean_object* v_toBind_1918_, lean_object* v___f_1919_, lean_object* v___x_1920_, lean_object* v___x_1921_, lean_object* v___f_1922_, lean_object* v___f_1923_, lean_object* v_next_1924_, lean_object* v_acc_1925_, lean_object* v_h_1926_, lean_object* v_G_1927_){
_start:
{
uint8_t v___x_1928_; 
v___x_1928_ = lean_nat_dec_lt(v_next_1924_, v___x_1912_);
if (v___x_1928_ == 0)
{
lean_object* v___x_1929_; 
lean_dec(v_G_1927_);
lean_dec(v_next_1924_);
lean_dec(v___f_1923_);
lean_dec(v___f_1922_);
lean_dec_ref(v___x_1920_);
lean_dec(v___f_1919_);
lean_dec(v_toBind_1918_);
lean_dec(v___x_1917_);
lean_dec(v___x_1916_);
lean_dec_ref(v_resOrders_1915_);
lean_dec_ref(v___x_1914_);
v___x_1929_ = lean_apply_2(v_toPure_1913_, lean_box(0), v_acc_1925_);
return v___x_1929_;
}
else
{
lean_object* v___f_1930_; lean_object* v___x_1931_; lean_object* v___f_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; 
lean_dec_ref(v_acc_1925_);
lean_inc(v_next_1924_);
lean_inc(v_toPure_1913_);
v___f_1930_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1930_, 0, v_toPure_1913_);
lean_closure_set(v___f_1930_, 1, v_next_1924_);
lean_closure_set(v___f_1930_, 2, v_G_1927_);
v___x_1931_ = lean_nat_sub(v___x_1912_, v_next_1924_);
lean_inc_ref(v___x_1920_);
lean_inc_n(v_toBind_1918_, 3);
lean_inc(v___x_1917_);
v___f_1932_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed), 15, 11);
lean_closure_set(v___f_1932_, 0, v___x_1931_);
lean_closure_set(v___f_1932_, 1, v_toPure_1913_);
lean_closure_set(v___f_1932_, 2, v___x_1914_);
lean_closure_set(v___f_1932_, 3, v_resOrders_1915_);
lean_closure_set(v___f_1932_, 4, v___x_1916_);
lean_closure_set(v___f_1932_, 5, v___x_1917_);
lean_closure_set(v___f_1932_, 6, v_toBind_1918_);
lean_closure_set(v___f_1932_, 7, v___f_1919_);
lean_closure_set(v___f_1932_, 8, v___x_1920_);
lean_closure_set(v___f_1932_, 9, v_next_1924_);
lean_closure_set(v___f_1932_, 10, v___x_1921_);
v___x_1933_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1932_, v___x_1917_, v___x_1920_, lean_box(0));
v___x_1934_ = lean_apply_4(v_toBind_1918_, lean_box(0), lean_box(0), v___x_1933_, v___f_1922_);
v___x_1935_ = lean_apply_4(v_toBind_1918_, lean_box(0), lean_box(0), v___x_1934_, v___f_1923_);
v___x_1936_ = lean_apply_4(v_toBind_1918_, lean_box(0), lean_box(0), v___x_1935_, v___f_1930_);
return v___x_1936_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object* v___x_1937_, lean_object* v_toPure_1938_, lean_object* v___x_1939_, lean_object* v_resOrders_1940_, lean_object* v___x_1941_, lean_object* v___x_1942_, lean_object* v_toBind_1943_, lean_object* v___f_1944_, lean_object* v___x_1945_, lean_object* v___x_1946_, lean_object* v___f_1947_, lean_object* v___f_1948_, lean_object* v_next_1949_, lean_object* v_acc_1950_, lean_object* v_h_1951_, lean_object* v_G_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(v___x_1937_, v_toPure_1938_, v___x_1939_, v_resOrders_1940_, v___x_1941_, v___x_1942_, v_toBind_1943_, v___f_1944_, v___x_1945_, v___x_1946_, v___f_1947_, v___f_1948_, v_next_1949_, v_acc_1950_, v_h_1951_, v_G_1952_);
lean_dec(v___x_1937_);
return v_res_1953_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0(void){
_start:
{
lean_object* v___x_1954_; 
v___x_1954_ = l_Array_instInhabited___redArg();
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object* v_inst_1958_, lean_object* v_resOrders_1959_){
_start:
{
lean_object* v_toApplicative_1960_; lean_object* v_toBind_1961_; lean_object* v_toPure_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___f_1966_; lean_object* v___f_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___f_1971_; lean_object* v___f_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; 
v_toApplicative_1960_ = lean_ctor_get(v_inst_1958_, 0);
lean_inc_ref(v_toApplicative_1960_);
v_toBind_1961_ = lean_ctor_get(v_inst_1958_, 1);
lean_inc_n(v_toBind_1961_, 2);
lean_dec_ref(v_inst_1958_);
v_toPure_1962_ = lean_ctor_get(v_toApplicative_1960_, 1);
lean_inc_n(v_toPure_1962_, 4);
lean_dec_ref(v_toApplicative_1960_);
v___x_1963_ = lean_box(0);
v___x_1964_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0, &l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once, _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0);
v___x_1965_ = lean_array_get_size(v_resOrders_1959_);
lean_inc_ref(v_resOrders_1959_);
v___f_1966_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1966_, 0, v___x_1964_);
lean_closure_set(v___f_1966_, 1, v_resOrders_1959_);
lean_closure_set(v___f_1966_, 2, v___x_1963_);
lean_closure_set(v___f_1966_, 3, v_toPure_1962_);
v___f_1967_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1967_, 0, v_toPure_1962_);
v___x_1968_ = lean_unsigned_to_nat(0u);
v___x_1969_ = lean_box(0);
v___x_1970_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1));
v___f_1971_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3), 4, 3);
lean_closure_set(v___f_1971_, 0, v___x_1970_);
lean_closure_set(v___f_1971_, 1, v_toPure_1962_);
lean_closure_set(v___f_1971_, 2, v___x_1969_);
lean_inc_ref(v___f_1967_);
v___f_1972_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed), 16, 12);
lean_closure_set(v___f_1972_, 0, v___x_1965_);
lean_closure_set(v___f_1972_, 1, v_toPure_1962_);
lean_closure_set(v___f_1972_, 2, v___x_1964_);
lean_closure_set(v___f_1972_, 3, v_resOrders_1959_);
lean_closure_set(v___f_1972_, 4, v___x_1963_);
lean_closure_set(v___f_1972_, 5, v___x_1968_);
lean_closure_set(v___f_1972_, 6, v_toBind_1961_);
lean_closure_set(v___f_1972_, 7, v___f_1967_);
lean_closure_set(v___f_1972_, 8, v___x_1970_);
lean_closure_set(v___f_1972_, 9, v___x_1969_);
lean_closure_set(v___f_1972_, 10, v___f_1971_);
lean_closure_set(v___f_1972_, 11, v___f_1967_);
v___x_1973_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1972_, v___x_1968_, v___x_1970_, lean_box(0));
v___x_1974_ = lean_apply_4(v_toBind_1961_, lean_box(0), lean_box(0), v___x_1973_, v___f_1966_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object* v_m_1975_, lean_object* v_inst_1976_, lean_object* v_resOrders_1977_){
_start:
{
lean_object* v___x_1978_; 
v___x_1978_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_1976_, v_resOrders_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object* v_x_1979_){
_start:
{
lean_object* v_structName_1980_; 
v_structName_1980_ = lean_ctor_get(v_x_1979_, 0);
lean_inc(v_structName_1980_);
return v_structName_1980_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l_Lean_computeStructureResolutionOrder___redArg___lam__0(v_x_1981_);
lean_dec_ref(v_x_1981_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object* v_toPure_1983_, lean_object* v_result_1984_, lean_object* v_____r_1985_){
_start:
{
lean_object* v___x_1986_; 
v___x_1986_ = lean_apply_2(v_toPure_1983_, lean_box(0), v_result_1984_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object* v_toPure_1987_, lean_object* v_inst_1988_, lean_object* v_structName_1989_, lean_object* v_toBind_1990_, lean_object* v_result_1991_){
_start:
{
lean_object* v_resolutionOrder_1992_; lean_object* v___f_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; 
v_resolutionOrder_1992_ = lean_ctor_get(v_result_1991_, 0);
lean_inc_ref(v_resolutionOrder_1992_);
v___f_1993_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1993_, 0, v_toPure_1987_);
lean_closure_set(v___f_1993_, 1, v_result_1991_);
v___x_1994_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_1988_, v_structName_1989_, v_resolutionOrder_1992_);
v___x_1995_ = lean_apply_4(v_toBind_1990_, lean_box(0), lean_box(0), v___x_1994_, v___f_1993_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object* v_toPure_1996_, lean_object* v_____s_1997_){
_start:
{
lean_object* v_snd_1998_; lean_object* v_fst_1999_; lean_object* v_snd_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2008_; 
v_snd_1998_ = lean_ctor_get(v_____s_1997_, 1);
lean_inc(v_snd_1998_);
lean_dec_ref(v_____s_1997_);
v_fst_1999_ = lean_ctor_get(v_snd_1998_, 0);
v_snd_2000_ = lean_ctor_get(v_snd_1998_, 1);
v_isSharedCheck_2008_ = !lean_is_exclusive(v_snd_1998_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_2002_ = v_snd_1998_;
v_isShared_2003_ = v_isSharedCheck_2008_;
goto v_resetjp_2001_;
}
else
{
lean_inc(v_snd_2000_);
lean_inc(v_fst_1999_);
lean_dec(v_snd_1998_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2008_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v___x_2005_; 
if (v_isShared_2003_ == 0)
{
v___x_2005_ = v___x_2002_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_fst_1999_);
lean_ctor_set(v_reuseFailAlloc_2007_, 1, v_snd_2000_);
v___x_2005_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
lean_object* v___x_2006_; 
v___x_2006_ = lean_apply_2(v_toPure_1996_, lean_box(0), v___x_2005_);
return v___x_2006_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object* v_toPure_2009_, lean_object* v_____do__lift_2010_){
_start:
{
if (lean_obj_tag(v_____do__lift_2010_) == 0)
{
lean_object* v_a_2011_; lean_object* v___x_2013_; uint8_t v_isShared_2014_; uint8_t v_isSharedCheck_2019_; 
v_a_2011_ = lean_ctor_get(v_____do__lift_2010_, 0);
v_isSharedCheck_2019_ = !lean_is_exclusive(v_____do__lift_2010_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2013_ = v_____do__lift_2010_;
v_isShared_2014_ = v_isSharedCheck_2019_;
goto v_resetjp_2012_;
}
else
{
lean_inc(v_a_2011_);
lean_dec(v_____do__lift_2010_);
v___x_2013_ = lean_box(0);
v_isShared_2014_ = v_isSharedCheck_2019_;
goto v_resetjp_2012_;
}
v_resetjp_2012_:
{
lean_object* v___x_2016_; 
if (v_isShared_2014_ == 0)
{
lean_ctor_set_tag(v___x_2013_, 1);
v___x_2016_ = v___x_2013_;
goto v_reusejp_2015_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v_a_2011_);
v___x_2016_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2015_;
}
v_reusejp_2015_:
{
lean_object* v___x_2017_; 
v___x_2017_ = lean_apply_2(v_toPure_2009_, lean_box(0), v___x_2016_);
return v___x_2017_;
}
}
}
else
{
lean_object* v_a_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2028_; 
v_a_2020_ = lean_ctor_get(v_____do__lift_2010_, 0);
v_isSharedCheck_2028_ = !lean_is_exclusive(v_____do__lift_2010_);
if (v_isSharedCheck_2028_ == 0)
{
v___x_2022_ = v_____do__lift_2010_;
v_isShared_2023_ = v_isSharedCheck_2028_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_a_2020_);
lean_dec(v_____do__lift_2010_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2028_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v___x_2025_; 
if (v_isShared_2023_ == 0)
{
lean_ctor_set_tag(v___x_2022_, 0);
v___x_2025_ = v___x_2022_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v_a_2020_);
v___x_2025_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
lean_object* v___x_2026_; 
v___x_2026_ = lean_apply_2(v_toPure_2009_, lean_box(0), v___x_2025_);
return v___x_2026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object* v___x_2029_, lean_object* v___f_2030_, lean_object* v_x_2031_){
_start:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2032_ = lean_array_get_size(v_x_2031_);
v___x_2033_ = lean_mk_empty_array_with_capacity(v___x_2029_);
v___x_2034_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2035_ = lean_nat_dec_lt(v___x_2029_, v___x_2032_);
if (v___x_2035_ == 0)
{
lean_dec_ref(v_x_2031_);
lean_dec_ref(v___f_2030_);
return v___x_2033_;
}
else
{
size_t v___x_2036_; size_t v___x_2037_; lean_object* v___x_2038_; 
v___x_2036_ = ((size_t)0ULL);
v___x_2037_ = lean_usize_of_nat(v___x_2032_);
v___x_2038_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2034_, v___f_2030_, v_x_2031_, v___x_2036_, v___x_2037_, v___x_2033_);
return v___x_2038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object* v___x_2039_, lean_object* v___f_2040_, lean_object* v_x_2041_){
_start:
{
lean_object* v_res_2042_; 
v_res_2042_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__9(v___x_2039_, v___f_2040_, v_x_2041_);
lean_dec(v___x_2039_);
return v_res_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object* v_snd_2043_, lean_object* v_x1_2044_, lean_object* v_x2_2045_){
_start:
{
uint8_t v___x_2046_; 
v___x_2046_ = lean_name_eq(v_x2_2045_, v_snd_2043_);
if (v___x_2046_ == 0)
{
lean_object* v___x_2047_; 
v___x_2047_ = lean_array_push(v_x1_2044_, v_x2_2045_);
return v___x_2047_;
}
else
{
lean_dec(v_x2_2045_);
return v_x1_2044_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object* v_snd_2048_, lean_object* v_x1_2049_, lean_object* v_x2_2050_){
_start:
{
lean_object* v_res_2051_; 
v_res_2051_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__8(v_snd_2048_, v_x1_2049_, v_x2_2050_);
lean_dec(v_snd_2048_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object* v___x_2052_, lean_object* v___f_2053_, lean_object* v_x1_2054_, lean_object* v_x2_2055_){
_start:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v_array_2059_; lean_object* v_start_2060_; lean_object* v_stop_2061_; lean_object* v___y_2063_; uint8_t v___x_2070_; 
v___x_2056_ = lean_array_get_size(v_x2_2055_);
lean_inc_ref(v_x2_2055_);
v___x_2057_ = l_Array_toSubarray___redArg(v_x2_2055_, v___x_2052_, v___x_2056_);
v___x_2058_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2059_ = lean_ctor_get(v___x_2057_, 0);
lean_inc_ref(v_array_2059_);
v_start_2060_ = lean_ctor_get(v___x_2057_, 1);
lean_inc(v_start_2060_);
v_stop_2061_ = lean_ctor_get(v___x_2057_, 2);
lean_inc(v_stop_2061_);
lean_dec_ref(v___x_2057_);
v___x_2070_ = lean_nat_dec_lt(v_start_2060_, v_stop_2061_);
if (v___x_2070_ == 0)
{
lean_dec(v_stop_2061_);
lean_dec(v_start_2060_);
lean_dec_ref(v_array_2059_);
lean_dec_ref(v_x2_2055_);
lean_dec_ref(v___f_2053_);
return v_x1_2054_;
}
else
{
lean_object* v___x_2071_; uint8_t v___x_2072_; 
v___x_2071_ = lean_array_get_size(v_array_2059_);
v___x_2072_ = lean_nat_dec_le(v_stop_2061_, v___x_2071_);
if (v___x_2072_ == 0)
{
lean_dec(v_stop_2061_);
v___y_2063_ = v___x_2071_;
goto v___jp_2062_;
}
else
{
v___y_2063_ = v_stop_2061_;
goto v___jp_2062_;
}
}
v___jp_2062_:
{
uint8_t v___x_2064_; 
v___x_2064_ = lean_nat_dec_lt(v_start_2060_, v___y_2063_);
if (v___x_2064_ == 0)
{
lean_dec(v___y_2063_);
lean_dec(v_start_2060_);
lean_dec_ref(v_array_2059_);
lean_dec_ref(v_x2_2055_);
lean_dec_ref(v___f_2053_);
return v_x1_2054_;
}
else
{
size_t v___x_2065_; size_t v___x_2066_; lean_object* v___x_2067_; uint8_t v___x_2068_; 
v___x_2065_ = lean_usize_of_nat(v_start_2060_);
lean_dec(v_start_2060_);
v___x_2066_ = lean_usize_of_nat(v___y_2063_);
lean_dec(v___y_2063_);
v___x_2067_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2058_, v___f_2053_, v_array_2059_, v___x_2065_, v___x_2066_);
v___x_2068_ = lean_unbox(v___x_2067_);
lean_dec(v___x_2067_);
if (v___x_2068_ == 0)
{
lean_dec_ref(v_x2_2055_);
return v_x1_2054_;
}
else
{
lean_object* v___x_2069_; 
v___x_2069_ = lean_array_push(v_x1_2054_, v_x2_2055_);
return v___x_2069_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object* v_snd_2073_, lean_object* v_x_2074_){
_start:
{
uint8_t v___x_2075_; 
v___x_2075_ = lean_name_eq(v_x_2074_, v_snd_2073_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object* v_snd_2076_, lean_object* v_x_2077_){
_start:
{
uint8_t v_res_2078_; lean_object* v_r_2079_; 
v_res_2078_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__10(v_snd_2076_, v_x_2077_);
lean_dec(v_x_2077_);
lean_dec(v_snd_2076_);
v_r_2079_ = lean_box(v_res_2078_);
return v_r_2079_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object* v_toPure_2081_, lean_object* v___x_2082_, lean_object* v_fst_2083_, lean_object* v_fst_2084_, lean_object* v___f_2085_, uint8_t v_relaxed_2086_, lean_object* v___x_2087_, lean_object* v_parentNames_2088_, lean_object* v___f_2089_, lean_object* v_snd_2090_, lean_object* v___f_2091_, lean_object* v___x_2092_, lean_object* v_____x_2093_){
_start:
{
lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___y_2097_; lean_object* v_fst_2102_; lean_object* v_snd_2103_; lean_object* v___f_2104_; lean_object* v___f_2105_; lean_object* v_defects_2107_; lean_object* v___y_2119_; lean_object* v___y_2129_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v___y_2136_; lean_object* v___y_2137_; lean_object* v___y_2138_; lean_object* v___y_2139_; lean_object* v___y_2140_; lean_object* v___y_2143_; uint8_t v___x_2153_; 
v_fst_2102_ = lean_ctor_get(v_____x_2093_, 0);
lean_inc(v_fst_2102_);
v_snd_2103_ = lean_ctor_get(v_____x_2093_, 1);
lean_inc_n(v_snd_2103_, 2);
lean_dec_ref(v_____x_2093_);
v___f_2104_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed), 3, 1);
lean_closure_set(v___f_2104_, 0, v_snd_2103_);
lean_inc(v___x_2082_);
v___f_2105_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed), 3, 2);
lean_closure_set(v___f_2105_, 0, v___x_2082_);
lean_closure_set(v___f_2105_, 1, v___f_2104_);
v___x_2153_ = lean_unbox(v_fst_2102_);
lean_dec(v_fst_2102_);
if (v___x_2153_ == 0)
{
if (v_relaxed_2086_ == 0)
{
lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; uint8_t v___x_2157_; 
v___x_2154_ = lean_array_get_size(v_fst_2084_);
v___x_2155_ = lean_mk_empty_array_with_capacity(v___x_2082_);
v___x_2156_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2157_ = lean_nat_dec_lt(v___x_2082_, v___x_2154_);
if (v___x_2157_ == 0)
{
v___y_2143_ = v___x_2155_;
goto v___jp_2142_;
}
else
{
lean_object* v___f_2158_; lean_object* v___f_2159_; size_t v___x_2160_; size_t v___x_2161_; lean_object* v___x_2162_; 
lean_inc(v_snd_2103_);
v___f_2158_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed), 2, 1);
lean_closure_set(v___f_2158_, 0, v_snd_2103_);
lean_inc(v___x_2092_);
v___f_2159_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__11), 4, 2);
lean_closure_set(v___f_2159_, 0, v___x_2092_);
lean_closure_set(v___f_2159_, 1, v___f_2158_);
v___x_2160_ = ((size_t)0ULL);
v___x_2161_ = lean_usize_of_nat(v___x_2154_);
lean_inc(v_fst_2084_);
v___x_2162_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2156_, v___f_2159_, v_fst_2084_, v___x_2160_, v___x_2161_, v___x_2155_);
v___y_2143_ = v___x_2162_;
goto v___jp_2142_;
}
}
else
{
lean_dec(v___x_2092_);
lean_dec_ref(v___f_2091_);
lean_dec_ref(v___f_2089_);
lean_dec_ref(v_parentNames_2088_);
lean_dec_ref(v___x_2087_);
v_defects_2107_ = v_snd_2090_;
goto v___jp_2106_;
}
}
else
{
lean_dec(v___x_2092_);
lean_dec_ref(v___f_2091_);
lean_dec_ref(v___f_2089_);
lean_dec_ref(v_parentNames_2088_);
lean_dec_ref(v___x_2087_);
v_defects_2107_ = v_snd_2090_;
goto v___jp_2106_;
}
v___jp_2094_:
{
lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v___x_2098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2098_, 0, v___y_2096_);
lean_ctor_set(v___x_2098_, 1, v___y_2095_);
v___x_2099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2099_, 0, v___y_2097_);
lean_ctor_set(v___x_2099_, 1, v___x_2098_);
v___x_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2100_, 0, v___x_2099_);
v___x_2101_ = lean_apply_2(v_toPure_2081_, lean_box(0), v___x_2100_);
return v___x_2101_;
}
v___jp_2106_:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; size_t v_sz_2110_; size_t v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; uint8_t v___x_2115_; 
v___x_2108_ = lean_array_push(v_fst_2083_, v_snd_2103_);
v___x_2109_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2110_ = lean_array_size(v_fst_2084_);
v___x_2111_ = ((size_t)0ULL);
v___x_2112_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2109_, v___f_2105_, v_sz_2110_, v___x_2111_, v_fst_2084_);
v___x_2113_ = lean_array_get_size(v___x_2112_);
v___x_2114_ = lean_mk_empty_array_with_capacity(v___x_2082_);
v___x_2115_ = lean_nat_dec_lt(v___x_2082_, v___x_2113_);
lean_dec(v___x_2082_);
if (v___x_2115_ == 0)
{
lean_dec(v___x_2112_);
lean_dec_ref(v___f_2085_);
v___y_2095_ = v_defects_2107_;
v___y_2096_ = v___x_2108_;
v___y_2097_ = v___x_2114_;
goto v___jp_2094_;
}
else
{
size_t v___x_2116_; lean_object* v___x_2117_; 
v___x_2116_ = lean_usize_of_nat(v___x_2113_);
v___x_2117_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2109_, v___f_2085_, v___x_2112_, v___x_2111_, v___x_2116_, v___x_2114_);
v___y_2095_ = v_defects_2107_;
v___y_2096_ = v___x_2108_;
v___y_2097_ = v___x_2117_;
goto v___jp_2094_;
}
}
v___jp_2118_:
{
lean_object* v___x_2120_; uint8_t v___x_2121_; lean_object* v___x_2122_; size_t v_sz_2123_; size_t v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
lean_inc_ref(v___x_2087_);
v___x_2120_ = l_Array_eraseReps___redArg(v___x_2087_, v___y_2119_);
lean_inc_n(v_snd_2103_, 2);
v___x_2121_ = l_Array_contains___redArg(v___x_2087_, v_parentNames_2088_, v_snd_2103_);
v___x_2122_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2123_ = lean_array_size(v___x_2120_);
v___x_2124_ = ((size_t)0ULL);
v___x_2125_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2122_, v___f_2089_, v_sz_2123_, v___x_2124_, v___x_2120_);
v___x_2126_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2126_, 0, v_snd_2103_);
lean_ctor_set(v___x_2126_, 1, v___x_2125_);
lean_ctor_set_uint8(v___x_2126_, sizeof(void*)*2, v___x_2121_);
v___x_2127_ = lean_array_push(v_snd_2090_, v___x_2126_);
v_defects_2107_ = v___x_2127_;
goto v___jp_2106_;
}
v___jp_2128_:
{
lean_object* v___x_2134_; 
lean_inc_ref(v___y_2130_);
v___x_2134_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___y_2130_, v___y_2129_, v___y_2132_, v___y_2131_, v___y_2133_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_2133_);
lean_dec(v___y_2129_);
v___y_2119_ = v___x_2134_;
goto v___jp_2118_;
}
v___jp_2135_:
{
uint8_t v___x_2141_; 
v___x_2141_ = lean_nat_dec_le(v___y_2140_, v___y_2138_);
if (v___x_2141_ == 0)
{
lean_dec(v___y_2138_);
lean_inc(v___y_2140_);
v___y_2129_ = v___y_2136_;
v___y_2130_ = v___y_2137_;
v___y_2131_ = v___y_2140_;
v___y_2132_ = v___y_2139_;
v___y_2133_ = v___y_2140_;
goto v___jp_2128_;
}
else
{
v___y_2129_ = v___y_2136_;
v___y_2130_ = v___y_2137_;
v___y_2131_ = v___y_2140_;
v___y_2132_ = v___y_2139_;
v___y_2133_ = v___y_2138_;
goto v___jp_2128_;
}
}
v___jp_2142_:
{
lean_object* v___x_2144_; size_t v_sz_2145_; size_t v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; uint8_t v___x_2149_; 
v___x_2144_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2145_ = lean_array_size(v___y_2143_);
v___x_2146_ = ((size_t)0ULL);
v___x_2147_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2144_, v___f_2091_, v_sz_2145_, v___x_2146_, v___y_2143_);
v___x_2148_ = lean_array_get_size(v___x_2147_);
v___x_2149_ = lean_nat_dec_eq(v___x_2148_, v___x_2082_);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; uint8_t v___x_2152_; 
v___x_2150_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0));
v___x_2151_ = lean_nat_sub(v___x_2148_, v___x_2092_);
lean_dec(v___x_2092_);
v___x_2152_ = lean_nat_dec_le(v___x_2082_, v___x_2151_);
if (v___x_2152_ == 0)
{
lean_inc(v___x_2151_);
v___y_2136_ = v___x_2148_;
v___y_2137_ = v___x_2150_;
v___y_2138_ = v___x_2151_;
v___y_2139_ = v___x_2147_;
v___y_2140_ = v___x_2151_;
goto v___jp_2135_;
}
else
{
lean_inc(v___x_2082_);
v___y_2136_ = v___x_2148_;
v___y_2137_ = v___x_2150_;
v___y_2138_ = v___x_2151_;
v___y_2139_ = v___x_2147_;
v___y_2140_ = v___x_2082_;
goto v___jp_2135_;
}
}
else
{
lean_dec(v___x_2092_);
v___y_2119_ = v___x_2147_;
goto v___jp_2118_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object* v_toPure_2163_, lean_object* v___x_2164_, lean_object* v_fst_2165_, lean_object* v_fst_2166_, lean_object* v___f_2167_, lean_object* v_relaxed_2168_, lean_object* v___x_2169_, lean_object* v_parentNames_2170_, lean_object* v___f_2171_, lean_object* v_snd_2172_, lean_object* v___f_2173_, lean_object* v___x_2174_, lean_object* v_____x_2175_){
_start:
{
uint8_t v_relaxed_boxed_2176_; lean_object* v_res_2177_; 
v_relaxed_boxed_2176_ = lean_unbox(v_relaxed_2168_);
v_res_2177_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__12(v_toPure_2163_, v___x_2164_, v_fst_2165_, v_fst_2166_, v___f_2167_, v_relaxed_boxed_2176_, v___x_2169_, v_parentNames_2170_, v___f_2171_, v_snd_2172_, v___f_2173_, v___x_2174_, v_____x_2175_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object* v___x_2178_, lean_object* v_toPure_2179_, lean_object* v___f_2180_, uint8_t v_relaxed_2181_, lean_object* v___x_2182_, lean_object* v_parentNames_2183_, lean_object* v___f_2184_, lean_object* v___f_2185_, lean_object* v___x_2186_, lean_object* v_inst_2187_, lean_object* v_toBind_2188_, lean_object* v___f_2189_, lean_object* v_b_2190_){
_start:
{
lean_object* v_snd_2191_; lean_object* v_fst_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2218_; 
v_snd_2191_ = lean_ctor_get(v_b_2190_, 1);
v_fst_2192_ = lean_ctor_get(v_b_2190_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v_b_2190_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2194_ = v_b_2190_;
v_isShared_2195_ = v_isSharedCheck_2218_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_snd_2191_);
lean_inc(v_fst_2192_);
lean_dec(v_b_2190_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2218_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v_fst_2196_; lean_object* v_snd_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2217_; 
v_fst_2196_ = lean_ctor_get(v_snd_2191_, 0);
v_snd_2197_ = lean_ctor_get(v_snd_2191_, 1);
v_isSharedCheck_2217_ = !lean_is_exclusive(v_snd_2191_);
if (v_isSharedCheck_2217_ == 0)
{
v___x_2199_ = v_snd_2191_;
v_isShared_2200_ = v_isSharedCheck_2217_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_snd_2197_);
lean_inc(v_fst_2196_);
lean_dec(v_snd_2191_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2217_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2201_; uint8_t v___x_2202_; 
v___x_2201_ = lean_array_get_size(v_fst_2192_);
v___x_2202_ = lean_nat_dec_eq(v___x_2201_, v___x_2178_);
if (v___x_2202_ == 0)
{
lean_object* v___x_2203_; lean_object* v___f_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
lean_del_object(v___x_2199_);
lean_del_object(v___x_2194_);
v___x_2203_ = lean_box(v_relaxed_2181_);
lean_inc(v_fst_2192_);
v___f_2204_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed), 13, 12);
lean_closure_set(v___f_2204_, 0, v_toPure_2179_);
lean_closure_set(v___f_2204_, 1, v___x_2178_);
lean_closure_set(v___f_2204_, 2, v_fst_2196_);
lean_closure_set(v___f_2204_, 3, v_fst_2192_);
lean_closure_set(v___f_2204_, 4, v___f_2180_);
lean_closure_set(v___f_2204_, 5, v___x_2203_);
lean_closure_set(v___f_2204_, 6, v___x_2182_);
lean_closure_set(v___f_2204_, 7, v_parentNames_2183_);
lean_closure_set(v___f_2204_, 8, v___f_2184_);
lean_closure_set(v___f_2204_, 9, v_snd_2197_);
lean_closure_set(v___f_2204_, 10, v___f_2185_);
lean_closure_set(v___f_2204_, 11, v___x_2186_);
v___x_2205_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_2187_, v_fst_2192_);
lean_inc(v_toBind_2188_);
v___x_2206_ = lean_apply_4(v_toBind_2188_, lean_box(0), lean_box(0), v___x_2205_, v___f_2204_);
v___x_2207_ = lean_apply_4(v_toBind_2188_, lean_box(0), lean_box(0), v___x_2206_, v___f_2189_);
return v___x_2207_;
}
else
{
lean_object* v___x_2209_; 
lean_dec_ref(v_inst_2187_);
lean_dec(v___x_2186_);
lean_dec_ref(v___f_2185_);
lean_dec_ref(v___f_2184_);
lean_dec_ref(v_parentNames_2183_);
lean_dec_ref(v___x_2182_);
lean_dec_ref(v___f_2180_);
lean_dec(v___x_2178_);
if (v_isShared_2200_ == 0)
{
v___x_2209_ = v___x_2199_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_fst_2196_);
lean_ctor_set(v_reuseFailAlloc_2216_, 1, v_snd_2197_);
v___x_2209_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
lean_object* v___x_2211_; 
if (v_isShared_2195_ == 0)
{
lean_ctor_set(v___x_2194_, 1, v___x_2209_);
v___x_2211_ = v___x_2194_;
goto v_reusejp_2210_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v_fst_2192_);
lean_ctor_set(v_reuseFailAlloc_2215_, 1, v___x_2209_);
v___x_2211_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2210_;
}
v_reusejp_2210_:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2211_);
v___x_2213_ = lean_apply_2(v_toPure_2179_, lean_box(0), v___x_2212_);
v___x_2214_ = lean_apply_4(v_toBind_2188_, lean_box(0), lean_box(0), v___x_2213_, v___f_2189_);
return v___x_2214_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object* v___x_2219_, lean_object* v_toPure_2220_, lean_object* v___f_2221_, lean_object* v_relaxed_2222_, lean_object* v___x_2223_, lean_object* v_parentNames_2224_, lean_object* v___f_2225_, lean_object* v___f_2226_, lean_object* v___x_2227_, lean_object* v_inst_2228_, lean_object* v_toBind_2229_, lean_object* v___f_2230_, lean_object* v_b_2231_){
_start:
{
uint8_t v_relaxed_boxed_2232_; lean_object* v_res_2233_; 
v_relaxed_boxed_2232_ = lean_unbox(v_relaxed_2222_);
v_res_2233_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__13(v___x_2219_, v_toPure_2220_, v___f_2221_, v_relaxed_boxed_2232_, v___x_2223_, v_parentNames_2224_, v___f_2225_, v___f_2226_, v___x_2227_, v_inst_2228_, v_toBind_2229_, v___f_2230_, v_b_2231_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object* v___x_2234_, lean_object* v___x_2235_, lean_object* v_x_2236_){
_start:
{
lean_object* v___x_2237_; 
v___x_2237_ = lean_array_get_borrowed(v___x_2234_, v_x_2236_, v___x_2235_);
lean_inc(v___x_2237_);
return v___x_2237_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object* v___x_2238_, lean_object* v___x_2239_, lean_object* v_x_2240_){
_start:
{
lean_object* v_res_2241_; 
v_res_2241_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__7(v___x_2238_, v___x_2239_, v_x_2240_);
lean_dec_ref(v_x_2240_);
lean_dec(v___x_2239_);
lean_dec(v___x_2238_);
return v_res_2241_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object* v___x_2244_, lean_object* v_toPure_2245_, lean_object* v___f_2246_, uint8_t v_relaxed_2247_, lean_object* v___x_2248_, lean_object* v_parentNames_2249_, lean_object* v___f_2250_, lean_object* v_inst_2251_, lean_object* v_toBind_2252_, lean_object* v___f_2253_, lean_object* v_structName_2254_, lean_object* v___f_2255_, lean_object* v___f_2256_, lean_object* v_parentResOrders_2257_){
_start:
{
lean_object* v___x_2258_; lean_object* v___f_2259_; lean_object* v___y_2261_; lean_object* v_j_2272_; lean_object* v_as_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; uint8_t v___x_2278_; 
v___x_2258_ = lean_unsigned_to_nat(0u);
v___f_2259_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2259_, 0, v___x_2244_);
lean_closure_set(v___f_2259_, 1, v___x_2258_);
v_j_2272_ = lean_array_get_size(v_parentResOrders_2257_);
lean_inc_ref(v_parentNames_2249_);
v_as_2273_ = lean_array_push(v_parentResOrders_2257_, v_parentNames_2249_);
v___x_2274_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_box(0), v___x_2258_, v_as_2273_, v_j_2272_);
v___x_2275_ = lean_array_get_size(v___x_2274_);
v___x_2276_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0));
v___x_2277_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2278_ = lean_nat_dec_lt(v___x_2258_, v___x_2275_);
if (v___x_2278_ == 0)
{
lean_dec_ref(v___x_2274_);
lean_dec_ref(v___f_2256_);
v___y_2261_ = v___x_2276_;
goto v___jp_2260_;
}
else
{
size_t v___x_2279_; size_t v___x_2280_; lean_object* v___x_2281_; 
v___x_2279_ = ((size_t)0ULL);
v___x_2280_ = lean_usize_of_nat(v___x_2275_);
v___x_2281_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2277_, v___f_2256_, v___x_2274_, v___x_2279_, v___x_2280_, v___x_2276_);
v___y_2261_ = v___x_2281_;
goto v___jp_2260_;
}
v___jp_2260_:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___f_2264_; lean_object* v___x_2265_; lean_object* v_resOrder_2266_; lean_object* v_defects_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2262_ = lean_unsigned_to_nat(1u);
v___x_2263_ = lean_box(v_relaxed_2247_);
lean_inc(v_toBind_2252_);
lean_inc_ref(v_inst_2251_);
v___f_2264_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed), 13, 12);
lean_closure_set(v___f_2264_, 0, v___x_2258_);
lean_closure_set(v___f_2264_, 1, v_toPure_2245_);
lean_closure_set(v___f_2264_, 2, v___f_2246_);
lean_closure_set(v___f_2264_, 3, v___x_2263_);
lean_closure_set(v___f_2264_, 4, v___x_2248_);
lean_closure_set(v___f_2264_, 5, v_parentNames_2249_);
lean_closure_set(v___f_2264_, 6, v___f_2250_);
lean_closure_set(v___f_2264_, 7, v___f_2259_);
lean_closure_set(v___f_2264_, 8, v___x_2262_);
lean_closure_set(v___f_2264_, 9, v_inst_2251_);
lean_closure_set(v___f_2264_, 10, v_toBind_2252_);
lean_closure_set(v___f_2264_, 11, v___f_2253_);
v___x_2265_ = lean_mk_empty_array_with_capacity(v___x_2262_);
v_resOrder_2266_ = lean_array_push(v___x_2265_, v_structName_2254_);
v_defects_2267_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_2268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2268_, 0, v_resOrder_2266_);
lean_ctor_set(v___x_2268_, 1, v_defects_2267_);
v___x_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2269_, 0, v___y_2261_);
lean_ctor_set(v___x_2269_, 1, v___x_2268_);
v___x_2270_ = l___private_Init_While_0__repeatM_erased___redArg(v_inst_2251_, v___f_2264_, v___x_2269_);
v___x_2271_ = lean_apply_4(v_toBind_2252_, lean_box(0), lean_box(0), v___x_2270_, v___f_2255_);
return v___x_2271_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object* v___x_2282_, lean_object* v_toPure_2283_, lean_object* v___f_2284_, lean_object* v_relaxed_2285_, lean_object* v___x_2286_, lean_object* v_parentNames_2287_, lean_object* v___f_2288_, lean_object* v_inst_2289_, lean_object* v_toBind_2290_, lean_object* v___f_2291_, lean_object* v_structName_2292_, lean_object* v___f_2293_, lean_object* v___f_2294_, lean_object* v_parentResOrders_2295_){
_start:
{
uint8_t v_relaxed_boxed_2296_; lean_object* v_res_2297_; 
v_relaxed_boxed_2296_ = lean_unbox(v_relaxed_2285_);
v_res_2297_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__14(v___x_2282_, v_toPure_2283_, v___f_2284_, v_relaxed_boxed_2296_, v___x_2286_, v_parentNames_2287_, v___f_2288_, v_inst_2289_, v_toBind_2290_, v___f_2291_, v_structName_2292_, v___f_2293_, v___f_2294_, v_parentResOrders_2295_);
return v_res_2297_;
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object* v_x_2298_){
_start:
{
lean_object* v___x_2299_; lean_object* v___x_2300_; uint8_t v___x_2301_; 
v___x_2299_ = lean_array_get_size(v_x_2298_);
v___x_2300_ = lean_unsigned_to_nat(0u);
v___x_2301_ = lean_nat_dec_eq(v___x_2299_, v___x_2300_);
if (v___x_2301_ == 0)
{
uint8_t v___x_2302_; 
v___x_2302_ = 1;
return v___x_2302_;
}
else
{
uint8_t v___x_2303_; 
v___x_2303_ = 0;
return v___x_2303_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object* v_x_2304_){
_start:
{
uint8_t v_res_2305_; lean_object* v_r_2306_; 
v_res_2305_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__0(v_x_2304_);
lean_dec_ref(v_x_2304_);
v_r_2306_ = lean_box(v_res_2305_);
return v_r_2306_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object* v___f_2307_, lean_object* v_x1_2308_, lean_object* v_x2_2309_){
_start:
{
lean_object* v___x_2310_; uint8_t v___x_2311_; 
lean_inc_ref(v_x2_2309_);
v___x_2310_ = lean_apply_1(v___f_2307_, v_x2_2309_);
v___x_2311_ = lean_unbox(v___x_2310_);
if (v___x_2311_ == 0)
{
lean_dec_ref(v_x2_2309_);
return v_x1_2308_;
}
else
{
lean_object* v___x_2312_; 
v___x_2312_ = lean_array_push(v_x1_2308_, v_x2_2309_);
return v___x_2312_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object* v_toPure_2313_, lean_object* v_____do__lift_2314_){
_start:
{
lean_object* v_resolutionOrder_2315_; lean_object* v___x_2316_; 
v_resolutionOrder_2315_ = lean_ctor_get(v_____do__lift_2314_, 0);
lean_inc_ref(v_resolutionOrder_2315_);
lean_dec_ref(v_____do__lift_2314_);
v___x_2316_ = lean_apply_2(v_toPure_2313_, lean_box(0), v_resolutionOrder_2315_);
return v___x_2316_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object* v___x_2317_, lean_object* v_parentNames_2318_, lean_object* v_x_2319_){
_start:
{
uint8_t v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
lean_inc(v_x_2319_);
v___x_2320_ = l_Array_contains___redArg(v___x_2317_, v_parentNames_2318_, v_x_2319_);
v___x_2321_ = lean_box(v___x_2320_);
v___x_2322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2321_);
lean_ctor_set(v___x_2322_, 1, v_x_2319_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object* v_inst_2327_, lean_object* v_inst_2328_, lean_object* v_structName_2329_, lean_object* v_parentNames_2330_, uint8_t v_relaxed_2331_){
_start:
{
lean_object* v_toApplicative_2332_; lean_object* v_toBind_2333_; lean_object* v_toPure_2334_; lean_object* v___f_2335_; lean_object* v___x_2336_; lean_object* v___f_2337_; lean_object* v___x_2338_; lean_object* v___f_2339_; lean_object* v___f_2340_; lean_object* v___f_2341_; lean_object* v___f_2342_; lean_object* v___x_2343_; lean_object* v___f_2344_; size_t v_sz_2345_; size_t v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; 
v_toApplicative_2332_ = lean_ctor_get(v_inst_2327_, 0);
v_toBind_2333_ = lean_ctor_get(v_inst_2327_, 1);
lean_inc_n(v_toBind_2333_, 3);
v_toPure_2334_ = lean_ctor_get(v_toApplicative_2332_, 1);
v___f_2335_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___closed__1));
v___x_2336_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0));
lean_inc_ref_n(v_parentNames_2330_, 2);
v___f_2337_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__3), 3, 2);
lean_closure_set(v___f_2337_, 0, v___x_2336_);
lean_closure_set(v___f_2337_, 1, v_parentNames_2330_);
v___x_2338_ = lean_box(0);
lean_inc_n(v_toPure_2334_, 4);
v___f_2339_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2339_, 0, v_toPure_2334_);
lean_inc_ref_n(v_inst_2327_, 2);
v___f_2340_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__4), 5, 4);
lean_closure_set(v___f_2340_, 0, v_inst_2327_);
lean_closure_set(v___f_2340_, 1, v_inst_2328_);
lean_closure_set(v___f_2340_, 2, v_toBind_2333_);
lean_closure_set(v___f_2340_, 3, v___f_2339_);
v___f_2341_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__5), 2, 1);
lean_closure_set(v___f_2341_, 0, v_toPure_2334_);
v___f_2342_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__6), 2, 1);
lean_closure_set(v___f_2342_, 0, v_toPure_2334_);
v___x_2343_ = lean_box(v_relaxed_2331_);
v___f_2344_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed), 14, 13);
lean_closure_set(v___f_2344_, 0, v___x_2338_);
lean_closure_set(v___f_2344_, 1, v_toPure_2334_);
lean_closure_set(v___f_2344_, 2, v___f_2335_);
lean_closure_set(v___f_2344_, 3, v___x_2343_);
lean_closure_set(v___f_2344_, 4, v___x_2336_);
lean_closure_set(v___f_2344_, 5, v_parentNames_2330_);
lean_closure_set(v___f_2344_, 6, v___f_2337_);
lean_closure_set(v___f_2344_, 7, v_inst_2327_);
lean_closure_set(v___f_2344_, 8, v_toBind_2333_);
lean_closure_set(v___f_2344_, 9, v___f_2341_);
lean_closure_set(v___f_2344_, 10, v_structName_2329_);
lean_closure_set(v___f_2344_, 11, v___f_2342_);
lean_closure_set(v___f_2344_, 12, v___f_2335_);
v_sz_2345_ = lean_array_size(v_parentNames_2330_);
v___x_2346_ = ((size_t)0ULL);
v___x_2347_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_2327_, v___f_2340_, v_sz_2345_, v___x_2346_, v_parentNames_2330_);
v___x_2348_ = lean_apply_4(v_toBind_2333_, lean_box(0), lean_box(0), v___x_2347_, v___f_2344_);
return v___x_2348_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object* v_structName_2349_, lean_object* v_toPure_2350_, lean_object* v___f_2351_, lean_object* v_inst_2352_, lean_object* v_inst_2353_, uint8_t v_relaxed_2354_, lean_object* v_toBind_2355_, lean_object* v___f_2356_, lean_object* v_env_2357_){
_start:
{
lean_object* v___x_2358_; 
lean_inc_ref(v_env_2357_);
v___x_2358_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_2357_, v_structName_2349_);
if (lean_obj_tag(v___x_2358_) == 1)
{
lean_object* v_val_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; 
lean_dec_ref(v_env_2357_);
lean_dec(v___f_2356_);
lean_dec(v_toBind_2355_);
lean_dec_ref(v_inst_2353_);
lean_dec_ref(v_inst_2352_);
lean_dec_ref(v___f_2351_);
lean_dec(v_structName_2349_);
v_val_2359_ = lean_ctor_get(v___x_2358_, 0);
lean_inc(v_val_2359_);
lean_dec_ref_known(v___x_2358_, 1);
v___x_2360_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_2361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2361_, 0, v_val_2359_);
lean_ctor_set(v___x_2361_, 1, v___x_2360_);
v___x_2362_ = lean_apply_2(v_toPure_2350_, lean_box(0), v___x_2361_);
return v___x_2362_;
}
else
{
lean_object* v___x_2363_; lean_object* v___x_2364_; size_t v_sz_2365_; size_t v___x_2366_; lean_object* v_parentNames_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
lean_dec(v___x_2358_);
lean_dec(v_toPure_2350_);
lean_inc(v_structName_2349_);
v___x_2363_ = l_Lean_getStructureParentInfo(v_env_2357_, v_structName_2349_);
v___x_2364_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2365_ = lean_array_size(v___x_2363_);
v___x_2366_ = ((size_t)0ULL);
v_parentNames_2367_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2364_, v___f_2351_, v_sz_2365_, v___x_2366_, v___x_2363_);
v___x_2368_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2352_, v_inst_2353_, v_structName_2349_, v_parentNames_2367_, v_relaxed_2354_);
v___x_2369_ = lean_apply_4(v_toBind_2355_, lean_box(0), lean_box(0), v___x_2368_, v___f_2356_);
return v___x_2369_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object* v_structName_2370_, lean_object* v_toPure_2371_, lean_object* v___f_2372_, lean_object* v_inst_2373_, lean_object* v_inst_2374_, lean_object* v_relaxed_2375_, lean_object* v_toBind_2376_, lean_object* v___f_2377_, lean_object* v_env_2378_){
_start:
{
uint8_t v_relaxed_boxed_2379_; lean_object* v_res_2380_; 
v_relaxed_boxed_2379_ = lean_unbox(v_relaxed_2375_);
v_res_2380_ = l_Lean_computeStructureResolutionOrder___redArg___lam__3(v_structName_2370_, v_toPure_2371_, v___f_2372_, v_inst_2373_, v_inst_2374_, v_relaxed_boxed_2379_, v_toBind_2376_, v___f_2377_, v_env_2378_);
return v_res_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object* v_inst_2381_, lean_object* v_inst_2382_, lean_object* v_structName_2383_, uint8_t v_relaxed_2384_){
_start:
{
lean_object* v_toApplicative_2385_; lean_object* v_toBind_2386_; lean_object* v_getEnv_2387_; lean_object* v_toPure_2388_; lean_object* v___f_2389_; lean_object* v___f_2390_; lean_object* v___x_2391_; lean_object* v___f_2392_; lean_object* v___x_2393_; 
v_toApplicative_2385_ = lean_ctor_get(v_inst_2381_, 0);
v_toBind_2386_ = lean_ctor_get(v_inst_2381_, 1);
lean_inc_n(v_toBind_2386_, 3);
v_getEnv_2387_ = lean_ctor_get(v_inst_2382_, 0);
lean_inc(v_getEnv_2387_);
v_toPure_2388_ = lean_ctor_get(v_toApplicative_2385_, 1);
lean_inc_n(v_toPure_2388_, 2);
v___f_2389_ = ((lean_object*)(l_Lean_computeStructureResolutionOrder___redArg___closed__0));
lean_inc(v_structName_2383_);
lean_inc_ref(v_inst_2382_);
v___f_2390_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2390_, 0, v_toPure_2388_);
lean_closure_set(v___f_2390_, 1, v_inst_2382_);
lean_closure_set(v___f_2390_, 2, v_structName_2383_);
lean_closure_set(v___f_2390_, 3, v_toBind_2386_);
v___x_2391_ = lean_box(v_relaxed_2384_);
v___f_2392_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_2392_, 0, v_structName_2383_);
lean_closure_set(v___f_2392_, 1, v_toPure_2388_);
lean_closure_set(v___f_2392_, 2, v___f_2389_);
lean_closure_set(v___f_2392_, 3, v_inst_2381_);
lean_closure_set(v___f_2392_, 4, v_inst_2382_);
lean_closure_set(v___f_2392_, 5, v___x_2391_);
lean_closure_set(v___f_2392_, 6, v_toBind_2386_);
lean_closure_set(v___f_2392_, 7, v___f_2390_);
v___x_2393_ = lean_apply_4(v_toBind_2386_, lean_box(0), lean_box(0), v_getEnv_2387_, v___f_2392_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object* v_inst_2394_, lean_object* v_inst_2395_, lean_object* v_toBind_2396_, lean_object* v___f_2397_, lean_object* v_parentName_2398_){
_start:
{
uint8_t v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
v___x_2399_ = 1;
v___x_2400_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2394_, v_inst_2395_, v_parentName_2398_, v___x_2399_);
v___x_2401_ = lean_apply_4(v_toBind_2396_, lean_box(0), lean_box(0), v___x_2400_, v___f_2397_);
return v___x_2401_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object* v_inst_2402_, lean_object* v_inst_2403_, lean_object* v_structName_2404_, lean_object* v_relaxed_2405_){
_start:
{
uint8_t v_relaxed_boxed_2406_; lean_object* v_res_2407_; 
v_relaxed_boxed_2406_ = lean_unbox(v_relaxed_2405_);
v_res_2407_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2402_, v_inst_2403_, v_structName_2404_, v_relaxed_boxed_2406_);
return v_res_2407_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object* v_inst_2408_, lean_object* v_inst_2409_, lean_object* v_structName_2410_, lean_object* v_parentNames_2411_, lean_object* v_relaxed_2412_){
_start:
{
uint8_t v_relaxed_boxed_2413_; lean_object* v_res_2414_; 
v_relaxed_boxed_2413_ = lean_unbox(v_relaxed_2412_);
v_res_2414_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2408_, v_inst_2409_, v_structName_2410_, v_parentNames_2411_, v_relaxed_boxed_2413_);
return v_res_2414_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object* v_m_2415_, lean_object* v_inst_2416_, lean_object* v_inst_2417_, lean_object* v_structName_2418_, uint8_t v_relaxed_2419_){
_start:
{
lean_object* v___x_2420_; 
v___x_2420_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2416_, v_inst_2417_, v_structName_2418_, v_relaxed_2419_);
return v___x_2420_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object* v_m_2421_, lean_object* v_inst_2422_, lean_object* v_inst_2423_, lean_object* v_structName_2424_, lean_object* v_relaxed_2425_){
_start:
{
uint8_t v_relaxed_boxed_2426_; lean_object* v_res_2427_; 
v_relaxed_boxed_2426_ = lean_unbox(v_relaxed_2425_);
v_res_2427_ = l_Lean_computeStructureResolutionOrder(v_m_2421_, v_inst_2422_, v_inst_2423_, v_structName_2424_, v_relaxed_boxed_2426_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object* v_m_2428_, lean_object* v_inst_2429_, lean_object* v_inst_2430_, lean_object* v_structName_2431_, lean_object* v_parentNames_2432_, uint8_t v_relaxed_2433_){
_start:
{
lean_object* v___x_2434_; 
v___x_2434_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_2429_, v_inst_2430_, v_structName_2431_, v_parentNames_2432_, v_relaxed_2433_);
return v___x_2434_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object* v_m_2435_, lean_object* v_inst_2436_, lean_object* v_inst_2437_, lean_object* v_structName_2438_, lean_object* v_parentNames_2439_, lean_object* v_relaxed_2440_){
_start:
{
uint8_t v_relaxed_boxed_2441_; lean_object* v_res_2442_; 
v_relaxed_boxed_2441_ = lean_unbox(v_relaxed_2440_);
v_res_2442_ = l_Lean_mergeStructureResolutionOrders(v_m_2435_, v_inst_2436_, v_inst_2437_, v_structName_2438_, v_parentNames_2439_, v_relaxed_boxed_2441_);
return v_res_2442_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object* v_x_2443_){
_start:
{
lean_object* v_resolutionOrder_2444_; 
v_resolutionOrder_2444_ = lean_ctor_get(v_x_2443_, 0);
lean_inc_ref(v_resolutionOrder_2444_);
return v_resolutionOrder_2444_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = l_Lean_getStructureResolutionOrder___redArg___lam__0(v_x_2445_);
lean_dec_ref(v_x_2445_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object* v_inst_2448_, lean_object* v_inst_2449_, lean_object* v_structName_2450_){
_start:
{
lean_object* v_toApplicative_2451_; lean_object* v_toFunctor_2452_; lean_object* v_map_2453_; lean_object* v___f_2454_; uint8_t v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v_toApplicative_2451_ = lean_ctor_get(v_inst_2448_, 0);
v_toFunctor_2452_ = lean_ctor_get(v_toApplicative_2451_, 0);
v_map_2453_ = lean_ctor_get(v_toFunctor_2452_, 0);
lean_inc(v_map_2453_);
v___f_2454_ = ((lean_object*)(l_Lean_getStructureResolutionOrder___redArg___closed__0));
v___x_2455_ = 1;
v___x_2456_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_2448_, v_inst_2449_, v_structName_2450_, v___x_2455_);
v___x_2457_ = lean_apply_4(v_map_2453_, lean_box(0), lean_box(0), v___f_2454_, v___x_2456_);
return v___x_2457_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object* v_m_2458_, lean_object* v_inst_2459_, lean_object* v_inst_2460_, lean_object* v_structName_2461_){
_start:
{
lean_object* v___x_2462_; 
v___x_2462_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_2459_, v_inst_2460_, v_structName_2461_);
return v___x_2462_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object* v___x_2463_, lean_object* v_structName_2464_, lean_object* v_x_2465_){
_start:
{
lean_object* v___x_2466_; 
v___x_2466_ = l_Array_erase___redArg(v___x_2463_, v_x_2465_, v_structName_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object* v_inst_2467_, lean_object* v_inst_2468_, lean_object* v_structName_2469_){
_start:
{
lean_object* v_toApplicative_2470_; lean_object* v_toFunctor_2471_; lean_object* v_map_2472_; lean_object* v___x_2473_; lean_object* v___f_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; 
v_toApplicative_2470_ = lean_ctor_get(v_inst_2467_, 0);
v_toFunctor_2471_ = lean_ctor_get(v_toApplicative_2470_, 0);
v_map_2472_ = lean_ctor_get(v_toFunctor_2471_, 0);
lean_inc(v_map_2472_);
v___x_2473_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___closed__0));
lean_inc(v_structName_2469_);
v___f_2474_ = lean_alloc_closure((void*)(l_Lean_getAllParentStructures___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2474_, 0, v___x_2473_);
lean_closure_set(v___f_2474_, 1, v_structName_2469_);
v___x_2475_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_2467_, v_inst_2468_, v_structName_2469_);
v___x_2476_ = lean_apply_4(v_map_2472_, lean_box(0), lean_box(0), v___f_2474_, v___x_2475_);
return v___x_2476_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object* v_m_2477_, lean_object* v_inst_2478_, lean_object* v_inst_2479_, lean_object* v_structName_2480_){
_start:
{
lean_object* v___x_2481_; 
v___x_2481_ = l_Lean_getAllParentStructures___redArg(v_inst_2478_, v_inst_2479_, v_structName_2480_);
return v___x_2481_;
}
}
lean_object* runtime_initialize_Lean_ProjFns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedStructureState_default = _init_l_Lean_instInhabitedStructureState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureState_default);
l___private_Lean_Structure_0__Lean_instInhabitedStructureState = _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState();
lean_mark_persistent(l___private_Lean_Structure_0__Lean_instInhabitedStructureState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_4015845604____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Structure_0__Lean_structureExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Structure_0__Lean_structureExt);
lean_dec_ref(res);
l_Lean_instInhabitedStructureResolutionState_default = _init_l_Lean_instInhabitedStructureResolutionState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState_default);
l_Lean_instInhabitedStructureResolutionState = _init_l_Lean_instInhabitedStructureResolutionState();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_structureResolutionExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_structureResolutionExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ProjFns(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Structure(builtin);
}
#ifdef __cplusplus
}
#endif
