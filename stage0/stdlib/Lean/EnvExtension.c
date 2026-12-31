// Lean compiler output
// Module: Lean.EnvExtension
// Imports: public import Lean.Environment import all Lean.Environment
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
lean_object* lean_thunk_get_own(lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_mkUncountedThunk___redArg(lean_object*);
lean_object* l_Lean_takeNewEntries___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mintToolchainMark();
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Environment_0__Lean_ExportLayout_install_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_internal_is_stage0(lean_object*);
uint8_t lean_usage_flag_on(uint32_t);
uint8_t lean_usage_registered_descriptor(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_EnvExtension_refuseDescriptor___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Array_push___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_fixPersistentRegistrationUnsafe___redArg(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
uint8_t l_Lean_PersistentEnvExtension_isSortedMap___redArg(lean_object*);
lean_object* lean_usage_note_module(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_map_contains(lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_reads_enabled(lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getLocalState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_usage_note_decl(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Option_isSome___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_note_map_find(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxsRaw(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Array_instInhabited___redArg();
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* lean_usage_note_decl_providers(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value;
static const lean_array_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2(lean_object*);
static const lean_array_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__0_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__1_value;
static const lean_array_object l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__2 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__2___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__2___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_push___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 1, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed, .m_arity = 5, .m_num_fixed = 3, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_entryArrayRegistration;
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___auto__1;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0_value)}};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_tagDeclarationRegistration;
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___auto__1;
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate___auto__1;
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__value)}};
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3_value;
static lean_once_cell_t l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited;
static lean_once_cell_t l_Lean_TagDeclarationExtension_tag___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_tag___closed__0;
static lean_once_cell_t l_Lean_TagDeclarationExtension_tag___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_tag___closed__1;
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.EnvExtension"};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__2 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__2_value;
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.TagDeclarationExtension.tag"};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__3 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__3_value;
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 313, .m_capacity = 313, .m_length = 312, .m_data = "assertion violation: env.getModuleHandleFor\? declName |>.isNone -- See comment at `TagDeclarationExtension`\n    -- Only the state visible on this branch, as in `MapDeclarationExtension.insert`: a tag added on\n    -- the still-running branch of `declName` is missed, which only costs a superfluous log entry.\n    "};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__4 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__4_value;
static lean_once_cell_t l_Lean_TagDeclarationExtension_tag___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_tag___closed__5;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_isTagged___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 7, .m_num_fixed = 5, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value),((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3_value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mapDeclarationRegistration;
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___auto__3;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.MapDeclarationExtension.insert"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__0 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__0_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "cannot insert `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__1 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__1_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "` into `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__2 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__2_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "`, it is not defined in the current module but in `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__3 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__3_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__4 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__4_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 136, .m_capacity = 136, .m_length = 135, .m_data = "`, it is already present; declaration-keyed extension entries are write-once (pass `allowOverwrite := true` if this update is intended)"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__5 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__0_value;
static const lean_closure_object l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_MapDeclarationExtension_contains___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_isSome___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_MapDeclarationExtension_contains___redArg___closed__0 = (const lean_object*)&l_Lean_MapDeclarationExtension_contains___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4___boxed(lean_object*);
static const lean_closure_object l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__0 = (const lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__0_value;
static const lean_closure_object l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__1 = (const lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__1_value;
static const lean_closure_object l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__2 = (const lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__2_value;
static const lean_closure_object l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__3 = (const lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__3_value;
static const lean_closure_object l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__4 = (const lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__4_value;
static lean_once_cell_t l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5;
static lean_once_cell_t l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6;
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg();
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_KeyedEntriesExtension_placeholder___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_KeyedEntriesExtension_placeholder___closed__0;
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 0, 1, 0)}};
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 8, .m_num_fixed = 6, .m_objs = {((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value),((lean_object*)&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__3_value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_keyedEntriesRegistration;
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___auto__1;
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_add___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_add(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__0(lean_object* v_addEntryFn_1_, lean_object* v_x1_2_, lean_object* v_x2_3_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_apply_2(v_addEntryFn_1_, v_x1_2_, v_x2_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1(lean_object* v___f_24_, lean_object* v_x1_25_, lean_object* v_x2_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_27_ = lean_unsigned_to_nat(0u);
v___x_28_ = lean_array_get_size(v_x2_26_);
v___x_29_ = ((lean_object*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9));
v___x_30_ = lean_nat_dec_lt(v___x_27_, v___x_28_);
if (v___x_30_ == 0)
{
lean_dec_ref(v_x2_26_);
lean_dec(v___f_24_);
return v_x1_25_;
}
else
{
size_t v___x_31_; size_t v___x_32_; lean_object* v___x_33_; 
v___x_31_ = ((size_t)0ULL);
v___x_32_ = lean_usize_of_nat(v___x_28_);
v___x_33_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_29_, v___f_24_, v_x2_26_, v___x_31_, v___x_32_, v_x1_25_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg(lean_object* v_addEntryFn_34_, lean_object* v_initState_35_, lean_object* v_as_36_){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_array_get_size(v_as_36_);
v___x_39_ = ((lean_object*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9));
v___x_40_ = lean_nat_dec_lt(v___x_37_, v___x_38_);
if (v___x_40_ == 0)
{
lean_dec_ref(v_as_36_);
lean_dec(v_addEntryFn_34_);
return v_initState_35_;
}
else
{
lean_object* v___f_41_; lean_object* v___f_42_; size_t v___x_43_; size_t v___x_44_; lean_object* v___x_45_; 
v___f_41_ = lean_alloc_closure((void*)(l_Lean_mkStateFromImportedEntries___redArg___lam__0), 3, 1);
lean_closure_set(v___f_41_, 0, v_addEntryFn_34_);
v___f_42_ = lean_alloc_closure((void*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1), 3, 1);
lean_closure_set(v___f_42_, 0, v___f_41_);
v___x_43_ = ((size_t)0ULL);
v___x_44_ = lean_usize_of_nat(v___x_38_);
v___x_45_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_39_, v___f_42_, v_as_36_, v___x_43_, v___x_44_, v_initState_35_);
return v___x_45_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries(lean_object* v_00_u03b1_46_, lean_object* v_00_u03c3_47_, lean_object* v_addEntryFn_48_, lean_object* v_initState_49_, lean_object* v_as_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_mkStateFromImportedEntries___redArg(v_addEntryFn_48_, v_initState_49_, v_as_50_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10));
v___x_79_ = l_Lean_mkAtom(v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_80_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12);
v___x_81_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_82_ = lean_array_push(v___x_81_, v___x_80_);
return v___x_82_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17));
v___x_92_ = l_Lean_mkAtom(v___x_91_);
return v___x_92_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19(void){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_93_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18);
v___x_94_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_95_ = lean_array_push(v___x_94_, v___x_93_);
return v___x_95_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20(void){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_96_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19);
v___x_97_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16));
v___x_98_ = lean_box(2);
v___x_99_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_97_);
lean_ctor_set(v___x_99_, 2, v___x_96_);
return v___x_99_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_100_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20);
v___x_101_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13);
v___x_102_ = lean_array_push(v___x_101_, v___x_100_);
return v___x_102_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22(void){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_103_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21);
v___x_104_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11));
v___x_105_ = lean_box(2);
v___x_106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
lean_ctor_set(v___x_106_, 1, v___x_104_);
lean_ctor_set(v___x_106_, 2, v___x_103_);
return v___x_106_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23(void){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_107_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22);
v___x_108_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_109_ = lean_array_push(v___x_108_, v___x_107_);
return v___x_109_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_110_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23);
v___x_111_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9));
v___x_112_ = lean_box(2);
v___x_113_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_111_);
lean_ctor_set(v___x_113_, 2, v___x_110_);
return v___x_113_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25(void){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_114_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24);
v___x_115_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_116_ = lean_array_push(v___x_115_, v___x_114_);
return v___x_116_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26(void){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_117_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25);
v___x_118_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7));
v___x_119_ = lean_box(2);
v___x_120_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
lean_ctor_set(v___x_120_, 1, v___x_118_);
lean_ctor_set(v___x_120_, 2, v___x_117_);
return v___x_120_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27(void){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_121_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26);
v___x_122_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_123_ = lean_array_push(v___x_122_, v___x_121_);
return v___x_123_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28(void){
_start:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_124_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27);
v___x_125_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4));
v___x_126_ = lean_box(2);
v___x_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_127_, 0, v___x_126_);
lean_ctor_set(v___x_127_, 1, v___x_125_);
lean_ctor_set(v___x_127_, 2, v___x_124_);
return v___x_127_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam(void){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(lean_object* v_addEntryFn_129_, lean_object* v_x_130_, lean_object* v_x_131_){
_start:
{
if (lean_obj_tag(v_x_131_) == 0)
{
lean_dec(v_addEntryFn_129_);
return v_x_130_;
}
else
{
lean_object* v_head_132_; lean_object* v_tail_133_; lean_object* v___x_134_; 
v_head_132_ = lean_ctor_get(v_x_131_, 0);
lean_inc(v_head_132_);
v_tail_133_ = lean_ctor_get(v_x_131_, 1);
lean_inc(v_tail_133_);
lean_dec_ref_known(v_x_131_, 2);
lean_inc(v_addEntryFn_129_);
v___x_134_ = lean_apply_2(v_addEntryFn_129_, v_x_130_, v_head_132_);
v_x_130_ = v___x_134_;
v_x_131_ = v_tail_133_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(lean_object* v___x_136_, lean_object* v_a_137_, lean_object* v_a_138_){
_start:
{
if (lean_obj_tag(v_a_137_) == 0)
{
lean_object* v___x_139_; 
lean_dec_ref(v___x_136_);
v___x_139_ = l_List_reverse___redArg(v_a_138_);
return v___x_139_;
}
else
{
lean_object* v_head_140_; lean_object* v_tail_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_152_; 
v_head_140_ = lean_ctor_get(v_a_137_, 0);
v_tail_141_ = lean_ctor_get(v_a_137_, 1);
v_isSharedCheck_152_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_152_ == 0)
{
v___x_143_ = v_a_137_;
v_isShared_144_ = v_isSharedCheck_152_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_tail_141_);
lean_inc(v_head_140_);
lean_dec(v_a_137_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_152_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_145_; uint8_t v___x_146_; 
lean_inc_ref(v___x_136_);
lean_inc(v_head_140_);
v___x_145_ = lean_apply_1(v___x_136_, v_head_140_);
v___x_146_ = lean_unbox(v___x_145_);
if (v___x_146_ == 0)
{
lean_del_object(v___x_143_);
lean_dec(v_head_140_);
v_a_137_ = v_tail_141_;
goto _start;
}
else
{
lean_object* v___x_149_; 
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 1, v_a_138_);
v___x_149_ = v___x_143_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_head_140_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_a_138_);
v___x_149_ = v_reuseFailAlloc_151_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
v_a_137_ = v_tail_141_;
v_a_138_ = v___x_149_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(lean_object* v_p_153_, lean_object* v_addEntryFn_154_, lean_object* v_newEntries_155_, lean_object* v_s_156_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v_newEntries_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
lean_inc(v_s_156_);
v___x_157_ = lean_apply_1(v_p_153_, v_s_156_);
v___x_158_ = lean_box(0);
v_newEntries_159_ = l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(v___x_157_, v_newEntries_155_, v___x_158_);
lean_inc(v_newEntries_159_);
v___x_160_ = l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(v_addEntryFn_154_, v_s_156_, v_newEntries_159_);
v___x_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_161_, 0, v_newEntries_159_);
lean_ctor_set(v___x_161_, 1, v___x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter(lean_object* v_00_u03c3_162_, lean_object* v_00_u03b1_163_, lean_object* v_p_164_, lean_object* v_addEntryFn_165_, lean_object* v_newEntries_166_, lean_object* v_x_167_, lean_object* v_s_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(v_p_164_, v_addEntryFn_165_, v_newEntries_166_, v_s_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object* v_00_u03c3_170_, lean_object* v_00_u03b1_171_, lean_object* v_p_172_, lean_object* v_addEntryFn_173_, lean_object* v_newEntries_174_, lean_object* v_x_175_, lean_object* v_s_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_SimplePersistentEnvExtension_replayOfFilter(v_00_u03c3_170_, v_00_u03b1_171_, v_p_172_, v_addEntryFn_173_, v_newEntries_174_, v_x_175_, v_s_176_);
lean_dec(v_x_175_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0(lean_object* v_00_u03b1_178_, lean_object* v___x_179_, lean_object* v_a_180_, lean_object* v_a_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(v___x_179_, v_a_180_, v_a_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1(lean_object* v_00_u03c3_183_, lean_object* v_00_u03b1_184_, lean_object* v_addEntryFn_185_, lean_object* v_x_186_, lean_object* v_x_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(v_addEntryFn_185_, v_x_186_, v_x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__0(lean_object* v_addEntryFn_189_, lean_object* v_s_190_, lean_object* v_e_191_){
_start:
{
lean_object* v_fst_192_; lean_object* v_snd_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_204_; 
v_fst_192_ = lean_ctor_get(v_s_190_, 0);
v_snd_193_ = lean_ctor_get(v_s_190_, 1);
v_isSharedCheck_204_ = !lean_is_exclusive(v_s_190_);
if (v_isSharedCheck_204_ == 0)
{
v___x_195_ = v_s_190_;
v_isShared_196_ = v_isSharedCheck_204_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_snd_193_);
lean_inc(v_fst_192_);
lean_dec(v_s_190_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_204_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_202_; 
lean_inc(v_e_191_);
v___x_197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_197_, 0, v_e_191_);
lean_ctor_set(v___x_197_, 1, v_fst_192_);
v___x_198_ = lean_thunk_get_own(v_snd_193_);
lean_dec(v_snd_193_);
v___x_199_ = lean_apply_2(v_addEntryFn_189_, v___x_198_, v_e_191_);
v___x_200_ = lean_thunk_pure(v___x_199_);
if (v_isShared_196_ == 0)
{
lean_ctor_set(v___x_195_, 1, v___x_200_);
lean_ctor_set(v___x_195_, 0, v___x_197_);
v___x_202_ = v___x_195_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___x_197_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v___x_200_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__1(lean_object* v_exportEntriesFnEx_x3f_205_, lean_object* v_toArrayFn_206_, lean_object* v_env_207_, lean_object* v_s_208_){
_start:
{
if (lean_obj_tag(v_exportEntriesFnEx_x3f_205_) == 0)
{
lean_object* v_fst_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec_ref(v_env_207_);
v_fst_209_ = lean_ctor_get(v_s_208_, 0);
lean_inc(v_fst_209_);
lean_dec_ref(v_s_208_);
v___x_210_ = l_List_reverse___redArg(v_fst_209_);
v___x_211_ = lean_apply_1(v_toArrayFn_206_, v___x_210_);
lean_inc_ref_n(v___x_211_, 2);
v___x_212_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
lean_ctor_set(v___x_212_, 2, v___x_211_);
return v___x_212_;
}
else
{
lean_object* v_val_213_; lean_object* v_fst_214_; lean_object* v_snd_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
lean_dec_ref(v_toArrayFn_206_);
v_val_213_ = lean_ctor_get(v_exportEntriesFnEx_x3f_205_, 0);
lean_inc(v_val_213_);
lean_dec_ref_known(v_exportEntriesFnEx_x3f_205_, 1);
v_fst_214_ = lean_ctor_get(v_s_208_, 0);
lean_inc(v_fst_214_);
v_snd_215_ = lean_ctor_get(v_s_208_, 1);
lean_inc(v_snd_215_);
lean_dec_ref(v_s_208_);
v___x_216_ = lean_thunk_get_own(v_snd_215_);
lean_dec(v_snd_215_);
v___x_217_ = l_List_reverse___redArg(v_fst_214_);
v___x_218_ = lean_apply_3(v_val_213_, v_env_207_, v___x_216_, v___x_217_);
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2(lean_object* v_s_222_){
_start:
{
lean_object* v_fst_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_234_; 
v_fst_223_ = lean_ctor_get(v_s_222_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v_s_222_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; 
v_unused_235_ = lean_ctor_get(v_s_222_, 1);
lean_dec(v_unused_235_);
v___x_225_ = v_s_222_;
v_isShared_226_ = v_isSharedCheck_234_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_fst_223_);
lean_dec(v_s_222_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_234_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_232_; 
v___x_227_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__2___closed__1));
v___x_228_ = l_List_lengthTR___redArg(v_fst_223_);
lean_dec(v_fst_223_);
v___x_229_ = l_Nat_reprFast(v___x_228_);
v___x_230_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
if (v_isShared_226_ == 0)
{
lean_ctor_set_tag(v___x_225_, 5);
lean_ctor_set(v___x_225_, 1, v___x_230_);
lean_ctor_set(v___x_225_, 0, v___x_227_);
v___x_232_ = v___x_225_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_227_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v___x_230_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3(lean_object* v_x_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___closed__0));
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3___boxed(lean_object* v_x_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__3(v_x_240_);
lean_dec_ref(v_x_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__4(lean_object* v_addImportedFn_242_, lean_object* v_as_243_, lean_object* v_x_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = lean_apply_1(v_addImportedFn_242_, v_as_243_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5(lean_object* v_addImportedFn_246_, lean_object* v___x_247_, lean_object* v_as_248_, lean_object* v___y_249_){
_start:
{
lean_object* v___f_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___f_251_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__4), 3, 2);
lean_closure_set(v___f_251_, 0, v_addImportedFn_246_);
lean_closure_set(v___f_251_, 1, v_as_248_);
v___x_252_ = l_Lean_mkUncountedThunk___redArg(v___f_251_);
v___x_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_247_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
v___x_254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5___boxed(lean_object* v_addImportedFn_255_, lean_object* v___x_256_, lean_object* v_as_257_, lean_object* v___y_258_, lean_object* v___y_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5(v_addImportedFn_255_, v___x_256_, v_as_257_, v___y_258_);
lean_dec_ref(v___y_258_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6(lean_object* v___x_261_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_263_, 0, v___x_261_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6___boxed(lean_object* v___x_264_, lean_object* v___y_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6(v___x_264_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7(lean_object* v_val_267_, lean_object* v___y_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_){
_start:
{
lean_object* v_fst_272_; lean_object* v_snd_273_; lean_object* v_fst_274_; lean_object* v_snd_275_; lean_object* v_fst_276_; lean_object* v_newEntries_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v_fst_281_; lean_object* v_snd_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_291_; 
v_fst_272_ = lean_ctor_get(v___y_271_, 0);
lean_inc(v_fst_272_);
v_snd_273_ = lean_ctor_get(v___y_271_, 1);
lean_inc(v_snd_273_);
lean_dec_ref(v___y_271_);
v_fst_274_ = lean_ctor_get(v___y_269_, 0);
lean_inc(v_fst_274_);
v_snd_275_ = lean_ctor_get(v___y_269_, 1);
lean_inc(v_snd_275_);
lean_dec_ref(v___y_269_);
v_fst_276_ = lean_ctor_get(v___y_268_, 0);
v_newEntries_277_ = l_Lean_takeNewEntries___redArg(v_fst_274_, v_fst_276_);
v___x_278_ = lean_thunk_get_own(v_snd_275_);
lean_dec(v_snd_275_);
v___x_279_ = lean_thunk_get_own(v_snd_273_);
lean_dec(v_snd_273_);
v___x_280_ = lean_apply_3(v_val_267_, v_newEntries_277_, v___x_278_, v___x_279_);
v_fst_281_ = lean_ctor_get(v___x_280_, 0);
v_snd_282_ = lean_ctor_get(v___x_280_, 1);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_280_);
if (v_isSharedCheck_291_ == 0)
{
v___x_284_ = v___x_280_;
v_isShared_285_ = v_isSharedCheck_291_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_snd_282_);
lean_inc(v_fst_281_);
lean_dec(v___x_280_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_291_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_289_; 
v___x_286_ = l_List_appendTR___redArg(v_fst_281_, v_fst_272_);
v___x_287_ = lean_thunk_pure(v_snd_282_);
if (v_isShared_285_ == 0)
{
lean_ctor_set(v___x_284_, 1, v___x_287_);
lean_ctor_set(v___x_284_, 0, v___x_286_);
v___x_289_ = v___x_284_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_286_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v___x_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7___boxed(lean_object* v_val_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7(v_val_292_, v___y_293_, v___y_294_, v___y_295_, v___y_296_);
lean_dec(v___y_295_);
lean_dec_ref(v___y_293_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(lean_object* v_descr_302_, lean_object* v_usagePolicy_303_, lean_object* v_entryKey_x3f_304_, uint8_t v_exportStateImports_305_, lean_object* v_privateEntriesOf_x3f_306_){
_start:
{
lean_object* v_name_307_; lean_object* v_addEntryFn_308_; lean_object* v_addImportedFn_309_; lean_object* v_toArrayFn_310_; lean_object* v_exportEntriesFnEx_x3f_311_; lean_object* v_asyncMode_312_; lean_object* v_replay_x3f_313_; uint8_t v_logWrites_314_; uint8_t v___y_316_; uint8_t v___y_317_; uint8_t v___y_318_; uint8_t v___y_319_; uint8_t v___y_320_; uint8_t v___y_321_; lean_object* v___y_322_; uint8_t v___y_323_; uint8_t v___y_324_; uint8_t v___y_325_; lean_object* v___f_331_; lean_object* v___f_332_; lean_object* v___f_333_; lean_object* v___f_334_; lean_object* v___x_335_; lean_object* v___f_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___f_341_; lean_object* v___y_343_; 
v_name_307_ = lean_ctor_get(v_descr_302_, 0);
lean_inc(v_name_307_);
v_addEntryFn_308_ = lean_ctor_get(v_descr_302_, 1);
lean_inc(v_addEntryFn_308_);
v_addImportedFn_309_ = lean_ctor_get(v_descr_302_, 2);
lean_inc_n(v_addImportedFn_309_, 2);
v_toArrayFn_310_ = lean_ctor_get(v_descr_302_, 3);
lean_inc_ref(v_toArrayFn_310_);
v_exportEntriesFnEx_x3f_311_ = lean_ctor_get(v_descr_302_, 4);
lean_inc_n(v_exportEntriesFnEx_x3f_311_, 2);
v_asyncMode_312_ = lean_ctor_get(v_descr_302_, 5);
lean_inc(v_asyncMode_312_);
v_replay_x3f_313_ = lean_ctor_get(v_descr_302_, 6);
lean_inc(v_replay_x3f_313_);
v_logWrites_314_ = lean_ctor_get_uint8(v_descr_302_, sizeof(void*)*7);
lean_dec_ref(v_descr_302_);
v___f_331_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__0), 3, 1);
lean_closure_set(v___f_331_, 0, v_addEntryFn_308_);
v___f_332_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__1), 4, 2);
lean_closure_set(v___f_332_, 0, v_exportEntriesFnEx_x3f_311_);
lean_closure_set(v___f_332_, 1, v_toArrayFn_310_);
v___f_333_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__0));
v___f_334_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__1));
v___x_335_ = lean_box(0);
v___f_336_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__5___boxed), 5, 2);
lean_closure_set(v___f_336_, 0, v_addImportedFn_309_);
lean_closure_set(v___f_336_, 1, v___x_335_);
v___x_337_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___closed__2));
v___x_338_ = lean_apply_1(v_addImportedFn_309_, v___x_337_);
v___x_339_ = lean_thunk_pure(v___x_338_);
v___x_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_335_);
lean_ctor_set(v___x_340_, 1, v___x_339_);
v___f_341_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__6___boxed), 2, 1);
lean_closure_set(v___f_341_, 0, v___x_340_);
if (lean_obj_tag(v_replay_x3f_313_) == 0)
{
lean_object* v___x_358_; 
v___x_358_ = lean_box(0);
v___y_343_ = v___x_358_;
goto v___jp_342_;
}
else
{
lean_object* v_val_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_367_; 
v_val_359_ = lean_ctor_get(v_replay_x3f_313_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v_replay_x3f_313_);
if (v_isSharedCheck_367_ == 0)
{
v___x_361_ = v_replay_x3f_313_;
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_val_359_);
lean_dec(v_replay_x3f_313_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___f_363_; lean_object* v___x_365_; 
v___f_363_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___lam__7___boxed), 5, 1);
lean_closure_set(v___f_363_, 0, v_val_359_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___f_363_);
v___x_365_ = v___x_361_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___f_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
v___y_343_ = v___x_365_;
goto v___jp_342_;
}
}
}
v___jp_315_:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_326_ = lean_box(v___y_325_);
v___x_327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
v___x_328_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_328_, 0, v___x_327_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1, v___y_323_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 1, v___y_318_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 2, v___y_317_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 3, v___y_320_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 4, v___y_321_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 5, v___y_319_);
lean_ctor_set_uint8(v___x_328_, sizeof(void*)*1 + 6, v___y_316_);
if (lean_obj_tag(v_exportEntriesFnEx_x3f_311_) == 0)
{
lean_object* v___x_329_; 
v___x_329_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_329_, 0, v___y_322_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
lean_ctor_set(v___x_329_, 2, v_entryKey_x3f_304_);
lean_ctor_set(v___x_329_, 3, v_privateEntriesOf_x3f_306_);
lean_ctor_set_uint8(v___x_329_, sizeof(void*)*4, v___y_324_);
lean_ctor_set_uint8(v___x_329_, sizeof(void*)*4 + 1, v___y_324_);
return v___x_329_;
}
else
{
lean_object* v___x_330_; 
lean_dec_ref_known(v_exportEntriesFnEx_x3f_311_, 1);
v___x_330_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_330_, 0, v___y_322_);
lean_ctor_set(v___x_330_, 1, v___x_328_);
lean_ctor_set(v___x_330_, 2, v_entryKey_x3f_304_);
lean_ctor_set(v___x_330_, 3, v_privateEntriesOf_x3f_306_);
lean_ctor_set_uint8(v___x_330_, sizeof(void*)*4, v_exportStateImports_305_);
lean_ctor_set_uint8(v___x_330_, sizeof(void*)*4 + 1, v___y_324_);
return v___x_330_;
}
}
v___jp_342_:
{
uint8_t v_declKeyed_344_; uint8_t v_namespaceKeyed_345_; uint8_t v_scoped_346_; uint8_t v_stateImports_347_; uint8_t v_moduleEntries_348_; lean_object* v_pureImport_349_; uint8_t v_pureReplay_350_; uint8_t v_keyedEntries_351_; uint8_t v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v_declKeyed_344_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1);
v_namespaceKeyed_345_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 1);
v_scoped_346_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 2);
v_stateImports_347_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 3);
v_moduleEntries_348_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 4);
v_pureImport_349_ = lean_ctor_get(v_usagePolicy_303_, 0);
v_pureReplay_350_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 5);
v_keyedEntries_351_ = lean_ctor_get_uint8(v_usagePolicy_303_, sizeof(void*)*1 + 6);
v___x_352_ = 0;
v___x_353_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_353_, 0, v_name_307_);
lean_ctor_set(v___x_353_, 1, v___f_341_);
lean_ctor_set(v___x_353_, 2, v___f_336_);
lean_ctor_set(v___x_353_, 3, v___f_331_);
lean_ctor_set(v___x_353_, 4, v___f_332_);
lean_ctor_set(v___x_353_, 5, v___f_333_);
lean_ctor_set(v___x_353_, 6, v_asyncMode_312_);
lean_ctor_set(v___x_353_, 7, v___y_343_);
lean_ctor_set_uint8(v___x_353_, sizeof(void*)*8, v___x_352_);
lean_ctor_set_uint8(v___x_353_, sizeof(void*)*8 + 1, v_logWrites_314_);
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
lean_ctor_set(v___x_354_, 1, v___f_334_);
if (lean_obj_tag(v_pureImport_349_) == 0)
{
uint8_t v___x_355_; 
v___x_355_ = 1;
v___y_316_ = v_keyedEntries_351_;
v___y_317_ = v_scoped_346_;
v___y_318_ = v_namespaceKeyed_345_;
v___y_319_ = v_pureReplay_350_;
v___y_320_ = v_stateImports_347_;
v___y_321_ = v_moduleEntries_348_;
v___y_322_ = v___x_354_;
v___y_323_ = v_declKeyed_344_;
v___y_324_ = v___x_352_;
v___y_325_ = v___x_355_;
goto v___jp_315_;
}
else
{
lean_object* v_val_356_; uint8_t v___x_357_; 
v_val_356_ = lean_ctor_get(v_pureImport_349_, 0);
v___x_357_ = lean_unbox(v_val_356_);
v___y_316_ = v_keyedEntries_351_;
v___y_317_ = v_scoped_346_;
v___y_318_ = v_namespaceKeyed_345_;
v___y_319_ = v_pureReplay_350_;
v___y_320_ = v_stateImports_347_;
v___y_321_ = v_moduleEntries_348_;
v___y_322_ = v___x_354_;
v___y_323_ = v_declKeyed_344_;
v___y_324_ = v___x_352_;
v___y_325_ = v___x_357_;
goto v___jp_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg___boxed(lean_object* v_descr_368_, lean_object* v_usagePolicy_369_, lean_object* v_entryKey_x3f_370_, lean_object* v_exportStateImports_371_, lean_object* v_privateEntriesOf_x3f_372_){
_start:
{
uint8_t v_exportStateImports_boxed_373_; lean_object* v_res_374_; 
v_exportStateImports_boxed_373_ = lean_unbox(v_exportStateImports_371_);
v_res_374_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(v_descr_368_, v_usagePolicy_369_, v_entryKey_x3f_370_, v_exportStateImports_boxed_373_, v_privateEntriesOf_x3f_372_);
lean_dec_ref(v_usagePolicy_369_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration(lean_object* v_00_u03b1_375_, lean_object* v_00_u03c3_376_, lean_object* v_descr_377_, lean_object* v_usagePolicy_378_, lean_object* v_entryKey_x3f_379_, uint8_t v_exportStateImports_380_, lean_object* v_privateEntriesOf_x3f_381_){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(v_descr_377_, v_usagePolicy_378_, v_entryKey_x3f_379_, v_exportStateImports_380_, v_privateEntriesOf_x3f_381_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___boxed(lean_object* v_00_u03b1_383_, lean_object* v_00_u03c3_384_, lean_object* v_descr_385_, lean_object* v_usagePolicy_386_, lean_object* v_entryKey_x3f_387_, lean_object* v_exportStateImports_388_, lean_object* v_privateEntriesOf_x3f_389_){
_start:
{
uint8_t v_exportStateImports_boxed_390_; lean_object* v_res_391_; 
v_exportStateImports_boxed_390_ = lean_unbox(v_exportStateImports_388_);
v_res_391_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration(v_00_u03b1_383_, v_00_u03c3_384_, v_descr_385_, v_usagePolicy_386_, v_entryKey_x3f_387_, v_exportStateImports_boxed_390_, v_privateEntriesOf_x3f_389_);
lean_dec_ref(v_usagePolicy_386_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object* v_descr_392_, lean_object* v_usagePolicy_393_, lean_object* v_entryKey_x3f_394_, uint8_t v_exportStateImports_395_, lean_object* v_privateEntriesOf_x3f_396_){
_start:
{
lean_object* v_r_398_; lean_object* v_descr_399_; lean_object* v_usagePolicy_400_; lean_object* v_entryKey_x3f_401_; uint8_t v_exportStateImports_402_; lean_object* v_privateEntriesOf_x3f_403_; lean_object* v___x_404_; 
v_r_398_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(v_descr_392_, v_usagePolicy_393_, v_entryKey_x3f_394_, v_exportStateImports_395_, v_privateEntriesOf_x3f_396_);
v_descr_399_ = lean_ctor_get(v_r_398_, 0);
lean_inc_ref(v_descr_399_);
v_usagePolicy_400_ = lean_ctor_get(v_r_398_, 1);
lean_inc_ref(v_usagePolicy_400_);
v_entryKey_x3f_401_ = lean_ctor_get(v_r_398_, 2);
lean_inc(v_entryKey_x3f_401_);
v_exportStateImports_402_ = lean_ctor_get_uint8(v_r_398_, sizeof(void*)*4);
v_privateEntriesOf_x3f_403_ = lean_ctor_get(v_r_398_, 3);
lean_inc(v_privateEntriesOf_x3f_403_);
lean_dec_ref(v_r_398_);
v___x_404_ = l_Lean_registerPersistentEnvExtensionWithPolicyUnsafe___redArg(v_descr_399_, v_usagePolicy_400_, v_entryKey_x3f_401_, v_exportStateImports_402_, v_privateEntriesOf_x3f_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg___boxed(lean_object* v_descr_405_, lean_object* v_usagePolicy_406_, lean_object* v_entryKey_x3f_407_, lean_object* v_exportStateImports_408_, lean_object* v_privateEntriesOf_x3f_409_, lean_object* v_a_410_){
_start:
{
uint8_t v_exportStateImports_boxed_411_; lean_object* v_res_412_; 
v_exportStateImports_boxed_411_ = lean_unbox(v_exportStateImports_408_);
v_res_412_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v_descr_405_, v_usagePolicy_406_, v_entryKey_x3f_407_, v_exportStateImports_boxed_411_, v_privateEntriesOf_x3f_409_);
lean_dec_ref(v_usagePolicy_406_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy(lean_object* v_00_u03b1_413_, lean_object* v_00_u03c3_414_, lean_object* v_inst_415_, lean_object* v_descr_416_, lean_object* v_usagePolicy_417_, lean_object* v_entryKey_x3f_418_, uint8_t v_exportStateImports_419_, lean_object* v_mark_x3f_420_, lean_object* v_privateEntriesOf_x3f_421_){
_start:
{
lean_object* v___x_423_; 
v___x_423_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v_descr_416_, v_usagePolicy_417_, v_entryKey_x3f_418_, v_exportStateImports_419_, v_privateEntriesOf_x3f_421_);
return v___x_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___boxed(lean_object* v_00_u03b1_424_, lean_object* v_00_u03c3_425_, lean_object* v_inst_426_, lean_object* v_descr_427_, lean_object* v_usagePolicy_428_, lean_object* v_entryKey_x3f_429_, lean_object* v_exportStateImports_430_, lean_object* v_mark_x3f_431_, lean_object* v_privateEntriesOf_x3f_432_, lean_object* v_a_433_){
_start:
{
uint8_t v_exportStateImports_boxed_434_; lean_object* v_res_435_; 
v_exportStateImports_boxed_434_ = lean_unbox(v_exportStateImports_430_);
v_res_435_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy(v_00_u03b1_424_, v_00_u03c3_425_, v_inst_426_, v_descr_427_, v_usagePolicy_428_, v_entryKey_x3f_429_, v_exportStateImports_boxed_434_, v_mark_x3f_431_, v_privateEntriesOf_x3f_432_);
lean_dec(v_mark_x3f_431_);
lean_dec_ref(v_usagePolicy_428_);
lean_dec(v_inst_426_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object* v_descr_440_){
_start:
{
uint8_t v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_442_ = 1;
v___x_443_ = lean_box(0);
v___x_444_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0));
v___x_445_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v_descr_440_, v___x_444_, v___x_443_, v___x_442_, v___x_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___boxed(lean_object* v_descr_446_, lean_object* v_a_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v_descr_446_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension(lean_object* v_00_u03b1_449_, lean_object* v_00_u03c3_450_, lean_object* v_inst_451_, lean_object* v_descr_452_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v_descr_452_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___boxed(lean_object* v_00_u03b1_455_, lean_object* v_00_u03c3_456_, lean_object* v_inst_457_, lean_object* v_descr_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l_Lean_registerSimplePersistentEnvExtension(v_00_u03b1_455_, v_00_u03c3_456_, v_inst_457_, v_descr_458_);
lean_dec(v_inst_457_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object* v_es_461_){
_start:
{
lean_object* v___x_462_; 
v___x_462_ = lean_array_mk(v_es_461_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object* v_ext_463_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_465_, 0, v_ext_463_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object* v_ext_466_, lean_object* v___y_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(v_ext_466_);
return v_res_468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0(lean_object* v_as_469_, size_t v_i_470_, size_t v_stop_471_, lean_object* v_b_472_){
_start:
{
uint8_t v___x_473_; 
v___x_473_ = lean_usize_dec_eq(v_i_470_, v_stop_471_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_475_; size_t v___x_476_; size_t v___x_477_; 
v___x_474_ = lean_array_uget_borrowed(v_as_469_, v_i_470_);
v___x_475_ = l_Array_append___redArg(v_b_472_, v___x_474_);
v___x_476_ = ((size_t)1ULL);
v___x_477_ = lean_usize_add(v_i_470_, v___x_476_);
v_i_470_ = v___x_477_;
v_b_472_ = v___x_475_;
goto _start;
}
else
{
return v_b_472_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0___boxed(lean_object* v_as_479_, lean_object* v_i_480_, lean_object* v_stop_481_, lean_object* v_b_482_){
_start:
{
size_t v_i_boxed_483_; size_t v_stop_boxed_484_; lean_object* v_res_485_; 
v_i_boxed_483_ = lean_unbox_usize(v_i_480_);
lean_dec(v_i_480_);
v_stop_boxed_484_ = lean_unbox_usize(v_stop_481_);
lean_dec(v_stop_481_);
v_res_485_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0(v_as_479_, v_i_boxed_483_, v_stop_boxed_484_, v_b_482_);
lean_dec_ref(v_as_479_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object* v___y_488_){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; uint8_t v___x_492_; 
v___x_489_ = lean_unsigned_to_nat(0u);
v___x_490_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__2___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_));
v___x_491_ = lean_array_get_size(v___y_488_);
v___x_492_ = lean_nat_dec_lt(v___x_489_, v___x_491_);
if (v___x_492_ == 0)
{
return v___x_490_;
}
else
{
size_t v___x_493_; size_t v___x_494_; lean_object* v___x_495_; 
v___x_493_ = ((size_t)0ULL);
v___x_494_ = lean_usize_of_nat(v___x_491_);
v___x_495_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2__spec__0(v___y_488_, v___x_493_, v___x_494_, v___x_490_);
return v___x_495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object* v___y_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(v___y_496_);
lean_dec_ref(v___y_496_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object* v___f_506_, lean_object* v___f_507_, lean_object* v___f_508_, lean_object* v_x_509_){
_start:
{
lean_object* v_snd_511_; lean_object* v_fst_512_; lean_object* v_fst_513_; lean_object* v_snd_514_; lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_529_; 
v_snd_511_ = lean_ctor_get(v_x_509_, 1);
lean_inc(v_snd_511_);
v_fst_512_ = lean_ctor_get(v_x_509_, 0);
lean_inc(v_fst_512_);
lean_dec_ref(v_x_509_);
v_fst_513_ = lean_ctor_get(v_snd_511_, 0);
v_snd_514_ = lean_ctor_get(v_snd_511_, 1);
v_isSharedCheck_529_ = !lean_is_exclusive(v_snd_511_);
if (v_isSharedCheck_529_ == 0)
{
v___x_516_ = v_snd_511_;
v_isShared_517_ = v_isSharedCheck_529_;
goto v_resetjp_515_;
}
else
{
lean_inc(v_snd_514_);
lean_inc(v_fst_513_);
lean_dec(v_snd_511_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_529_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; uint8_t v___x_521_; uint8_t v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_518_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__0_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_));
v___x_519_ = lean_box(0);
v___x_520_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_520_, 0, v_fst_512_);
lean_ctor_set(v___x_520_, 1, v___x_518_);
lean_ctor_set(v___x_520_, 2, v___f_506_);
lean_ctor_set(v___x_520_, 3, v___f_507_);
lean_ctor_set(v___x_520_, 4, v___x_519_);
lean_ctor_set(v___x_520_, 5, v_fst_513_);
lean_ctor_set(v___x_520_, 6, v___x_519_);
v___x_521_ = lean_unbox(v_snd_514_);
lean_dec(v_snd_514_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*7, v___x_521_);
v___x_522_ = 1;
v___x_523_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__3___closed__2_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_));
v___x_524_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(v___x_520_, v___x_523_, v___x_519_, v___x_522_, v___x_519_);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 1, v___f_508_);
lean_ctor_set(v___x_516_, 0, v___x_524_);
v___x_526_ = v___x_516_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v___f_508_);
v___x_526_ = v_reuseFailAlloc_528_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
lean_object* v___x_527_; 
v___x_527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
return v___x_527_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object* v___f_530_, lean_object* v___f_531_, lean_object* v___f_532_, lean_object* v_x_533_, lean_object* v___y_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(v___f_530_, v___f_531_, v___f_532_, v_x_533_);
return v_res_535_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(lean_object* v_x_536_){
_start:
{
uint8_t v___x_537_; 
v___x_537_ = 0;
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object* v_x_538_){
_start:
{
uint8_t v_res_539_; lean_object* v_r_540_; 
v_res_539_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(v_x_538_);
lean_dec_ref(v_x_538_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_550_; lean_object* v___f_551_; lean_object* v___x_552_; 
v___f_550_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__3_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_));
v___f_551_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_));
v___x_552_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_550_, v___f_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2____boxed(lean_object* v_a_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_();
return v_res_554_;
}
}
static lean_object* _init_l_Lean_registerEntryArrayExtension___auto__1(void){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___redArg(lean_object* v_ext_556_){
_start:
{
lean_inc_ref(v_ext_556_);
return v_ext_556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___redArg___boxed(lean_object* v_ext_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___redArg(v_ext_557_);
lean_dec_ref(v_ext_557_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1(lean_object* v_00_u03b1_559_, lean_object* v_ext_560_){
_start:
{
lean_inc_ref(v_ext_560_);
return v_ext_560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1___boxed(lean_object* v_00_u03b1_561_, lean_object* v_ext_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l___private_Lean_EnvExtension_0__Lean_registerEntryArrayExtension_unsafe__1(v_00_u03b1_561_, v_ext_562_);
lean_dec_ref(v_ext_562_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___redArg(lean_object* v_name_564_, lean_object* v_asyncMode_565_, uint8_t v_logWrites_566_){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_51__overap_571_; lean_object* v___x_572_; 
v___x_568_ = lean_box(v_logWrites_566_);
v___x_569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_569_, 0, v_asyncMode_565_);
lean_ctor_set(v___x_569_, 1, v___x_568_);
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v_name_564_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
v___x_51__overap_571_ = l___private_Lean_EnvExtension_0__Lean_entryArrayRegistration;
v___x_572_ = lean_apply_2(v___x_51__overap_571_, v___x_570_, lean_box(0));
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_580_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_580_ == 0)
{
v___x_575_ = v___x_572_;
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_578_; 
if (v_isShared_576_ == 0)
{
v___x_578_ = v___x_575_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_a_573_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_588_; 
v_a_581_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_588_ == 0)
{
v___x_583_ = v___x_572_;
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_572_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_586_; 
if (v_isShared_584_ == 0)
{
v___x_586_ = v___x_583_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_a_581_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___redArg___boxed(lean_object* v_name_589_, lean_object* v_asyncMode_590_, lean_object* v_logWrites_591_, lean_object* v_a_592_){
_start:
{
uint8_t v_logWrites_boxed_593_; lean_object* v_res_594_; 
v_logWrites_boxed_593_ = lean_unbox(v_logWrites_591_);
v_res_594_ = l_Lean_registerEntryArrayExtension___redArg(v_name_589_, v_asyncMode_590_, v_logWrites_boxed_593_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension(lean_object* v_00_u03b1_595_, lean_object* v_name_596_, lean_object* v_asyncMode_597_, uint8_t v_logWrites_598_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Lean_registerEntryArrayExtension___redArg(v_name_596_, v_asyncMode_597_, v_logWrites_598_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEntryArrayExtension___boxed(lean_object* v_00_u03b1_601_, lean_object* v_name_602_, lean_object* v_asyncMode_603_, lean_object* v_logWrites_604_, lean_object* v_a_605_){
_start:
{
uint8_t v_logWrites_boxed_606_; lean_object* v_res_607_; 
v_logWrites_boxed_606_ = lean_unbox(v_logWrites_604_);
v_res_607_ = l_Lean_registerEntryArrayExtension(v_00_u03b1_601_, v_name_602_, v_asyncMode_603_, v_logWrites_boxed_606_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(lean_object* v_x_611_, lean_object* v___y_612_){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_615_, 0, v___x_614_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed(lean_object* v_x_616_, lean_object* v___y_617_, lean_object* v___y_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(v_x_616_, v___y_617_);
lean_dec_ref(v___y_617_);
lean_dec_ref(v_x_616_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(lean_object* v_s_620_, lean_object* v_x_621_){
_start:
{
lean_inc_ref(v_s_620_);
return v_s_620_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed(lean_object* v_s_622_, lean_object* v_x_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(v_s_622_, v_x_623_);
lean_dec(v_x_623_);
lean_dec_ref(v_s_622_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(lean_object* v_x_627_, lean_object* v_x_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0));
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed(lean_object* v_x_630_, lean_object* v_x_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(v_x_630_, v_x_631_);
lean_dec_ref(v_x_631_);
lean_dec_ref(v_x_630_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(lean_object* v_x_633_){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = lean_box(0);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed(lean_object* v_x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(v_x_635_);
lean_dec_ref(v_x_635_);
return v_res_636_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_641_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5(void){
_start:
{
lean_object* v___f_642_; lean_object* v___f_643_; lean_object* v___f_644_; lean_object* v___f_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___f_642_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3));
v___f_643_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2));
v___f_644_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1));
v___f_645_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0));
v___x_646_ = lean_box(0);
v___x_647_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_648_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
lean_ctor_set(v___x_648_, 1, v___x_646_);
lean_ctor_set(v___x_648_, 2, v___f_645_);
lean_ctor_set(v___x_648_, 3, v___f_644_);
lean_ctor_set(v___x_648_, 4, v___f_643_);
lean_ctor_set(v___x_648_, 5, v___f_642_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg(){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___boxed(lean_object* v___dummy_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg();
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1(lean_object* v_00_u03b1_653_, lean_object* v_00_u03c3_654_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg(){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg___boxed(lean_object* v___dummy_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
return v_res_659_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_660_; 
v___x_660_ = l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited(lean_object* v_00_u03b1_661_, lean_object* v_00_u03c3_662_, lean_object* v_inst_663_){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0, &l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___boxed(lean_object* v_00_u03b1_665_, lean_object* v_00_u03c3_666_, lean_object* v_inst_667_){
_start:
{
lean_object* v_res_668_; 
v_res_668_ = l_Lean_SimplePersistentEnvExtension_instInhabited(v_00_u03b1_665_, v_00_u03c3_666_, v_inst_667_);
lean_dec(v_inst_667_);
return v_res_668_;
}
}
static uint8_t _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0(void){
_start:
{
lean_object* v___x_669_; uint8_t v___x_670_; 
v___x_669_ = lean_box(0);
v___x_670_ = lean_internal_is_stage0(v___x_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object* v_inst_671_, lean_object* v_ext_672_, lean_object* v_env_673_, lean_object* v_asyncMode_674_){
_start:
{
uint8_t v___y_676_; uint8_t v___x_683_; 
v___x_683_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_683_ == 0)
{
uint32_t v___x_684_; uint8_t v___x_685_; 
v___x_684_ = 512;
v___x_685_ = lean_usage_flag_on(v___x_684_);
if (v___x_685_ == 0)
{
v___y_676_ = v___x_685_;
goto v___jp_675_;
}
else
{
lean_object* v_toEnvExtension_686_; lean_object* v_name_687_; lean_object* v_idx_688_; uint8_t v___x_689_; uint8_t v___x_690_; 
v_toEnvExtension_686_ = lean_ctor_get(v_ext_672_, 0);
v_name_687_ = lean_ctor_get(v_ext_672_, 1);
v_idx_688_ = lean_ctor_get(v_toEnvExtension_686_, 0);
v___x_689_ = 1;
v___x_690_ = lean_usage_registered_descriptor(v_idx_688_, v___x_689_, v_ext_672_);
if (v___x_690_ == 0)
{
lean_object* v___x_691_; lean_object* v___x_692_; 
lean_inc(v_name_687_);
lean_dec_ref(v_env_673_);
lean_dec_ref(v_ext_672_);
lean_dec(v_inst_671_);
v___x_691_ = lean_box(0);
v___x_692_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_687_, v___x_691_);
return v___x_692_;
}
else
{
v___y_676_ = v___x_683_;
goto v___jp_675_;
}
}
}
else
{
uint8_t v___x_693_; 
v___x_693_ = 0;
v___y_676_ = v___x_693_;
goto v___jp_675_;
}
v___jp_675_:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v_fst_682_; 
v___x_677_ = lean_box(0);
v___x_678_ = lean_thunk_pure(v_inst_671_);
v___x_679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_677_);
lean_ctor_set(v___x_679_, 1, v___x_678_);
v___x_680_ = lean_box(0);
v___x_681_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_679_, v_ext_672_, v_env_673_, v_asyncMode_674_, v___x_680_, v___y_676_);
lean_dec_ref(v_ext_672_);
v_fst_682_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_fst_682_);
lean_dec(v___x_681_);
return v_fst_682_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg___boxed(lean_object* v_inst_694_, lean_object* v_ext_695_, lean_object* v_env_696_, lean_object* v_asyncMode_697_){
_start:
{
lean_object* v_res_698_; 
v_res_698_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v_inst_694_, v_ext_695_, v_env_696_, v_asyncMode_697_);
lean_dec(v_asyncMode_697_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries(lean_object* v_00_u03b1_699_, lean_object* v_00_u03c3_700_, lean_object* v_inst_701_, lean_object* v_ext_702_, lean_object* v_env_703_, lean_object* v_asyncMode_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v_inst_701_, v_ext_702_, v_env_703_, v_asyncMode_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___boxed(lean_object* v_00_u03b1_706_, lean_object* v_00_u03c3_707_, lean_object* v_inst_708_, lean_object* v_ext_709_, lean_object* v_env_710_, lean_object* v_asyncMode_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l_Lean_SimplePersistentEnvExtension_getEntries(v_00_u03b1_706_, v_00_u03c3_707_, v_inst_708_, v_ext_709_, v_env_710_, v_asyncMode_711_);
lean_dec(v_asyncMode_711_);
return v_res_712_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object* v_inst_713_, lean_object* v_ext_714_, lean_object* v_env_715_, lean_object* v_asyncMode_716_, lean_object* v_asyncDecl_717_){
_start:
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; uint8_t v___x_721_; lean_object* v___x_722_; lean_object* v_snd_723_; lean_object* v___x_724_; 
v___x_718_ = lean_box(0);
v___x_719_ = lean_thunk_pure(v_inst_713_);
v___x_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_720_, 0, v___x_718_);
lean_ctor_set(v___x_720_, 1, v___x_719_);
v___x_721_ = 0;
v___x_722_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_720_, v_ext_714_, v_env_715_, v_asyncMode_716_, v_asyncDecl_717_, v___x_721_);
v_snd_723_ = lean_ctor_get(v___x_722_, 1);
lean_inc(v_snd_723_);
lean_dec(v___x_722_);
v___x_724_ = lean_thunk_get_own(v_snd_723_);
lean_dec(v_snd_723_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg___boxed(lean_object* v_inst_725_, lean_object* v_ext_726_, lean_object* v_env_727_, lean_object* v_asyncMode_728_, lean_object* v_asyncDecl_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_725_, v_ext_726_, v_env_727_, v_asyncMode_728_, v_asyncDecl_729_);
lean_dec(v_asyncMode_728_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState(lean_object* v_00_u03b1_731_, lean_object* v_00_u03c3_732_, lean_object* v_inst_733_, lean_object* v_ext_734_, lean_object* v_env_735_, lean_object* v_asyncMode_736_, lean_object* v_asyncDecl_737_){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_733_, v_ext_734_, v_env_735_, v_asyncMode_736_, v_asyncDecl_737_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___boxed(lean_object* v_00_u03b1_739_, lean_object* v_00_u03c3_740_, lean_object* v_inst_741_, lean_object* v_ext_742_, lean_object* v_env_743_, lean_object* v_asyncMode_744_, lean_object* v_asyncDecl_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l_Lean_SimplePersistentEnvExtension_getState(v_00_u03b1_739_, v_00_u03c3_740_, v_inst_741_, v_ext_742_, v_env_743_, v_asyncMode_744_, v_asyncDecl_745_);
lean_dec(v_asyncMode_744_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___redArg(lean_object* v_inst_747_, lean_object* v_ext_748_, lean_object* v_env_749_, lean_object* v_asyncMode_750_, lean_object* v_asyncDecl_751_){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_747_, v_ext_748_, v_env_749_, v_asyncMode_750_, v_asyncDecl_751_);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___redArg___boxed(lean_object* v_inst_753_, lean_object* v_ext_754_, lean_object* v_env_755_, lean_object* v_asyncMode_756_, lean_object* v_asyncDecl_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Lean_SimplePersistentEnvExtension_getStateRaw___redArg(v_inst_753_, v_ext_754_, v_env_755_, v_asyncMode_756_, v_asyncDecl_757_);
lean_dec(v_asyncMode_756_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw(lean_object* v_00_u03b1_759_, lean_object* v_00_u03c3_760_, lean_object* v_inst_761_, lean_object* v_ext_762_, lean_object* v_env_763_, lean_object* v_asyncMode_764_, lean_object* v_asyncDecl_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_761_, v_ext_762_, v_env_763_, v_asyncMode_764_, v_asyncDecl_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getStateRaw___boxed(lean_object* v_00_u03b1_767_, lean_object* v_00_u03c3_768_, lean_object* v_inst_769_, lean_object* v_ext_770_, lean_object* v_env_771_, lean_object* v_asyncMode_772_, lean_object* v_asyncDecl_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_Lean_SimplePersistentEnvExtension_getStateRaw(v_00_u03b1_767_, v_00_u03c3_768_, v_inst_769_, v_ext_770_, v_env_771_, v_asyncMode_772_, v_asyncDecl_773_);
lean_dec(v_asyncMode_772_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0(lean_object* v_s_775_, lean_object* v_ps_776_){
_start:
{
lean_object* v_state_777_; lean_object* v_importedEntriesRaw_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_795_; 
v_state_777_ = lean_ctor_get(v_ps_776_, 1);
v_importedEntriesRaw_778_ = lean_ctor_get(v_ps_776_, 0);
v_isSharedCheck_795_ = !lean_is_exclusive(v_ps_776_);
if (v_isSharedCheck_795_ == 0)
{
v___x_780_ = v_ps_776_;
v_isShared_781_ = v_isSharedCheck_795_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_state_777_);
lean_inc(v_importedEntriesRaw_778_);
lean_dec(v_ps_776_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_795_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v_fst_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_793_; 
v_fst_782_ = lean_ctor_get(v_state_777_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v_state_777_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; 
v_unused_794_ = lean_ctor_get(v_state_777_, 1);
lean_dec(v_unused_794_);
v___x_784_ = v_state_777_;
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_fst_782_);
lean_dec(v_state_777_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_793_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_786_; lean_object* v___x_788_; 
v___x_786_ = lean_thunk_pure(v_s_775_);
if (v_isShared_785_ == 0)
{
lean_ctor_set(v___x_784_, 1, v___x_786_);
v___x_788_ = v___x_784_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_fst_782_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v___x_786_);
v___x_788_ = v_reuseFailAlloc_792_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 1, v___x_788_);
v___x_790_ = v___x_780_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_importedEntriesRaw_778_);
lean_ctor_set(v_reuseFailAlloc_791_, 1, v___x_788_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object* v_ext_796_, lean_object* v_env_797_, lean_object* v_s_798_){
_start:
{
lean_object* v___f_799_; uint8_t v___x_809_; 
v___f_799_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0), 2, 1);
lean_closure_set(v___f_799_, 0, v_s_798_);
v___x_809_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_809_ == 0)
{
uint32_t v___x_810_; uint8_t v___x_811_; 
v___x_810_ = 512;
v___x_811_ = lean_usage_flag_on(v___x_810_);
if (v___x_811_ == 0)
{
goto v___jp_800_;
}
else
{
lean_object* v_toEnvExtension_812_; lean_object* v_name_813_; lean_object* v_idx_814_; uint8_t v___x_815_; uint8_t v___x_816_; 
v_toEnvExtension_812_ = lean_ctor_get(v_ext_796_, 0);
v_name_813_ = lean_ctor_get(v_ext_796_, 1);
v_idx_814_ = lean_ctor_get(v_toEnvExtension_812_, 0);
v___x_815_ = 1;
v___x_816_ = lean_usage_registered_descriptor(v_idx_814_, v___x_815_, v_ext_796_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; 
lean_inc(v_name_813_);
lean_dec_ref(v___f_799_);
lean_dec_ref(v_ext_796_);
v___x_817_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_813_, v_env_797_);
lean_dec_ref(v_env_797_);
return v___x_817_;
}
else
{
goto v___jp_800_;
}
}
}
else
{
goto v___jp_800_;
}
v___jp_800_:
{
lean_object* v_toEnvExtension_801_; lean_object* v_asyncMode_802_; uint8_t v_logWrites_803_; uint8_t v___x_804_; lean_object* v___x_805_; 
v_toEnvExtension_801_ = lean_ctor_get(v_ext_796_, 0);
lean_inc_ref(v_toEnvExtension_801_);
lean_dec_ref(v_ext_796_);
v_asyncMode_802_ = lean_ctor_get(v_toEnvExtension_801_, 2);
lean_inc(v_asyncMode_802_);
v_logWrites_803_ = lean_ctor_get_uint8(v_toEnvExtension_801_, sizeof(void*)*6);
v___x_804_ = 1;
v___x_805_ = lean_box(0);
if (v_logWrites_803_ == 0)
{
lean_object* v___x_806_; 
v___x_806_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_801_, v_env_797_, v___f_799_, v_asyncMode_802_, v___x_805_, v___x_804_);
lean_dec(v_asyncMode_802_);
return v___x_806_;
}
else
{
lean_object* v___x_807_; lean_object* v___x_808_; 
lean_inc_ref(v_toEnvExtension_801_);
v___x_807_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(v_toEnvExtension_801_, v_env_797_);
lean_dec_ref(v_env_797_);
v___x_808_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_801_, v___x_807_, v___f_799_, v_asyncMode_802_, v___x_805_, v___x_804_);
lean_dec(v_asyncMode_802_);
return v___x_808_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState(lean_object* v_00_u03b1_818_, lean_object* v_00_u03c3_819_, lean_object* v_ext_820_, lean_object* v_env_821_, lean_object* v_s_822_){
_start:
{
lean_object* v___x_823_; 
v___x_823_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v_ext_820_, v_env_821_, v_s_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0(lean_object* v_f_824_, lean_object* v_x_825_){
_start:
{
lean_object* v_fst_826_; lean_object* v_snd_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_837_; 
v_fst_826_ = lean_ctor_get(v_x_825_, 0);
v_snd_827_ = lean_ctor_get(v_x_825_, 1);
v_isSharedCheck_837_ = !lean_is_exclusive(v_x_825_);
if (v_isSharedCheck_837_ == 0)
{
v___x_829_ = v_x_825_;
v_isShared_830_ = v_isSharedCheck_837_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_snd_827_);
lean_inc(v_fst_826_);
lean_dec(v_x_825_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_837_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_835_; 
v___x_831_ = lean_thunk_get_own(v_snd_827_);
lean_dec(v_snd_827_);
v___x_832_ = lean_apply_1(v_f_824_, v___x_831_);
v___x_833_ = lean_thunk_pure(v___x_832_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 1, v___x_833_);
v___x_835_ = v___x_829_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_fst_826_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v___x_833_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg(lean_object* v_ext_838_, lean_object* v_env_839_, lean_object* v_f_840_){
_start:
{
lean_object* v_toEnvExtension_841_; lean_object* v_asyncMode_842_; lean_object* v___f_843_; lean_object* v___x_844_; uint8_t v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v_toEnvExtension_841_ = lean_ctor_get(v_ext_838_, 0);
v_asyncMode_842_ = lean_ctor_get(v_toEnvExtension_841_, 2);
lean_inc(v_asyncMode_842_);
v___f_843_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0), 2, 1);
lean_closure_set(v___f_843_, 0, v_f_840_);
v___x_844_ = lean_box(0);
v___x_845_ = 1;
v___x_846_ = lean_box(0);
v___x_847_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v_ext_838_, v_env_839_, v___f_843_, v_asyncMode_842_, v___x_844_, v___x_845_, v___x_846_);
lean_dec(v_asyncMode_842_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState(lean_object* v_00_u03b1_848_, lean_object* v_00_u03c3_849_, lean_object* v_ext_850_, lean_object* v_env_851_, lean_object* v_f_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Lean_SimplePersistentEnvExtension_modifyState___redArg(v_ext_850_, v_env_851_, v_f_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_ext_854_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_856_, 0, v_ext_854_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_ext_857_, lean_object* v___y_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_ext_857_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0(lean_object* v_k_860_, lean_object* v_x_861_, lean_object* v_x_862_){
_start:
{
if (lean_obj_tag(v_x_862_) == 0)
{
return v_x_861_;
}
else
{
lean_object* v_head_863_; lean_object* v_tail_864_; uint8_t v___x_865_; 
v_head_863_ = lean_ctor_get(v_x_862_, 0);
lean_inc(v_head_863_);
v_tail_864_ = lean_ctor_get(v_x_862_, 1);
lean_inc(v_tail_864_);
lean_dec_ref_known(v_x_862_, 2);
v___x_865_ = lean_name_eq(v_head_863_, v_k_860_);
if (v___x_865_ == 0)
{
lean_dec(v_head_863_);
v_x_862_ = v_tail_864_;
goto _start;
}
else
{
lean_object* v___x_867_; 
v___x_867_ = lean_array_push(v_x_861_, v_head_863_);
v_x_861_ = v___x_867_;
v_x_862_ = v_tail_864_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0___boxed(lean_object* v_k_869_, lean_object* v_x_870_, lean_object* v_x_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0(v_k_869_, v_x_870_, v_x_871_);
lean_dec(v_k_869_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_x_875_, lean_object* v_x_876_, lean_object* v_k_877_){
_start:
{
lean_object* v_fst_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v_fst_878_ = lean_ctor_get(v_x_876_, 0);
lean_inc(v_fst_878_);
lean_dec_ref(v_x_876_);
v___x_879_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_));
v___x_880_ = l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__0(v_k_877_, v___x_879_, v_fst_878_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_x_881_, lean_object* v_x_882_, lean_object* v_k_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_x_881_, v_x_882_, v_k_883_);
lean_dec(v_k_883_);
lean_dec_ref(v_x_881_);
return v_res_884_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_x1_885_, lean_object* v_x2_886_){
_start:
{
uint8_t v___x_887_; 
v___x_887_ = l_Lean_NameSet_contains(v_x1_885_, v_x2_886_);
if (v___x_887_ == 0)
{
uint8_t v___x_888_; 
v___x_888_ = 1;
return v___x_888_;
}
else
{
uint8_t v___x_889_; 
v___x_889_ = 0;
return v___x_889_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_x1_890_, lean_object* v_x2_891_){
_start:
{
uint8_t v_res_892_; lean_object* v_r_893_; 
v_res_892_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_x1_890_, v_x2_891_);
lean_dec(v_x2_891_);
lean_dec(v_x1_890_);
v_r_893_ = lean_box(v_res_892_);
return v_r_893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object* v_hi_894_, lean_object* v_pivot_895_, lean_object* v_as_896_, lean_object* v_i_897_, lean_object* v_k_898_){
_start:
{
uint8_t v___x_899_; 
v___x_899_ = lean_nat_dec_lt(v_k_898_, v_hi_894_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_dec(v_k_898_);
v___x_900_ = lean_array_fswap(v_as_896_, v_i_897_, v_hi_894_);
v___x_901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_901_, 0, v_i_897_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
return v___x_901_;
}
else
{
lean_object* v___x_902_; uint8_t v___x_903_; 
v___x_902_ = lean_array_fget_borrowed(v_as_896_, v_k_898_);
v___x_903_ = l_Lean_Name_quickLt(v___x_902_, v_pivot_895_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_904_ = lean_unsigned_to_nat(1u);
v___x_905_ = lean_nat_add(v_k_898_, v___x_904_);
lean_dec(v_k_898_);
v_k_898_ = v___x_905_;
goto _start;
}
else
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_907_ = lean_array_fswap(v_as_896_, v_i_897_, v_k_898_);
v___x_908_ = lean_unsigned_to_nat(1u);
v___x_909_ = lean_nat_add(v_i_897_, v___x_908_);
lean_dec(v_i_897_);
v___x_910_ = lean_nat_add(v_k_898_, v___x_908_);
lean_dec(v_k_898_);
v_as_896_ = v___x_907_;
v_i_897_ = v___x_909_;
v_k_898_ = v___x_910_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object* v_hi_912_, lean_object* v_pivot_913_, lean_object* v_as_914_, lean_object* v_i_915_, lean_object* v_k_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_912_, v_pivot_913_, v_as_914_, v_i_915_, v_k_916_);
lean_dec(v_pivot_913_);
lean_dec(v_hi_912_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(lean_object* v_n_918_, lean_object* v_as_919_, lean_object* v_lo_920_, lean_object* v_hi_921_){
_start:
{
lean_object* v___y_923_; uint8_t v___x_933_; 
v___x_933_ = lean_nat_dec_lt(v_lo_920_, v_hi_921_);
if (v___x_933_ == 0)
{
lean_dec(v_lo_920_);
return v_as_919_;
}
else
{
lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v_mid_936_; lean_object* v___y_938_; lean_object* v___y_944_; lean_object* v___x_949_; lean_object* v___x_950_; uint8_t v___x_951_; 
v___x_934_ = lean_nat_add(v_lo_920_, v_hi_921_);
v___x_935_ = lean_unsigned_to_nat(1u);
v_mid_936_ = lean_nat_shiftr(v___x_934_, v___x_935_);
lean_dec(v___x_934_);
v___x_949_ = lean_array_fget_borrowed(v_as_919_, v_mid_936_);
v___x_950_ = lean_array_fget_borrowed(v_as_919_, v_lo_920_);
v___x_951_ = l_Lean_Name_quickLt(v___x_949_, v___x_950_);
if (v___x_951_ == 0)
{
v___y_944_ = v_as_919_;
goto v___jp_943_;
}
else
{
lean_object* v___x_952_; 
v___x_952_ = lean_array_fswap(v_as_919_, v_lo_920_, v_mid_936_);
v___y_944_ = v___x_952_;
goto v___jp_943_;
}
v___jp_937_:
{
lean_object* v___x_939_; lean_object* v___x_940_; uint8_t v___x_941_; 
v___x_939_ = lean_array_fget_borrowed(v___y_938_, v_mid_936_);
v___x_940_ = lean_array_fget_borrowed(v___y_938_, v_hi_921_);
v___x_941_ = l_Lean_Name_quickLt(v___x_939_, v___x_940_);
if (v___x_941_ == 0)
{
lean_dec(v_mid_936_);
v___y_923_ = v___y_938_;
goto v___jp_922_;
}
else
{
lean_object* v___x_942_; 
v___x_942_ = lean_array_fswap(v___y_938_, v_mid_936_, v_hi_921_);
lean_dec(v_mid_936_);
v___y_923_ = v___x_942_;
goto v___jp_922_;
}
}
v___jp_943_:
{
lean_object* v___x_945_; lean_object* v___x_946_; uint8_t v___x_947_; 
v___x_945_ = lean_array_fget_borrowed(v___y_944_, v_hi_921_);
v___x_946_ = lean_array_fget_borrowed(v___y_944_, v_lo_920_);
v___x_947_ = l_Lean_Name_quickLt(v___x_945_, v___x_946_);
if (v___x_947_ == 0)
{
v___y_938_ = v___y_944_;
goto v___jp_937_;
}
else
{
lean_object* v___x_948_; 
v___x_948_ = lean_array_fswap(v___y_944_, v_lo_920_, v_hi_921_);
v___y_938_ = v___x_948_;
goto v___jp_937_;
}
}
}
v___jp_922_:
{
lean_object* v_pivot_924_; lean_object* v___x_925_; lean_object* v_fst_926_; lean_object* v_snd_927_; uint8_t v___x_928_; 
v_pivot_924_ = lean_array_fget(v___y_923_, v_hi_921_);
lean_inc_n(v_lo_920_, 2);
v___x_925_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_921_, v_pivot_924_, v___y_923_, v_lo_920_, v_lo_920_);
lean_dec(v_pivot_924_);
v_fst_926_ = lean_ctor_get(v___x_925_, 0);
lean_inc(v_fst_926_);
v_snd_927_ = lean_ctor_get(v___x_925_, 1);
lean_inc(v_snd_927_);
lean_dec_ref(v___x_925_);
v___x_928_ = lean_nat_dec_le(v_hi_921_, v_fst_926_);
if (v___x_928_ == 0)
{
lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_929_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v_n_918_, v_snd_927_, v_lo_920_, v_fst_926_);
v___x_930_ = lean_unsigned_to_nat(1u);
v___x_931_ = lean_nat_add(v_fst_926_, v___x_930_);
lean_dec(v_fst_926_);
v_as_919_ = v___x_929_;
v_lo_920_ = v___x_931_;
goto _start;
}
else
{
lean_dec(v_fst_926_);
lean_dec(v_lo_920_);
return v_snd_927_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object* v_n_953_, lean_object* v_as_954_, lean_object* v_lo_955_, lean_object* v_hi_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v_n_953_, v_as_954_, v_lo_955_, v_hi_956_);
lean_dec(v_hi_956_);
lean_dec(v_n_953_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_es_958_){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; uint8_t v___x_962_; 
v___x_959_ = lean_array_mk(v_es_958_);
v___x_960_ = lean_array_get_size(v___x_959_);
v___x_961_ = lean_unsigned_to_nat(0u);
v___x_962_ = lean_nat_dec_eq(v___x_960_, v___x_961_);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___y_966_; uint8_t v___x_970_; 
v___x_963_ = lean_unsigned_to_nat(1u);
v___x_964_ = lean_nat_sub(v___x_960_, v___x_963_);
v___x_970_ = lean_nat_dec_le(v___x_961_, v___x_964_);
if (v___x_970_ == 0)
{
lean_inc(v___x_964_);
v___y_966_ = v___x_964_;
goto v___jp_965_;
}
else
{
v___y_966_ = v___x_961_;
goto v___jp_965_;
}
v___jp_965_:
{
uint8_t v___x_967_; 
v___x_967_ = lean_nat_dec_le(v___y_966_, v___x_964_);
if (v___x_967_ == 0)
{
lean_object* v___x_968_; 
lean_dec(v___x_964_);
lean_inc(v___y_966_);
v___x_968_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v___x_960_, v___x_959_, v___y_966_, v___y_966_);
lean_dec(v___y_966_);
return v___x_968_;
}
else
{
lean_object* v___x_969_; 
v___x_969_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v___x_960_, v___x_959_, v___y_966_, v___x_964_);
lean_dec(v___x_964_);
return v___x_969_;
}
}
}
else
{
return v___x_959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_x_971_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lean_NameSet_empty;
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_x_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_x_973_);
lean_dec_ref(v_x_973_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v___y_975_){
_start:
{
lean_inc(v___y_975_);
return v___y_975_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v___y_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v___y_976_);
lean_dec(v___y_976_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2(lean_object* v_env_978_, uint8_t v_snd_979_, lean_object* v_as_980_, size_t v_i_981_, size_t v_stop_982_, lean_object* v_b_983_){
_start:
{
lean_object* v___y_985_; uint8_t v___x_989_; 
v___x_989_ = lean_usize_dec_eq(v_i_981_, v_stop_982_);
if (v___x_989_ == 0)
{
uint8_t v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; uint8_t v___x_993_; 
v___x_990_ = 1;
v___x_991_ = lean_array_uget_borrowed(v_as_980_, v_i_981_);
lean_inc_ref(v_env_978_);
v___x_992_ = l_Lean_Environment_setExporting(v_env_978_, v___x_990_);
lean_inc(v___x_991_);
v___x_993_ = l_Lean_Environment_contains(v___x_992_, v___x_991_, v_snd_979_);
if (v___x_993_ == 0)
{
v___y_985_ = v_b_983_;
goto v___jp_984_;
}
else
{
lean_object* v___x_994_; 
lean_inc(v___x_991_);
v___x_994_ = lean_array_push(v_b_983_, v___x_991_);
v___y_985_ = v___x_994_;
goto v___jp_984_;
}
}
else
{
lean_dec_ref(v_env_978_);
return v_b_983_;
}
v___jp_984_:
{
size_t v___x_986_; size_t v___x_987_; 
v___x_986_ = ((size_t)1ULL);
v___x_987_ = lean_usize_add(v_i_981_, v___x_986_);
v_i_981_ = v___x_987_;
v_b_983_ = v___y_985_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2___boxed(lean_object* v_env_995_, lean_object* v_snd_996_, lean_object* v_as_997_, lean_object* v_i_998_, lean_object* v_stop_999_, lean_object* v_b_1000_){
_start:
{
uint8_t v_snd_968__boxed_1001_; size_t v_i_boxed_1002_; size_t v_stop_boxed_1003_; lean_object* v_res_1004_; 
v_snd_968__boxed_1001_ = lean_unbox(v_snd_996_);
v_i_boxed_1002_ = lean_unbox_usize(v_i_998_);
lean_dec(v_i_998_);
v_stop_boxed_1003_ = lean_unbox_usize(v_stop_999_);
lean_dec(v_stop_999_);
v_res_1004_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2(v_env_995_, v_snd_968__boxed_1001_, v_as_997_, v_i_boxed_1002_, v_stop_boxed_1003_, v_b_1000_);
lean_dec_ref(v_as_997_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(uint8_t v_snd_1005_, lean_object* v_env_1006_, lean_object* v_x_1007_, lean_object* v_entries_1008_){
_start:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___y_1012_; lean_object* v___x_1021_; lean_object* v___y_1023_; lean_object* v___y_1024_; uint8_t v___x_1026_; 
v___x_1009_ = lean_array_mk(v_entries_1008_);
v___x_1010_ = lean_unsigned_to_nat(0u);
v___x_1021_ = lean_array_get_size(v___x_1009_);
v___x_1026_ = lean_nat_dec_eq(v___x_1021_, v___x_1010_);
if (v___x_1026_ == 0)
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___y_1030_; uint8_t v___x_1032_; 
v___x_1027_ = lean_unsigned_to_nat(1u);
v___x_1028_ = lean_nat_sub(v___x_1021_, v___x_1027_);
v___x_1032_ = lean_nat_dec_le(v___x_1010_, v___x_1028_);
if (v___x_1032_ == 0)
{
lean_inc(v___x_1028_);
v___y_1030_ = v___x_1028_;
goto v___jp_1029_;
}
else
{
v___y_1030_ = v___x_1010_;
goto v___jp_1029_;
}
v___jp_1029_:
{
uint8_t v___x_1031_; 
v___x_1031_ = lean_nat_dec_le(v___y_1030_, v___x_1028_);
if (v___x_1031_ == 0)
{
lean_dec(v___x_1028_);
lean_inc(v___y_1030_);
v___y_1023_ = v___y_1030_;
v___y_1024_ = v___y_1030_;
goto v___jp_1022_;
}
else
{
v___y_1023_ = v___y_1030_;
v___y_1024_ = v___x_1028_;
goto v___jp_1022_;
}
}
}
else
{
v___y_1012_ = v___x_1009_;
goto v___jp_1011_;
}
v___jp_1011_:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; uint8_t v___x_1015_; 
v___x_1013_ = lean_array_get_size(v___y_1012_);
v___x_1014_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__1___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_));
v___x_1015_ = lean_nat_dec_lt(v___x_1010_, v___x_1013_);
if (v___x_1015_ == 0)
{
lean_object* v___x_1016_; 
lean_dec_ref(v_env_1006_);
lean_inc_ref(v___y_1012_);
v___x_1016_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1014_);
lean_ctor_set(v___x_1016_, 1, v___y_1012_);
lean_ctor_set(v___x_1016_, 2, v___y_1012_);
return v___x_1016_;
}
else
{
size_t v___x_1017_; size_t v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1017_ = ((size_t)0ULL);
v___x_1018_ = lean_usize_of_nat(v___x_1013_);
v___x_1019_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__2(v_env_1006_, v_snd_1005_, v___y_1012_, v___x_1017_, v___x_1018_, v___x_1014_);
lean_inc_ref(v___y_1012_);
v___x_1020_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1020_, 0, v___x_1019_);
lean_ctor_set(v___x_1020_, 1, v___y_1012_);
lean_ctor_set(v___x_1020_, 2, v___y_1012_);
return v___x_1020_;
}
}
v___jp_1022_:
{
lean_object* v___x_1025_; 
v___x_1025_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v___x_1021_, v___x_1009_, v___y_1023_, v___y_1024_);
lean_dec(v___y_1024_);
v___y_1012_ = v___x_1025_;
goto v___jp_1011_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_snd_1033_, lean_object* v_env_1034_, lean_object* v_x_1035_, lean_object* v_entries_1036_){
_start:
{
uint8_t v_snd_995__boxed_1037_; lean_object* v_res_1038_; 
v_snd_995__boxed_1037_ = lean_unbox(v_snd_1033_);
v_res_1038_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_snd_995__boxed_1037_, v_env_1034_, v_x_1035_, v_entries_1036_);
lean_dec(v_x_1035_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v___f_1043_, lean_object* v___f_1044_, lean_object* v___f_1045_, lean_object* v___f_1046_, lean_object* v___f_1047_, lean_object* v___f_1048_, lean_object* v___f_1049_, lean_object* v_x_1050_){
_start:
{
lean_object* v_snd_1052_; lean_object* v_snd_1053_; lean_object* v_fst_1054_; lean_object* v_fst_1055_; lean_object* v_fst_1056_; lean_object* v_snd_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1080_; 
v_snd_1052_ = lean_ctor_get(v_x_1050_, 1);
lean_inc(v_snd_1052_);
v_snd_1053_ = lean_ctor_get(v_snd_1052_, 1);
lean_inc(v_snd_1053_);
v_fst_1054_ = lean_ctor_get(v_x_1050_, 0);
lean_inc(v_fst_1054_);
lean_dec_ref(v_x_1050_);
v_fst_1055_ = lean_ctor_get(v_snd_1052_, 0);
lean_inc(v_fst_1055_);
lean_dec(v_snd_1052_);
v_fst_1056_ = lean_ctor_get(v_snd_1053_, 0);
v_snd_1057_ = lean_ctor_get(v_snd_1053_, 1);
v_isSharedCheck_1080_ = !lean_is_exclusive(v_snd_1053_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1059_ = v_snd_1053_;
v_isShared_1060_ = v_isSharedCheck_1080_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_snd_1057_);
lean_inc(v_fst_1056_);
lean_dec(v_snd_1053_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1080_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___y_1062_; uint8_t v___x_1076_; 
v___x_1076_ = lean_unbox(v_snd_1057_);
if (v___x_1076_ == 0)
{
lean_object* v___f_1077_; lean_object* v___x_1078_; 
v___f_1077_ = lean_alloc_closure((void*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_1077_, 0, v_snd_1057_);
v___x_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1078_, 0, v___f_1077_);
v___y_1062_ = v___x_1078_;
goto v___jp_1061_;
}
else
{
lean_object* v___x_1079_; 
lean_dec(v_snd_1057_);
v___x_1079_ = lean_box(0);
v___y_1062_ = v___x_1079_;
goto v___jp_1061_;
}
v___jp_1061_:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; uint8_t v___x_1066_; uint8_t v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1073_; 
lean_inc_ref(v___f_1044_);
v___x_1063_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed), 7, 4);
lean_closure_set(v___x_1063_, 0, lean_box(0));
lean_closure_set(v___x_1063_, 1, lean_box(0));
lean_closure_set(v___x_1063_, 2, v___f_1043_);
lean_closure_set(v___x_1063_, 3, v___f_1044_);
v___x_1064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1064_, 0, v___x_1063_);
v___x_1065_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_1065_, 0, v_fst_1054_);
lean_ctor_set(v___x_1065_, 1, v___f_1044_);
lean_ctor_set(v___x_1065_, 2, v___f_1045_);
lean_ctor_set(v___x_1065_, 3, v___f_1046_);
lean_ctor_set(v___x_1065_, 4, v___y_1062_);
lean_ctor_set(v___x_1065_, 5, v_fst_1055_);
lean_ctor_set(v___x_1065_, 6, v___x_1064_);
v___x_1066_ = lean_unbox(v_fst_1056_);
lean_dec(v_fst_1056_);
lean_ctor_set_uint8(v___x_1065_, sizeof(void*)*7, v___x_1066_);
v___x_1067_ = 0;
v___x_1068_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_));
v___x_1069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1069_, 0, v___f_1047_);
v___x_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___f_1048_);
v___x_1071_ = l_Lean_SimplePersistentEnvExtensionDescr_toRegistration___redArg(v___x_1065_, v___x_1068_, v___x_1069_, v___x_1067_, v___x_1070_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 1, v___f_1049_);
lean_ctor_set(v___x_1059_, 0, v___x_1071_);
v___x_1073_ = v___x_1059_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1071_);
lean_ctor_set(v_reuseFailAlloc_1075_, 1, v___f_1049_);
v___x_1073_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
lean_object* v___x_1074_; 
v___x_1074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1073_);
return v___x_1074_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v___f_1081_, lean_object* v___f_1082_, lean_object* v___f_1083_, lean_object* v___f_1084_, lean_object* v___f_1085_, lean_object* v___f_1086_, lean_object* v___f_1087_, lean_object* v_x_1088_, lean_object* v___y_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v___f_1081_, v___f_1082_, v___f_1083_, v___f_1084_, v___f_1085_, v___f_1086_, v___f_1087_, v_x_1088_);
return v_res_1090_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(lean_object* v_x_1091_){
_start:
{
uint8_t v___x_1092_; 
v___x_1092_ = 0;
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_x_1093_){
_start:
{
uint8_t v_res_1094_; lean_object* v_r_1095_; 
v_res_1094_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(v_x_1093_);
lean_dec_ref(v_x_1093_);
v_r_1095_ = lean_box(v_res_1094_);
return v_r_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_1113_; lean_object* v___f_1114_; lean_object* v___x_1115_; 
v___f_1113_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__7_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_));
v___f_1114_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__8_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_));
v___x_1115_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_1113_, v___f_1114_);
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2____boxed(lean_object* v_a_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_();
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1(lean_object* v_n_1118_, lean_object* v_as_1119_, lean_object* v_lo_1120_, lean_object* v_hi_1121_, lean_object* v_w_1122_, lean_object* v_hlo_1123_, lean_object* v_hhi_1124_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___redArg(v_n_1118_, v_as_1119_, v_lo_1120_, v_hi_1121_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1___boxed(lean_object* v_n_1126_, lean_object* v_as_1127_, lean_object* v_lo_1128_, lean_object* v_hi_1129_, lean_object* v_w_1130_, lean_object* v_hlo_1131_, lean_object* v_hhi_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1(v_n_1126_, v_as_1127_, v_lo_1128_, v_hi_1129_, v_w_1130_, v_hlo_1131_, v_hhi_1132_);
lean_dec(v_hi_1129_);
lean_dec(v_n_1126_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1(lean_object* v_n_1134_, lean_object* v_lo_1135_, lean_object* v_hi_1136_, lean_object* v_hhi_1137_, lean_object* v_pivot_1138_, lean_object* v_as_1139_, lean_object* v_i_1140_, lean_object* v_k_1141_, lean_object* v_ilo_1142_, lean_object* v_ik_1143_, lean_object* v_w_1144_){
_start:
{
lean_object* v___x_1145_; 
v___x_1145_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_1136_, v_pivot_1138_, v_as_1139_, v_i_1140_, v_k_1141_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object* v_n_1146_, lean_object* v_lo_1147_, lean_object* v_hi_1148_, lean_object* v_hhi_1149_, lean_object* v_pivot_1150_, lean_object* v_as_1151_, lean_object* v_i_1152_, lean_object* v_k_1153_, lean_object* v_ilo_1154_, lean_object* v_ik_1155_, lean_object* v_w_1156_){
_start:
{
lean_object* v_res_1157_; 
v_res_1157_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2__spec__1_spec__1(v_n_1146_, v_lo_1147_, v_hi_1148_, v_hhi_1149_, v_pivot_1150_, v_as_1151_, v_i_1152_, v_k_1153_, v_ilo_1154_, v_ik_1155_, v_w_1156_);
lean_dec(v_pivot_1150_);
lean_dec(v_hi_1148_);
lean_dec(v_lo_1147_);
lean_dec(v_n_1146_);
return v_res_1157_;
}
}
static lean_object* _init_l_Lean_mkTagDeclarationExtension___auto__1(void){
_start:
{
lean_object* v___x_1158_; 
v___x_1158_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension(lean_object* v_name_1159_, lean_object* v_asyncMode_1160_, uint8_t v_logWrites_1161_){
_start:
{
uint8_t v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_8__overap_1169_; lean_object* v___x_1170_; 
v___x_1163_ = 0;
v___x_1164_ = lean_box(v_logWrites_1161_);
v___x_1165_ = lean_box(v___x_1163_);
v___x_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1164_);
lean_ctor_set(v___x_1166_, 1, v___x_1165_);
v___x_1167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1167_, 0, v_asyncMode_1160_);
lean_ctor_set(v___x_1167_, 1, v___x_1166_);
v___x_1168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1168_, 0, v_name_1159_);
lean_ctor_set(v___x_1168_, 1, v___x_1167_);
v___x_8__overap_1169_ = l___private_Lean_EnvExtension_0__Lean_tagDeclarationRegistration;
v___x_1170_ = lean_apply_2(v___x_8__overap_1169_, v___x_1168_, lean_box(0));
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___boxed(lean_object* v_name_1171_, lean_object* v_asyncMode_1172_, lean_object* v_logWrites_1173_, lean_object* v_a_1174_){
_start:
{
uint8_t v_logWrites_boxed_1175_; lean_object* v_res_1176_; 
v_logWrites_boxed_1175_ = lean_unbox(v_logWrites_1173_);
v_res_1176_ = l_Lean_mkTagDeclarationExtension(v_name_1171_, v_asyncMode_1172_, v_logWrites_boxed_1175_);
return v_res_1176_;
}
}
static lean_object* _init_l_Lean_mkTagDeclarationExtensionExportingPrivate___auto__1(void){
_start:
{
lean_object* v___x_1177_; 
v___x_1177_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate(lean_object* v_name_1178_, lean_object* v_asyncMode_1179_, uint8_t v_logWrites_1180_){
_start:
{
uint8_t v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_8__overap_1188_; lean_object* v___x_1189_; 
v___x_1182_ = 1;
v___x_1183_ = lean_box(v_logWrites_1180_);
v___x_1184_ = lean_box(v___x_1182_);
v___x_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1183_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1186_, 0, v_asyncMode_1179_);
lean_ctor_set(v___x_1186_, 1, v___x_1185_);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v_name_1178_);
lean_ctor_set(v___x_1187_, 1, v___x_1186_);
v___x_8__overap_1188_ = l___private_Lean_EnvExtension_0__Lean_tagDeclarationRegistration;
v___x_1189_ = lean_apply_2(v___x_8__overap_1188_, v___x_1187_, lean_box(0));
return v___x_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate___boxed(lean_object* v_name_1190_, lean_object* v_asyncMode_1191_, lean_object* v_logWrites_1192_, lean_object* v_a_1193_){
_start:
{
uint8_t v_logWrites_boxed_1194_; lean_object* v_res_1195_; 
v_logWrites_boxed_1194_ = lean_unbox(v_logWrites_1192_);
v_res_1195_ = l_Lean_mkTagDeclarationExtensionExportingPrivate(v_name_1190_, v_asyncMode_1191_, v_logWrites_boxed_1194_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(lean_object* v_x_1196_, lean_object* v___y_1197_){
_start:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1199_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
return v___x_1200_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed(lean_object* v_x_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(v_x_1201_, v___y_1202_);
lean_dec_ref(v___y_1202_);
lean_dec_ref(v_x_1201_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(lean_object* v_s_1205_, lean_object* v_x_1206_){
_start:
{
lean_inc_ref(v_s_1205_);
return v_s_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed(lean_object* v_s_1207_, lean_object* v_x_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(v_s_1207_, v_x_1208_);
lean_dec(v_x_1208_);
lean_dec_ref(v_s_1207_);
return v_res_1209_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(lean_object* v_x_1212_, lean_object* v_x_1213_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0));
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed(lean_object* v_x_1215_, lean_object* v_x_1216_){
_start:
{
lean_object* v_res_1217_; 
v_res_1217_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(v_x_1215_, v_x_1216_);
lean_dec_ref(v_x_1216_);
lean_dec_ref(v_x_1215_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(lean_object* v_x_1218_){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = lean_box(0);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed(lean_object* v_x_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(v_x_1220_);
lean_dec_ref(v_x_1220_);
return v_res_1221_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4(void){
_start:
{
lean_object* v___f_1226_; lean_object* v___f_1227_; lean_object* v___f_1228_; lean_object* v___f_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___f_1226_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3));
v___f_1227_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2));
v___f_1228_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1));
v___f_1229_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0));
v___x_1230_ = lean_box(0);
v___x_1231_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_1232_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1231_);
lean_ctor_set(v___x_1232_, 1, v___x_1230_);
lean_ctor_set(v___x_1232_, 2, v___f_1229_);
lean_ctor_set(v___x_1232_, 3, v___f_1228_);
lean_ctor_set(v___x_1232_, 4, v___f_1227_);
lean_ctor_set(v___x_1232_, 5, v___f_1226_);
return v___x_1232_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1(void){
_start:
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_obj_once(&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4, &l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once, _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4);
return v___x_1233_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited(void){
_start:
{
lean_object* v___x_1234_; 
v___x_1234_ = lean_obj_once(&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4, &l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once, _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4);
return v___x_1234_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_tag___closed__0(void){
_start:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1235_ = lean_box(1);
v___x_1236_ = lean_thunk_pure(v___x_1235_);
return v___x_1236_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_tag___closed__1(void){
_start:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1237_ = lean_obj_once(&l_Lean_TagDeclarationExtension_tag___closed__0, &l_Lean_TagDeclarationExtension_tag___closed__0_once, _init_l_Lean_TagDeclarationExtension_tag___closed__0);
v___x_1238_ = lean_box(0);
v___x_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
lean_ctor_set(v___x_1239_, 1, v___x_1237_);
return v___x_1239_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_tag___closed__5(void){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1243_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__4));
v___x_1244_ = lean_unsigned_to_nat(4u);
v___x_1245_ = lean_unsigned_to_nat(251u);
v___x_1246_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__3));
v___x_1247_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__2));
v___x_1248_ = l_mkPanicMessageWithDecl(v___x_1247_, v___x_1246_, v___x_1245_, v___x_1244_, v___x_1243_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag(lean_object* v_ext_1249_, lean_object* v_env_1250_, lean_object* v_declName_1251_){
_start:
{
lean_object* v___x_1252_; uint8_t v___x_1268_; 
v___x_1252_ = lean_obj_once(&l_Lean_TagDeclarationExtension_tag___closed__1, &l_Lean_TagDeclarationExtension_tag___closed__1_once, _init_l_Lean_TagDeclarationExtension_tag___closed__1);
v___x_1268_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1268_ == 0)
{
uint32_t v___x_1269_; uint8_t v___x_1270_; 
v___x_1269_ = 512;
v___x_1270_ = lean_usage_flag_on(v___x_1269_);
if (v___x_1270_ == 0)
{
goto v___jp_1253_;
}
else
{
lean_object* v_toEnvExtension_1271_; lean_object* v_name_1272_; lean_object* v_idx_1273_; uint8_t v___x_1274_; uint8_t v___x_1275_; 
v_toEnvExtension_1271_ = lean_ctor_get(v_ext_1249_, 0);
v_name_1272_ = lean_ctor_get(v_ext_1249_, 1);
v_idx_1273_ = lean_ctor_get(v_toEnvExtension_1271_, 0);
v___x_1274_ = 1;
v___x_1275_ = lean_usage_registered_descriptor(v_idx_1273_, v___x_1274_, v_ext_1249_);
if (v___x_1275_ == 0)
{
lean_object* v___x_1276_; 
lean_inc(v_name_1272_);
lean_dec(v_declName_1251_);
lean_dec_ref(v_ext_1249_);
v___x_1276_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1272_, v_env_1250_);
lean_dec_ref(v_env_1250_);
return v___x_1276_;
}
else
{
goto v___jp_1253_;
}
}
}
else
{
goto v___jp_1253_;
}
v___jp_1253_:
{
uint8_t v___x_1254_; 
v___x_1254_ = l_Lean_Name_isAnonymous(v_declName_1251_);
if (v___x_1254_ == 0)
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1250_, v_declName_1251_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v_snd_1259_; lean_object* v___x_1260_; uint8_t v___x_1261_; 
v___x_1256_ = lean_box(1);
v___x_1257_ = lean_box(0);
lean_inc_ref(v_env_1250_);
lean_inc_ref(v_ext_1249_);
v___x_1258_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_1252_, v_ext_1249_, v_env_1250_, v___x_1256_, v___x_1257_);
v_snd_1259_ = lean_ctor_get(v___x_1258_, 1);
lean_inc(v_snd_1259_);
lean_dec(v___x_1258_);
v___x_1260_ = lean_thunk_get_own(v_snd_1259_);
lean_dec(v_snd_1259_);
v___x_1261_ = l_Lean_NameSet_contains(v___x_1260_, v_declName_1251_);
lean_dec(v___x_1260_);
if (v___x_1261_ == 0)
{
lean_object* v_toEnvExtension_1262_; lean_object* v_asyncMode_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v_toEnvExtension_1262_ = lean_ctor_get(v_ext_1249_, 0);
v_asyncMode_1263_ = lean_ctor_get(v_toEnvExtension_1262_, 2);
lean_inc(v_asyncMode_1263_);
lean_inc_n(v_declName_1251_, 2);
v___x_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1264_, 0, v_declName_1251_);
v___x_1265_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1249_, v_env_1250_, v_declName_1251_, v_asyncMode_1263_, v_declName_1251_, v___x_1264_);
lean_dec(v_asyncMode_1263_);
return v___x_1265_;
}
else
{
lean_dec(v_declName_1251_);
lean_dec_ref(v_ext_1249_);
return v_env_1250_;
}
}
else
{
lean_object* v___x_1266_; lean_object* v___x_1267_; 
lean_dec_ref_known(v___x_1255_, 1);
lean_dec(v_declName_1251_);
lean_dec_ref(v_ext_1249_);
v___x_1266_ = lean_obj_once(&l_Lean_TagDeclarationExtension_tag___closed__5, &l_Lean_TagDeclarationExtension_tag___closed__5_once, _init_l_Lean_TagDeclarationExtension_tag___closed__5);
v___x_1267_ = lean_panic_fn_borrowed(v_env_1250_, v___x_1266_);
lean_dec_ref(v_env_1250_);
return v___x_1267_;
}
}
else
{
lean_dec(v_declName_1251_);
lean_dec_ref(v_ext_1249_);
return v_env_1250_;
}
}
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg(lean_object* v___y_1277_, lean_object* v_as_1278_, lean_object* v_k_1279_, lean_object* v_x_1280_, lean_object* v_x_1281_){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v_m_1284_; lean_object* v_a_1285_; uint8_t v___x_1286_; 
v___x_1282_ = lean_nat_add(v_x_1280_, v_x_1281_);
v___x_1283_ = lean_unsigned_to_nat(1u);
v_m_1284_ = lean_nat_shiftr(v___x_1282_, v___x_1283_);
lean_dec(v___x_1282_);
v_a_1285_ = lean_array_fget_borrowed(v_as_1278_, v_m_1284_);
v___x_1286_ = l_Lean_Name_quickLt(v_a_1285_, v_k_1279_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1287_; uint8_t v___x_1288_; 
lean_dec(v_x_1281_);
v___x_1287_ = lean_unsigned_to_nat(0u);
v___x_1288_ = l_Lean_Name_quickLt(v_k_1279_, v_a_1285_);
if (v___x_1288_ == 0)
{
uint8_t v___x_1289_; 
lean_dec(v_m_1284_);
lean_dec(v_x_1280_);
v___x_1289_ = lean_nat_dec_le(v___x_1287_, v___y_1277_);
return v___x_1289_;
}
else
{
uint8_t v___x_1290_; 
v___x_1290_ = lean_nat_dec_eq(v_m_1284_, v___x_1287_);
if (v___x_1290_ == 0)
{
lean_object* v___x_1291_; uint8_t v___x_1292_; 
v___x_1291_ = lean_nat_sub(v_m_1284_, v___x_1283_);
lean_dec(v_m_1284_);
v___x_1292_ = lean_nat_dec_lt(v___x_1291_, v_x_1280_);
if (v___x_1292_ == 0)
{
v_x_1281_ = v___x_1291_;
goto _start;
}
else
{
lean_dec(v___x_1291_);
lean_dec(v_x_1280_);
return v___x_1290_;
}
}
else
{
lean_dec(v_m_1284_);
lean_dec(v_x_1280_);
return v___x_1286_;
}
}
}
else
{
lean_object* v___x_1294_; uint8_t v___x_1295_; 
lean_dec(v_x_1280_);
v___x_1294_ = lean_nat_add(v_m_1284_, v___x_1283_);
lean_dec(v_m_1284_);
v___x_1295_ = lean_nat_dec_le(v___x_1294_, v_x_1281_);
if (v___x_1295_ == 0)
{
lean_dec(v___x_1294_);
lean_dec(v_x_1281_);
return v___x_1295_;
}
else
{
v_x_1280_ = v___x_1294_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg___boxed(lean_object* v___y_1297_, lean_object* v_as_1298_, lean_object* v_k_1299_, lean_object* v_x_1300_, lean_object* v_x_1301_){
_start:
{
uint8_t v_res_1302_; lean_object* v_r_1303_; 
v_res_1302_ = l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg(v___y_1297_, v_as_1298_, v_k_1299_, v_x_1300_, v_x_1301_);
lean_dec(v_k_1299_);
lean_dec_ref(v_as_1298_);
lean_dec(v___y_1297_);
v_r_1303_ = lean_box(v_res_1302_);
return v_r_1303_;
}
}
LEAN_EXPORT uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object* v_ext_1304_, lean_object* v_env_1305_, lean_object* v_declName_1306_, lean_object* v_asyncMode_1307_){
_start:
{
lean_object* v___y_1309_; uint8_t v___y_1310_; lean_object* v___x_1315_; uint8_t v___x_1338_; 
v___x_1315_ = lean_obj_once(&l_Lean_TagDeclarationExtension_tag___closed__1, &l_Lean_TagDeclarationExtension_tag___closed__1_once, _init_l_Lean_TagDeclarationExtension_tag___closed__1);
v___x_1338_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1338_ == 0)
{
uint32_t v___x_1339_; uint8_t v___x_1340_; 
v___x_1339_ = 512;
v___x_1340_ = lean_usage_flag_on(v___x_1339_);
if (v___x_1340_ == 0)
{
goto v___jp_1316_;
}
else
{
lean_object* v_toEnvExtension_1341_; lean_object* v_name_1342_; lean_object* v_idx_1343_; uint8_t v___x_1344_; uint8_t v___x_1345_; 
v_toEnvExtension_1341_ = lean_ctor_get(v_ext_1304_, 0);
v_name_1342_ = lean_ctor_get(v_ext_1304_, 1);
v_idx_1343_ = lean_ctor_get(v_toEnvExtension_1341_, 0);
v___x_1344_ = 1;
v___x_1345_ = lean_usage_registered_descriptor(v_idx_1343_, v___x_1344_, v_ext_1304_);
if (v___x_1345_ == 0)
{
lean_object* v___x_1346_; lean_object* v___x_1347_; uint8_t v___x_1348_; 
lean_inc(v_name_1342_);
lean_dec(v_declName_1306_);
lean_dec_ref(v_env_1305_);
lean_dec_ref(v_ext_1304_);
v___x_1346_ = lean_box(v___x_1345_);
v___x_1347_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1342_, v___x_1346_);
lean_dec(v___x_1346_);
v___x_1348_ = lean_unbox(v___x_1347_);
lean_dec(v___x_1347_);
return v___x_1348_;
}
else
{
goto v___jp_1316_;
}
}
}
else
{
goto v___jp_1316_;
}
v___jp_1308_:
{
uint8_t v___x_1311_; 
v___x_1311_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1313_; uint8_t v___x_1314_; 
v___x_1312_ = lean_box(v___y_1310_);
v___x_1313_ = lean_usage_note_decl(v___y_1309_, v_declName_1306_, v___x_1312_);
lean_dec(v_declName_1306_);
lean_dec(v___y_1309_);
v___x_1314_ = lean_unbox(v___x_1313_);
lean_dec(v___x_1313_);
return v___x_1314_;
}
else
{
lean_dec(v___y_1309_);
lean_dec(v_declName_1306_);
return v___y_1310_;
}
}
v___jp_1316_:
{
lean_object* v___x_1317_; 
v___x_1317_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1305_, v_declName_1306_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_name_1318_; lean_object* v___x_1319_; lean_object* v_snd_1320_; lean_object* v___x_1321_; uint8_t v___x_1322_; uint8_t v___x_1323_; 
v_name_1318_ = lean_ctor_get(v_ext_1304_, 1);
lean_inc(v_name_1318_);
lean_inc(v_declName_1306_);
v___x_1319_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_1315_, v_ext_1304_, v_env_1305_, v_asyncMode_1307_, v_declName_1306_);
v_snd_1320_ = lean_ctor_get(v___x_1319_, 1);
lean_inc(v_snd_1320_);
lean_dec(v___x_1319_);
v___x_1321_ = lean_thunk_get_own(v_snd_1320_);
lean_dec(v_snd_1320_);
v___x_1322_ = l_Lean_NameSet_contains(v___x_1321_, v_declName_1306_);
lean_dec(v___x_1321_);
v___x_1323_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; lean_object* v___x_1325_; uint8_t v___x_1326_; 
v___x_1324_ = lean_box(v___x_1322_);
v___x_1325_ = lean_usage_note_decl(v_name_1318_, v_declName_1306_, v___x_1324_);
lean_dec(v_declName_1306_);
lean_dec(v_name_1318_);
v___x_1326_ = lean_unbox(v___x_1325_);
lean_dec(v___x_1325_);
return v___x_1326_;
}
else
{
lean_dec(v_name_1318_);
lean_dec(v_declName_1306_);
return v___x_1322_;
}
}
else
{
lean_object* v_val_1327_; lean_object* v_name_1328_; uint8_t v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; 
v_val_1327_ = lean_ctor_get(v___x_1317_, 0);
lean_inc(v_val_1327_);
lean_dec_ref_known(v___x_1317_, 1);
v_name_1328_ = lean_ctor_get(v_ext_1304_, 1);
lean_inc(v_name_1328_);
v___x_1329_ = 0;
v___x_1330_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_1315_, v_ext_1304_, v_env_1305_, v_val_1327_, v___x_1329_);
lean_dec(v_val_1327_);
lean_dec_ref(v_env_1305_);
lean_dec_ref(v_ext_1304_);
v___x_1331_ = lean_unsigned_to_nat(0u);
v___x_1332_ = lean_array_get_size(v___x_1330_);
v___x_1333_ = lean_nat_dec_lt(v___x_1331_, v___x_1332_);
if (v___x_1333_ == 0)
{
lean_dec_ref(v___x_1330_);
v___y_1309_ = v_name_1328_;
v___y_1310_ = v___x_1333_;
goto v___jp_1308_;
}
else
{
lean_object* v___x_1334_; lean_object* v___x_1335_; uint8_t v___x_1336_; 
v___x_1334_ = lean_unsigned_to_nat(1u);
v___x_1335_ = lean_nat_sub(v___x_1332_, v___x_1334_);
v___x_1336_ = lean_nat_dec_le(v___x_1331_, v___x_1335_);
if (v___x_1336_ == 0)
{
lean_dec(v___x_1335_);
lean_dec_ref(v___x_1330_);
v___y_1309_ = v_name_1328_;
v___y_1310_ = v___x_1336_;
goto v___jp_1308_;
}
else
{
uint8_t v___x_1337_; 
lean_inc(v___x_1335_);
v___x_1337_ = l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg(v___x_1335_, v___x_1330_, v_declName_1306_, v___x_1331_, v___x_1335_);
lean_dec_ref(v___x_1330_);
lean_dec(v___x_1335_);
v___y_1309_ = v_name_1328_;
v___y_1310_ = v___x_1337_;
goto v___jp_1308_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_isTagged___boxed(lean_object* v_ext_1349_, lean_object* v_env_1350_, lean_object* v_declName_1351_, lean_object* v_asyncMode_1352_){
_start:
{
uint8_t v_res_1353_; lean_object* v_r_1354_; 
v_res_1353_ = l_Lean_TagDeclarationExtension_isTagged(v_ext_1349_, v_env_1350_, v_declName_1351_, v_asyncMode_1352_);
lean_dec(v_asyncMode_1352_);
v_r_1354_ = lean_box(v_res_1353_);
return v_r_1354_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0(lean_object* v___y_1355_, lean_object* v_as_1356_, lean_object* v_k_1357_, lean_object* v_x_1358_, lean_object* v_x_1359_, lean_object* v_x_1360_){
_start:
{
uint8_t v___x_1361_; 
v___x_1361_ = l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___redArg(v___y_1355_, v_as_1356_, v_k_1357_, v_x_1358_, v_x_1359_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0___boxed(lean_object* v___y_1362_, lean_object* v_as_1363_, lean_object* v_k_1364_, lean_object* v_x_1365_, lean_object* v_x_1366_, lean_object* v_x_1367_){
_start:
{
uint8_t v_res_1368_; lean_object* v_r_1369_; 
v_res_1368_ = l_Array_binSearchAux___at___00Lean_TagDeclarationExtension_isTagged_spec__0(v___y_1362_, v_as_1363_, v_k_1364_, v_x_1365_, v_x_1366_, v_x_1367_);
lean_dec(v_k_1364_);
lean_dec_ref(v_as_1363_);
lean_dec(v___y_1362_);
v_r_1369_ = lean_box(v_res_1368_);
return v_r_1369_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(lean_object* v_x_1370_, lean_object* v___y_1371_){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1373_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed(lean_object* v_x_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_){
_start:
{
lean_object* v_res_1378_; 
v_res_1378_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(v_x_1375_, v___y_1376_);
lean_dec_ref(v___y_1376_);
lean_dec_ref(v_x_1375_);
return v_res_1378_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(lean_object* v_s_1379_, lean_object* v_x_1380_){
_start:
{
lean_inc(v_s_1379_);
return v_s_1379_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed(lean_object* v_s_1381_, lean_object* v_x_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(v_s_1381_, v_x_1382_);
lean_dec_ref(v_x_1382_);
lean_dec(v_s_1381_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(lean_object* v_x_1388_, lean_object* v_x_1389_){
_start:
{
lean_object* v___x_1390_; 
v___x_1390_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1));
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed(lean_object* v_x_1391_, lean_object* v_x_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(v_x_1391_, v_x_1392_);
lean_dec(v_x_1392_);
lean_dec_ref(v_x_1391_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(lean_object* v_x_1394_){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = lean_box(0);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed(lean_object* v_x_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(v_x_1396_);
lean_dec(v_x_1396_);
return v_res_1397_;
}
}
static lean_object* _init_l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4(void){
_start:
{
lean_object* v___f_1402_; lean_object* v___f_1403_; lean_object* v___f_1404_; lean_object* v___f_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___f_1402_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3));
v___f_1403_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2));
v___f_1404_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1));
v___f_1405_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0));
v___x_1406_ = lean_box(0);
v___x_1407_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_1408_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1407_);
lean_ctor_set(v___x_1408_, 1, v___x_1406_);
lean_ctor_set(v___x_1408_, 2, v___f_1405_);
lean_ctor_set(v___x_1408_, 3, v___f_1404_);
lean_ctor_set(v___x_1408_, 4, v___f_1403_);
lean_ctor_set(v___x_1408_, 5, v___f_1402_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg(){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4, &l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___boxed(lean_object* v___dummy_1411_){
_start:
{
lean_object* v_res_1412_; 
v_res_1412_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
return v_res_1412_;
}
}
static lean_object* _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0(void){
_start:
{
lean_object* v___x_1413_; 
v___x_1413_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default(lean_object* v_00_u03b1_1414_){
_start:
{
lean_object* v___x_1415_; 
v___x_1415_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg(){
_start:
{
lean_object* v___x_1417_; 
v___x_1417_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg___boxed(lean_object* v___dummy_1418_){
_start:
{
lean_object* v_res_1419_; 
v_res_1419_ = l_Lean_instInhabitedMapDeclarationExtension___redArg();
return v_res_1419_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension(lean_object* v_a_1420_){
_start:
{
lean_object* v___x_1421_; 
v___x_1421_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v_s_1422_, lean_object* v_x_1423_){
_start:
{
lean_object* v_fst_1424_; lean_object* v_snd_1425_; lean_object* v___x_1426_; 
v_fst_1424_ = lean_ctor_get(v_x_1423_, 0);
lean_inc(v_fst_1424_);
v_snd_1425_ = lean_ctor_get(v_x_1423_, 1);
lean_inc(v_snd_1425_);
lean_dec_ref(v_x_1423_);
v___x_1426_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_1424_, v_snd_1425_, v_s_1422_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0(lean_object* v_newState_1427_, lean_object* v_x_1428_, lean_object* v_x_1429_){
_start:
{
if (lean_obj_tag(v_x_1429_) == 0)
{
return v_x_1428_;
}
else
{
lean_object* v_head_1430_; lean_object* v_tail_1431_; lean_object* v___x_1432_; 
v_head_1430_ = lean_ctor_get(v_x_1429_, 0);
lean_inc(v_head_1430_);
v_tail_1431_ = lean_ctor_get(v_x_1429_, 1);
lean_inc(v_tail_1431_);
lean_dec_ref_known(v_x_1429_, 2);
v___x_1432_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_newState_1427_, v_head_1430_);
if (lean_obj_tag(v___x_1432_) == 1)
{
lean_object* v_val_1433_; lean_object* v___x_1434_; 
v_val_1433_ = lean_ctor_get(v___x_1432_, 0);
lean_inc(v_val_1433_);
lean_dec_ref_known(v___x_1432_, 1);
v___x_1434_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_head_1430_, v_val_1433_, v_x_1428_);
v_x_1428_ = v___x_1434_;
v_x_1429_ = v_tail_1431_;
goto _start;
}
else
{
lean_dec(v___x_1432_);
lean_dec(v_head_1430_);
v_x_1429_ = v_tail_1431_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0___boxed(lean_object* v_newState_1437_, lean_object* v_x_1438_, lean_object* v_x_1439_){
_start:
{
lean_object* v_res_1440_; 
v_res_1440_ = l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0(v_newState_1437_, v_x_1438_, v_x_1439_);
lean_dec(v_newState_1437_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v_x_1441_, lean_object* v_newState_1442_, lean_object* v_newConsts_1443_, lean_object* v_s_1444_){
_start:
{
lean_object* v___x_1445_; 
v___x_1445_ = l_List_foldl___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__0(v_newState_1442_, v_s_1444_, v_newConsts_1443_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v_x_1446_, lean_object* v_newState_1447_, lean_object* v_newConsts_1448_, lean_object* v_s_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v_x_1446_, v_newState_1447_, v_newConsts_1448_, v_s_1449_);
lean_dec(v_newState_1447_);
lean_dec(v_x_1446_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v_x_1451_){
_start:
{
lean_object* v___x_1452_; 
v___x_1452_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
return v___x_1452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v_x_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v_x_1453_);
lean_dec(v_x_1453_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v_ext_1455_){
_start:
{
lean_object* v___x_1457_; 
v___x_1457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1457_, 0, v_ext_1455_);
return v___x_1457_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v_ext_1458_, lean_object* v___y_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v_ext_1458_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v___x_1461_){
_start:
{
lean_object* v___x_1463_; 
v___x_1463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1463_, 0, v___x_1461_);
return v___x_1463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v___x_1464_, lean_object* v___y_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v___x_1464_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v___x_1467_, lean_object* v_x_1468_, lean_object* v___y_1469_){
_start:
{
lean_object* v___x_1471_; 
v___x_1471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1471_, 0, v___x_1467_);
return v___x_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v___x_1472_, lean_object* v_x_1473_, lean_object* v___y_1474_, lean_object* v___y_1475_){
_start:
{
lean_object* v_res_1476_; 
v_res_1476_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v___x_1472_, v_x_1473_, v___y_1474_);
lean_dec_ref(v___y_1474_);
lean_dec_ref(v_x_1473_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1(lean_object* v_k_1477_, lean_object* v_as_1478_, size_t v_i_1479_, size_t v_stop_1480_, lean_object* v_b_1481_){
_start:
{
lean_object* v___y_1483_; uint8_t v___x_1487_; 
v___x_1487_ = lean_usize_dec_eq(v_i_1479_, v_stop_1480_);
if (v___x_1487_ == 0)
{
lean_object* v___x_1488_; lean_object* v_fst_1489_; uint8_t v___x_1490_; 
v___x_1488_ = lean_array_uget_borrowed(v_as_1478_, v_i_1479_);
v_fst_1489_ = lean_ctor_get(v___x_1488_, 0);
v___x_1490_ = lean_name_eq(v_fst_1489_, v_k_1477_);
if (v___x_1490_ == 0)
{
v___y_1483_ = v_b_1481_;
goto v___jp_1482_;
}
else
{
lean_object* v___x_1491_; 
lean_inc(v___x_1488_);
v___x_1491_ = lean_array_push(v_b_1481_, v___x_1488_);
v___y_1483_ = v___x_1491_;
goto v___jp_1482_;
}
}
else
{
return v_b_1481_;
}
v___jp_1482_:
{
size_t v___x_1484_; size_t v___x_1485_; 
v___x_1484_ = ((size_t)1ULL);
v___x_1485_ = lean_usize_add(v_i_1479_, v___x_1484_);
v_i_1479_ = v___x_1485_;
v_b_1481_ = v___y_1483_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1___boxed(lean_object* v_k_1492_, lean_object* v_as_1493_, lean_object* v_i_1494_, lean_object* v_stop_1495_, lean_object* v_b_1496_){
_start:
{
size_t v_i_boxed_1497_; size_t v_stop_boxed_1498_; lean_object* v_res_1499_; 
v_i_boxed_1497_ = lean_unbox_usize(v_i_1494_);
lean_dec(v_i_1494_);
v_stop_boxed_1498_ = lean_unbox_usize(v_stop_1495_);
lean_dec(v_stop_1495_);
v_res_1499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1(v_k_1492_, v_as_1493_, v_i_boxed_1497_, v_stop_boxed_1498_, v_b_1496_);
lean_dec_ref(v_as_1493_);
lean_dec(v_k_1492_);
return v_res_1499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v___x_1500_, lean_object* v_snd_1501_, lean_object* v_env_1502_, lean_object* v_s_1503_, lean_object* v_k_1504_){
_start:
{
lean_object* v___x_1505_; 
v___x_1505_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_s_1503_, v_k_1504_);
if (lean_obj_tag(v___x_1505_) == 0)
{
lean_object* v___x_1506_; 
lean_dec(v_k_1504_);
lean_dec_ref(v_env_1502_);
lean_dec_ref(v_snd_1501_);
lean_dec(v___x_1500_);
v___x_1506_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
return v___x_1506_;
}
else
{
lean_object* v_val_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v_private_1510_; lean_object* v___x_1511_; lean_object* v___y_1513_; lean_object* v___x_1520_; lean_object* v___y_1522_; lean_object* v___y_1523_; uint8_t v___x_1525_; 
v_val_1507_ = lean_ctor_get(v___x_1505_, 0);
lean_inc(v_val_1507_);
lean_dec_ref_known(v___x_1505_, 1);
lean_inc(v_k_1504_);
v___x_1508_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1504_, v_val_1507_, v___x_1500_);
v___x_1509_ = lean_apply_2(v_snd_1501_, v_env_1502_, v___x_1508_);
v_private_1510_ = lean_ctor_get(v___x_1509_, 2);
lean_inc(v_private_1510_);
lean_dec_ref(v___x_1509_);
v___x_1511_ = lean_unsigned_to_nat(0u);
v___x_1520_ = lean_array_get_size(v_private_1510_);
v___x_1525_ = lean_nat_dec_eq(v___x_1520_, v___x_1511_);
if (v___x_1525_ == 0)
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___y_1529_; uint8_t v___x_1531_; 
v___x_1526_ = lean_unsigned_to_nat(1u);
v___x_1527_ = lean_nat_sub(v___x_1520_, v___x_1526_);
v___x_1531_ = lean_nat_dec_le(v___x_1511_, v___x_1527_);
if (v___x_1531_ == 0)
{
lean_inc(v___x_1527_);
v___y_1529_ = v___x_1527_;
goto v___jp_1528_;
}
else
{
v___y_1529_ = v___x_1511_;
goto v___jp_1528_;
}
v___jp_1528_:
{
uint8_t v___x_1530_; 
v___x_1530_ = lean_nat_dec_le(v___y_1529_, v___x_1527_);
if (v___x_1530_ == 0)
{
lean_dec(v___x_1527_);
lean_inc(v___y_1529_);
v___y_1522_ = v___y_1529_;
v___y_1523_ = v___y_1529_;
goto v___jp_1521_;
}
else
{
v___y_1522_ = v___y_1529_;
v___y_1523_ = v___x_1527_;
goto v___jp_1521_;
}
}
}
else
{
v___y_1513_ = v_private_1510_;
goto v___jp_1512_;
}
v___jp_1512_:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; uint8_t v___x_1516_; 
v___x_1514_ = lean_array_get_size(v___y_1513_);
v___x_1515_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
v___x_1516_ = lean_nat_dec_lt(v___x_1511_, v___x_1514_);
if (v___x_1516_ == 0)
{
lean_dec_ref(v___y_1513_);
lean_dec(v_k_1504_);
return v___x_1515_;
}
else
{
size_t v___x_1517_; size_t v___x_1518_; lean_object* v___x_1519_; 
v___x_1517_ = ((size_t)0ULL);
v___x_1518_ = lean_usize_of_nat(v___x_1514_);
v___x_1519_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1(v_k_1504_, v___y_1513_, v___x_1517_, v___x_1518_, v___x_1515_);
lean_dec_ref(v___y_1513_);
lean_dec(v_k_1504_);
return v___x_1519_;
}
}
v___jp_1521_:
{
lean_object* v___x_1524_; 
v___x_1524_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Environment_0__Lean_ExportLayout_install_spec__0___redArg(v___x_1520_, v_private_1510_, v___y_1522_, v___y_1523_);
lean_dec(v___y_1523_);
v___y_1513_ = v___x_1524_;
goto v___jp_1512_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v___x_1532_, lean_object* v_snd_1533_, lean_object* v_env_1534_, lean_object* v_s_1535_, lean_object* v_k_1536_){
_start:
{
lean_object* v_res_1537_; 
v_res_1537_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v___x_1532_, v_snd_1533_, v_env_1534_, v_s_1535_, v_k_1536_);
lean_dec(v_s_1535_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v___f_1546_, lean_object* v___f_1547_, lean_object* v___f_1548_, lean_object* v___f_1549_, lean_object* v___f_1550_, lean_object* v_x_1551_){
_start:
{
lean_object* v_snd_1553_; lean_object* v_snd_1554_; lean_object* v_fst_1555_; lean_object* v_fst_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1605_; 
v_snd_1553_ = lean_ctor_get(v_x_1551_, 1);
lean_inc(v_snd_1553_);
v_snd_1554_ = lean_ctor_get(v_snd_1553_, 1);
lean_inc(v_snd_1554_);
v_fst_1555_ = lean_ctor_get(v_x_1551_, 0);
lean_inc(v_fst_1555_);
lean_dec_ref(v_x_1551_);
v_fst_1556_ = lean_ctor_get(v_snd_1553_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v_snd_1553_);
if (v_isSharedCheck_1605_ == 0)
{
lean_object* v_unused_1606_; 
v_unused_1606_ = lean_ctor_get(v_snd_1553_, 1);
lean_dec(v_unused_1606_);
v___x_1558_ = v_snd_1553_;
v_isShared_1559_ = v_isSharedCheck_1605_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_fst_1556_);
lean_dec(v_snd_1553_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1605_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v_fst_1560_; lean_object* v_snd_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1604_; 
v_fst_1560_ = lean_ctor_get(v_snd_1554_, 0);
v_snd_1561_ = lean_ctor_get(v_snd_1554_, 1);
v_isSharedCheck_1604_ = !lean_is_exclusive(v_snd_1554_);
if (v_isSharedCheck_1604_ == 0)
{
v___x_1563_ = v_snd_1554_;
v_isShared_1564_ = v_isSharedCheck_1604_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_snd_1561_);
lean_inc(v_fst_1560_);
lean_dec(v_snd_1554_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1604_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v___x_1565_; lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1603_; 
v___x_1565_ = l_Lean_mintToolchainMark();
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1603_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1603_ == 0)
{
v___x_1568_ = v___x_1565_;
v_isShared_1569_ = v_isSharedCheck_1603_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v___x_1565_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1603_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___y_1571_; uint8_t v___y_1572_; lean_object* v___y_1573_; uint8_t v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1576_; uint8_t v___y_1585_; 
if (lean_obj_tag(v_a_1566_) == 0)
{
uint8_t v___x_1601_; 
v___x_1601_ = 0;
v___y_1585_ = v___x_1601_;
goto v___jp_1584_;
}
else
{
uint8_t v___x_1602_; 
lean_dec_ref_known(v_a_1566_, 1);
v___x_1602_ = 1;
v___y_1585_ = v___x_1602_;
goto v___jp_1584_;
}
v___jp_1570_:
{
lean_object* v___x_1577_; lean_object* v___x_1579_; 
lean_inc_ref(v___y_1571_);
v___x_1577_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1577_, 0, v___y_1575_);
lean_ctor_set(v___x_1577_, 1, v___y_1571_);
lean_ctor_set(v___x_1577_, 2, v___y_1573_);
lean_ctor_set(v___x_1577_, 3, v___y_1576_);
lean_ctor_set_uint8(v___x_1577_, sizeof(void*)*4, v___y_1572_);
lean_ctor_set_uint8(v___x_1577_, sizeof(void*)*4 + 1, v___y_1574_);
if (v_isShared_1564_ == 0)
{
lean_ctor_set(v___x_1563_, 1, v___f_1546_);
lean_ctor_set(v___x_1563_, 0, v___x_1577_);
v___x_1579_ = v___x_1563_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1577_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v___f_1546_);
v___x_1579_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
lean_object* v___x_1581_; 
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v___x_1579_);
v___x_1581_ = v___x_1568_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v___x_1579_);
v___x_1581_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
return v___x_1581_;
}
}
}
v___jp_1584_:
{
lean_object* v___x_1586_; lean_object* v___f_1587_; lean_object* v___f_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; uint8_t v___x_1592_; lean_object* v___x_1594_; 
v___x_1586_ = lean_box(1);
v___f_1587_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__0_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_));
v___f_1588_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__1_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_));
v___x_1589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1589_, 0, v___f_1547_);
v___x_1590_ = 0;
lean_inc(v_snd_1561_);
v___x_1591_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1591_, 0, v_fst_1555_);
lean_ctor_set(v___x_1591_, 1, v___f_1587_);
lean_ctor_set(v___x_1591_, 2, v___f_1588_);
lean_ctor_set(v___x_1591_, 3, v___f_1548_);
lean_ctor_set(v___x_1591_, 4, v_snd_1561_);
lean_ctor_set(v___x_1591_, 5, v___f_1549_);
lean_ctor_set(v___x_1591_, 6, v_fst_1556_);
lean_ctor_set(v___x_1591_, 7, v___x_1589_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*8, v___x_1590_);
v___x_1592_ = lean_unbox(v_fst_1560_);
lean_dec(v_fst_1560_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*8 + 1, v___x_1592_);
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 1, v___f_1550_);
lean_ctor_set(v___x_1558_, 0, v___x_1591_);
v___x_1594_ = v___x_1558_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v___x_1591_);
lean_ctor_set(v_reuseFailAlloc_1600_, 1, v___f_1550_);
v___x_1594_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
uint8_t v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1595_ = 1;
v___x_1596_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__7___closed__2_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_));
v___x_1597_ = lean_box(0);
if (v___y_1585_ == 0)
{
lean_dec(v_snd_1561_);
v___y_1571_ = v___x_1596_;
v___y_1572_ = v___x_1595_;
v___y_1573_ = v___x_1597_;
v___y_1574_ = v___x_1590_;
v___y_1575_ = v___x_1594_;
v___y_1576_ = v___x_1597_;
goto v___jp_1570_;
}
else
{
lean_object* v___f_1598_; lean_object* v___x_1599_; 
v___f_1598_ = lean_alloc_closure((void*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed), 5, 2);
lean_closure_set(v___f_1598_, 0, v___x_1586_);
lean_closure_set(v___f_1598_, 1, v_snd_1561_);
v___x_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1599_, 0, v___f_1598_);
v___y_1571_ = v___x_1596_;
v___y_1572_ = v___x_1595_;
v___y_1573_ = v___x_1597_;
v___y_1574_ = v___x_1590_;
v___y_1575_ = v___x_1594_;
v___y_1576_ = v___x_1599_;
goto v___jp_1570_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v___f_1607_, lean_object* v___f_1608_, lean_object* v___f_1609_, lean_object* v___f_1610_, lean_object* v___f_1611_, lean_object* v_x_1612_, lean_object* v___y_1613_){
_start:
{
lean_object* v_res_1614_; 
v_res_1614_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v___f_1607_, v___f_1608_, v___f_1609_, v___f_1610_, v___f_1611_, v_x_1612_);
return v_res_1614_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(lean_object* v_x_1615_){
_start:
{
uint8_t v___x_1616_; 
v___x_1616_ = 1;
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v_x_1617_){
_start:
{
uint8_t v_res_1618_; lean_object* v_r_1619_; 
v_res_1618_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(v_x_1617_);
lean_dec_ref(v_x_1617_);
v_r_1619_ = lean_box(v_res_1618_);
return v_r_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_1632_; lean_object* v___f_1633_; lean_object* v___x_1634_; 
v___f_1632_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__4_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_));
v___f_1633_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_));
v___x_1634_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_1632_, v___f_1633_);
return v___x_1634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2____boxed(lean_object* v_a_1635_){
_start:
{
lean_object* v_res_1636_; 
v_res_1636_ = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_();
return v_res_1636_;
}
}
static lean_object* _init_l_Lean_mkMapDeclarationExtension___auto__3(void){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__1___redArg(lean_object* v_exportEntriesFn_1638_, lean_object* v_a_1639_, lean_object* v_a_1640_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = lean_apply_2(v_exportEntriesFn_1638_, v_a_1639_, v_a_1640_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__1(lean_object* v_00_u03b1_1642_, lean_object* v_exportEntriesFn_1643_, lean_object* v_a_1644_, lean_object* v_a_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = lean_apply_2(v_exportEntriesFn_1643_, v_a_1644_, v_a_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___redArg(lean_object* v_ext_1647_){
_start:
{
lean_inc_ref(v_ext_1647_);
return v_ext_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___redArg___boxed(lean_object* v_ext_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___redArg(v_ext_1648_);
lean_dec_ref(v_ext_1648_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4(lean_object* v_00_u03b1_1650_, lean_object* v_ext_1651_){
_start:
{
lean_inc_ref(v_ext_1651_);
return v_ext_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4___boxed(lean_object* v_00_u03b1_1652_, lean_object* v_ext_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l___private_Lean_EnvExtension_0__Lean_mkMapDeclarationExtension_unsafe__4(v_00_u03b1_1652_, v_ext_1653_);
lean_dec_ref(v_ext_1653_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__0(lean_object* v_exportEntriesFn_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_apply_2(v_exportEntriesFn_1655_, v___y_1656_, v___y_1657_);
return v___x_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object* v_name_1659_, lean_object* v_asyncMode_1660_, uint8_t v_logWrites_1661_, lean_object* v_exportEntriesFn_1662_){
_start:
{
lean_object* v_exportErased_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_55__overap_1669_; lean_object* v___x_1670_; 
v_exportErased_1664_ = lean_alloc_closure((void*)(l_Lean_mkMapDeclarationExtension___redArg___lam__0), 3, 1);
lean_closure_set(v_exportErased_1664_, 0, v_exportEntriesFn_1662_);
v___x_1665_ = lean_box(v_logWrites_1661_);
v___x_1666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1665_);
lean_ctor_set(v___x_1666_, 1, v_exportErased_1664_);
v___x_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1667_, 0, v_asyncMode_1660_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1668_, 0, v_name_1659_);
lean_ctor_set(v___x_1668_, 1, v___x_1667_);
v___x_55__overap_1669_ = l___private_Lean_EnvExtension_0__Lean_mapDeclarationRegistration;
v___x_1670_ = lean_apply_2(v___x_55__overap_1669_, v___x_1668_, lean_box(0));
if (lean_obj_tag(v___x_1670_) == 0)
{
lean_object* v_a_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1678_; 
v_a_1671_ = lean_ctor_get(v___x_1670_, 0);
v_isSharedCheck_1678_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1678_ == 0)
{
v___x_1673_ = v___x_1670_;
v_isShared_1674_ = v_isSharedCheck_1678_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_a_1671_);
lean_dec(v___x_1670_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1678_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
lean_object* v___x_1676_; 
if (v_isShared_1674_ == 0)
{
v___x_1676_ = v___x_1673_;
goto v_reusejp_1675_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_a_1671_);
v___x_1676_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1675_;
}
v_reusejp_1675_:
{
return v___x_1676_;
}
}
}
else
{
lean_object* v_a_1679_; lean_object* v___x_1681_; uint8_t v_isShared_1682_; uint8_t v_isSharedCheck_1686_; 
v_a_1679_ = lean_ctor_get(v___x_1670_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1686_ == 0)
{
v___x_1681_ = v___x_1670_;
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
else
{
lean_inc(v_a_1679_);
lean_dec(v___x_1670_);
v___x_1681_ = lean_box(0);
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
v_resetjp_1680_:
{
lean_object* v___x_1684_; 
if (v_isShared_1682_ == 0)
{
v___x_1684_ = v___x_1681_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v_a_1679_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___boxed(lean_object* v_name_1687_, lean_object* v_asyncMode_1688_, lean_object* v_logWrites_1689_, lean_object* v_exportEntriesFn_1690_, lean_object* v_a_1691_){
_start:
{
uint8_t v_logWrites_boxed_1692_; lean_object* v_res_1693_; 
v_logWrites_boxed_1692_ = lean_unbox(v_logWrites_1689_);
v_res_1693_ = l_Lean_mkMapDeclarationExtension___redArg(v_name_1687_, v_asyncMode_1688_, v_logWrites_boxed_1692_, v_exportEntriesFn_1690_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension(lean_object* v_00_u03b1_1694_, lean_object* v_name_1695_, lean_object* v_asyncMode_1696_, uint8_t v_logWrites_1697_, lean_object* v_exportEntriesFn_1698_){
_start:
{
lean_object* v___x_1700_; 
v___x_1700_ = l_Lean_mkMapDeclarationExtension___redArg(v_name_1695_, v_asyncMode_1696_, v_logWrites_1697_, v_exportEntriesFn_1698_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___boxed(lean_object* v_00_u03b1_1701_, lean_object* v_name_1702_, lean_object* v_asyncMode_1703_, lean_object* v_logWrites_1704_, lean_object* v_exportEntriesFn_1705_, lean_object* v_a_1706_){
_start:
{
uint8_t v_logWrites_boxed_1707_; lean_object* v_res_1708_; 
v_logWrites_boxed_1707_ = lean_unbox(v_logWrites_1704_);
v_res_1708_ = l_Lean_mkMapDeclarationExtension(v_00_u03b1_1701_, v_name_1702_, v_asyncMode_1703_, v_logWrites_boxed_1707_, v_exportEntriesFn_1705_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object* v_ext_1715_, lean_object* v_env_1716_, lean_object* v_declName_1717_, lean_object* v_val_1718_, uint8_t v_allowOverwrite_1719_){
_start:
{
uint8_t v___x_1772_; 
v___x_1772_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1772_ == 0)
{
uint32_t v___x_1773_; uint8_t v___x_1774_; 
v___x_1773_ = 512;
v___x_1774_ = lean_usage_flag_on(v___x_1773_);
if (v___x_1774_ == 0)
{
goto v___jp_1726_;
}
else
{
lean_object* v_toEnvExtension_1775_; lean_object* v_name_1776_; lean_object* v_idx_1777_; uint8_t v___x_1778_; uint8_t v___x_1779_; 
v_toEnvExtension_1775_ = lean_ctor_get(v_ext_1715_, 0);
v_name_1776_ = lean_ctor_get(v_ext_1715_, 1);
v_idx_1777_ = lean_ctor_get(v_toEnvExtension_1775_, 0);
v___x_1778_ = 1;
v___x_1779_ = lean_usage_registered_descriptor(v_idx_1777_, v___x_1778_, v_ext_1715_);
if (v___x_1779_ == 0)
{
lean_object* v___x_1780_; 
lean_inc(v_name_1776_);
lean_dec(v_val_1718_);
lean_dec(v_declName_1717_);
lean_dec_ref(v_ext_1715_);
v___x_1780_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1776_, v_env_1716_);
lean_dec_ref(v_env_1716_);
return v___x_1780_;
}
else
{
goto v___jp_1726_;
}
}
}
else
{
goto v___jp_1726_;
}
v___jp_1720_:
{
lean_object* v_toEnvExtension_1721_; lean_object* v_asyncMode_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; 
v_toEnvExtension_1721_ = lean_ctor_get(v_ext_1715_, 0);
v_asyncMode_1722_ = lean_ctor_get(v_toEnvExtension_1721_, 2);
lean_inc(v_asyncMode_1722_);
lean_inc_n(v_declName_1717_, 2);
v___x_1723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1723_, 0, v_declName_1717_);
lean_ctor_set(v___x_1723_, 1, v_val_1718_);
v___x_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1724_, 0, v_declName_1717_);
v___x_1725_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_1715_, v_env_1716_, v___x_1723_, v_asyncMode_1722_, v_declName_1717_, v___x_1724_);
lean_dec(v_asyncMode_1722_);
return v___x_1725_;
}
v___jp_1726_:
{
lean_object* v___x_1727_; 
v___x_1727_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1716_, v_declName_1717_);
if (lean_obj_tag(v___x_1727_) == 1)
{
lean_object* v_val_1728_; lean_object* v_name_1729_; lean_object* v_module_1730_; uint8_t v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
lean_dec(v_val_1718_);
v_val_1728_ = lean_ctor_get(v___x_1727_, 0);
lean_inc(v_val_1728_);
lean_dec_ref_known(v___x_1727_, 1);
v_name_1729_ = lean_ctor_get(v_ext_1715_, 1);
lean_inc(v_name_1729_);
lean_dec_ref(v_ext_1715_);
v_module_1730_ = lean_ctor_get(v_val_1728_, 1);
lean_inc(v_module_1730_);
lean_dec(v_val_1728_);
v___x_1731_ = 1;
v___x_1732_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1717_, v___x_1731_);
v___x_1733_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__2));
v___x_1734_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__0));
v___x_1735_ = lean_unsigned_to_nat(357u);
v___x_1736_ = lean_unsigned_to_nat(4u);
v___x_1737_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__1));
v___x_1738_ = lean_string_append(v___x_1737_, v___x_1732_);
lean_dec_ref(v___x_1732_);
v___x_1739_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__2));
v___x_1740_ = lean_string_append(v___x_1738_, v___x_1739_);
v___x_1741_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1729_, v___x_1731_);
v___x_1742_ = lean_string_append(v___x_1740_, v___x_1741_);
lean_dec_ref(v___x_1741_);
v___x_1743_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__3));
v___x_1744_ = lean_string_append(v___x_1742_, v___x_1743_);
v___x_1745_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1730_, v___x_1731_);
v___x_1746_ = lean_string_append(v___x_1744_, v___x_1745_);
lean_dec_ref(v___x_1745_);
v___x_1747_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__4));
v___x_1748_ = lean_string_append(v___x_1746_, v___x_1747_);
v___x_1749_ = l_mkPanicMessageWithDecl(v___x_1733_, v___x_1734_, v___x_1735_, v___x_1736_, v___x_1748_);
lean_dec_ref(v___x_1748_);
v___x_1750_ = lean_panic_fn_borrowed(v_env_1716_, v___x_1749_);
lean_dec_ref(v_env_1716_);
return v___x_1750_;
}
else
{
lean_dec(v___x_1727_);
if (v_allowOverwrite_1719_ == 0)
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; uint8_t v___x_1755_; 
v___x_1751_ = lean_box(1);
v___x_1752_ = lean_box(1);
v___x_1753_ = lean_box(0);
lean_inc_ref(v_env_1716_);
lean_inc_ref(v_ext_1715_);
v___x_1754_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_1751_, v_ext_1715_, v_env_1716_, v___x_1752_, v___x_1753_);
v___x_1755_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_declName_1717_, v___x_1754_);
lean_dec(v___x_1754_);
if (v___x_1755_ == 0)
{
goto v___jp_1720_;
}
else
{
lean_object* v_name_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
lean_dec(v_val_1718_);
v_name_1756_ = lean_ctor_get(v_ext_1715_, 1);
lean_inc(v_name_1756_);
lean_dec_ref(v_ext_1715_);
v___x_1757_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__2));
v___x_1758_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__0));
v___x_1759_ = lean_unsigned_to_nat(364u);
v___x_1760_ = lean_unsigned_to_nat(4u);
v___x_1761_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__1));
v___x_1762_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1717_, v___x_1755_);
v___x_1763_ = lean_string_append(v___x_1761_, v___x_1762_);
lean_dec_ref(v___x_1762_);
v___x_1764_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__2));
v___x_1765_ = lean_string_append(v___x_1763_, v___x_1764_);
v___x_1766_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1756_, v___x_1755_);
v___x_1767_ = lean_string_append(v___x_1765_, v___x_1766_);
lean_dec_ref(v___x_1766_);
v___x_1768_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__5));
v___x_1769_ = lean_string_append(v___x_1767_, v___x_1768_);
v___x_1770_ = l_mkPanicMessageWithDecl(v___x_1757_, v___x_1758_, v___x_1759_, v___x_1760_, v___x_1769_);
lean_dec_ref(v___x_1769_);
v___x_1771_ = lean_panic_fn_borrowed(v_env_1716_, v___x_1770_);
lean_dec_ref(v_env_1716_);
return v___x_1771_;
}
}
else
{
goto v___jp_1720_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___boxed(lean_object* v_ext_1781_, lean_object* v_env_1782_, lean_object* v_declName_1783_, lean_object* v_val_1784_, lean_object* v_allowOverwrite_1785_){
_start:
{
uint8_t v_allowOverwrite_boxed_1786_; lean_object* v_res_1787_; 
v_allowOverwrite_boxed_1786_ = lean_unbox(v_allowOverwrite_1785_);
v_res_1787_ = l_Lean_MapDeclarationExtension_insert___redArg(v_ext_1781_, v_env_1782_, v_declName_1783_, v_val_1784_, v_allowOverwrite_boxed_1786_);
return v_res_1787_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert(lean_object* v_00_u03b1_1788_, lean_object* v_ext_1789_, lean_object* v_env_1790_, lean_object* v_declName_1791_, lean_object* v_val_1792_, uint8_t v_allowOverwrite_1793_){
_start:
{
lean_object* v___x_1794_; 
v___x_1794_ = l_Lean_MapDeclarationExtension_insert___redArg(v_ext_1789_, v_env_1790_, v_declName_1791_, v_val_1792_, v_allowOverwrite_1793_);
return v___x_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___boxed(lean_object* v_00_u03b1_1795_, lean_object* v_ext_1796_, lean_object* v_env_1797_, lean_object* v_declName_1798_, lean_object* v_val_1799_, lean_object* v_allowOverwrite_1800_){
_start:
{
uint8_t v_allowOverwrite_boxed_1801_; lean_object* v_res_1802_; 
v_allowOverwrite_boxed_1801_ = lean_unbox(v_allowOverwrite_1800_);
v_res_1802_ = l_Lean_MapDeclarationExtension_insert(v_00_u03b1_1795_, v_ext_1796_, v_env_1797_, v_declName_1798_, v_val_1799_, v_allowOverwrite_boxed_1801_);
return v_res_1802_;
}
}
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0(lean_object* v_a_1803_, lean_object* v_b_1804_){
_start:
{
lean_object* v_fst_1805_; lean_object* v_fst_1806_; uint8_t v___x_1807_; 
v_fst_1805_ = lean_ctor_get(v_a_1803_, 0);
v_fst_1806_ = lean_ctor_get(v_b_1804_, 0);
v___x_1807_ = l_Lean_Name_quickLt(v_fst_1805_, v_fst_1806_);
return v___x_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0___boxed(lean_object* v_a_1808_, lean_object* v_b_1809_){
_start:
{
uint8_t v_res_1810_; lean_object* v_r_1811_; 
v_res_1810_ = l_Lean_MapDeclarationExtension_find_x3f___redArg___lam__0(v_a_1808_, v_b_1809_);
lean_dec_ref(v_b_1809_);
lean_dec_ref(v_a_1808_);
v_r_1811_ = lean_box(v_res_1810_);
return v_r_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object* v_inst_1814_, lean_object* v_ext_1815_, lean_object* v_env_1816_, lean_object* v_declName_1817_, lean_object* v_asyncMode_1818_, uint8_t v_level_1819_){
_start:
{
lean_object* v___y_1821_; lean_object* v___y_1833_; lean_object* v___y_1834_; uint8_t v___y_1835_; lean_object* v___y_1845_; lean_object* v___y_1846_; uint8_t v___y_1847_; lean_object* v___y_1852_; uint8_t v___y_1853_; lean_object* v___y_1854_; lean_object* v___f_1864_; uint8_t v___y_1866_; uint8_t v___x_1887_; 
v___f_1864_ = ((lean_object*)(l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__0));
v___x_1887_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1887_ == 0)
{
uint32_t v___x_1888_; uint8_t v___x_1889_; 
v___x_1888_ = 512;
v___x_1889_ = lean_usage_flag_on(v___x_1888_);
if (v___x_1889_ == 0)
{
v___y_1866_ = v___x_1889_;
goto v___jp_1865_;
}
else
{
lean_object* v_toEnvExtension_1890_; lean_object* v_name_1891_; lean_object* v_idx_1892_; uint8_t v___x_1893_; uint8_t v___x_1894_; 
v_toEnvExtension_1890_ = lean_ctor_get(v_ext_1815_, 0);
v_name_1891_ = lean_ctor_get(v_ext_1815_, 1);
v_idx_1892_ = lean_ctor_get(v_toEnvExtension_1890_, 0);
v___x_1893_ = 1;
v___x_1894_ = lean_usage_registered_descriptor(v_idx_1892_, v___x_1893_, v_ext_1815_);
if (v___x_1894_ == 0)
{
lean_object* v___x_1895_; lean_object* v___x_1896_; 
lean_inc(v_name_1891_);
lean_dec(v_declName_1817_);
lean_dec_ref(v_env_1816_);
lean_dec_ref(v_ext_1815_);
lean_dec(v_inst_1814_);
v___x_1895_ = lean_box(0);
v___x_1896_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1891_, v___x_1895_);
return v___x_1896_;
}
else
{
v___y_1866_ = v___x_1887_;
goto v___jp_1865_;
}
}
}
else
{
uint8_t v___x_1897_; 
v___x_1897_ = 0;
v___y_1866_ = v___x_1897_;
goto v___jp_1865_;
}
v___jp_1820_:
{
if (lean_obj_tag(v___y_1821_) == 0)
{
lean_object* v___x_1822_; 
v___x_1822_ = lean_box(0);
return v___x_1822_;
}
else
{
lean_object* v_val_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1831_; 
v_val_1823_ = lean_ctor_get(v___y_1821_, 0);
v_isSharedCheck_1831_ = !lean_is_exclusive(v___y_1821_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1825_ = v___y_1821_;
v_isShared_1826_ = v_isSharedCheck_1831_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_val_1823_);
lean_dec(v___y_1821_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1831_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v_snd_1827_; lean_object* v___x_1829_; 
v_snd_1827_ = lean_ctor_get(v_val_1823_, 1);
lean_inc(v_snd_1827_);
lean_dec(v_val_1823_);
if (v_isShared_1826_ == 0)
{
lean_ctor_set(v___x_1825_, 0, v_snd_1827_);
v___x_1829_ = v___x_1825_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v_snd_1827_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
}
}
v___jp_1832_:
{
if (v___y_1835_ == 0)
{
lean_dec_ref(v___y_1834_);
lean_dec(v_declName_1817_);
lean_dec_ref(v_ext_1815_);
v___y_1821_ = v___y_1833_;
goto v___jp_1820_;
}
else
{
uint8_t v___x_1836_; 
lean_inc_ref(v_ext_1815_);
v___x_1836_ = l_Lean_PersistentEnvExtension_isSortedMap___redArg(v_ext_1815_);
if (v___x_1836_ == 0)
{
uint8_t v___x_1837_; 
lean_dec(v_declName_1817_);
v___x_1837_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1837_ == 0)
{
lean_object* v_name_1838_; lean_object* v_module_1839_; lean_object* v___x_1840_; 
v_name_1838_ = lean_ctor_get(v_ext_1815_, 1);
lean_inc(v_name_1838_);
lean_dec_ref(v_ext_1815_);
v_module_1839_ = lean_ctor_get(v___y_1834_, 1);
lean_inc(v_module_1839_);
lean_dec_ref(v___y_1834_);
v___x_1840_ = lean_usage_note_module(v_name_1838_, v_module_1839_, v___y_1833_);
lean_dec(v_module_1839_);
lean_dec(v_name_1838_);
v___y_1821_ = v___x_1840_;
goto v___jp_1820_;
}
else
{
lean_dec_ref(v___y_1834_);
lean_dec_ref(v_ext_1815_);
v___y_1821_ = v___y_1833_;
goto v___jp_1820_;
}
}
else
{
uint8_t v___x_1841_; 
lean_dec_ref(v___y_1834_);
v___x_1841_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1841_ == 0)
{
lean_object* v_name_1842_; lean_object* v___x_1843_; 
v_name_1842_ = lean_ctor_get(v_ext_1815_, 1);
lean_inc(v_name_1842_);
lean_dec_ref(v_ext_1815_);
v___x_1843_ = lean_usage_note_map_find(v_name_1842_, v_declName_1817_, v___y_1833_);
lean_dec(v_declName_1817_);
lean_dec(v_name_1842_);
v___y_1821_ = v___x_1843_;
goto v___jp_1820_;
}
else
{
lean_dec(v_declName_1817_);
lean_dec_ref(v_ext_1815_);
v___y_1821_ = v___y_1833_;
goto v___jp_1820_;
}
}
}
}
v___jp_1844_:
{
lean_object* v___x_1848_; uint8_t v___x_1849_; 
v___x_1848_ = lean_box(0);
v___x_1849_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1849_ == 0)
{
uint8_t v___x_1850_; 
v___x_1850_ = lean_usage_reads_enabled(v___x_1848_);
v___y_1833_ = v___y_1845_;
v___y_1834_ = v___y_1846_;
v___y_1835_ = v___x_1850_;
goto v___jp_1832_;
}
else
{
v___y_1833_ = v___y_1845_;
v___y_1834_ = v___y_1846_;
v___y_1835_ = v___y_1847_;
goto v___jp_1832_;
}
}
v___jp_1851_:
{
uint8_t v___x_1855_; 
v___x_1855_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1855_ == 0)
{
uint32_t v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = 512;
v___x_1857_ = lean_usage_flag_on(v___x_1856_);
if (v___x_1857_ == 0)
{
v___y_1845_ = v___y_1854_;
v___y_1846_ = v___y_1852_;
v___y_1847_ = v___x_1857_;
goto v___jp_1844_;
}
else
{
lean_object* v_toEnvExtension_1858_; lean_object* v_name_1859_; lean_object* v_idx_1860_; uint8_t v___x_1861_; uint8_t v___x_1862_; 
v_toEnvExtension_1858_ = lean_ctor_get(v_ext_1815_, 0);
v_name_1859_ = lean_ctor_get(v_ext_1815_, 1);
v_idx_1860_ = lean_ctor_get(v_toEnvExtension_1858_, 0);
v___x_1861_ = 1;
v___x_1862_ = lean_usage_registered_descriptor(v_idx_1860_, v___x_1861_, v_ext_1815_);
if (v___x_1862_ == 0)
{
lean_object* v___x_1863_; 
lean_inc(v_name_1859_);
lean_dec_ref(v___y_1852_);
lean_dec(v_declName_1817_);
lean_dec_ref(v_ext_1815_);
v___x_1863_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1859_, v___y_1854_);
lean_dec(v___y_1854_);
v___y_1821_ = v___x_1863_;
goto v___jp_1820_;
}
else
{
v___y_1845_ = v___y_1854_;
v___y_1846_ = v___y_1852_;
v___y_1847_ = v___x_1855_;
goto v___jp_1844_;
}
}
}
else
{
v___y_1845_ = v___y_1854_;
v___y_1846_ = v___y_1852_;
v___y_1847_ = v___y_1853_;
goto v___jp_1844_;
}
}
v___jp_1865_:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1867_ = lean_box(1);
v___x_1868_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1816_, v_declName_1817_);
if (lean_obj_tag(v___x_1868_) == 0)
{
lean_object* v_name_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
lean_dec(v_inst_1814_);
v_name_1869_ = lean_ctor_get(v_ext_1815_, 1);
lean_inc(v_name_1869_);
lean_inc(v_declName_1817_);
v___x_1870_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_1867_, v_ext_1815_, v_env_1816_, v_asyncMode_1818_, v_declName_1817_);
v___x_1871_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1870_, v_declName_1817_);
lean_dec(v___x_1870_);
v___x_1872_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1872_ == 0)
{
lean_object* v___x_1873_; 
v___x_1873_ = lean_usage_note_decl(v_name_1869_, v_declName_1817_, v___x_1871_);
lean_dec(v_declName_1817_);
lean_dec(v_name_1869_);
return v___x_1873_;
}
else
{
lean_dec(v_name_1869_);
lean_dec(v_declName_1817_);
return v___x_1871_;
}
}
else
{
lean_object* v_val_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; uint8_t v___x_1878_; 
v_val_1874_ = lean_ctor_get(v___x_1868_, 0);
lean_inc(v_val_1874_);
lean_dec_ref_known(v___x_1868_, 1);
v___x_1875_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_1867_, v_ext_1815_, v_env_1816_, v_val_1874_, v_level_1819_);
lean_dec_ref(v_env_1816_);
v___x_1876_ = lean_unsigned_to_nat(0u);
v___x_1877_ = lean_array_get_size(v___x_1875_);
v___x_1878_ = lean_nat_dec_lt(v___x_1876_, v___x_1877_);
if (v___x_1878_ == 0)
{
lean_object* v___x_1879_; 
lean_dec_ref(v___x_1875_);
lean_dec(v_inst_1814_);
v___x_1879_ = lean_box(0);
v___y_1852_ = v_val_1874_;
v___y_1853_ = v___y_1866_;
v___y_1854_ = v___x_1879_;
goto v___jp_1851_;
}
else
{
lean_object* v___x_1880_; lean_object* v___x_1881_; uint8_t v___x_1882_; 
v___x_1880_ = lean_unsigned_to_nat(1u);
v___x_1881_ = lean_nat_sub(v___x_1877_, v___x_1880_);
v___x_1882_ = lean_nat_dec_le(v___x_1876_, v___x_1881_);
if (v___x_1882_ == 0)
{
lean_object* v___x_1883_; 
lean_dec(v___x_1881_);
lean_dec_ref(v___x_1875_);
lean_dec(v_inst_1814_);
v___x_1883_ = lean_box(0);
v___y_1852_ = v_val_1874_;
v___y_1853_ = v___y_1866_;
v___y_1854_ = v___x_1883_;
goto v___jp_1851_;
}
else
{
lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; 
lean_inc(v_declName_1817_);
v___x_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1884_, 0, v_declName_1817_);
lean_ctor_set(v___x_1884_, 1, v_inst_1814_);
v___x_1885_ = ((lean_object*)(l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__1));
v___x_1886_ = l_Array_binSearchAux___redArg(v___f_1864_, v___x_1885_, v___x_1875_, v___x_1884_, v___x_1876_, v___x_1881_);
lean_dec_ref(v___x_1875_);
v___y_1852_ = v_val_1874_;
v___y_1853_ = v___y_1866_;
v___y_1854_ = v___x_1886_;
goto v___jp_1851_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___boxed(lean_object* v_inst_1898_, lean_object* v_ext_1899_, lean_object* v_env_1900_, lean_object* v_declName_1901_, lean_object* v_asyncMode_1902_, lean_object* v_level_1903_){
_start:
{
uint8_t v_level_boxed_1904_; lean_object* v_res_1905_; 
v_level_boxed_1904_ = lean_unbox(v_level_1903_);
v_res_1905_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v_inst_1898_, v_ext_1899_, v_env_1900_, v_declName_1901_, v_asyncMode_1902_, v_level_boxed_1904_);
lean_dec(v_asyncMode_1902_);
return v_res_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f(lean_object* v_00_u03b1_1906_, lean_object* v_inst_1907_, lean_object* v_ext_1908_, lean_object* v_env_1909_, lean_object* v_declName_1910_, lean_object* v_asyncMode_1911_, uint8_t v_level_1912_){
_start:
{
lean_object* v___x_1913_; 
v___x_1913_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v_inst_1907_, v_ext_1908_, v_env_1909_, v_declName_1910_, v_asyncMode_1911_, v_level_1912_);
return v___x_1913_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___boxed(lean_object* v_00_u03b1_1914_, lean_object* v_inst_1915_, lean_object* v_ext_1916_, lean_object* v_env_1917_, lean_object* v_declName_1918_, lean_object* v_asyncMode_1919_, lean_object* v_level_1920_){
_start:
{
uint8_t v_level_boxed_1921_; lean_object* v_res_1922_; 
v_level_boxed_1921_ = lean_unbox(v_level_1920_);
v_res_1922_ = l_Lean_MapDeclarationExtension_find_x3f(v_00_u03b1_1914_, v_inst_1915_, v_ext_1916_, v_env_1917_, v_declName_1918_, v_asyncMode_1919_, v_level_boxed_1921_);
lean_dec(v_asyncMode_1919_);
return v_res_1922_;
}
}
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains___redArg(lean_object* v_inst_1924_, lean_object* v_ext_1925_, lean_object* v_env_1926_, lean_object* v_declName_1927_, lean_object* v_asyncMode_1928_){
_start:
{
uint8_t v___y_1930_; lean_object* v___y_1931_; uint8_t v___y_1932_; uint8_t v___y_1946_; lean_object* v___y_1947_; uint8_t v___y_1948_; lean_object* v___y_1953_; uint8_t v___y_1954_; uint8_t v___y_1955_; lean_object* v___f_1967_; uint8_t v___y_1969_; uint8_t v___x_1992_; 
v___f_1967_ = ((lean_object*)(l_Lean_MapDeclarationExtension_find_x3f___redArg___closed__0));
v___x_1992_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1992_ == 0)
{
uint32_t v___x_1993_; uint8_t v___x_1994_; 
v___x_1993_ = 512;
v___x_1994_ = lean_usage_flag_on(v___x_1993_);
if (v___x_1994_ == 0)
{
v___y_1969_ = v___x_1994_;
goto v___jp_1968_;
}
else
{
lean_object* v_toEnvExtension_1995_; lean_object* v_name_1996_; lean_object* v_idx_1997_; uint8_t v___x_1998_; uint8_t v___x_1999_; 
v_toEnvExtension_1995_ = lean_ctor_get(v_ext_1925_, 0);
v_name_1996_ = lean_ctor_get(v_ext_1925_, 1);
v_idx_1997_ = lean_ctor_get(v_toEnvExtension_1995_, 0);
v___x_1998_ = 1;
v___x_1999_ = lean_usage_registered_descriptor(v_idx_1997_, v___x_1998_, v_ext_1925_);
if (v___x_1999_ == 0)
{
lean_object* v___x_2000_; lean_object* v___x_2001_; uint8_t v___x_2002_; 
lean_inc(v_name_1996_);
lean_dec(v_declName_1927_);
lean_dec_ref(v_env_1926_);
lean_dec_ref(v_ext_1925_);
lean_dec(v_inst_1924_);
v___x_2000_ = lean_box(v___x_1999_);
v___x_2001_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1996_, v___x_2000_);
lean_dec(v___x_2000_);
v___x_2002_ = lean_unbox(v___x_2001_);
lean_dec(v___x_2001_);
return v___x_2002_;
}
else
{
v___y_1969_ = v___x_1992_;
goto v___jp_1968_;
}
}
}
else
{
uint8_t v___x_2003_; 
v___x_2003_ = 0;
v___y_1969_ = v___x_2003_;
goto v___jp_1968_;
}
v___jp_1929_:
{
if (v___y_1932_ == 0)
{
lean_dec_ref(v___y_1931_);
lean_dec(v_declName_1927_);
lean_dec_ref(v_ext_1925_);
return v___y_1930_;
}
else
{
uint8_t v___x_1933_; 
lean_inc_ref(v_ext_1925_);
v___x_1933_ = l_Lean_PersistentEnvExtension_isSortedMap___redArg(v_ext_1925_);
if (v___x_1933_ == 0)
{
uint8_t v___x_1934_; 
lean_dec(v_declName_1927_);
v___x_1934_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1934_ == 0)
{
lean_object* v_name_1935_; lean_object* v_module_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; uint8_t v___x_1939_; 
v_name_1935_ = lean_ctor_get(v_ext_1925_, 1);
lean_inc(v_name_1935_);
lean_dec_ref(v_ext_1925_);
v_module_1936_ = lean_ctor_get(v___y_1931_, 1);
lean_inc(v_module_1936_);
lean_dec_ref(v___y_1931_);
v___x_1937_ = lean_box(v___y_1930_);
v___x_1938_ = lean_usage_note_module(v_name_1935_, v_module_1936_, v___x_1937_);
lean_dec(v_module_1936_);
lean_dec(v_name_1935_);
v___x_1939_ = lean_unbox(v___x_1938_);
lean_dec(v___x_1938_);
return v___x_1939_;
}
else
{
lean_dec_ref(v___y_1931_);
lean_dec_ref(v_ext_1925_);
return v___y_1930_;
}
}
else
{
uint8_t v___x_1940_; 
lean_dec_ref(v___y_1931_);
v___x_1940_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1940_ == 0)
{
lean_object* v_name_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; uint8_t v___x_1944_; 
v_name_1941_ = lean_ctor_get(v_ext_1925_, 1);
lean_inc(v_name_1941_);
lean_dec_ref(v_ext_1925_);
v___x_1942_ = lean_box(v___y_1930_);
v___x_1943_ = lean_usage_note_map_contains(v_name_1941_, v_declName_1927_, v___x_1942_);
lean_dec(v_declName_1927_);
lean_dec(v_name_1941_);
v___x_1944_ = lean_unbox(v___x_1943_);
lean_dec(v___x_1943_);
return v___x_1944_;
}
else
{
lean_dec(v_declName_1927_);
lean_dec_ref(v_ext_1925_);
return v___y_1930_;
}
}
}
}
v___jp_1945_:
{
lean_object* v___x_1949_; uint8_t v___x_1950_; 
v___x_1949_ = lean_box(0);
v___x_1950_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1950_ == 0)
{
uint8_t v___x_1951_; 
v___x_1951_ = lean_usage_reads_enabled(v___x_1949_);
v___y_1930_ = v___y_1946_;
v___y_1931_ = v___y_1947_;
v___y_1932_ = v___x_1951_;
goto v___jp_1929_;
}
else
{
v___y_1930_ = v___y_1946_;
v___y_1931_ = v___y_1947_;
v___y_1932_ = v___y_1948_;
goto v___jp_1929_;
}
}
v___jp_1952_:
{
uint8_t v___x_1956_; 
v___x_1956_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1956_ == 0)
{
uint32_t v___x_1957_; uint8_t v___x_1958_; 
v___x_1957_ = 512;
v___x_1958_ = lean_usage_flag_on(v___x_1957_);
if (v___x_1958_ == 0)
{
v___y_1946_ = v___y_1955_;
v___y_1947_ = v___y_1953_;
v___y_1948_ = v___x_1958_;
goto v___jp_1945_;
}
else
{
lean_object* v_toEnvExtension_1959_; lean_object* v_name_1960_; lean_object* v_idx_1961_; uint8_t v___x_1962_; uint8_t v___x_1963_; 
v_toEnvExtension_1959_ = lean_ctor_get(v_ext_1925_, 0);
v_name_1960_ = lean_ctor_get(v_ext_1925_, 1);
v_idx_1961_ = lean_ctor_get(v_toEnvExtension_1959_, 0);
v___x_1962_ = 1;
v___x_1963_ = lean_usage_registered_descriptor(v_idx_1961_, v___x_1962_, v_ext_1925_);
if (v___x_1963_ == 0)
{
lean_object* v___x_1964_; lean_object* v___x_1965_; uint8_t v___x_1966_; 
lean_inc(v_name_1960_);
lean_dec_ref(v___y_1953_);
lean_dec(v_declName_1927_);
lean_dec_ref(v_ext_1925_);
v___x_1964_ = lean_box(v___y_1955_);
v___x_1965_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_1960_, v___x_1964_);
lean_dec(v___x_1964_);
v___x_1966_ = lean_unbox(v___x_1965_);
lean_dec(v___x_1965_);
return v___x_1966_;
}
else
{
v___y_1946_ = v___y_1955_;
v___y_1947_ = v___y_1953_;
v___y_1948_ = v___x_1956_;
goto v___jp_1945_;
}
}
}
else
{
v___y_1946_ = v___y_1955_;
v___y_1947_ = v___y_1953_;
v___y_1948_ = v___y_1954_;
goto v___jp_1945_;
}
}
v___jp_1968_:
{
lean_object* v___x_1970_; lean_object* v___x_1971_; 
v___x_1970_ = lean_box(1);
v___x_1971_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1926_, v_declName_1927_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_name_1972_; lean_object* v___x_1973_; uint8_t v___x_1974_; uint8_t v___x_1975_; 
lean_dec(v_inst_1924_);
v_name_1972_ = lean_ctor_get(v_ext_1925_, 1);
lean_inc(v_name_1972_);
lean_inc(v_declName_1927_);
v___x_1973_ = l_Lean_PersistentEnvExtension_getLocalState___redArg(v___x_1970_, v_ext_1925_, v_env_1926_, v_asyncMode_1928_, v_declName_1927_);
v___x_1974_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_declName_1927_, v___x_1973_);
lean_dec(v___x_1973_);
v___x_1975_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_1975_ == 0)
{
lean_object* v___x_1976_; lean_object* v___x_1977_; uint8_t v___x_1978_; 
v___x_1976_ = lean_box(v___x_1974_);
v___x_1977_ = lean_usage_note_decl(v_name_1972_, v_declName_1927_, v___x_1976_);
lean_dec(v_declName_1927_);
lean_dec(v_name_1972_);
v___x_1978_ = lean_unbox(v___x_1977_);
lean_dec(v___x_1977_);
return v___x_1978_;
}
else
{
lean_dec(v_name_1972_);
lean_dec(v_declName_1927_);
return v___x_1974_;
}
}
else
{
lean_object* v_val_1979_; uint8_t v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; uint8_t v___x_1984_; 
v_val_1979_ = lean_ctor_get(v___x_1971_, 0);
lean_inc(v_val_1979_);
lean_dec_ref_known(v___x_1971_, 1);
v___x_1980_ = 0;
v___x_1981_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_1970_, v_ext_1925_, v_env_1926_, v_val_1979_, v___x_1980_);
lean_dec_ref(v_env_1926_);
v___x_1982_ = lean_unsigned_to_nat(0u);
v___x_1983_ = lean_array_get_size(v___x_1981_);
v___x_1984_ = lean_nat_dec_lt(v___x_1982_, v___x_1983_);
if (v___x_1984_ == 0)
{
lean_dec_ref(v___x_1981_);
lean_dec(v_inst_1924_);
v___y_1953_ = v_val_1979_;
v___y_1954_ = v___y_1969_;
v___y_1955_ = v___x_1984_;
goto v___jp_1952_;
}
else
{
lean_object* v___x_1985_; lean_object* v___x_1986_; uint8_t v___x_1987_; 
v___x_1985_ = lean_unsigned_to_nat(1u);
v___x_1986_ = lean_nat_sub(v___x_1983_, v___x_1985_);
v___x_1987_ = lean_nat_dec_le(v___x_1982_, v___x_1986_);
if (v___x_1987_ == 0)
{
lean_dec(v___x_1986_);
lean_dec_ref(v___x_1981_);
lean_dec(v_inst_1924_);
v___y_1953_ = v_val_1979_;
v___y_1954_ = v___y_1969_;
v___y_1955_ = v___x_1987_;
goto v___jp_1952_;
}
else
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; uint8_t v___x_1991_; 
lean_inc(v_declName_1927_);
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v_declName_1927_);
lean_ctor_set(v___x_1988_, 1, v_inst_1924_);
v___x_1989_ = ((lean_object*)(l_Lean_MapDeclarationExtension_contains___redArg___closed__0));
v___x_1990_ = l_Array_binSearchAux___redArg(v___f_1967_, v___x_1989_, v___x_1981_, v___x_1988_, v___x_1982_, v___x_1986_);
lean_dec_ref(v___x_1981_);
v___x_1991_ = lean_unbox(v___x_1990_);
lean_dec(v___x_1990_);
v___y_1953_ = v_val_1979_;
v___y_1954_ = v___y_1969_;
v___y_1955_ = v___x_1991_;
goto v___jp_1952_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___redArg___boxed(lean_object* v_inst_2004_, lean_object* v_ext_2005_, lean_object* v_env_2006_, lean_object* v_declName_2007_, lean_object* v_asyncMode_2008_){
_start:
{
uint8_t v_res_2009_; lean_object* v_r_2010_; 
v_res_2009_ = l_Lean_MapDeclarationExtension_contains___redArg(v_inst_2004_, v_ext_2005_, v_env_2006_, v_declName_2007_, v_asyncMode_2008_);
lean_dec(v_asyncMode_2008_);
v_r_2010_ = lean_box(v_res_2009_);
return v_r_2010_;
}
}
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains(lean_object* v_00_u03b1_2011_, lean_object* v_inst_2012_, lean_object* v_ext_2013_, lean_object* v_env_2014_, lean_object* v_declName_2015_, lean_object* v_asyncMode_2016_){
_start:
{
uint8_t v___x_2017_; 
v___x_2017_ = l_Lean_MapDeclarationExtension_contains___redArg(v_inst_2012_, v_ext_2013_, v_env_2014_, v_declName_2015_, v_asyncMode_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___boxed(lean_object* v_00_u03b1_2018_, lean_object* v_inst_2019_, lean_object* v_ext_2020_, lean_object* v_env_2021_, lean_object* v_declName_2022_, lean_object* v_asyncMode_2023_){
_start:
{
uint8_t v_res_2024_; lean_object* v_r_2025_; 
v_res_2024_ = l_Lean_MapDeclarationExtension_contains(v_00_u03b1_2018_, v_inst_2019_, v_ext_2020_, v_env_2021_, v_declName_2022_, v_asyncMode_2023_);
lean_dec(v_asyncMode_2023_);
v_r_2025_ = lean_box(v_res_2024_);
return v_r_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0(lean_object* v_x_2026_, lean_object* v___y_2027_){
_start:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; 
v___x_2029_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_2030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2029_);
return v___x_2030_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0___boxed(lean_object* v_x_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_){
_start:
{
lean_object* v_res_2034_; 
v_res_2034_ = l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__0(v_x_2031_, v___y_2032_);
lean_dec_ref(v___y_2032_);
lean_dec_ref(v_x_2031_);
return v_res_2034_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1(lean_object* v_s_2035_, lean_object* v_x_2036_){
_start:
{
lean_inc_ref(v_s_2035_);
return v_s_2035_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1___boxed(lean_object* v_s_2037_, lean_object* v_x_2038_){
_start:
{
lean_object* v_res_2039_; 
v_res_2039_ = l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__1(v_s_2037_, v_x_2038_);
lean_dec_ref(v_x_2038_);
lean_dec_ref(v_s_2037_);
return v_res_2039_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2(lean_object* v_x_2040_, lean_object* v_x_2041_){
_start:
{
lean_object* v___x_2042_; 
v___x_2042_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1));
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2___boxed(lean_object* v_x_2043_, lean_object* v_x_2044_){
_start:
{
lean_object* v_res_2045_; 
v_res_2045_ = l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__2(v_x_2043_, v_x_2044_);
lean_dec_ref(v_x_2044_);
lean_dec_ref(v_x_2043_);
return v_res_2045_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3(lean_object* v_x_2046_){
_start:
{
lean_object* v___x_2047_; 
v___x_2047_ = lean_box(0);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3___boxed(lean_object* v_x_2048_){
_start:
{
lean_object* v_res_2049_; 
v_res_2049_ = l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__3(v_x_2048_);
lean_dec_ref(v_x_2048_);
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4(lean_object* v_x_2050_){
_start:
{
lean_object* v___x_2051_; 
v___x_2051_ = lean_box(0);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4___boxed(lean_object* v_x_2052_){
_start:
{
lean_object* v_res_2053_; 
v_res_2053_ = l_Lean_KeyedEntriesExtension_placeholder___redArg___lam__4(v_x_2052_);
lean_dec(v_x_2052_);
return v_res_2053_;
}
}
static lean_object* _init_l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5(void){
_start:
{
lean_object* v___f_2059_; lean_object* v___f_2060_; lean_object* v___f_2061_; lean_object* v___f_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; 
v___f_2059_ = ((lean_object*)(l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__3));
v___f_2060_ = ((lean_object*)(l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__2));
v___f_2061_ = ((lean_object*)(l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__1));
v___f_2062_ = ((lean_object*)(l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__0));
v___x_2063_ = lean_box(0);
v___x_2064_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_2065_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2065_, 0, v___x_2064_);
lean_ctor_set(v___x_2065_, 1, v___x_2063_);
lean_ctor_set(v___x_2065_, 2, v___f_2062_);
lean_ctor_set(v___x_2065_, 3, v___f_2061_);
lean_ctor_set(v___x_2065_, 4, v___f_2060_);
lean_ctor_set(v___x_2065_, 5, v___f_2059_);
return v___x_2065_;
}
}
static lean_object* _init_l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6(void){
_start:
{
lean_object* v___f_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___f_2066_ = ((lean_object*)(l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__4));
v___x_2067_ = lean_obj_once(&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5, &l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5_once, _init_l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__5);
v___x_2068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2067_);
lean_ctor_set(v___x_2068_, 1, v___f_2066_);
return v___x_2068_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg(){
_start:
{
lean_object* v___x_2070_; 
v___x_2070_ = lean_obj_once(&l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6, &l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6_once, _init_l_Lean_KeyedEntriesExtension_placeholder___redArg___closed__6);
return v___x_2070_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder___redArg___boxed(lean_object* v___dummy_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l_Lean_KeyedEntriesExtension_placeholder___redArg();
return v_res_2072_;
}
}
static lean_object* _init_l_Lean_KeyedEntriesExtension_placeholder___closed__0(void){
_start:
{
lean_object* v___x_2073_; 
v___x_2073_ = l_Lean_KeyedEntriesExtension_placeholder___redArg();
return v___x_2073_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_placeholder(lean_object* v_00_u03b1_2074_){
_start:
{
lean_object* v___x_2075_; 
v___x_2075_ = lean_obj_once(&l_Lean_KeyedEntriesExtension_placeholder___closed__0, &l_Lean_KeyedEntriesExtension_placeholder___closed__0_once, _init_l_Lean_KeyedEntriesExtension_placeholder___closed__0);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension___redArg(){
_start:
{
lean_object* v___x_2077_; 
v___x_2077_ = lean_obj_once(&l_Lean_KeyedEntriesExtension_placeholder___closed__0, &l_Lean_KeyedEntriesExtension_placeholder___closed__0_once, _init_l_Lean_KeyedEntriesExtension_placeholder___closed__0);
return v___x_2077_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension___redArg___boxed(lean_object* v___dummy_2078_){
_start:
{
lean_object* v_res_2079_; 
v_res_2079_ = l_Lean_instInhabitedKeyedEntriesExtension___redArg();
return v_res_2079_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedKeyedEntriesExtension(lean_object* v_00_u03b1_2080_){
_start:
{
lean_object* v___x_2081_; 
v___x_2081_ = lean_obj_once(&l_Lean_KeyedEntriesExtension_placeholder___closed__0, &l_Lean_KeyedEntriesExtension_placeholder___closed__0_once, _init_l_Lean_KeyedEntriesExtension_placeholder___closed__0);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_ext_2082_){
_start:
{
lean_object* v___x_2084_; 
v___x_2084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2084_, 0, v_ext_2082_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_ext_2085_, lean_object* v___y_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v_ext_2085_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_x_2088_, lean_object* v_s_2089_, lean_object* v_k_2090_){
_start:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; 
v___x_2091_ = lean_unsigned_to_nat(0u);
v___x_2092_ = lean_array_get_size(v_s_2089_);
v___x_2093_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
v___x_2094_ = lean_nat_dec_lt(v___x_2091_, v___x_2092_);
if (v___x_2094_ == 0)
{
return v___x_2093_;
}
else
{
size_t v___x_2095_; size_t v___x_2096_; lean_object* v___x_2097_; 
v___x_2095_ = ((size_t)0ULL);
v___x_2096_ = lean_usize_of_nat(v___x_2092_);
v___x_2097_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2__spec__1(v_k_2090_, v_s_2089_, v___x_2095_, v___x_2096_, v___x_2093_);
return v___x_2097_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_x_2098_, lean_object* v_s_2099_, lean_object* v_k_2100_){
_start:
{
lean_object* v_res_2101_; 
v_res_2101_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v_x_2098_, v_s_2099_, v_k_2100_);
lean_dec(v_k_2100_);
lean_dec_ref(v_s_2099_);
lean_dec_ref(v_x_2098_);
return v_res_2101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_self_2102_){
_start:
{
lean_object* v_fst_2103_; 
v_fst_2103_ = lean_ctor_get(v_self_2102_, 0);
lean_inc(v_fst_2103_);
return v_fst_2103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_self_2104_){
_start:
{
lean_object* v_res_2105_; 
v_res_2105_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v_self_2104_);
lean_dec_ref(v_self_2104_);
return v_res_2105_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_x_2106_, lean_object* v_s_2107_){
_start:
{
lean_object* v___x_2108_; 
lean_inc_ref_n(v_s_2107_, 2);
v___x_2108_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2108_, 0, v_s_2107_);
lean_ctor_set(v___x_2108_, 1, v_s_2107_);
lean_ctor_set(v___x_2108_, 2, v_s_2107_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_x_2109_, lean_object* v_s_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__4_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v_x_2109_, v_s_2110_);
lean_dec_ref(v_x_2109_);
return v_res_2111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_s_2112_, lean_object* v_e_2113_){
_start:
{
lean_object* v___x_2114_; 
v___x_2114_ = lean_array_push(v_s_2112_, v_e_2113_);
return v___x_2114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v___x_2115_){
_start:
{
lean_object* v___x_2117_; 
v___x_2117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2115_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v___x_2118_, lean_object* v___y_2119_){
_start:
{
lean_object* v_res_2120_; 
v_res_2120_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v___x_2118_);
return v_res_2120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v___x_2121_, lean_object* v_x_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v___x_2125_; 
v___x_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2121_);
return v___x_2125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v___x_2126_, lean_object* v_x_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_){
_start:
{
lean_object* v_res_2130_; 
v_res_2130_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v___x_2126_, v_x_2127_, v___y_2128_);
lean_dec_ref(v___y_2128_);
lean_dec_ref(v_x_2127_);
return v_res_2130_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v___x_2131_, lean_object* v_x_2132_){
_start:
{
lean_inc_ref(v___x_2131_);
return v___x_2131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v___x_2133_, lean_object* v_x_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__7_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v___x_2133_, v_x_2134_);
lean_dec_ref(v_x_2134_);
lean_dec_ref(v___x_2133_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v___f_2146_, lean_object* v___f_2147_, lean_object* v___f_2148_, lean_object* v___f_2149_, lean_object* v___f_2150_, lean_object* v___f_2151_, lean_object* v_name_2152_){
_start:
{
lean_object* v___f_2154_; lean_object* v___f_2155_; lean_object* v___f_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; uint8_t v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; 
v___f_2154_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__0_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___f_2155_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__1_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___f_2156_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__2_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___x_2157_ = lean_box(2);
v___x_2158_ = lean_box(0);
v___x_2159_ = 0;
v___x_2160_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2160_, 0, v_name_2152_);
lean_ctor_set(v___x_2160_, 1, v___f_2154_);
lean_ctor_set(v___x_2160_, 2, v___f_2155_);
lean_ctor_set(v___x_2160_, 3, v___f_2146_);
lean_ctor_set(v___x_2160_, 4, v___f_2147_);
lean_ctor_set(v___x_2160_, 5, v___f_2148_);
lean_ctor_set(v___x_2160_, 6, v___x_2157_);
lean_ctor_set(v___x_2160_, 7, v___x_2158_);
lean_ctor_set_uint8(v___x_2160_, sizeof(void*)*8, v___x_2159_);
lean_ctor_set_uint8(v___x_2160_, sizeof(void*)*8 + 1, v___x_2159_);
v___x_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2160_);
lean_ctor_set(v___x_2161_, 1, v___f_2156_);
v___x_2162_ = 1;
v___x_2163_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___lam__8___closed__3_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___x_2164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2164_, 0, v___f_2149_);
v___x_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2165_, 0, v___f_2150_);
v___x_2166_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2166_, 0, v___x_2161_);
lean_ctor_set(v___x_2166_, 1, v___x_2163_);
lean_ctor_set(v___x_2166_, 2, v___x_2164_);
lean_ctor_set(v___x_2166_, 3, v___x_2165_);
lean_ctor_set_uint8(v___x_2166_, sizeof(void*)*4, v___x_2162_);
lean_ctor_set_uint8(v___x_2166_, sizeof(void*)*4 + 1, v___x_2159_);
v___x_2167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2166_);
lean_ctor_set(v___x_2167_, 1, v___f_2151_);
v___x_2168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2167_);
return v___x_2168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v___f_2169_, lean_object* v___f_2170_, lean_object* v___f_2171_, lean_object* v___f_2172_, lean_object* v___f_2173_, lean_object* v___f_2174_, lean_object* v_name_2175_, lean_object* v___y_2176_){
_start:
{
lean_object* v_res_2177_; 
v_res_2177_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__8_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v___f_2169_, v___f_2170_, v___f_2171_, v___f_2172_, v___f_2173_, v___f_2174_, v_name_2175_);
return v_res_2177_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(lean_object* v_x_2178_){
_start:
{
uint8_t v___x_2179_; 
v___x_2179_ = 0;
return v___x_2179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_x_2180_){
_start:
{
uint8_t v_res_2181_; lean_object* v_r_2182_; 
v_res_2181_ = l___private_Lean_EnvExtension_0__Lean_initFn___lam__9_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(v_x_2180_);
lean_dec(v_x_2180_);
v_r_2182_ = lean_box(v_res_2181_);
return v_r_2182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_2197_; lean_object* v___f_2198_; lean_object* v___x_2199_; 
v___f_2197_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__5_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___f_2198_ = ((lean_object*)(l___private_Lean_EnvExtension_0__Lean_initFn___closed__6_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_));
v___x_2199_ = l_Lean_fixPersistentRegistrationUnsafe___redArg(v___f_2197_, v___f_2198_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2____boxed(lean_object* v_a_2200_){
_start:
{
lean_object* v_res_2201_; 
v_res_2201_ = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_();
return v_res_2201_;
}
}
static lean_object* _init_l_Lean_registerKeyedEntriesExtension___auto__1(void){
_start:
{
lean_object* v___x_2202_; 
v___x_2202_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___redArg(lean_object* v_ext_2203_){
_start:
{
lean_inc_ref(v_ext_2203_);
return v_ext_2203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___redArg___boxed(lean_object* v_ext_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___redArg(v_ext_2204_);
lean_dec_ref(v_ext_2204_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1(lean_object* v_00_u03b1_2206_, lean_object* v_ext_2207_){
_start:
{
lean_inc_ref(v_ext_2207_);
return v_ext_2207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1___boxed(lean_object* v_00_u03b1_2208_, lean_object* v_ext_2209_){
_start:
{
lean_object* v_res_2210_; 
v_res_2210_ = l___private_Lean_EnvExtension_0__Lean_registerKeyedEntriesExtension_unsafe__1(v_00_u03b1_2208_, v_ext_2209_);
lean_dec_ref(v_ext_2209_);
return v_res_2210_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___redArg(lean_object* v_entryKey_2211_, lean_object* v_name_2212_){
_start:
{
lean_object* v___x_50__overap_2214_; lean_object* v___x_2215_; 
v___x_50__overap_2214_ = l___private_Lean_EnvExtension_0__Lean_keyedEntriesRegistration;
v___x_2215_ = lean_apply_2(v___x_50__overap_2214_, v_name_2212_, lean_box(0));
if (lean_obj_tag(v___x_2215_) == 0)
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2224_; 
v_a_2216_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2224_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2224_ == 0)
{
v___x_2218_ = v___x_2215_;
v_isShared_2219_ = v_isSharedCheck_2224_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2215_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2224_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2220_; lean_object* v___x_2222_; 
v___x_2220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2220_, 0, v_a_2216_);
lean_ctor_set(v___x_2220_, 1, v_entryKey_2211_);
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 0, v___x_2220_);
v___x_2222_ = v___x_2218_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
else
{
lean_object* v_a_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2232_; 
lean_dec_ref(v_entryKey_2211_);
v_a_2225_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2232_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2232_ == 0)
{
v___x_2227_ = v___x_2215_;
v_isShared_2228_ = v_isSharedCheck_2232_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_a_2225_);
lean_dec(v___x_2215_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2232_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2230_; 
if (v_isShared_2228_ == 0)
{
v___x_2230_ = v___x_2227_;
goto v_reusejp_2229_;
}
else
{
lean_object* v_reuseFailAlloc_2231_; 
v_reuseFailAlloc_2231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2231_, 0, v_a_2225_);
v___x_2230_ = v_reuseFailAlloc_2231_;
goto v_reusejp_2229_;
}
v_reusejp_2229_:
{
return v___x_2230_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___redArg___boxed(lean_object* v_entryKey_2233_, lean_object* v_name_2234_, lean_object* v_a_2235_){
_start:
{
lean_object* v_res_2236_; 
v_res_2236_ = l_Lean_registerKeyedEntriesExtension___redArg(v_entryKey_2233_, v_name_2234_);
return v_res_2236_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension(lean_object* v_00_u03b1_2237_, lean_object* v_entryKey_2238_, lean_object* v_name_2239_){
_start:
{
lean_object* v___x_2241_; 
v___x_2241_ = l_Lean_registerKeyedEntriesExtension___redArg(v_entryKey_2238_, v_name_2239_);
return v___x_2241_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerKeyedEntriesExtension___boxed(lean_object* v_00_u03b1_2242_, lean_object* v_entryKey_2243_, lean_object* v_name_2244_, lean_object* v_a_2245_){
_start:
{
lean_object* v_res_2246_; 
v_res_2246_ = l_Lean_registerKeyedEntriesExtension(v_00_u03b1_2242_, v_entryKey_2243_, v_name_2244_);
return v_res_2246_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_add___redArg(lean_object* v_ext_2247_, lean_object* v_env_2248_, lean_object* v_a_2249_){
_start:
{
lean_object* v_ext_2250_; lean_object* v_entryKey_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2274_; 
v_ext_2250_ = lean_ctor_get(v_ext_2247_, 0);
v_entryKey_2251_ = lean_ctor_get(v_ext_2247_, 1);
v_isSharedCheck_2274_ = !lean_is_exclusive(v_ext_2247_);
if (v_isSharedCheck_2274_ == 0)
{
v___x_2253_ = v_ext_2247_;
v_isShared_2254_ = v_isSharedCheck_2274_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_entryKey_2251_);
lean_inc(v_ext_2250_);
lean_dec(v_ext_2247_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2274_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
uint8_t v___x_2265_; 
v___x_2265_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_2265_ == 0)
{
uint32_t v___x_2266_; uint8_t v___x_2267_; 
v___x_2266_ = 512;
v___x_2267_ = lean_usage_flag_on(v___x_2266_);
if (v___x_2267_ == 0)
{
goto v___jp_2255_;
}
else
{
lean_object* v_toEnvExtension_2268_; lean_object* v_name_2269_; lean_object* v_idx_2270_; uint8_t v___x_2271_; uint8_t v___x_2272_; 
v_toEnvExtension_2268_ = lean_ctor_get(v_ext_2250_, 0);
v_name_2269_ = lean_ctor_get(v_ext_2250_, 1);
v_idx_2270_ = lean_ctor_get(v_toEnvExtension_2268_, 0);
v___x_2271_ = 1;
v___x_2272_ = lean_usage_registered_descriptor(v_idx_2270_, v___x_2271_, v_ext_2250_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2273_; 
lean_inc(v_name_2269_);
lean_del_object(v___x_2253_);
lean_dec_ref(v_entryKey_2251_);
lean_dec_ref(v_ext_2250_);
lean_dec(v_a_2249_);
v___x_2273_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2269_, v_env_2248_);
lean_dec_ref(v_env_2248_);
return v___x_2273_;
}
else
{
goto v___jp_2255_;
}
}
}
else
{
goto v___jp_2255_;
}
v___jp_2255_:
{
lean_object* v_toEnvExtension_2256_; lean_object* v_asyncMode_2257_; lean_object* v___x_2258_; lean_object* v___x_2260_; 
v_toEnvExtension_2256_ = lean_ctor_get(v_ext_2250_, 0);
v_asyncMode_2257_ = lean_ctor_get(v_toEnvExtension_2256_, 2);
lean_inc(v_asyncMode_2257_);
lean_inc(v_a_2249_);
v___x_2258_ = lean_apply_1(v_entryKey_2251_, v_a_2249_);
if (v_isShared_2254_ == 0)
{
lean_ctor_set(v___x_2253_, 1, v_a_2249_);
lean_ctor_set(v___x_2253_, 0, v___x_2258_);
v___x_2260_ = v___x_2253_;
goto v_reusejp_2259_;
}
else
{
lean_object* v_reuseFailAlloc_2264_; 
v_reuseFailAlloc_2264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2264_, 0, v___x_2258_);
lean_ctor_set(v_reuseFailAlloc_2264_, 1, v_a_2249_);
v___x_2260_ = v_reuseFailAlloc_2264_;
goto v_reusejp_2259_;
}
v_reusejp_2259_:
{
lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2261_ = lean_box(0);
v___x_2262_ = lean_box(0);
v___x_2263_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_2250_, v_env_2248_, v___x_2260_, v_asyncMode_2257_, v___x_2261_, v___x_2262_);
lean_dec(v_asyncMode_2257_);
return v___x_2263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_add(lean_object* v_00_u03b1_2275_, lean_object* v_ext_2276_, lean_object* v_env_2277_, lean_object* v_a_2278_){
_start:
{
lean_object* v___x_2279_; 
v___x_2279_ = l_Lean_KeyedEntriesExtension_add___redArg(v_ext_2276_, v_env_2277_, v_a_2278_);
return v___x_2279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(lean_object* v_key_2280_, lean_object* v_a_2281_, lean_object* v_as_2282_, size_t v_sz_2283_, size_t v_i_2284_, lean_object* v_b_2285_){
_start:
{
lean_object* v_a_2287_; uint8_t v___x_2291_; 
v___x_2291_ = lean_usize_dec_lt(v_i_2284_, v_sz_2283_);
if (v___x_2291_ == 0)
{
return v_b_2285_;
}
else
{
lean_object* v_a_2292_; lean_object* v_fst_2293_; lean_object* v_snd_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2304_; 
v_a_2292_ = lean_array_uget(v_as_2282_, v_i_2284_);
v_fst_2293_ = lean_ctor_get(v_a_2292_, 0);
v_snd_2294_ = lean_ctor_get(v_a_2292_, 1);
v_isSharedCheck_2304_ = !lean_is_exclusive(v_a_2292_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2296_ = v_a_2292_;
v_isShared_2297_ = v_isSharedCheck_2304_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_snd_2294_);
lean_inc(v_fst_2293_);
lean_dec(v_a_2292_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2304_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
uint8_t v___x_2298_; 
v___x_2298_ = lean_name_eq(v_fst_2293_, v_key_2280_);
lean_dec(v_fst_2293_);
if (v___x_2298_ == 0)
{
lean_del_object(v___x_2296_);
lean_dec(v_snd_2294_);
v_a_2287_ = v_b_2285_;
goto v___jp_2286_;
}
else
{
lean_object* v_module_2299_; lean_object* v___x_2301_; 
v_module_2299_ = lean_ctor_get(v_a_2281_, 1);
lean_inc(v_module_2299_);
if (v_isShared_2297_ == 0)
{
lean_ctor_set(v___x_2296_, 0, v_module_2299_);
v___x_2301_ = v___x_2296_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_module_2299_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_snd_2294_);
v___x_2301_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
lean_object* v___x_2302_; 
v___x_2302_ = lean_array_push(v_b_2285_, v___x_2301_);
v_a_2287_ = v___x_2302_;
goto v___jp_2286_;
}
}
}
}
v___jp_2286_:
{
size_t v___x_2288_; size_t v___x_2289_; 
v___x_2288_ = ((size_t)1ULL);
v___x_2289_ = lean_usize_add(v_i_2284_, v___x_2288_);
v_i_2284_ = v___x_2289_;
v_b_2285_ = v_a_2287_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg___boxed(lean_object* v_key_2305_, lean_object* v_a_2306_, lean_object* v_as_2307_, lean_object* v_sz_2308_, lean_object* v_i_2309_, lean_object* v_b_2310_){
_start:
{
size_t v_sz_boxed_2311_; size_t v_i_boxed_2312_; lean_object* v_res_2313_; 
v_sz_boxed_2311_ = lean_unbox_usize(v_sz_2308_);
lean_dec(v_sz_2308_);
v_i_boxed_2312_ = lean_unbox_usize(v_i_2309_);
lean_dec(v_i_2309_);
v_res_2313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(v_key_2305_, v_a_2306_, v_as_2307_, v_sz_boxed_2311_, v_i_boxed_2312_, v_b_2310_);
lean_dec_ref(v_as_2307_);
lean_dec_ref(v_a_2306_);
lean_dec(v_key_2305_);
return v_res_2313_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2314_; 
v___x_2314_ = l_Array_instInhabited___redArg();
return v___x_2314_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg(lean_object* v___x_2315_, lean_object* v_env_2316_, lean_object* v_key_2317_, lean_object* v_as_2318_, size_t v_sz_2319_, size_t v_i_2320_, lean_object* v_b_2321_){
_start:
{
uint8_t v___x_2322_; 
v___x_2322_ = lean_usize_dec_lt(v_i_2320_, v_sz_2319_);
if (v___x_2322_ == 0)
{
return v_b_2321_;
}
else
{
lean_object* v___x_2323_; lean_object* v_a_2324_; uint8_t v___x_2325_; lean_object* v___x_2326_; size_t v_sz_2327_; size_t v___x_2328_; lean_object* v___x_2329_; size_t v___x_2330_; size_t v___x_2331_; 
v___x_2323_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0);
v_a_2324_ = lean_array_uget_borrowed(v_as_2318_, v_i_2320_);
v___x_2325_ = 0;
v___x_2326_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_2323_, v___x_2315_, v_env_2316_, v_a_2324_, v___x_2325_);
v_sz_2327_ = lean_array_size(v___x_2326_);
v___x_2328_ = ((size_t)0ULL);
v___x_2329_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(v_key_2317_, v_a_2324_, v___x_2326_, v_sz_2327_, v___x_2328_, v_b_2321_);
lean_dec_ref(v___x_2326_);
v___x_2330_ = ((size_t)1ULL);
v___x_2331_ = lean_usize_add(v_i_2320_, v___x_2330_);
v_i_2320_ = v___x_2331_;
v_b_2321_ = v___x_2329_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___boxed(lean_object* v___x_2333_, lean_object* v_env_2334_, lean_object* v_key_2335_, lean_object* v_as_2336_, lean_object* v_sz_2337_, lean_object* v_i_2338_, lean_object* v_b_2339_){
_start:
{
size_t v_sz_boxed_2340_; size_t v_i_boxed_2341_; lean_object* v_res_2342_; 
v_sz_boxed_2340_ = lean_unbox_usize(v_sz_2337_);
lean_dec(v_sz_2337_);
v_i_boxed_2341_ = lean_unbox_usize(v_i_2338_);
lean_dec(v_i_2338_);
v_res_2342_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg(v___x_2333_, v_env_2334_, v_key_2335_, v_as_2336_, v_sz_boxed_2340_, v_i_boxed_2341_, v_b_2339_);
lean_dec_ref(v_as_2336_);
lean_dec(v_key_2335_);
lean_dec_ref(v_env_2334_);
lean_dec_ref(v___x_2333_);
return v_res_2342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg(lean_object* v_key_2343_, lean_object* v___x_2344_, lean_object* v_env_2345_, lean_object* v_as_2346_, size_t v_sz_2347_, size_t v_i_2348_, lean_object* v_b_2349_){
_start:
{
uint8_t v___x_2350_; 
v___x_2350_ = lean_usize_dec_lt(v_i_2348_, v_sz_2347_);
if (v___x_2350_ == 0)
{
return v_b_2349_;
}
else
{
lean_object* v___x_2351_; lean_object* v_a_2352_; uint8_t v___x_2353_; lean_object* v___x_2354_; size_t v_sz_2355_; size_t v___x_2356_; lean_object* v___x_2357_; size_t v___x_2358_; size_t v___x_2359_; lean_object* v___x_2360_; 
v___x_2351_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0);
v_a_2352_ = lean_array_uget_borrowed(v_as_2346_, v_i_2348_);
v___x_2353_ = 0;
v___x_2354_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_2351_, v___x_2344_, v_env_2345_, v_a_2352_, v___x_2353_);
v_sz_2355_ = lean_array_size(v___x_2354_);
v___x_2356_ = ((size_t)0ULL);
v___x_2357_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(v_key_2343_, v_a_2352_, v___x_2354_, v_sz_2355_, v___x_2356_, v_b_2349_);
lean_dec_ref(v___x_2354_);
v___x_2358_ = ((size_t)1ULL);
v___x_2359_ = lean_usize_add(v_i_2348_, v___x_2358_);
v___x_2360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg(v___x_2344_, v_env_2345_, v_key_2343_, v_as_2346_, v_sz_2347_, v___x_2359_, v___x_2357_);
return v___x_2360_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg___boxed(lean_object* v_key_2361_, lean_object* v___x_2362_, lean_object* v_env_2363_, lean_object* v_as_2364_, lean_object* v_sz_2365_, lean_object* v_i_2366_, lean_object* v_b_2367_){
_start:
{
size_t v_sz_boxed_2368_; size_t v_i_boxed_2369_; lean_object* v_res_2370_; 
v_sz_boxed_2368_ = lean_unbox_usize(v_sz_2365_);
lean_dec(v_sz_2365_);
v_i_boxed_2369_ = lean_unbox_usize(v_i_2366_);
lean_dec(v_i_2366_);
v_res_2370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg(v_key_2361_, v___x_2362_, v_env_2363_, v_as_2364_, v_sz_boxed_2368_, v_i_boxed_2369_, v_b_2367_);
lean_dec_ref(v_as_2364_);
lean_dec_ref(v_env_2363_);
lean_dec_ref(v___x_2362_);
lean_dec(v_key_2361_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg(lean_object* v_key_2371_, lean_object* v_env_2372_, lean_object* v_as_2373_, size_t v_sz_2374_, size_t v_i_2375_, lean_object* v_b_2376_){
_start:
{
lean_object* v_a_2378_; uint8_t v___x_2382_; 
v___x_2382_ = lean_usize_dec_lt(v_i_2375_, v_sz_2374_);
if (v___x_2382_ == 0)
{
return v_b_2376_;
}
else
{
lean_object* v_a_2383_; lean_object* v_fst_2384_; lean_object* v_snd_2385_; lean_object* v___x_2387_; uint8_t v_isShared_2388_; uint8_t v_isSharedCheck_2395_; 
v_a_2383_ = lean_array_uget(v_as_2373_, v_i_2375_);
v_fst_2384_ = lean_ctor_get(v_a_2383_, 0);
v_snd_2385_ = lean_ctor_get(v_a_2383_, 1);
v_isSharedCheck_2395_ = !lean_is_exclusive(v_a_2383_);
if (v_isSharedCheck_2395_ == 0)
{
v___x_2387_ = v_a_2383_;
v_isShared_2388_ = v_isSharedCheck_2395_;
goto v_resetjp_2386_;
}
else
{
lean_inc(v_snd_2385_);
lean_inc(v_fst_2384_);
lean_dec(v_a_2383_);
v___x_2387_ = lean_box(0);
v_isShared_2388_ = v_isSharedCheck_2395_;
goto v_resetjp_2386_;
}
v_resetjp_2386_:
{
uint8_t v___x_2389_; 
v___x_2389_ = lean_name_eq(v_fst_2384_, v_key_2371_);
lean_dec(v_fst_2384_);
if (v___x_2389_ == 0)
{
lean_del_object(v___x_2387_);
lean_dec(v_snd_2385_);
v_a_2378_ = v_b_2376_;
goto v___jp_2377_;
}
else
{
lean_object* v___x_2390_; lean_object* v___x_2392_; 
v___x_2390_ = l_Lean_Environment_mainModule(v_env_2372_);
if (v_isShared_2388_ == 0)
{
lean_ctor_set(v___x_2387_, 0, v___x_2390_);
v___x_2392_ = v___x_2387_;
goto v_reusejp_2391_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v___x_2390_);
lean_ctor_set(v_reuseFailAlloc_2394_, 1, v_snd_2385_);
v___x_2392_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2391_;
}
v_reusejp_2391_:
{
lean_object* v___x_2393_; 
v___x_2393_ = lean_array_push(v_b_2376_, v___x_2392_);
v_a_2378_ = v___x_2393_;
goto v___jp_2377_;
}
}
}
}
v___jp_2377_:
{
size_t v___x_2379_; size_t v___x_2380_; 
v___x_2379_ = ((size_t)1ULL);
v___x_2380_ = lean_usize_add(v_i_2375_, v___x_2379_);
v_i_2375_ = v___x_2380_;
v_b_2376_ = v_a_2378_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg___boxed(lean_object* v_key_2396_, lean_object* v_env_2397_, lean_object* v_as_2398_, lean_object* v_sz_2399_, lean_object* v_i_2400_, lean_object* v_b_2401_){
_start:
{
size_t v_sz_boxed_2402_; size_t v_i_boxed_2403_; lean_object* v_res_2404_; 
v_sz_boxed_2402_ = lean_unbox_usize(v_sz_2399_);
lean_dec(v_sz_2399_);
v_i_boxed_2403_ = lean_unbox_usize(v_i_2400_);
lean_dec(v_i_2400_);
v_res_2404_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg(v_key_2396_, v_env_2397_, v_as_2398_, v_sz_boxed_2402_, v_i_boxed_2403_, v_b_2401_);
lean_dec_ref(v_as_2398_);
lean_dec_ref(v_env_2397_);
lean_dec(v_key_2396_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___redArg(lean_object* v_ext_2405_, lean_object* v_env_2406_, lean_object* v_key_2407_){
_start:
{
lean_object* v_ext_2408_; uint8_t v___y_2410_; uint8_t v___x_2427_; 
v_ext_2408_ = lean_ctor_get(v_ext_2405_, 0);
lean_inc_ref(v_ext_2408_);
lean_dec_ref(v_ext_2405_);
v___x_2427_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_2427_ == 0)
{
uint32_t v___x_2428_; uint8_t v___x_2429_; 
v___x_2428_ = 512;
v___x_2429_ = lean_usage_flag_on(v___x_2428_);
if (v___x_2429_ == 0)
{
v___y_2410_ = v___x_2429_;
goto v___jp_2409_;
}
else
{
lean_object* v_toEnvExtension_2430_; lean_object* v_name_2431_; lean_object* v_idx_2432_; uint8_t v___x_2433_; uint8_t v___x_2434_; 
v_toEnvExtension_2430_ = lean_ctor_get(v_ext_2408_, 0);
v_name_2431_ = lean_ctor_get(v_ext_2408_, 1);
v_idx_2432_ = lean_ctor_get(v_toEnvExtension_2430_, 0);
v___x_2433_ = 1;
v___x_2434_ = lean_usage_registered_descriptor(v_idx_2432_, v___x_2433_, v_ext_2408_);
if (v___x_2434_ == 0)
{
lean_object* v___x_2435_; lean_object* v___x_2436_; 
lean_inc(v_name_2431_);
lean_dec_ref(v_ext_2408_);
lean_dec_ref(v_env_2406_);
v___x_2435_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
v___x_2436_ = l_Lean_EnvExtension_refuseDescriptor___redArg(v_name_2431_, v___x_2435_);
return v___x_2436_;
}
else
{
v___y_2410_ = v___x_2427_;
goto v___jp_2409_;
}
}
}
else
{
uint8_t v___x_2437_; 
v___x_2437_ = 0;
v___y_2410_ = v___x_2437_;
goto v___jp_2409_;
}
v___jp_2409_:
{
lean_object* v_toEnvExtension_2411_; lean_object* v_name_2412_; lean_object* v_asyncMode_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; size_t v_sz_2416_; lean_object* v___x_2417_; lean_object* v_out_2418_; size_t v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; size_t v_sz_2423_; lean_object* v___x_2424_; uint8_t v___x_2425_; 
v_toEnvExtension_2411_ = lean_ctor_get(v_ext_2408_, 0);
v_name_2412_ = lean_ctor_get(v_ext_2408_, 1);
lean_inc(v_name_2412_);
v_asyncMode_2413_ = lean_ctor_get(v_toEnvExtension_2411_, 2);
lean_inc(v_asyncMode_2413_);
v___x_2414_ = l_Lean_Environment_header(v_env_2406_);
v___x_2415_ = l___private_Lean_Environment_0__Lean_EnvironmentHeader_moduleIdxsRaw(v___x_2414_);
v_sz_2416_ = lean_array_size(v___x_2415_);
v___x_2417_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg___closed__0);
v_out_2418_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
v___x_2419_ = ((size_t)0ULL);
v___x_2420_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg(v_key_2407_, v_ext_2408_, v_env_2406_, v___x_2415_, v_sz_2416_, v___x_2419_, v_out_2418_);
lean_dec_ref(v___x_2415_);
v___x_2421_ = lean_box(0);
lean_inc_ref(v_env_2406_);
v___x_2422_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_2417_, v_ext_2408_, v_env_2406_, v_asyncMode_2413_, v___x_2421_, v___y_2410_);
lean_dec(v_asyncMode_2413_);
lean_dec_ref(v_ext_2408_);
v_sz_2423_ = lean_array_size(v___x_2422_);
v___x_2424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg(v_key_2407_, v_env_2406_, v___x_2422_, v_sz_2423_, v___x_2419_, v___x_2420_);
lean_dec(v___x_2422_);
lean_dec_ref(v_env_2406_);
v___x_2425_ = lean_uint8_once(&l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0, &l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_getEntries___redArg___closed__0);
if (v___x_2425_ == 0)
{
lean_object* v___x_2426_; 
v___x_2426_ = lean_usage_note_decl_providers(v_name_2412_, v_key_2407_, v___x_2424_);
lean_dec(v_name_2412_);
return v___x_2426_;
}
else
{
lean_dec(v_name_2412_);
return v___x_2424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___redArg___boxed(lean_object* v_ext_2438_, lean_object* v_env_2439_, lean_object* v_key_2440_){
_start:
{
lean_object* v_res_2441_; 
v_res_2441_ = l_Lean_KeyedEntriesExtension_findEntries___redArg(v_ext_2438_, v_env_2439_, v_key_2440_);
lean_dec(v_key_2440_);
return v_res_2441_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries(lean_object* v_00_u03b1_2442_, lean_object* v_ext_2443_, lean_object* v_env_2444_, lean_object* v_key_2445_){
_start:
{
lean_object* v___x_2446_; 
v___x_2446_ = l_Lean_KeyedEntriesExtension_findEntries___redArg(v_ext_2443_, v_env_2444_, v_key_2445_);
return v___x_2446_;
}
}
LEAN_EXPORT lean_object* l_Lean_KeyedEntriesExtension_findEntries___boxed(lean_object* v_00_u03b1_2447_, lean_object* v_ext_2448_, lean_object* v_env_2449_, lean_object* v_key_2450_){
_start:
{
lean_object* v_res_2451_; 
v_res_2451_ = l_Lean_KeyedEntriesExtension_findEntries(v_00_u03b1_2447_, v_ext_2448_, v_env_2449_, v_key_2450_);
lean_dec(v_key_2450_);
return v_res_2451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0(lean_object* v_00_u03b1_2452_, lean_object* v_key_2453_, lean_object* v_a_2454_, lean_object* v_as_2455_, size_t v_sz_2456_, size_t v_i_2457_, lean_object* v_b_2458_){
_start:
{
lean_object* v___x_2459_; 
v___x_2459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___redArg(v_key_2453_, v_a_2454_, v_as_2455_, v_sz_2456_, v_i_2457_, v_b_2458_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0___boxed(lean_object* v_00_u03b1_2460_, lean_object* v_key_2461_, lean_object* v_a_2462_, lean_object* v_as_2463_, lean_object* v_sz_2464_, lean_object* v_i_2465_, lean_object* v_b_2466_){
_start:
{
size_t v_sz_boxed_2467_; size_t v_i_boxed_2468_; lean_object* v_res_2469_; 
v_sz_boxed_2467_ = lean_unbox_usize(v_sz_2464_);
lean_dec(v_sz_2464_);
v_i_boxed_2468_ = lean_unbox_usize(v_i_2465_);
lean_dec(v_i_2465_);
v_res_2469_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__0(v_00_u03b1_2460_, v_key_2461_, v_a_2462_, v_as_2463_, v_sz_boxed_2467_, v_i_boxed_2468_, v_b_2466_);
lean_dec_ref(v_as_2463_);
lean_dec_ref(v_a_2462_);
lean_dec(v_key_2461_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1(lean_object* v_00_u03b1_2470_, lean_object* v_key_2471_, lean_object* v___x_2472_, lean_object* v_env_2473_, lean_object* v_as_2474_, size_t v_sz_2475_, size_t v_i_2476_, lean_object* v_b_2477_){
_start:
{
lean_object* v___x_2478_; 
v___x_2478_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___redArg(v_key_2471_, v___x_2472_, v_env_2473_, v_as_2474_, v_sz_2475_, v_i_2476_, v_b_2477_);
return v___x_2478_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1___boxed(lean_object* v_00_u03b1_2479_, lean_object* v_key_2480_, lean_object* v___x_2481_, lean_object* v_env_2482_, lean_object* v_as_2483_, lean_object* v_sz_2484_, lean_object* v_i_2485_, lean_object* v_b_2486_){
_start:
{
size_t v_sz_boxed_2487_; size_t v_i_boxed_2488_; lean_object* v_res_2489_; 
v_sz_boxed_2487_ = lean_unbox_usize(v_sz_2484_);
lean_dec(v_sz_2484_);
v_i_boxed_2488_ = lean_unbox_usize(v_i_2485_);
lean_dec(v_i_2485_);
v_res_2489_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1(v_00_u03b1_2479_, v_key_2480_, v___x_2481_, v_env_2482_, v_as_2483_, v_sz_boxed_2487_, v_i_boxed_2488_, v_b_2486_);
lean_dec_ref(v_as_2483_);
lean_dec_ref(v_env_2482_);
lean_dec_ref(v___x_2481_);
lean_dec(v_key_2480_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2(lean_object* v_00_u03b1_2490_, lean_object* v_key_2491_, lean_object* v_env_2492_, lean_object* v_as_2493_, size_t v_sz_2494_, size_t v_i_2495_, lean_object* v_b_2496_){
_start:
{
lean_object* v___x_2497_; 
v___x_2497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___redArg(v_key_2491_, v_env_2492_, v_as_2493_, v_sz_2494_, v_i_2495_, v_b_2496_);
return v___x_2497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2___boxed(lean_object* v_00_u03b1_2498_, lean_object* v_key_2499_, lean_object* v_env_2500_, lean_object* v_as_2501_, lean_object* v_sz_2502_, lean_object* v_i_2503_, lean_object* v_b_2504_){
_start:
{
size_t v_sz_boxed_2505_; size_t v_i_boxed_2506_; lean_object* v_res_2507_; 
v_sz_boxed_2505_ = lean_unbox_usize(v_sz_2502_);
lean_dec(v_sz_2502_);
v_i_boxed_2506_ = lean_unbox_usize(v_i_2503_);
lean_dec(v_i_2503_);
v_res_2507_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__2(v_00_u03b1_2498_, v_key_2499_, v_env_2500_, v_as_2501_, v_sz_boxed_2505_, v_i_boxed_2506_, v_b_2504_);
lean_dec_ref(v_as_2501_);
lean_dec_ref(v_env_2500_);
lean_dec(v_key_2499_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1(lean_object* v_00_u03b1_2508_, lean_object* v___x_2509_, lean_object* v_env_2510_, lean_object* v_key_2511_, lean_object* v_as_2512_, size_t v_sz_2513_, size_t v_i_2514_, lean_object* v_b_2515_){
_start:
{
lean_object* v___x_2516_; 
v___x_2516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___redArg(v___x_2509_, v_env_2510_, v_key_2511_, v_as_2512_, v_sz_2513_, v_i_2514_, v_b_2515_);
return v___x_2516_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1___boxed(lean_object* v_00_u03b1_2517_, lean_object* v___x_2518_, lean_object* v_env_2519_, lean_object* v_key_2520_, lean_object* v_as_2521_, lean_object* v_sz_2522_, lean_object* v_i_2523_, lean_object* v_b_2524_){
_start:
{
size_t v_sz_boxed_2525_; size_t v_i_boxed_2526_; lean_object* v_res_2527_; 
v_sz_boxed_2525_ = lean_unbox_usize(v_sz_2522_);
lean_dec(v_sz_2522_);
v_i_boxed_2526_ = lean_unbox_usize(v_i_2523_);
lean_dec(v_i_2523_);
v_res_2527_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_KeyedEntriesExtension_findEntries_spec__1_spec__1(v_00_u03b1_2517_, v___x_2518_, v_env_2519_, v_key_2520_, v_as_2521_, v_sz_boxed_2525_, v_i_boxed_2526_, v_b_2524_);
lean_dec_ref(v_as_2521_);
lean_dec(v_key_2520_);
lean_dec_ref(v_env_2519_);
lean_dec_ref(v___x_2518_);
return v_res_2527_;
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3610295339____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_EnvExtension_0__Lean_entryArrayRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_EnvExtension_0__Lean_entryArrayRegistration);
lean_dec_ref(res);
res = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_1482852290____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_EnvExtension_0__Lean_tagDeclarationRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_EnvExtension_0__Lean_tagDeclarationRegistration);
lean_dec_ref(res);
l_Lean_TagDeclarationExtension_instInhabited___aux__1 = _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1();
lean_mark_persistent(l_Lean_TagDeclarationExtension_instInhabited___aux__1);
l_Lean_TagDeclarationExtension_instInhabited = _init_l_Lean_TagDeclarationExtension_instInhabited();
lean_mark_persistent(l_Lean_TagDeclarationExtension_instInhabited);
res = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_3034094472____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_EnvExtension_0__Lean_mapDeclarationRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_EnvExtension_0__Lean_mapDeclarationRegistration);
lean_dec_ref(res);
res = l___private_Lean_EnvExtension_0__Lean_initFn_00___x40_Lean_EnvExtension_4264406485____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_EnvExtension_0__Lean_keyedEntriesRegistration = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_EnvExtension_0__Lean_keyedEntriesRegistration);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam = _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam();
lean_mark_persistent(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam);
l_Lean_registerEntryArrayExtension___auto__1 = _init_l_Lean_registerEntryArrayExtension___auto__1();
lean_mark_persistent(l_Lean_registerEntryArrayExtension___auto__1);
l_Lean_mkTagDeclarationExtension___auto__1 = _init_l_Lean_mkTagDeclarationExtension___auto__1();
lean_mark_persistent(l_Lean_mkTagDeclarationExtension___auto__1);
l_Lean_mkTagDeclarationExtensionExportingPrivate___auto__1 = _init_l_Lean_mkTagDeclarationExtensionExportingPrivate___auto__1();
lean_mark_persistent(l_Lean_mkTagDeclarationExtensionExportingPrivate___auto__1);
l_Lean_mkMapDeclarationExtension___auto__3 = _init_l_Lean_mkMapDeclarationExtension___auto__3();
lean_mark_persistent(l_Lean_mkMapDeclarationExtension___auto__3);
l_Lean_registerKeyedEntriesExtension___auto__1 = _init_l_Lean_registerKeyedEntriesExtension___auto__1();
lean_mark_persistent(l_Lean_registerKeyedEntriesExtension___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_EnvExtension(builtin);
}
#ifdef __cplusplus
}
#endif
