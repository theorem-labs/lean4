// Lean compiler output
// Module: Lean.Elab.Tactic.SimpTrace
// Imports: public import Lean.Elab.ElabRules public import Lean.Elab.Tactic.Simp import all Lean.Elab.Tactic.SimpByKey public import Lean.Meta.Tactic.TryThis public import Lean.LibrarySuggestions.Basic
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
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
uint8_t l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_setArgs(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Syntax_getKind(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___at___00Lean_unresolveNameGlobal_x3f___at___00Lean_unresolveNameGlobalAvoidingLocals_x3f___at___00Lean_unresolveNameGlobalAvoidingLocals___at___00Lean_Elab_Tactic_mkSimpOnly_spec__0_spec__0_spec__3_spec__14_spec__21_spec__26(lean_object*);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__1_spec__3_spec__8(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tacticElabAttribute;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
lean_object* l_Lean_Elab_Tactic_simpLocation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_expandLocation(lean_object*);
lean_object* l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Meta_Tactic_TryThis_addSuggestion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_Context_setAutoUnfold(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Elab_Tactic_getMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LibrarySuggestions_select(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_mkIdent(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_throwUnknownConstantAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkCIdentFrom(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Elab_Tactic_elabSimpConfig___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withSimpDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withMainContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Meta_dsimpGoal(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_replaceMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getSimpTheorems___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getNondepPropHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_getFVarIds(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray3___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
lean_object* l_Lean_Meta_simpAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "configItem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "posConfigItem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggestions"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(64, 179, 144, 54, 113, 159, 205, 78)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "locals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(87, 30, 159, 74, 102, 214, 91, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpLemma"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value_aux_2),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(38, 215, 101, 250, 181, 108, 118, 102)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1_spec__4(lean_object*, lean_object*);
static const lean_array_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__0_value;
static const lean_string_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__1 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__1_value;
static const lean_ctor_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__1_value)}};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__2 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__2_value;
static lean_once_cell_t l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0___boxed, .m_arity = 10, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___closed__0 = (const lean_object*)&l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 76, 33, 121, 85, 143, 17, 224)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Try this:"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5_value;
static const lean_array_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "only"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "simpAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "simp!"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8_value)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simpArgs"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simpTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 96, 113, 105, 41, 106, 130, 154)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_evalSimpTrace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "evalSimpTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(216, 84, 117, 30, 74, 67, 74, 164)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(28) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(40) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(28) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(32) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(32) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "simpAll"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simp_all"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simpAllAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simp_all!"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8_value)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "dsimpArgs"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "simpAllTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__13_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "simpAllTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 138, 193, 72, 181, 178, 244, 77)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalSimpAllTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(138, 255, 119, 44, 227, 45, 220, 224)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(58) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_getSimpTheorems___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "dsimpAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "dsimp!"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "dsimpTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "dsimpTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 29, 147, 115, 237, 79, 62, 93)}};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "evalDSimpTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 218, 74, 127, 38, 51, 185, 136)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(29) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(95) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(29) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(33) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(33) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(lean_object* v_as_12_, size_t v_i_13_, size_t v_stop_14_, lean_object* v_b_15_){
_start:
{
lean_object* v___y_17_; uint8_t v___x_21_; 
v___x_21_ = lean_usize_dec_eq(v_i_13_, v_stop_14_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = lean_array_uget_borrowed(v_as_12_, v_i_13_);
v___x_24_ = l_Lean_Syntax_getArg(v___x_23_, v___x_22_);
lean_inc(v___x_23_);
v___x_25_ = l_Lean_Syntax_getKind(v___x_23_);
if (lean_obj_tag(v___x_25_) == 1)
{
lean_object* v_pre_26_; 
v_pre_26_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_pre_26_);
if (lean_obj_tag(v_pre_26_) == 1)
{
lean_object* v_pre_27_; 
v_pre_27_ = lean_ctor_get(v_pre_26_, 0);
lean_inc(v_pre_27_);
if (lean_obj_tag(v_pre_27_) == 1)
{
lean_object* v_pre_28_; 
v_pre_28_ = lean_ctor_get(v_pre_27_, 0);
lean_inc(v_pre_28_);
if (lean_obj_tag(v_pre_28_) == 1)
{
lean_object* v_pre_29_; 
v_pre_29_ = lean_ctor_get(v_pre_28_, 0);
if (lean_obj_tag(v_pre_29_) == 0)
{
lean_object* v_str_30_; lean_object* v_str_31_; lean_object* v_str_32_; lean_object* v_str_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v_str_30_ = lean_ctor_get(v___x_25_, 1);
lean_inc_ref(v_str_30_);
lean_dec_ref_known(v___x_25_, 2);
v_str_31_ = lean_ctor_get(v_pre_26_, 1);
lean_inc_ref(v_str_31_);
lean_dec_ref_known(v_pre_26_, 2);
v_str_32_ = lean_ctor_get(v_pre_27_, 1);
lean_inc_ref(v_str_32_);
lean_dec_ref_known(v_pre_27_, 2);
v_str_33_ = lean_ctor_get(v_pre_28_, 1);
lean_inc_ref(v_str_33_);
lean_dec_ref_known(v_pre_28_, 2);
v___x_34_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_35_ = lean_string_dec_eq(v_str_33_, v___x_34_);
lean_dec_ref(v_str_33_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; 
lean_dec_ref(v_str_32_);
lean_dec_ref(v_str_31_);
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_36_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_36_;
goto v___jp_16_;
}
else
{
lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_37_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_38_ = lean_string_dec_eq(v_str_32_, v___x_37_);
lean_dec_ref(v_str_32_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
lean_dec_ref(v_str_31_);
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_39_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_39_;
goto v___jp_16_;
}
else
{
lean_object* v___x_40_; uint8_t v___x_41_; 
v___x_40_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_41_ = lean_string_dec_eq(v_str_31_, v___x_40_);
lean_dec_ref(v_str_31_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_42_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_42_;
goto v___jp_16_;
}
else
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3));
v___x_44_ = lean_string_dec_eq(v_str_30_, v___x_43_);
lean_dec_ref(v_str_30_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; 
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_45_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_45_;
goto v___jp_16_;
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_unsigned_to_nat(1u);
v___x_47_ = l_Lean_Syntax_getArg(v___x_24_, v___x_46_);
v___x_48_ = l_Lean_Syntax_getKind(v___x_24_);
if (lean_obj_tag(v___x_48_) == 1)
{
lean_object* v_pre_49_; 
v_pre_49_ = lean_ctor_get(v___x_48_, 0);
lean_inc(v_pre_49_);
if (lean_obj_tag(v_pre_49_) == 1)
{
lean_object* v_pre_50_; 
v_pre_50_ = lean_ctor_get(v_pre_49_, 0);
lean_inc(v_pre_50_);
if (lean_obj_tag(v_pre_50_) == 1)
{
lean_object* v_pre_51_; 
v_pre_51_ = lean_ctor_get(v_pre_50_, 0);
lean_inc(v_pre_51_);
if (lean_obj_tag(v_pre_51_) == 1)
{
lean_object* v_pre_52_; 
v_pre_52_ = lean_ctor_get(v_pre_51_, 0);
if (lean_obj_tag(v_pre_52_) == 0)
{
lean_object* v_str_53_; lean_object* v_str_54_; lean_object* v_str_55_; lean_object* v_str_56_; uint8_t v___x_57_; 
v_str_53_ = lean_ctor_get(v___x_48_, 1);
lean_inc_ref(v_str_53_);
lean_dec_ref_known(v___x_48_, 2);
v_str_54_ = lean_ctor_get(v_pre_49_, 1);
lean_inc_ref(v_str_54_);
lean_dec_ref_known(v_pre_49_, 2);
v_str_55_ = lean_ctor_get(v_pre_50_, 1);
lean_inc_ref(v_str_55_);
lean_dec_ref_known(v_pre_50_, 2);
v_str_56_ = lean_ctor_get(v_pre_51_, 1);
lean_inc_ref(v_str_56_);
lean_dec_ref_known(v_pre_51_, 2);
v___x_57_ = lean_string_dec_eq(v_str_56_, v___x_34_);
lean_dec_ref(v_str_56_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; 
lean_dec_ref(v_str_55_);
lean_dec_ref(v_str_54_);
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_58_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_58_;
goto v___jp_16_;
}
else
{
uint8_t v___x_59_; 
v___x_59_ = lean_string_dec_eq(v_str_55_, v___x_37_);
lean_dec_ref(v_str_55_);
if (v___x_59_ == 0)
{
lean_object* v___x_60_; 
lean_dec_ref(v_str_54_);
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_60_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_60_;
goto v___jp_16_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = lean_string_dec_eq(v_str_54_, v___x_40_);
lean_dec_ref(v_str_54_);
if (v___x_61_ == 0)
{
lean_object* v___x_62_; 
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_62_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_62_;
goto v___jp_16_;
}
else
{
lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_63_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4));
v___x_64_ = lean_string_dec_eq(v_str_53_, v___x_63_);
lean_dec_ref(v_str_53_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; 
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_65_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_65_;
goto v___jp_16_;
}
else
{
lean_object* v___x_66_; lean_object* v_id_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_66_ = l_Lean_Syntax_getId(v___x_47_);
lean_dec(v___x_47_);
v_id_67_ = l_Lean_Name_eraseMacroScopes(v___x_66_);
lean_dec(v___x_66_);
v___x_68_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6));
v___x_69_ = lean_name_eq(v_id_67_, v___x_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_70_; uint8_t v___x_71_; 
v___x_70_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8));
v___x_71_ = lean_name_eq(v_id_67_, v___x_70_);
lean_dec(v_id_67_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; 
lean_inc(v___x_23_);
v___x_72_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_72_;
goto v___jp_16_;
}
else
{
v___y_17_ = v_b_15_;
goto v___jp_16_;
}
}
else
{
lean_dec(v_id_67_);
v___y_17_ = v_b_15_;
goto v___jp_16_;
}
}
}
}
}
}
else
{
lean_object* v___x_73_; 
lean_dec_ref_known(v_pre_51_, 2);
lean_dec_ref_known(v_pre_50_, 2);
lean_dec_ref_known(v_pre_49_, 2);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_73_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_73_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_74_; 
lean_dec(v_pre_51_);
lean_dec_ref_known(v_pre_50_, 2);
lean_dec_ref_known(v_pre_49_, 2);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_74_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_74_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_75_; 
lean_dec_ref_known(v_pre_49_, 2);
lean_dec(v_pre_50_);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_75_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_75_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_76_; 
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v_pre_49_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_76_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_76_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_77_; 
lean_dec(v___x_48_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_77_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_77_;
goto v___jp_16_;
}
}
}
}
}
}
else
{
lean_object* v___x_78_; 
lean_dec_ref_known(v_pre_28_, 2);
lean_dec_ref_known(v_pre_27_, 2);
lean_dec_ref_known(v_pre_26_, 2);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_78_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_78_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_79_; 
lean_dec(v_pre_28_);
lean_dec_ref_known(v_pre_27_, 2);
lean_dec_ref_known(v_pre_26_, 2);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_79_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_79_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_80_; 
lean_dec(v_pre_27_);
lean_dec_ref_known(v_pre_26_, 2);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_80_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_80_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_81_; 
lean_dec(v_pre_26_);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_81_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_81_;
goto v___jp_16_;
}
}
else
{
lean_object* v___x_82_; 
lean_dec(v___x_25_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_82_ = lean_array_push(v_b_15_, v___x_23_);
v___y_17_ = v___x_82_;
goto v___jp_16_;
}
}
else
{
return v_b_15_;
}
v___jp_16_:
{
size_t v___x_18_; size_t v___x_19_; 
v___x_18_ = ((size_t)1ULL);
v___x_19_ = lean_usize_add(v_i_13_, v___x_18_);
v_i_13_ = v___x_19_;
v_b_15_ = v___y_17_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___boxed(lean_object* v_as_83_, lean_object* v_i_84_, lean_object* v_stop_85_, lean_object* v_b_86_){
_start:
{
size_t v_i_boxed_87_; size_t v_stop_boxed_88_; lean_object* v_res_89_; 
v_i_boxed_87_ = lean_unbox_usize(v_i_84_);
lean_dec(v_i_84_);
v_stop_boxed_88_ = lean_unbox_usize(v_stop_85_);
lean_dec(v_stop_85_);
v_res_89_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(v_as_83_, v_i_boxed_87_, v_stop_boxed_88_, v_b_86_);
lean_dec_ref(v_as_83_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(lean_object* v_cfg_92_){
_start:
{
lean_object* v___x_94_; lean_object* v_nullNode_95_; lean_object* v___y_97_; lean_object* v_configItems_101_; lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_94_ = lean_unsigned_to_nat(0u);
v_nullNode_95_ = l_Lean_Syntax_getArg(v_cfg_92_, v___x_94_);
v_configItems_101_ = l_Lean_Syntax_getArgs(v_nullNode_95_);
v___x_102_ = lean_array_get_size(v_configItems_101_);
v___x_103_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___x_104_ = lean_nat_dec_lt(v___x_94_, v___x_102_);
if (v___x_104_ == 0)
{
lean_dec_ref(v_configItems_101_);
v___y_97_ = v___x_103_;
goto v___jp_96_;
}
else
{
size_t v___x_105_; size_t v___x_106_; lean_object* v___x_107_; 
v___x_105_ = ((size_t)0ULL);
v___x_106_ = lean_usize_of_nat(v___x_102_);
v___x_107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(v_configItems_101_, v___x_105_, v___x_106_, v___x_103_);
lean_dec_ref(v_configItems_101_);
v___y_97_ = v___x_107_;
goto v___jp_96_;
}
v___jp_96_:
{
lean_object* v_newNullNode_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_newNullNode_98_ = l_Lean_Syntax_setArgs(v_nullNode_95_, v___y_97_);
v___x_99_ = l_Lean_Syntax_setArg(v_cfg_92_, v___x_94_, v_newNullNode_98_);
v___x_100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___boxed(lean_object* v_cfg_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v_cfg_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(lean_object* v_cfg_111_, lean_object* v_a_112_, lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v_cfg_111_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___boxed(lean_object* v_cfg_118_, lean_object* v_a_119_, lean_object* v_a_120_, lean_object* v_a_121_, lean_object* v_a_122_, lean_object* v_a_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(v_cfg_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_);
lean_dec(v_a_122_);
lean_dec_ref(v_a_121_);
lean_dec(v_a_120_);
lean_dec_ref(v_a_119_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx(lean_object* v_stx_125_, lean_object* v_usedSimps_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_){
_start:
{
lean_object* v_stx_132_; lean_object* v___x_133_; 
v_stx_132_ = l_Lean_Syntax_unsetTrailing(v_stx_125_);
v___x_133_ = l_Lean_Elab_Tactic_mkSimpOnly(v_stx_132_, v_usedSimps_126_, v_a_127_, v_a_128_, v_a_129_, v_a_130_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_141_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_141_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_141_ == 0)
{
v___x_136_ = v___x_133_;
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_a_134_);
lean_dec(v___x_133_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v___x_139_; 
if (v_isShared_137_ == 0)
{
v___x_139_ = v___x_136_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v_a_134_);
v___x_139_ = v_reuseFailAlloc_140_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
return v___x_139_;
}
}
}
else
{
lean_object* v_a_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_149_; 
v_a_142_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_149_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_149_ == 0)
{
v___x_144_ = v___x_133_;
v_isShared_145_ = v_isSharedCheck_149_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_a_142_);
lean_dec(v___x_133_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_149_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___x_147_; 
if (v_isShared_145_ == 0)
{
v___x_147_ = v___x_144_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_a_142_);
v___x_147_ = v_reuseFailAlloc_148_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
return v___x_147_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx___boxed(lean_object* v_stx_150_, lean_object* v_usedSimps_151_, lean_object* v_a_152_, lean_object* v_a_153_, lean_object* v_a_154_, lean_object* v_a_155_, lean_object* v_a_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_Elab_Tactic_mkSimpCallStx(v_stx_150_, v_usedSimps_151_, v_a_152_, v_a_153_, v_a_154_, v_a_155_);
lean_dec(v_a_155_);
lean_dec_ref(v_a_154_);
lean_dec(v_a_153_);
lean_dec_ref(v_a_152_);
lean_dec_ref(v_usedSimps_151_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0(uint8_t v___x_158_, lean_object* v_x_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_165_ = lean_box(v___x_158_);
v___x_166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_166_, 0, v___x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed(lean_object* v___x_167_, lean_object* v_x_168_, lean_object* v___y_169_, lean_object* v___y_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_){
_start:
{
uint8_t v___x_25493__boxed_174_; lean_object* v_res_175_; 
v___x_25493__boxed_174_ = lean_unbox(v___x_167_);
v_res_175_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__0(v___x_25493__boxed_174_, v_x_168_, v___y_169_, v___y_170_, v___y_171_, v___y_172_);
lean_dec(v___y_172_);
lean_dec_ref(v___y_171_);
lean_dec(v___y_170_);
lean_dec_ref(v___y_169_);
lean_dec(v_x_168_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1(lean_object* v___y_176_, lean_object* v___x_177_, uint8_t v___x_178_, lean_object* v___y_179_, lean_object* v_simprocs_180_, lean_object* v_discharge_x3f_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_, lean_object* v___y_189_){
_start:
{
if (lean_obj_tag(v___y_176_) == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = lean_mk_empty_array_with_capacity(v___x_177_);
v___x_192_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_192_, 0, v___x_191_);
lean_ctor_set_uint8(v___x_192_, sizeof(void*)*1, v___x_178_);
v___x_193_ = l_Lean_Elab_Tactic_simpLocation(v___y_179_, v_simprocs_180_, v_discharge_x3f_181_, v___x_192_, v___y_182_, v___y_183_, v___y_184_, v___y_185_, v___y_186_, v___y_187_, v___y_188_, v___y_189_);
return v___x_193_;
}
else
{
lean_object* v_val_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v_val_194_ = lean_ctor_get(v___y_176_, 0);
v___x_195_ = l_Lean_Elab_Tactic_expandLocation(v_val_194_);
v___x_196_ = l_Lean_Elab_Tactic_simpLocation(v___y_179_, v_simprocs_180_, v_discharge_x3f_181_, v___x_195_, v___y_182_, v___y_183_, v___y_184_, v___y_185_, v___y_186_, v___y_187_, v___y_188_, v___y_189_);
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed(lean_object* v___y_197_, lean_object* v___x_198_, lean_object* v___x_199_, lean_object* v___y_200_, lean_object* v_simprocs_201_, lean_object* v_discharge_x3f_202_, lean_object* v___y_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
uint8_t v___x_25520__boxed_212_; lean_object* v_res_213_; 
v___x_25520__boxed_212_ = lean_unbox(v___x_199_);
v_res_213_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__1(v___y_197_, v___x_198_, v___x_25520__boxed_212_, v___y_200_, v_simprocs_201_, v_discharge_x3f_202_, v___y_203_, v___y_204_, v___y_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_, v___y_210_);
lean_dec(v___y_210_);
lean_dec_ref(v___y_209_);
lean_dec(v___y_208_);
lean_dec_ref(v___y_207_);
lean_dec(v___y_206_);
lean_dec_ref(v___y_205_);
lean_dec(v___y_204_);
lean_dec_ref(v___y_203_);
lean_dec(v___x_198_);
lean_dec(v___y_197_);
return v_res_213_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = l_Array_mkArray0___redArg();
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg(lean_object* v___x_224_, lean_object* v_as_x27_225_, lean_object* v_b_226_, lean_object* v___y_227_){
_start:
{
if (lean_obj_tag(v_as_x27_225_) == 0)
{
lean_object* v___x_229_; 
v___x_229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_229_, 0, v_b_226_);
return v___x_229_;
}
else
{
lean_object* v_head_230_; lean_object* v_tail_231_; lean_object* v_ref_232_; uint8_t v___x_233_; uint8_t v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v_head_230_ = lean_ctor_get(v_as_x27_225_, 0);
v_tail_231_ = lean_ctor_get(v_as_x27_225_, 1);
v_ref_232_ = lean_ctor_get(v___y_227_, 2);
v___x_233_ = 1;
v___x_234_ = 0;
v___x_235_ = l_Lean_SourceInfo_fromRef(v_ref_232_, v___x_234_);
v___x_236_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1));
v___x_237_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_238_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
lean_inc(v___x_235_);
v___x_239_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_239_, 0, v___x_235_);
lean_ctor_set(v___x_239_, 1, v___x_237_);
lean_ctor_set(v___x_239_, 2, v___x_238_);
lean_inc(v_head_230_);
v___x_240_ = l_Lean_mkCIdentFrom(v___x_224_, v_head_230_, v___x_233_);
lean_inc_ref(v___x_239_);
v___x_241_ = l_Lean_Syntax_node3(v___x_235_, v___x_236_, v___x_239_, v___x_239_, v___x_240_);
v___x_242_ = lean_array_push(v_b_226_, v___x_241_);
v_as_x27_225_ = v_tail_231_;
v_b_226_ = v___x_242_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___boxed(lean_object* v___x_244_, lean_object* v_as_x27_245_, lean_object* v_b_246_, lean_object* v___y_247_, lean_object* v___y_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg(v___x_244_, v_as_x27_245_, v_b_246_, v___y_247_);
lean_dec_ref(v___y_247_);
lean_dec(v_as_x27_245_);
lean_dec(v___x_244_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1_spec__4(lean_object* v_a_250_, lean_object* v_a_251_){
_start:
{
if (lean_obj_tag(v_a_250_) == 0)
{
lean_object* v___x_252_; 
v___x_252_ = lean_array_to_list(v_a_251_);
return v___x_252_;
}
else
{
lean_object* v_head_253_; 
v_head_253_ = lean_ctor_get(v_a_250_, 0);
if (lean_obj_tag(v_head_253_) == 1)
{
lean_object* v_fields_254_; 
v_fields_254_ = lean_ctor_get(v_head_253_, 1);
if (lean_obj_tag(v_fields_254_) == 0)
{
lean_object* v_tail_255_; lean_object* v_n_256_; lean_object* v___x_257_; 
lean_inc_ref(v_head_253_);
v_tail_255_ = lean_ctor_get(v_a_250_, 1);
lean_inc(v_tail_255_);
lean_dec_ref_known(v_a_250_, 2);
v_n_256_ = lean_ctor_get(v_head_253_, 0);
lean_inc(v_n_256_);
lean_dec_ref_known(v_head_253_, 2);
v___x_257_ = lean_array_push(v_a_251_, v_n_256_);
v_a_250_ = v_tail_255_;
v_a_251_ = v___x_257_;
goto _start;
}
else
{
lean_object* v_tail_259_; 
v_tail_259_ = lean_ctor_get(v_a_250_, 1);
lean_inc(v_tail_259_);
lean_dec_ref_known(v_a_250_, 2);
v_a_250_ = v_tail_259_;
goto _start;
}
}
else
{
lean_object* v_tail_261_; 
v_tail_261_ = lean_ctor_get(v_a_250_, 1);
lean_inc(v_tail_261_);
lean_dec_ref_known(v_a_250_, 2);
v_a_250_ = v_tail_261_;
goto _start;
}
}
}
}
static lean_object* _init_l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3(void){
_start:
{
lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_268_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__2));
v___x_269_ = l_Lean_MessageData_ofFormat(v___x_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1(lean_object* v_stx_270_, lean_object* v_k_271_, lean_object* v___y_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_){
_start:
{
if (lean_obj_tag(v_stx_270_) == 3)
{
lean_object* v_val_281_; lean_object* v_preresolved_282_; lean_object* v___x_283_; lean_object* v_pre_284_; uint8_t v___x_285_; 
v_val_281_ = lean_ctor_get(v_stx_270_, 2);
lean_inc(v_val_281_);
v_preresolved_282_ = lean_ctor_get(v_stx_270_, 3);
v___x_283_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__0));
lean_inc(v_preresolved_282_);
v_pre_284_ = l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1_spec__4(v_preresolved_282_, v___x_283_);
v___x_285_ = l_List_isEmpty___redArg(v_pre_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; 
lean_dec(v_val_281_);
lean_dec_ref_known(v_stx_270_, 4);
lean_dec_ref(v_k_271_);
v___x_286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_286_, 0, v_pre_284_);
return v___x_286_;
}
else
{
lean_object* v_toCold_287_; lean_object* v_currRecDepth_288_; lean_object* v_ref_289_; uint16_t v_optionFlags_290_; uint8_t v_suppressElabErrors_291_; uint8_t v_isRecordingDeps_292_; lean_object* v_ref_293_; lean_object* v___x_294_; lean_object* v___x_295_; 
lean_dec(v_pre_284_);
v_toCold_287_ = lean_ctor_get(v___y_278_, 0);
v_currRecDepth_288_ = lean_ctor_get(v___y_278_, 1);
v_ref_289_ = lean_ctor_get(v___y_278_, 2);
v_optionFlags_290_ = lean_ctor_get_uint16(v___y_278_, sizeof(void*)*3);
v_suppressElabErrors_291_ = lean_ctor_get_uint8(v___y_278_, sizeof(void*)*3 + 2);
v_isRecordingDeps_292_ = lean_ctor_get_uint8(v___y_278_, sizeof(void*)*3 + 3);
v_ref_293_ = l_Lean_replaceRef(v_stx_270_, v_ref_289_);
lean_dec_ref_known(v_stx_270_, 4);
lean_inc(v_currRecDepth_288_);
lean_inc_ref(v_toCold_287_);
v___x_294_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_294_, 0, v_toCold_287_);
lean_ctor_set(v___x_294_, 1, v_currRecDepth_288_);
lean_ctor_set(v___x_294_, 2, v_ref_293_);
lean_ctor_set_uint16(v___x_294_, sizeof(void*)*3, v_optionFlags_290_);
lean_ctor_set_uint8(v___x_294_, sizeof(void*)*3 + 2, v_suppressElabErrors_291_);
lean_ctor_set_uint8(v___x_294_, sizeof(void*)*3 + 3, v_isRecordingDeps_292_);
lean_inc(v___y_279_);
lean_inc(v___y_277_);
lean_inc_ref(v___y_276_);
lean_inc(v___y_275_);
lean_inc_ref(v___y_274_);
lean_inc(v___y_273_);
lean_inc_ref(v___y_272_);
v___x_295_ = lean_apply_10(v_k_271_, v_val_281_, v___y_272_, v___y_273_, v___y_274_, v___y_275_, v___y_276_, v___y_277_, v___x_294_, v___y_279_, lean_box(0));
return v___x_295_;
}
}
else
{
lean_object* v___x_296_; lean_object* v___x_297_; 
lean_dec_ref(v_k_271_);
v___x_296_ = lean_obj_once(&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3, &l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3_once, _init_l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___closed__3);
v___x_297_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3___redArg(v_stx_270_, v___x_296_, v___y_272_, v___y_273_, v___y_274_, v___y_275_, v___y_276_, v___y_277_, v___y_278_, v___y_279_);
lean_dec(v_stx_270_);
return v___x_297_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1___boxed(lean_object* v_stx_298_, lean_object* v_k_299_, lean_object* v___y_300_, lean_object* v___y_301_, lean_object* v___y_302_, lean_object* v___y_303_, lean_object* v___y_304_, lean_object* v___y_305_, lean_object* v___y_306_, lean_object* v___y_307_, lean_object* v___y_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1(v_stx_298_, v_k_299_, v___y_300_, v___y_301_, v___y_302_, v___y_303_, v___y_304_, v___y_305_, v___y_306_, v___y_307_);
lean_dec(v___y_307_);
lean_dec_ref(v___y_306_);
lean_dec(v___y_305_);
lean_dec_ref(v___y_304_);
lean_dec(v___y_303_);
lean_dec_ref(v___y_302_);
lean_dec(v___y_301_);
lean_dec_ref(v___y_300_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__6(lean_object* v_a_310_, lean_object* v_a_311_){
_start:
{
if (lean_obj_tag(v_a_310_) == 0)
{
lean_object* v___x_312_; 
v___x_312_ = l_List_reverse___redArg(v_a_311_);
return v___x_312_;
}
else
{
lean_object* v_head_313_; lean_object* v_tail_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_325_; 
v_head_313_ = lean_ctor_get(v_a_310_, 0);
v_tail_314_ = lean_ctor_get(v_a_310_, 1);
v_isSharedCheck_325_ = !lean_is_exclusive(v_a_310_);
if (v_isSharedCheck_325_ == 0)
{
v___x_316_ = v_a_310_;
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_tail_314_);
lean_inc(v_head_313_);
lean_dec(v_a_310_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v_snd_318_; uint8_t v___x_319_; 
v_snd_318_ = lean_ctor_get(v_head_313_, 1);
v___x_319_ = l_List_isEmpty___redArg(v_snd_318_);
if (v___x_319_ == 0)
{
lean_del_object(v___x_316_);
lean_dec(v_head_313_);
v_a_310_ = v_tail_314_;
goto _start;
}
else
{
lean_object* v___x_322_; 
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 1, v_a_311_);
v___x_322_ = v___x_316_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v_head_313_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_a_311_);
v___x_322_ = v_reuseFailAlloc_324_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
v_a_310_ = v_tail_314_;
v_a_311_ = v___x_322_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__7(lean_object* v_a_326_, lean_object* v_a_327_){
_start:
{
if (lean_obj_tag(v_a_326_) == 0)
{
lean_object* v___x_328_; 
v___x_328_ = l_List_reverse___redArg(v_a_327_);
return v___x_328_;
}
else
{
lean_object* v_head_329_; lean_object* v_tail_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_339_; 
v_head_329_ = lean_ctor_get(v_a_326_, 0);
v_tail_330_ = lean_ctor_get(v_a_326_, 1);
v_isSharedCheck_339_ = !lean_is_exclusive(v_a_326_);
if (v_isSharedCheck_339_ == 0)
{
v___x_332_ = v_a_326_;
v_isShared_333_ = v_isSharedCheck_339_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_tail_330_);
lean_inc(v_head_329_);
lean_dec(v_a_326_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_339_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v_fst_334_; lean_object* v___x_336_; 
v_fst_334_ = lean_ctor_get(v_head_329_, 0);
lean_inc(v_fst_334_);
lean_dec(v_head_329_);
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 1, v_a_327_);
lean_ctor_set(v___x_332_, 0, v_fst_334_);
v___x_336_ = v___x_332_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_fst_334_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_a_327_);
v___x_336_ = v_reuseFailAlloc_338_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
v_a_326_ = v_tail_330_;
v_a_327_ = v___x_336_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2(lean_object* v_n_340_, lean_object* v_cs_341_, lean_object* v___y_342_, lean_object* v___y_343_, lean_object* v___y_344_, lean_object* v___y_345_, lean_object* v___y_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_){
_start:
{
lean_object* v___x_351_; lean_object* v_cs_352_; uint8_t v___x_356_; 
v___x_351_ = lean_box(0);
v_cs_352_ = l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__6(v_cs_341_, v___x_351_);
v___x_356_ = l_List_isEmpty___redArg(v_cs_352_);
if (v___x_356_ == 0)
{
lean_dec(v_n_340_);
goto v___jp_353_;
}
else
{
lean_object* v_ref_357_; lean_object* v___x_358_; lean_object* v_a_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_366_; 
lean_dec(v_cs_352_);
v_ref_357_ = lean_ctor_get(v___y_348_, 2);
v___x_358_ = l_Lean_throwUnknownConstantAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__0___redArg(v_ref_357_, v_n_340_, v___y_342_, v___y_343_, v___y_344_, v___y_345_, v___y_346_, v___y_347_, v___y_348_, v___y_349_);
v_a_359_ = lean_ctor_get(v___x_358_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_358_);
if (v_isSharedCheck_366_ == 0)
{
v___x_361_ = v___x_358_;
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_a_359_);
lean_dec(v___x_358_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_364_; 
if (v_isShared_362_ == 0)
{
v___x_364_ = v___x_361_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_a_359_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
v___jp_353_:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2_spec__7(v_cs_352_, v___x_351_);
v___x_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2___boxed(lean_object* v_n_367_, lean_object* v_cs_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_, lean_object* v___y_375_, lean_object* v___y_376_, lean_object* v___y_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2(v_n_367_, v_cs_368_, v___y_369_, v___y_370_, v___y_371_, v___y_372_, v___y_373_, v___y_374_, v___y_375_, v___y_376_);
lean_dec(v___y_376_);
lean_dec_ref(v___y_375_);
lean_dec(v___y_374_);
lean_dec_ref(v___y_373_);
lean_dec(v___y_372_);
lean_dec_ref(v___y_371_);
lean_dec(v___y_370_);
lean_dec_ref(v___y_369_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7(lean_object* v_msgData_379_, lean_object* v___y_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_){
_start:
{
uint8_t v___x_389_; uint8_t v___x_390_; lean_object* v___x_391_; 
v___x_389_ = 1;
v___x_390_ = 0;
v___x_391_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__1_spec__3_spec__8(v_msgData_379_, v___x_389_, v___x_390_, v___y_380_, v___y_381_, v___y_382_, v___y_383_, v___y_384_, v___y_385_, v___y_386_, v___y_387_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7___boxed(lean_object* v_msgData_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_, lean_object* v___y_400_, lean_object* v___y_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7(v_msgData_392_, v___y_393_, v___y_394_, v___y_395_, v___y_396_, v___y_397_, v___y_398_, v___y_399_, v___y_400_);
lean_dec(v___y_400_);
lean_dec_ref(v___y_399_);
lean_dec(v___y_398_);
lean_dec_ref(v___y_397_);
lean_dec(v___y_396_);
lean_dec_ref(v___y_395_);
lean_dec(v___y_394_);
lean_dec_ref(v___y_393_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object* v_opt_403_, lean_object* v___y_404_){
_start:
{
lean_object* v___x_406_; uint8_t v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_406_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_404_);
v___x_407_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(v___x_406_, v_opt_403_);
lean_dec_ref(v___x_406_);
v___x_408_ = lean_box(v___x_407_);
v___x_409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_409_, 0, v___x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_opt_410_, lean_object* v___y_411_, lean_object* v___y_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_opt_410_, v___y_411_);
lean_dec_ref(v___y_411_);
lean_dec_ref(v_opt_410_);
return v_res_413_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__0));
v___x_416_ = l_Lean_stringToMessageData(v___x_415_);
return v___x_416_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3(void){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__2));
v___x_419_ = l_Lean_stringToMessageData(v___x_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4(lean_object* v_id_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_, lean_object* v___y_428_){
_start:
{
lean_object* v___x_430_; lean_object* v_env_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v_a_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_453_; 
v___x_430_ = lean_st_ref_get(v___y_428_);
v_env_431_ = lean_ctor_get(v___x_430_, 0);
lean_inc_ref(v_env_431_);
lean_dec(v___x_430_);
v___x_432_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_433_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v___x_432_, v___y_427_);
v_a_434_ = lean_ctor_get(v___x_433_, 0);
v_isSharedCheck_453_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_453_ == 0)
{
v___x_436_ = v___x_433_;
v_isShared_437_ = v_isSharedCheck_453_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_a_434_);
lean_dec(v___x_433_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_453_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
uint8_t v_isExporting_443_; 
v_isExporting_443_ = lean_ctor_get_uint8(v_env_431_, sizeof(void*)*13);
lean_dec_ref(v_env_431_);
if (v_isExporting_443_ == 0)
{
lean_dec(v_a_434_);
lean_dec(v_id_420_);
goto v___jp_438_;
}
else
{
uint8_t v___x_444_; 
v___x_444_ = l_Lean_isPrivateName(v_id_420_);
if (v___x_444_ == 0)
{
lean_dec(v_a_434_);
lean_dec(v_id_420_);
goto v___jp_438_;
}
else
{
uint8_t v___x_445_; 
v___x_445_ = lean_unbox(v_a_434_);
lean_dec(v_a_434_);
if (v___x_445_ == 0)
{
lean_dec(v_id_420_);
goto v___jp_438_;
}
else
{
lean_object* v___x_446_; uint8_t v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_del_object(v___x_436_);
v___x_446_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__1);
v___x_447_ = 0;
v___x_448_ = l_Lean_MessageData_ofConstName(v_id_420_, v___x_447_);
v___x_449_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_446_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___closed__3);
v___x_451_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_449_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__7(v___x_451_, v___y_421_, v___y_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_, v___y_427_, v___y_428_);
return v___x_452_;
}
}
}
v___jp_438_:
{
lean_object* v___x_439_; lean_object* v___x_441_; 
v___x_439_ = lean_box(0);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_439_);
v___x_441_ = v___x_436_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v___x_439_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
return v___x_441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_id_454_, lean_object* v___y_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_, lean_object* v___y_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_, lean_object* v___y_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4(v_id_454_, v___y_455_, v___y_456_, v___y_457_, v___y_458_, v___y_459_, v___y_460_, v___y_461_, v___y_462_);
lean_dec(v___y_462_);
lean_dec_ref(v___y_461_);
lean_dec(v___y_460_);
lean_dec_ref(v___y_459_);
lean_dec(v___y_458_);
lean_dec_ref(v___y_457_);
lean_dec(v___y_456_);
lean_dec_ref(v___y_455_);
return v_res_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1(lean_object* v_id_465_, uint8_t v_enableLog_466_, lean_object* v___y_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_){
_start:
{
lean_object* v___x_476_; lean_object* v_toCold_477_; lean_object* v_env_478_; lean_object* v_currNamespace_479_; lean_object* v_openDecls_480_; lean_object* v___x_481_; lean_object* v_res_482_; lean_object* v___x_483_; 
v___x_476_ = lean_st_ref_get(v___y_474_);
v_toCold_477_ = lean_ctor_get(v___y_473_, 0);
v_env_478_ = lean_ctor_get(v___x_476_, 0);
lean_inc_ref(v_env_478_);
lean_dec(v___x_476_);
v_currNamespace_479_ = lean_ctor_get(v_toCold_477_, 4);
v_openDecls_480_ = lean_ctor_get(v_toCold_477_, 5);
v___x_481_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_473_);
lean_inc(v_openDecls_480_);
lean_inc(v_currNamespace_479_);
v_res_482_ = l_Lean_ResolveName_resolveGlobalName(v_env_478_, v___x_481_, v_currNamespace_479_, v_openDecls_480_, v_id_465_);
lean_dec_ref(v___x_481_);
v___x_483_ = lean_st_ref_get(v___y_474_);
if (v_enableLog_466_ == 0)
{
lean_object* v___x_484_; 
lean_dec(v___x_483_);
v___x_484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_484_, 0, v_res_482_);
return v___x_484_;
}
else
{
lean_object* v_env_485_; uint8_t v_isExporting_486_; 
v_env_485_ = lean_ctor_get(v___x_483_, 0);
lean_inc_ref(v_env_485_);
lean_dec(v___x_483_);
v_isExporting_486_ = lean_ctor_get_uint8(v_env_485_, sizeof(void*)*13);
lean_dec_ref(v_env_485_);
if (v_isExporting_486_ == 0)
{
lean_object* v___x_487_; 
v___x_487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_487_, 0, v_res_482_);
return v___x_487_;
}
else
{
lean_object* v___x_488_; 
v___x_488_ = l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_unresolveNameGlobal_x3f_tryResolve___at___00Lean_unresolveNameGlobal_x3f___at___00Lean_unresolveNameGlobalAvoidingLocals_x3f___at___00Lean_unresolveNameGlobalAvoidingLocals___at___00Lean_Elab_Tactic_mkSimpOnly_spec__0_spec__0_spec__3_spec__14_spec__21_spec__26(v_res_482_);
if (lean_obj_tag(v___x_488_) == 1)
{
lean_object* v_val_489_; lean_object* v_fst_490_; lean_object* v___x_491_; 
v_val_489_ = lean_ctor_get(v___x_488_, 0);
lean_inc(v_val_489_);
lean_dec_ref_known(v___x_488_, 1);
v_fst_490_ = lean_ctor_get(v_val_489_, 0);
lean_inc(v_fst_490_);
lean_dec(v_val_489_);
v___x_491_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4(v_fst_490_, v___y_467_, v___y_468_, v___y_469_, v___y_470_, v___y_471_, v___y_472_, v___y_473_, v___y_474_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_498_; 
v_isSharedCheck_498_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_498_ == 0)
{
lean_object* v_unused_499_; 
v_unused_499_ = lean_ctor_get(v___x_491_, 0);
lean_dec(v_unused_499_);
v___x_493_ = v___x_491_;
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
else
{
lean_dec(v___x_491_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_496_; 
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 0, v_res_482_);
v___x_496_ = v___x_493_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_res_482_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
return v___x_496_;
}
}
}
else
{
lean_object* v_a_500_; lean_object* v___x_502_; uint8_t v_isShared_503_; uint8_t v_isSharedCheck_507_; 
lean_dec(v_res_482_);
v_a_500_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_507_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_507_ == 0)
{
v___x_502_ = v___x_491_;
v_isShared_503_ = v_isSharedCheck_507_;
goto v_resetjp_501_;
}
else
{
lean_inc(v_a_500_);
lean_dec(v___x_491_);
v___x_502_ = lean_box(0);
v_isShared_503_ = v_isSharedCheck_507_;
goto v_resetjp_501_;
}
v_resetjp_501_:
{
lean_object* v___x_505_; 
if (v_isShared_503_ == 0)
{
v___x_505_ = v___x_502_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_a_500_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
}
}
else
{
lean_object* v___x_508_; 
lean_dec(v___x_488_);
v___x_508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_508_, 0, v_res_482_);
return v___x_508_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1___boxed(lean_object* v_id_509_, lean_object* v_enableLog_510_, lean_object* v___y_511_, lean_object* v___y_512_, lean_object* v___y_513_, lean_object* v___y_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_){
_start:
{
uint8_t v_enableLog_boxed_520_; lean_object* v_res_521_; 
v_enableLog_boxed_520_ = lean_unbox(v_enableLog_510_);
v_res_521_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1(v_id_509_, v_enableLog_boxed_520_, v___y_511_, v___y_512_, v___y_513_, v___y_514_, v___y_515_, v___y_516_, v___y_517_, v___y_518_);
lean_dec(v___y_518_);
lean_dec_ref(v___y_517_);
lean_dec(v___y_516_);
lean_dec_ref(v___y_515_);
lean_dec(v___y_514_);
lean_dec_ref(v___y_513_);
lean_dec(v___y_512_);
lean_dec_ref(v___y_511_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0(lean_object* v_n_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_, lean_object* v___y_526_, lean_object* v___y_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_){
_start:
{
uint8_t v___x_532_; lean_object* v___x_533_; 
v___x_532_ = 1;
lean_inc(v_n_522_);
v___x_533_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1(v_n_522_, v___x_532_, v___y_523_, v___y_524_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; lean_object* v___x_535_; 
v_a_534_ = lean_ctor_get(v___x_533_, 0);
lean_inc(v_a_534_);
lean_dec_ref_known(v___x_533_, 1);
v___x_535_ = l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__2(v_n_522_, v_a_534_, v___y_523_, v___y_524_, v___y_525_, v___y_526_, v___y_527_, v___y_528_, v___y_529_, v___y_530_);
return v___x_535_;
}
else
{
lean_object* v_a_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_543_; 
lean_dec(v_n_522_);
v_a_536_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_543_ == 0)
{
v___x_538_ = v___x_533_;
v_isShared_539_ = v_isSharedCheck_543_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_a_536_);
lean_dec(v___x_533_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_543_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_541_; 
if (v_isShared_539_ == 0)
{
v___x_541_ = v___x_538_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_a_536_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
return v___x_541_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0___boxed(lean_object* v_n_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_, lean_object* v___y_550_, lean_object* v___y_551_, lean_object* v___y_552_, lean_object* v___y_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0(v_n_544_, v___y_545_, v___y_546_, v___y_547_, v___y_548_, v___y_549_, v___y_550_, v___y_551_, v___y_552_);
lean_dec(v___y_552_);
lean_dec_ref(v___y_551_);
lean_dec(v___y_550_);
lean_dec_ref(v___y_549_);
lean_dec(v___y_548_);
lean_dec_ref(v___y_547_);
lean_dec(v___y_546_);
lean_dec_ref(v___y_545_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(lean_object* v_stx_556_, lean_object* v___y_557_, lean_object* v___y_558_, lean_object* v___y_559_, lean_object* v___y_560_, lean_object* v___y_561_, lean_object* v___y_562_, lean_object* v___y_563_, lean_object* v___y_564_){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = ((lean_object*)(l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___closed__0));
v___x_567_ = l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__1(v_stx_556_, v___x_566_, v___y_557_, v___y_558_, v___y_559_, v___y_560_, v___y_561_, v___y_562_, v___y_563_, v___y_564_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___boxed(lean_object* v_stx_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(v_stx_568_, v___y_569_, v___y_570_, v___y_571_, v___y_572_, v___y_573_, v___y_574_, v___y_575_, v___y_576_);
lean_dec(v___y_576_);
lean_dec_ref(v___y_575_);
lean_dec(v___y_574_);
lean_dec_ref(v___y_573_);
lean_dec(v___y_572_);
lean_dec_ref(v___y_571_);
lean_dec(v___y_570_);
lean_dec_ref(v___y_569_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(lean_object* v_as_579_, size_t v_sz_580_, size_t v_i_581_, lean_object* v_b_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_, lean_object* v___y_588_, lean_object* v___y_589_, lean_object* v___y_590_){
_start:
{
uint8_t v___x_592_; 
v___x_592_ = lean_usize_dec_lt(v_i_581_, v_sz_580_);
if (v___x_592_ == 0)
{
lean_object* v___x_593_; 
v___x_593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_593_, 0, v_b_582_);
return v___x_593_;
}
else
{
lean_object* v_a_594_; lean_object* v_name_595_; lean_object* v___x_596_; lean_object* v___x_597_; 
v_a_594_ = lean_array_uget_borrowed(v_as_579_, v_i_581_);
v_name_595_ = lean_ctor_get(v_a_594_, 0);
lean_inc(v_name_595_);
v___x_596_ = l_Lean_mkIdent(v_name_595_);
lean_inc(v___x_596_);
v___x_597_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(v___x_596_, v___y_583_, v___y_584_, v___y_585_, v___y_586_, v___y_587_, v___y_588_, v___y_589_, v___y_590_);
if (lean_obj_tag(v___x_597_) == 0)
{
lean_object* v_a_598_; lean_object* v___x_599_; 
v_a_598_ = lean_ctor_get(v___x_597_, 0);
lean_inc(v_a_598_);
lean_dec_ref_known(v___x_597_, 1);
v___x_599_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg(v___x_596_, v_a_598_, v_b_582_, v___y_589_);
lean_dec(v_a_598_);
lean_dec(v___x_596_);
if (lean_obj_tag(v___x_599_) == 0)
{
lean_object* v_a_600_; size_t v___x_601_; size_t v___x_602_; 
v_a_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_a_600_);
lean_dec_ref_known(v___x_599_, 1);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_add(v_i_581_, v___x_601_);
v_i_581_ = v___x_602_;
v_b_582_ = v_a_600_;
goto _start;
}
else
{
return v___x_599_;
}
}
else
{
lean_object* v_a_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_611_; 
lean_dec(v___x_596_);
lean_dec_ref(v_b_582_);
v_a_604_ = lean_ctor_get(v___x_597_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_597_);
if (v_isSharedCheck_611_ == 0)
{
v___x_606_ = v___x_597_;
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_a_604_);
lean_dec(v___x_597_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_609_; 
if (v_isShared_607_ == 0)
{
v___x_609_ = v___x_606_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_a_604_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___boxed(lean_object* v_as_612_, lean_object* v_sz_613_, lean_object* v_i_614_, lean_object* v_b_615_, lean_object* v___y_616_, lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_){
_start:
{
size_t v_sz_boxed_625_; size_t v_i_boxed_626_; lean_object* v_res_627_; 
v_sz_boxed_625_ = lean_unbox_usize(v_sz_613_);
lean_dec(v_sz_613_);
v_i_boxed_626_ = lean_unbox_usize(v_i_614_);
lean_dec(v_i_614_);
v_res_627_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(v_as_612_, v_sz_boxed_625_, v_i_boxed_626_, v_b_615_, v___y_616_, v___y_617_, v___y_618_, v___y_619_, v___y_620_, v___y_621_, v___y_622_, v___y_623_);
lean_dec(v___y_623_);
lean_dec_ref(v___y_622_);
lean_dec(v___y_621_);
lean_dec_ref(v___y_620_);
lean_dec(v___y_619_);
lean_dec_ref(v___y_618_);
lean_dec(v___y_617_);
lean_dec_ref(v___y_616_);
lean_dec_ref(v_as_612_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2(uint8_t v___x_646_, lean_object* v_stx_647_, uint8_t v___x_648_, lean_object* v___x_649_, lean_object* v___x_650_, lean_object* v___x_651_, lean_object* v___f_652_, lean_object* v___y_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_, lean_object* v___y_660_){
_start:
{
if (v___x_646_ == 0)
{
lean_object* v___x_662_; 
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_662_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_662_;
}
else
{
lean_object* v___x_663_; lean_object* v_tk_664_; lean_object* v___y_666_; lean_object* v___y_667_; lean_object* v___y_668_; lean_object* v___y_669_; lean_object* v___y_670_; lean_object* v___y_671_; lean_object* v___y_672_; lean_object* v___y_673_; lean_object* v___y_674_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___y_736_; lean_object* v___y_737_; lean_object* v___y_738_; uint8_t v___y_739_; lean_object* v_stxForSuggestion_740_; lean_object* v___y_741_; lean_object* v___y_742_; lean_object* v___y_743_; lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v___y_748_; lean_object* v___y_769_; lean_object* v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v___y_773_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___y_779_; uint8_t v___y_780_; lean_object* v___y_781_; lean_object* v___y_782_; lean_object* v___y_783_; lean_object* v___y_784_; lean_object* v___y_785_; lean_object* v___y_786_; lean_object* v___y_787_; lean_object* v___y_788_; lean_object* v___y_789_; lean_object* v___y_790_; lean_object* v___y_795_; lean_object* v___y_796_; lean_object* v___y_797_; lean_object* v___y_798_; lean_object* v___y_799_; lean_object* v___y_800_; lean_object* v___y_801_; lean_object* v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; uint8_t v___y_806_; lean_object* v___y_807_; lean_object* v___y_808_; lean_object* v___y_809_; lean_object* v___y_810_; lean_object* v___y_811_; lean_object* v___y_812_; lean_object* v___y_813_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_816_; lean_object* v___y_832_; lean_object* v___y_833_; lean_object* v___y_834_; lean_object* v___y_835_; lean_object* v___y_836_; lean_object* v___y_837_; lean_object* v___y_838_; lean_object* v___y_839_; lean_object* v___y_840_; lean_object* v___y_841_; lean_object* v___y_842_; uint8_t v___y_843_; lean_object* v___y_844_; lean_object* v___y_845_; lean_object* v___y_846_; lean_object* v___y_847_; lean_object* v___y_848_; lean_object* v___y_849_; lean_object* v___y_850_; lean_object* v___y_851_; lean_object* v___y_852_; lean_object* v___y_853_; lean_object* v___y_863_; lean_object* v___y_864_; lean_object* v___y_865_; lean_object* v___y_866_; lean_object* v___y_867_; lean_object* v___y_868_; lean_object* v___y_869_; lean_object* v___y_870_; lean_object* v___y_871_; uint8_t v___y_872_; lean_object* v___y_873_; lean_object* v___y_874_; lean_object* v___y_875_; lean_object* v___y_876_; lean_object* v___y_877_; lean_object* v___y_878_; lean_object* v___y_879_; lean_object* v___y_880_; lean_object* v___y_881_; lean_object* v___y_882_; lean_object* v___y_883_; lean_object* v___y_884_; lean_object* v___y_889_; lean_object* v___y_890_; lean_object* v___y_891_; lean_object* v___y_892_; lean_object* v___y_893_; lean_object* v___y_894_; lean_object* v___y_895_; lean_object* v___y_896_; lean_object* v___y_897_; uint8_t v___y_898_; lean_object* v___y_899_; lean_object* v___y_900_; lean_object* v___y_901_; lean_object* v___y_902_; lean_object* v___y_903_; lean_object* v___y_904_; lean_object* v___y_905_; lean_object* v___y_906_; lean_object* v___y_907_; lean_object* v___y_908_; lean_object* v___y_909_; lean_object* v___y_910_; lean_object* v___y_926_; lean_object* v___y_927_; lean_object* v___y_928_; lean_object* v___y_929_; lean_object* v___y_930_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_934_; uint8_t v___y_935_; lean_object* v___y_936_; lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_941_; lean_object* v___y_942_; lean_object* v___y_943_; lean_object* v___y_944_; lean_object* v___y_945_; lean_object* v___y_946_; lean_object* v___y_947_; lean_object* v___y_957_; lean_object* v___y_958_; lean_object* v___y_959_; lean_object* v___y_960_; lean_object* v___y_961_; lean_object* v___y_962_; lean_object* v___y_963_; uint8_t v___y_964_; lean_object* v_stxForExecution_965_; lean_object* v___y_966_; lean_object* v___y_967_; lean_object* v___y_968_; lean_object* v___y_969_; lean_object* v___y_970_; lean_object* v___y_971_; lean_object* v___y_972_; lean_object* v___y_973_; lean_object* v___y_1003_; lean_object* v___y_1004_; lean_object* v___y_1005_; lean_object* v___y_1006_; lean_object* v___y_1007_; lean_object* v___y_1008_; lean_object* v___y_1009_; lean_object* v___y_1010_; lean_object* v___y_1011_; lean_object* v___y_1012_; lean_object* v___y_1013_; lean_object* v___y_1014_; lean_object* v___y_1015_; lean_object* v___y_1016_; uint8_t v___y_1017_; lean_object* v___y_1018_; lean_object* v___y_1019_; lean_object* v___y_1020_; lean_object* v___y_1021_; lean_object* v___y_1022_; lean_object* v___y_1023_; lean_object* v___y_1024_; lean_object* v___y_1025_; lean_object* v___y_1026_; lean_object* v___y_1027_; lean_object* v___y_1032_; lean_object* v___y_1033_; lean_object* v___y_1034_; lean_object* v___y_1035_; lean_object* v___y_1036_; lean_object* v___y_1037_; lean_object* v___y_1038_; lean_object* v___y_1039_; lean_object* v___y_1040_; lean_object* v___y_1041_; lean_object* v___y_1042_; lean_object* v___y_1043_; uint8_t v___y_1044_; lean_object* v___y_1045_; lean_object* v___y_1046_; lean_object* v___y_1047_; lean_object* v___y_1048_; lean_object* v___y_1049_; lean_object* v___y_1050_; lean_object* v___y_1051_; lean_object* v___y_1052_; lean_object* v___y_1053_; lean_object* v___y_1054_; lean_object* v___y_1070_; lean_object* v___y_1071_; lean_object* v___y_1072_; lean_object* v___y_1073_; lean_object* v___y_1074_; lean_object* v___y_1075_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v___y_1078_; lean_object* v___y_1079_; lean_object* v___y_1080_; uint8_t v___y_1081_; lean_object* v___y_1082_; lean_object* v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; lean_object* v___y_1086_; lean_object* v___y_1087_; lean_object* v___y_1088_; lean_object* v___y_1089_; lean_object* v___y_1090_; lean_object* v___y_1091_; lean_object* v___y_1101_; lean_object* v___y_1102_; lean_object* v___y_1103_; lean_object* v___y_1104_; lean_object* v___y_1105_; lean_object* v___y_1106_; lean_object* v___y_1107_; lean_object* v___y_1108_; lean_object* v___y_1109_; lean_object* v___y_1110_; lean_object* v___y_1111_; lean_object* v___y_1112_; uint8_t v___y_1113_; lean_object* v___y_1114_; lean_object* v___y_1115_; lean_object* v___y_1116_; lean_object* v___y_1117_; lean_object* v___y_1118_; lean_object* v___y_1119_; lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v___y_1124_; lean_object* v___y_1125_; lean_object* v___y_1130_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1134_; lean_object* v___y_1135_; lean_object* v___y_1136_; lean_object* v___y_1137_; lean_object* v___y_1138_; lean_object* v___y_1139_; lean_object* v___y_1140_; lean_object* v___y_1141_; uint8_t v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v___y_1145_; lean_object* v___y_1146_; lean_object* v___y_1147_; lean_object* v___y_1148_; lean_object* v___y_1149_; lean_object* v___y_1150_; lean_object* v___y_1151_; lean_object* v___y_1152_; lean_object* v___y_1168_; lean_object* v___y_1169_; lean_object* v___y_1170_; lean_object* v___y_1171_; lean_object* v___y_1172_; lean_object* v___y_1173_; lean_object* v___y_1174_; lean_object* v___y_1175_; lean_object* v___y_1176_; lean_object* v___y_1177_; lean_object* v___y_1178_; lean_object* v___y_1179_; uint8_t v___y_1180_; lean_object* v___y_1181_; lean_object* v___y_1182_; lean_object* v___y_1183_; lean_object* v___y_1184_; lean_object* v___y_1185_; lean_object* v___y_1186_; lean_object* v___y_1187_; lean_object* v___y_1188_; lean_object* v___y_1189_; lean_object* v___y_1199_; lean_object* v___y_1200_; lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___y_1203_; lean_object* v___y_1204_; uint8_t v___y_1205_; lean_object* v_argsArray_1206_; lean_object* v___y_1207_; lean_object* v___y_1208_; lean_object* v___y_1209_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1213_; lean_object* v___y_1214_; lean_object* v___y_1241_; lean_object* v___y_1242_; lean_object* v___y_1243_; lean_object* v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v___y_1247_; lean_object* v___y_1248_; uint8_t v___y_1249_; lean_object* v___y_1250_; lean_object* v___y_1251_; lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1291_; lean_object* v___y_1292_; lean_object* v___y_1293_; lean_object* v___y_1294_; lean_object* v___y_1295_; lean_object* v___y_1296_; lean_object* v___y_1297_; lean_object* v___y_1298_; uint8_t v___y_1299_; lean_object* v___y_1300_; lean_object* v___y_1301_; lean_object* v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; lean_object* v___y_1306_; lean_object* v___y_1307_; lean_object* v___y_1318_; lean_object* v___y_1319_; lean_object* v___y_1320_; lean_object* v___y_1321_; lean_object* v___y_1322_; lean_object* v___y_1323_; lean_object* v___y_1324_; lean_object* v___y_1325_; lean_object* v___y_1326_; lean_object* v___y_1327_; lean_object* v___y_1328_; lean_object* v___y_1329_; lean_object* v___y_1330_; lean_object* v___y_1331_; lean_object* v___y_1348_; lean_object* v___y_1349_; lean_object* v___y_1350_; lean_object* v___y_1351_; lean_object* v___y_1352_; lean_object* v___y_1353_; lean_object* v___y_1354_; lean_object* v___y_1355_; lean_object* v___y_1356_; lean_object* v___y_1357_; lean_object* v___y_1358_; lean_object* v___y_1359_; lean_object* v___y_1360_; lean_object* v___y_1361_; lean_object* v___y_1373_; lean_object* v___y_1374_; lean_object* v___y_1375_; lean_object* v___y_1376_; lean_object* v___y_1377_; lean_object* v_args_1378_; lean_object* v___y_1379_; lean_object* v___y_1380_; lean_object* v___y_1381_; lean_object* v___y_1382_; lean_object* v___y_1383_; lean_object* v___y_1384_; lean_object* v___y_1385_; lean_object* v___y_1386_; lean_object* v___x_1399_; lean_object* v___y_1401_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v_o_1405_; lean_object* v___y_1406_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; lean_object* v___y_1410_; lean_object* v___y_1411_; lean_object* v___y_1412_; lean_object* v___y_1413_; lean_object* v_bang_1429_; lean_object* v___y_1430_; lean_object* v___y_1431_; lean_object* v___y_1432_; lean_object* v___y_1433_; lean_object* v___y_1434_; lean_object* v___y_1435_; lean_object* v___y_1436_; lean_object* v___y_1437_; lean_object* v___x_1457_; uint8_t v___x_1458_; 
v___x_663_ = lean_unsigned_to_nat(0u);
v_tk_664_ = l_Lean_Syntax_getArg(v_stx_647_, v___x_663_);
v___x_1399_ = lean_unsigned_to_nat(1u);
v___x_1457_ = l_Lean_Syntax_getArg(v_stx_647_, v___x_1399_);
v___x_1458_ = l_Lean_Syntax_isNone(v___x_1457_);
if (v___x_1458_ == 0)
{
uint8_t v___x_1459_; 
lean_inc(v___x_1457_);
v___x_1459_ = l_Lean_Syntax_matchesNull(v___x_1457_, v___x_1399_);
if (v___x_1459_ == 0)
{
lean_object* v___x_1460_; 
lean_dec(v___x_1457_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1460_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1460_;
}
else
{
lean_object* v_bang_1461_; lean_object* v___x_1462_; 
v_bang_1461_ = l_Lean_Syntax_getArg(v___x_1457_, v___x_663_);
lean_dec(v___x_1457_);
v___x_1462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1462_, 0, v_bang_1461_);
v_bang_1429_ = v___x_1462_;
v___y_1430_ = v___y_653_;
v___y_1431_ = v___y_654_;
v___y_1432_ = v___y_655_;
v___y_1433_ = v___y_656_;
v___y_1434_ = v___y_657_;
v___y_1435_ = v___y_658_;
v___y_1436_ = v___y_659_;
v___y_1437_ = v___y_660_;
goto v___jp_1428_;
}
}
else
{
lean_object* v___x_1463_; 
lean_dec(v___x_1457_);
v___x_1463_ = lean_box(0);
v_bang_1429_ = v___x_1463_;
v___y_1430_ = v___y_653_;
v___y_1431_ = v___y_654_;
v___y_1432_ = v___y_655_;
v___y_1433_ = v___y_656_;
v___y_1434_ = v___y_657_;
v___y_1435_ = v___y_658_;
v___y_1436_ = v___y_659_;
v___y_1437_ = v___y_660_;
goto v___jp_1428_;
}
v___jp_665_:
{
lean_object* v___x_679_; lean_object* v___f_680_; lean_object* v___x_681_; 
v___x_679_ = lean_box(v___x_648_);
v___f_680_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed), 15, 5);
lean_closure_set(v___f_680_, 0, v___y_666_);
lean_closure_set(v___f_680_, 1, v___x_663_);
lean_closure_set(v___f_680_, 2, v___x_679_);
lean_closure_set(v___f_680_, 3, v___y_678_);
lean_closure_set(v___f_680_, 4, v___y_667_);
v___x_681_ = l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(v___y_668_, v___f_680_, v___y_675_, v___y_669_, v___y_673_, v___y_674_, v___y_670_, v___y_672_, v___y_676_, v___y_677_);
lean_dec(v___y_668_);
if (lean_obj_tag(v___x_681_) == 0)
{
lean_object* v_a_682_; lean_object* v_usedTheorems_683_; lean_object* v_diag_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_726_; 
v_a_682_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_a_682_);
lean_dec_ref_known(v___x_681_, 1);
v_usedTheorems_683_ = lean_ctor_get(v_a_682_, 0);
v_diag_684_ = lean_ctor_get(v_a_682_, 1);
v_isSharedCheck_726_ = !lean_is_exclusive(v_a_682_);
if (v_isSharedCheck_726_ == 0)
{
v___x_686_ = v_a_682_;
v_isShared_687_ = v_isSharedCheck_726_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_diag_684_);
lean_inc(v_usedTheorems_683_);
lean_dec(v_a_682_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_726_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; 
v___x_688_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_671_, v_usedTheorems_683_, v___y_670_, v___y_672_, v___y_676_, v___y_677_);
lean_dec_ref(v_usedTheorems_683_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_a_689_; lean_object* v_ref_690_; lean_object* v___x_691_; lean_object* v___x_693_; 
v_a_689_ = lean_ctor_get(v___x_688_, 0);
lean_inc(v_a_689_);
lean_dec_ref_known(v___x_688_, 1);
v_ref_690_ = lean_ctor_get(v___y_676_, 2);
v___x_691_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v_a_689_);
lean_ctor_set(v___x_686_, 0, v___x_691_);
v___x_693_ = v___x_686_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v___x_691_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v_a_689_);
v___x_693_ = v_reuseFailAlloc_717_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; uint8_t v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v___x_694_ = lean_box(0);
v___x_695_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_695_, 0, v___x_693_);
lean_ctor_set(v___x_695_, 1, v___x_694_);
lean_ctor_set(v___x_695_, 2, v___x_694_);
lean_ctor_set(v___x_695_, 3, v___x_694_);
lean_ctor_set(v___x_695_, 4, v___x_694_);
lean_ctor_set(v___x_695_, 5, v___x_694_);
lean_inc(v_ref_690_);
v___x_696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_696_, 0, v_ref_690_);
v___x_697_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_698_ = 4;
v___x_699_ = l_Lean_MessageData_nil;
v___x_700_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_664_, v___x_695_, v___x_696_, v___x_697_, v___x_694_, v___x_698_, v___x_699_, v___y_676_, v___y_677_);
if (lean_obj_tag(v___x_700_) == 0)
{
lean_object* v___x_702_; uint8_t v_isShared_703_; uint8_t v_isSharedCheck_707_; 
v_isSharedCheck_707_ = !lean_is_exclusive(v___x_700_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; 
v_unused_708_ = lean_ctor_get(v___x_700_, 0);
lean_dec(v_unused_708_);
v___x_702_ = v___x_700_;
v_isShared_703_ = v_isSharedCheck_707_;
goto v_resetjp_701_;
}
else
{
lean_dec(v___x_700_);
v___x_702_ = lean_box(0);
v_isShared_703_ = v_isSharedCheck_707_;
goto v_resetjp_701_;
}
v_resetjp_701_:
{
lean_object* v___x_705_; 
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 0, v_diag_684_);
v___x_705_ = v___x_702_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v_diag_684_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
else
{
lean_object* v_a_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_716_; 
lean_dec_ref(v_diag_684_);
v_a_709_ = lean_ctor_get(v___x_700_, 0);
v_isSharedCheck_716_ = !lean_is_exclusive(v___x_700_);
if (v_isSharedCheck_716_ == 0)
{
v___x_711_ = v___x_700_;
v_isShared_712_ = v_isSharedCheck_716_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_a_709_);
lean_dec(v___x_700_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_716_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___x_714_; 
if (v_isShared_712_ == 0)
{
v___x_714_ = v___x_711_;
goto v_reusejp_713_;
}
else
{
lean_object* v_reuseFailAlloc_715_; 
v_reuseFailAlloc_715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_715_, 0, v_a_709_);
v___x_714_ = v_reuseFailAlloc_715_;
goto v_reusejp_713_;
}
v_reusejp_713_:
{
return v___x_714_;
}
}
}
}
}
else
{
lean_object* v_a_718_; lean_object* v___x_720_; uint8_t v_isShared_721_; uint8_t v_isSharedCheck_725_; 
lean_del_object(v___x_686_);
lean_dec_ref(v_diag_684_);
lean_dec(v_tk_664_);
v_a_718_ = lean_ctor_get(v___x_688_, 0);
v_isSharedCheck_725_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_725_ == 0)
{
v___x_720_ = v___x_688_;
v_isShared_721_ = v_isSharedCheck_725_;
goto v_resetjp_719_;
}
else
{
lean_inc(v_a_718_);
lean_dec(v___x_688_);
v___x_720_ = lean_box(0);
v_isShared_721_ = v_isSharedCheck_725_;
goto v_resetjp_719_;
}
v_resetjp_719_:
{
lean_object* v___x_723_; 
if (v_isShared_721_ == 0)
{
v___x_723_ = v___x_720_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v_a_718_);
v___x_723_ = v_reuseFailAlloc_724_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
return v___x_723_;
}
}
}
}
}
else
{
lean_object* v_a_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_734_; 
lean_dec(v___y_671_);
lean_dec(v_tk_664_);
v_a_727_ = lean_ctor_get(v___x_681_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_681_);
if (v_isSharedCheck_734_ == 0)
{
v___x_729_ = v___x_681_;
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_a_727_);
lean_dec(v___x_681_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_732_; 
if (v_isShared_730_ == 0)
{
v___x_732_ = v___x_729_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_a_727_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
}
v___jp_735_:
{
uint8_t v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_749_ = 0;
v___x_750_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_751_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(v___y_737_, v___x_749_, v___y_739_, v___x_749_, v___x_750_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
lean_dec(v___y_737_);
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_a_752_);
lean_dec_ref_known(v___x_751_, 1);
if (lean_obj_tag(v___y_738_) == 0)
{
lean_object* v_ctx_753_; lean_object* v_simprocs_754_; lean_object* v_dischargeWrapper_755_; 
v_ctx_753_ = lean_ctor_get(v_a_752_, 0);
lean_inc_ref(v_ctx_753_);
v_simprocs_754_ = lean_ctor_get(v_a_752_, 1);
lean_inc_ref(v_simprocs_754_);
v_dischargeWrapper_755_ = lean_ctor_get(v_a_752_, 2);
lean_inc(v_dischargeWrapper_755_);
lean_dec(v_a_752_);
v___y_666_ = v___y_736_;
v___y_667_ = v_simprocs_754_;
v___y_668_ = v_dischargeWrapper_755_;
v___y_669_ = v___y_742_;
v___y_670_ = v___y_745_;
v___y_671_ = v_stxForSuggestion_740_;
v___y_672_ = v___y_746_;
v___y_673_ = v___y_743_;
v___y_674_ = v___y_744_;
v___y_675_ = v___y_741_;
v___y_676_ = v___y_747_;
v___y_677_ = v___y_748_;
v___y_678_ = v_ctx_753_;
goto v___jp_665_;
}
else
{
lean_object* v_ctx_756_; lean_object* v_simprocs_757_; lean_object* v_dischargeWrapper_758_; lean_object* v___x_759_; 
lean_dec_ref_known(v___y_738_, 1);
v_ctx_756_ = lean_ctor_get(v_a_752_, 0);
lean_inc_ref(v_ctx_756_);
v_simprocs_757_ = lean_ctor_get(v_a_752_, 1);
lean_inc_ref(v_simprocs_757_);
v_dischargeWrapper_758_ = lean_ctor_get(v_a_752_, 2);
lean_inc(v_dischargeWrapper_758_);
lean_dec(v_a_752_);
v___x_759_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_756_);
v___y_666_ = v___y_736_;
v___y_667_ = v_simprocs_757_;
v___y_668_ = v_dischargeWrapper_758_;
v___y_669_ = v___y_742_;
v___y_670_ = v___y_745_;
v___y_671_ = v_stxForSuggestion_740_;
v___y_672_ = v___y_746_;
v___y_673_ = v___y_743_;
v___y_674_ = v___y_744_;
v___y_675_ = v___y_741_;
v___y_676_ = v___y_747_;
v___y_677_ = v___y_748_;
v___y_678_ = v___x_759_;
goto v___jp_665_;
}
}
else
{
lean_object* v_a_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_767_; 
lean_dec(v_stxForSuggestion_740_);
lean_dec(v___y_738_);
lean_dec(v___y_736_);
lean_dec(v_tk_664_);
v_a_760_ = lean_ctor_get(v___x_751_, 0);
v_isSharedCheck_767_ = !lean_is_exclusive(v___x_751_);
if (v_isSharedCheck_767_ == 0)
{
v___x_762_ = v___x_751_;
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_a_760_);
lean_dec(v___x_751_);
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
v___jp_768_:
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; 
lean_inc_ref(v___y_773_);
v___x_791_ = l_Array_append___redArg(v___y_773_, v___y_790_);
lean_dec_ref(v___y_790_);
lean_inc(v___y_777_);
lean_inc(v___y_782_);
v___x_792_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_792_, 0, v___y_782_);
lean_ctor_set(v___x_792_, 1, v___y_777_);
lean_ctor_set(v___x_792_, 2, v___x_791_);
v___x_793_ = l_Lean_Syntax_node6(v___y_782_, v___y_778_, v___y_776_, v___y_770_, v___y_774_, v___y_779_, v___y_784_, v___x_792_);
v___y_736_ = v___y_769_;
v___y_737_ = v___y_771_;
v___y_738_ = v___y_783_;
v___y_739_ = v___y_780_;
v_stxForSuggestion_740_ = v___x_793_;
v___y_741_ = v___y_788_;
v___y_742_ = v___y_787_;
v___y_743_ = v___y_775_;
v___y_744_ = v___y_772_;
v___y_745_ = v___y_785_;
v___y_746_ = v___y_786_;
v___y_747_ = v___y_789_;
v___y_748_ = v___y_781_;
goto v___jp_735_;
}
v___jp_794_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
lean_inc_ref_n(v___y_800_, 2);
v___x_817_ = l_Array_append___redArg(v___y_800_, v___y_816_);
lean_dec_ref(v___y_816_);
lean_inc_n(v___y_804_, 3);
lean_inc_n(v___y_808_, 5);
v___x_818_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_818_, 0, v___y_808_);
lean_ctor_set(v___x_818_, 1, v___y_804_);
lean_ctor_set(v___x_818_, 2, v___x_817_);
v___x_819_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_820_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_820_, 0, v___y_808_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
v___x_821_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_822_ = l_Lean_Syntax_SepArray_ofElems(v___x_821_, v___y_796_);
lean_dec_ref(v___y_796_);
v___x_823_ = l_Array_append___redArg(v___y_800_, v___x_822_);
lean_dec_ref(v___x_822_);
v___x_824_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_824_, 0, v___y_808_);
lean_ctor_set(v___x_824_, 1, v___y_804_);
lean_ctor_set(v___x_824_, 2, v___x_823_);
v___x_825_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_826_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_826_, 0, v___y_808_);
lean_ctor_set(v___x_826_, 1, v___x_825_);
v___x_827_ = l_Lean_Syntax_node3(v___y_808_, v___y_804_, v___x_820_, v___x_824_, v___x_826_);
if (lean_obj_tag(v___y_813_) == 1)
{
lean_object* v_val_828_; lean_object* v___x_829_; 
v_val_828_ = lean_ctor_get(v___y_813_, 0);
lean_inc(v_val_828_);
lean_dec_ref_known(v___y_813_, 1);
v___x_829_ = l_Array_mkArray1___redArg(v_val_828_);
v___y_769_ = v___y_795_;
v___y_770_ = v___y_797_;
v___y_771_ = v___y_798_;
v___y_772_ = v___y_799_;
v___y_773_ = v___y_800_;
v___y_774_ = v___y_801_;
v___y_775_ = v___y_802_;
v___y_776_ = v___y_803_;
v___y_777_ = v___y_804_;
v___y_778_ = v___y_805_;
v___y_779_ = v___x_818_;
v___y_780_ = v___y_806_;
v___y_781_ = v___y_807_;
v___y_782_ = v___y_808_;
v___y_783_ = v___y_809_;
v___y_784_ = v___x_827_;
v___y_785_ = v___y_810_;
v___y_786_ = v___y_811_;
v___y_787_ = v___y_812_;
v___y_788_ = v___y_814_;
v___y_789_ = v___y_815_;
v___y_790_ = v___x_829_;
goto v___jp_768_;
}
else
{
lean_object* v___x_830_; 
lean_dec(v___y_813_);
v___x_830_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_769_ = v___y_795_;
v___y_770_ = v___y_797_;
v___y_771_ = v___y_798_;
v___y_772_ = v___y_799_;
v___y_773_ = v___y_800_;
v___y_774_ = v___y_801_;
v___y_775_ = v___y_802_;
v___y_776_ = v___y_803_;
v___y_777_ = v___y_804_;
v___y_778_ = v___y_805_;
v___y_779_ = v___x_818_;
v___y_780_ = v___y_806_;
v___y_781_ = v___y_807_;
v___y_782_ = v___y_808_;
v___y_783_ = v___y_809_;
v___y_784_ = v___x_827_;
v___y_785_ = v___y_810_;
v___y_786_ = v___y_811_;
v___y_787_ = v___y_812_;
v___y_788_ = v___y_814_;
v___y_789_ = v___y_815_;
v___y_790_ = v___x_830_;
goto v___jp_768_;
}
}
v___jp_831_:
{
lean_object* v___x_854_; lean_object* v___x_855_; 
lean_inc_ref(v___y_837_);
v___x_854_ = l_Array_append___redArg(v___y_837_, v___y_853_);
lean_dec_ref(v___y_853_);
lean_inc(v___y_841_);
lean_inc(v___y_845_);
v___x_855_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_855_, 0, v___y_845_);
lean_ctor_set(v___x_855_, 1, v___y_841_);
lean_ctor_set(v___x_855_, 2, v___x_854_);
if (lean_obj_tag(v___y_838_) == 1)
{
lean_object* v_val_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; 
v_val_856_ = lean_ctor_get(v___y_838_, 0);
lean_inc(v_val_856_);
lean_dec_ref_known(v___y_838_, 1);
v___x_857_ = l_Lean_SourceInfo_fromRef(v_val_856_, v___x_648_);
lean_dec(v_val_856_);
v___x_858_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_859_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_859_, 0, v___x_857_);
lean_ctor_set(v___x_859_, 1, v___x_858_);
v___x_860_ = l_Array_mkArray1___redArg(v___x_859_);
v___y_795_ = v___y_832_;
v___y_796_ = v___y_833_;
v___y_797_ = v___y_834_;
v___y_798_ = v___y_835_;
v___y_799_ = v___y_836_;
v___y_800_ = v___y_837_;
v___y_801_ = v___x_855_;
v___y_802_ = v___y_839_;
v___y_803_ = v___y_840_;
v___y_804_ = v___y_841_;
v___y_805_ = v___y_842_;
v___y_806_ = v___y_843_;
v___y_807_ = v___y_844_;
v___y_808_ = v___y_845_;
v___y_809_ = v___y_846_;
v___y_810_ = v___y_847_;
v___y_811_ = v___y_848_;
v___y_812_ = v___y_849_;
v___y_813_ = v___y_851_;
v___y_814_ = v___y_850_;
v___y_815_ = v___y_852_;
v___y_816_ = v___x_860_;
goto v___jp_794_;
}
else
{
lean_object* v___x_861_; 
lean_dec(v___y_838_);
v___x_861_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_795_ = v___y_832_;
v___y_796_ = v___y_833_;
v___y_797_ = v___y_834_;
v___y_798_ = v___y_835_;
v___y_799_ = v___y_836_;
v___y_800_ = v___y_837_;
v___y_801_ = v___x_855_;
v___y_802_ = v___y_839_;
v___y_803_ = v___y_840_;
v___y_804_ = v___y_841_;
v___y_805_ = v___y_842_;
v___y_806_ = v___y_843_;
v___y_807_ = v___y_844_;
v___y_808_ = v___y_845_;
v___y_809_ = v___y_846_;
v___y_810_ = v___y_847_;
v___y_811_ = v___y_848_;
v___y_812_ = v___y_849_;
v___y_813_ = v___y_851_;
v___y_814_ = v___y_850_;
v___y_815_ = v___y_852_;
v___y_816_ = v___x_861_;
goto v___jp_794_;
}
}
v___jp_862_:
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
lean_inc_ref(v___y_873_);
v___x_885_ = l_Array_append___redArg(v___y_873_, v___y_884_);
lean_dec_ref(v___y_884_);
lean_inc(v___y_878_);
lean_inc(v___y_876_);
v___x_886_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_886_, 0, v___y_876_);
lean_ctor_set(v___x_886_, 1, v___y_878_);
lean_ctor_set(v___x_886_, 2, v___x_885_);
v___x_887_ = l_Lean_Syntax_node6(v___y_876_, v___y_869_, v___y_864_, v___y_865_, v___y_870_, v___y_874_, v___y_871_, v___x_886_);
v___y_736_ = v___y_863_;
v___y_737_ = v___y_866_;
v___y_738_ = v___y_877_;
v___y_739_ = v___y_872_;
v_stxForSuggestion_740_ = v___x_887_;
v___y_741_ = v___y_882_;
v___y_742_ = v___y_881_;
v___y_743_ = v___y_868_;
v___y_744_ = v___y_867_;
v___y_745_ = v___y_879_;
v___y_746_ = v___y_880_;
v___y_747_ = v___y_883_;
v___y_748_ = v___y_875_;
goto v___jp_735_;
}
v___jp_888_:
{
lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
lean_inc_ref_n(v___y_899_, 2);
v___x_911_ = l_Array_append___redArg(v___y_899_, v___y_910_);
lean_dec_ref(v___y_910_);
lean_inc_n(v___y_903_, 3);
lean_inc_n(v___y_901_, 5);
v___x_912_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_912_, 0, v___y_901_);
lean_ctor_set(v___x_912_, 1, v___y_903_);
lean_ctor_set(v___x_912_, 2, v___x_911_);
v___x_913_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_914_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_914_, 0, v___y_901_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_916_ = l_Lean_Syntax_SepArray_ofElems(v___x_915_, v___y_890_);
lean_dec_ref(v___y_890_);
v___x_917_ = l_Array_append___redArg(v___y_899_, v___x_916_);
lean_dec_ref(v___x_916_);
v___x_918_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_918_, 0, v___y_901_);
lean_ctor_set(v___x_918_, 1, v___y_903_);
lean_ctor_set(v___x_918_, 2, v___x_917_);
v___x_919_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_920_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_920_, 0, v___y_901_);
lean_ctor_set(v___x_920_, 1, v___x_919_);
v___x_921_ = l_Lean_Syntax_node3(v___y_901_, v___y_903_, v___x_914_, v___x_918_, v___x_920_);
if (lean_obj_tag(v___y_907_) == 1)
{
lean_object* v_val_922_; lean_object* v___x_923_; 
v_val_922_ = lean_ctor_get(v___y_907_, 0);
lean_inc(v_val_922_);
lean_dec_ref_known(v___y_907_, 1);
v___x_923_ = l_Array_mkArray1___redArg(v_val_922_);
v___y_863_ = v___y_889_;
v___y_864_ = v___y_891_;
v___y_865_ = v___y_892_;
v___y_866_ = v___y_893_;
v___y_867_ = v___y_894_;
v___y_868_ = v___y_895_;
v___y_869_ = v___y_896_;
v___y_870_ = v___y_897_;
v___y_871_ = v___x_921_;
v___y_872_ = v___y_898_;
v___y_873_ = v___y_899_;
v___y_874_ = v___x_912_;
v___y_875_ = v___y_900_;
v___y_876_ = v___y_901_;
v___y_877_ = v___y_902_;
v___y_878_ = v___y_903_;
v___y_879_ = v___y_904_;
v___y_880_ = v___y_905_;
v___y_881_ = v___y_906_;
v___y_882_ = v___y_908_;
v___y_883_ = v___y_909_;
v___y_884_ = v___x_923_;
goto v___jp_862_;
}
else
{
lean_object* v___x_924_; 
lean_dec(v___y_907_);
v___x_924_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_863_ = v___y_889_;
v___y_864_ = v___y_891_;
v___y_865_ = v___y_892_;
v___y_866_ = v___y_893_;
v___y_867_ = v___y_894_;
v___y_868_ = v___y_895_;
v___y_869_ = v___y_896_;
v___y_870_ = v___y_897_;
v___y_871_ = v___x_921_;
v___y_872_ = v___y_898_;
v___y_873_ = v___y_899_;
v___y_874_ = v___x_912_;
v___y_875_ = v___y_900_;
v___y_876_ = v___y_901_;
v___y_877_ = v___y_902_;
v___y_878_ = v___y_903_;
v___y_879_ = v___y_904_;
v___y_880_ = v___y_905_;
v___y_881_ = v___y_906_;
v___y_882_ = v___y_908_;
v___y_883_ = v___y_909_;
v___y_884_ = v___x_924_;
goto v___jp_862_;
}
}
v___jp_925_:
{
lean_object* v___x_948_; lean_object* v___x_949_; 
lean_inc_ref(v___y_936_);
v___x_948_ = l_Array_append___redArg(v___y_936_, v___y_947_);
lean_dec_ref(v___y_947_);
lean_inc(v___y_940_);
lean_inc(v___y_938_);
v___x_949_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_949_, 0, v___y_938_);
lean_ctor_set(v___x_949_, 1, v___y_940_);
lean_ctor_set(v___x_949_, 2, v___x_948_);
if (lean_obj_tag(v___y_932_) == 1)
{
lean_object* v_val_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v_val_950_ = lean_ctor_get(v___y_932_, 0);
lean_inc(v_val_950_);
lean_dec_ref_known(v___y_932_, 1);
v___x_951_ = l_Lean_SourceInfo_fromRef(v_val_950_, v___x_648_);
lean_dec(v_val_950_);
v___x_952_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_953_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_953_, 0, v___x_951_);
lean_ctor_set(v___x_953_, 1, v___x_952_);
v___x_954_ = l_Array_mkArray1___redArg(v___x_953_);
v___y_889_ = v___y_926_;
v___y_890_ = v___y_927_;
v___y_891_ = v___y_928_;
v___y_892_ = v___y_929_;
v___y_893_ = v___y_930_;
v___y_894_ = v___y_931_;
v___y_895_ = v___y_933_;
v___y_896_ = v___y_934_;
v___y_897_ = v___x_949_;
v___y_898_ = v___y_935_;
v___y_899_ = v___y_936_;
v___y_900_ = v___y_937_;
v___y_901_ = v___y_938_;
v___y_902_ = v___y_939_;
v___y_903_ = v___y_940_;
v___y_904_ = v___y_941_;
v___y_905_ = v___y_942_;
v___y_906_ = v___y_943_;
v___y_907_ = v___y_945_;
v___y_908_ = v___y_944_;
v___y_909_ = v___y_946_;
v___y_910_ = v___x_954_;
goto v___jp_888_;
}
else
{
lean_object* v___x_955_; 
lean_dec(v___y_932_);
v___x_955_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_889_ = v___y_926_;
v___y_890_ = v___y_927_;
v___y_891_ = v___y_928_;
v___y_892_ = v___y_929_;
v___y_893_ = v___y_930_;
v___y_894_ = v___y_931_;
v___y_895_ = v___y_933_;
v___y_896_ = v___y_934_;
v___y_897_ = v___x_949_;
v___y_898_ = v___y_935_;
v___y_899_ = v___y_936_;
v___y_900_ = v___y_937_;
v___y_901_ = v___y_938_;
v___y_902_ = v___y_939_;
v___y_903_ = v___y_940_;
v___y_904_ = v___y_941_;
v___y_905_ = v___y_942_;
v___y_906_ = v___y_943_;
v___y_907_ = v___y_945_;
v___y_908_ = v___y_944_;
v___y_909_ = v___y_946_;
v___y_910_ = v___x_955_;
goto v___jp_888_;
}
}
v___jp_956_:
{
lean_object* v___x_974_; 
v___x_974_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v___y_962_);
if (lean_obj_tag(v___y_961_) == 0)
{
lean_object* v_a_975_; lean_object* v_ref_976_; uint8_t v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
lean_dec_ref(v___x_974_);
v_ref_976_ = lean_ctor_get(v___y_972_, 2);
v___x_977_ = 0;
v___x_978_ = l_Lean_SourceInfo_fromRef(v_ref_976_, v___x_977_);
v___x_979_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_980_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_979_);
v___x_981_ = l_Lean_SourceInfo_fromRef(v_tk_664_, v___x_648_);
v___x_982_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_982_, 0, v___x_981_);
lean_ctor_set(v___x_982_, 1, v___x_979_);
v___x_983_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_984_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_959_) == 1)
{
lean_object* v_val_985_; lean_object* v___x_986_; 
v_val_985_ = lean_ctor_get(v___y_959_, 0);
lean_inc(v_val_985_);
lean_dec_ref_known(v___y_959_, 1);
v___x_986_ = l_Array_mkArray1___redArg(v_val_985_);
v___y_926_ = v___y_957_;
v___y_927_ = v___y_958_;
v___y_928_ = v___x_982_;
v___y_929_ = v_a_975_;
v___y_930_ = v_stxForExecution_965_;
v___y_931_ = v___y_969_;
v___y_932_ = v___y_960_;
v___y_933_ = v___y_968_;
v___y_934_ = v___x_980_;
v___y_935_ = v___y_964_;
v___y_936_ = v___x_984_;
v___y_937_ = v___y_973_;
v___y_938_ = v___x_978_;
v___y_939_ = v___y_961_;
v___y_940_ = v___x_983_;
v___y_941_ = v___y_970_;
v___y_942_ = v___y_971_;
v___y_943_ = v___y_967_;
v___y_944_ = v___y_966_;
v___y_945_ = v___y_963_;
v___y_946_ = v___y_972_;
v___y_947_ = v___x_986_;
goto v___jp_925_;
}
else
{
lean_object* v___x_987_; 
lean_dec(v___y_959_);
v___x_987_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_926_ = v___y_957_;
v___y_927_ = v___y_958_;
v___y_928_ = v___x_982_;
v___y_929_ = v_a_975_;
v___y_930_ = v_stxForExecution_965_;
v___y_931_ = v___y_969_;
v___y_932_ = v___y_960_;
v___y_933_ = v___y_968_;
v___y_934_ = v___x_980_;
v___y_935_ = v___y_964_;
v___y_936_ = v___x_984_;
v___y_937_ = v___y_973_;
v___y_938_ = v___x_978_;
v___y_939_ = v___y_961_;
v___y_940_ = v___x_983_;
v___y_941_ = v___y_970_;
v___y_942_ = v___y_971_;
v___y_943_ = v___y_967_;
v___y_944_ = v___y_966_;
v___y_945_ = v___y_963_;
v___y_946_ = v___y_972_;
v___y_947_ = v___x_987_;
goto v___jp_925_;
}
}
else
{
lean_object* v_a_988_; lean_object* v_ref_989_; uint8_t v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v_a_988_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_988_);
lean_dec_ref(v___x_974_);
v_ref_989_ = lean_ctor_get(v___y_972_, 2);
v___x_990_ = 0;
v___x_991_ = l_Lean_SourceInfo_fromRef(v_ref_989_, v___x_990_);
v___x_992_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9));
v___x_993_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_992_);
v___x_994_ = l_Lean_SourceInfo_fromRef(v_tk_664_, v___x_648_);
v___x_995_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10));
v___x_996_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_994_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_998_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_959_) == 1)
{
lean_object* v_val_999_; lean_object* v___x_1000_; 
v_val_999_ = lean_ctor_get(v___y_959_, 0);
lean_inc(v_val_999_);
lean_dec_ref_known(v___y_959_, 1);
v___x_1000_ = l_Array_mkArray1___redArg(v_val_999_);
v___y_832_ = v___y_957_;
v___y_833_ = v___y_958_;
v___y_834_ = v_a_988_;
v___y_835_ = v_stxForExecution_965_;
v___y_836_ = v___y_969_;
v___y_837_ = v___x_998_;
v___y_838_ = v___y_960_;
v___y_839_ = v___y_968_;
v___y_840_ = v___x_996_;
v___y_841_ = v___x_997_;
v___y_842_ = v___x_993_;
v___y_843_ = v___y_964_;
v___y_844_ = v___y_973_;
v___y_845_ = v___x_991_;
v___y_846_ = v___y_961_;
v___y_847_ = v___y_970_;
v___y_848_ = v___y_971_;
v___y_849_ = v___y_967_;
v___y_850_ = v___y_966_;
v___y_851_ = v___y_963_;
v___y_852_ = v___y_972_;
v___y_853_ = v___x_1000_;
goto v___jp_831_;
}
else
{
lean_object* v___x_1001_; 
lean_dec(v___y_959_);
v___x_1001_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_832_ = v___y_957_;
v___y_833_ = v___y_958_;
v___y_834_ = v_a_988_;
v___y_835_ = v_stxForExecution_965_;
v___y_836_ = v___y_969_;
v___y_837_ = v___x_998_;
v___y_838_ = v___y_960_;
v___y_839_ = v___y_968_;
v___y_840_ = v___x_996_;
v___y_841_ = v___x_997_;
v___y_842_ = v___x_993_;
v___y_843_ = v___y_964_;
v___y_844_ = v___y_973_;
v___y_845_ = v___x_991_;
v___y_846_ = v___y_961_;
v___y_847_ = v___y_970_;
v___y_848_ = v___y_971_;
v___y_849_ = v___y_967_;
v___y_850_ = v___y_966_;
v___y_851_ = v___y_963_;
v___y_852_ = v___y_972_;
v___y_853_ = v___x_1001_;
goto v___jp_831_;
}
}
}
v___jp_1002_:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
lean_inc_ref(v___y_1012_);
v___x_1028_ = l_Array_append___redArg(v___y_1012_, v___y_1027_);
lean_dec_ref(v___y_1027_);
lean_inc(v___y_1024_);
lean_inc(v___y_1011_);
v___x_1029_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1029_, 0, v___y_1011_);
lean_ctor_set(v___x_1029_, 1, v___y_1024_);
lean_ctor_set(v___x_1029_, 2, v___x_1028_);
lean_inc(v___y_1015_);
v___x_1030_ = l_Lean_Syntax_node6(v___y_1011_, v___y_1014_, v___y_1023_, v___y_1015_, v___y_1006_, v___y_1016_, v___y_1013_, v___x_1029_);
v___y_957_ = v___y_1003_;
v___y_958_ = v___y_1004_;
v___y_959_ = v___y_1008_;
v___y_960_ = v___y_1007_;
v___y_961_ = v___y_1022_;
v___y_962_ = v___y_1015_;
v___y_963_ = v___y_1025_;
v___y_964_ = v___y_1017_;
v_stxForExecution_965_ = v___x_1030_;
v___y_966_ = v___y_1021_;
v___y_967_ = v___y_1005_;
v___y_968_ = v___y_1019_;
v___y_969_ = v___y_1010_;
v___y_970_ = v___y_1020_;
v___y_971_ = v___y_1026_;
v___y_972_ = v___y_1018_;
v___y_973_ = v___y_1009_;
goto v___jp_956_;
}
v___jp_1031_:
{
lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; 
lean_inc_ref_n(v___y_1041_, 2);
v___x_1055_ = l_Array_append___redArg(v___y_1041_, v___y_1054_);
lean_dec_ref(v___y_1054_);
lean_inc_n(v___y_1051_, 3);
lean_inc_n(v___y_1040_, 5);
v___x_1056_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1056_, 0, v___y_1040_);
lean_ctor_set(v___x_1056_, 1, v___y_1051_);
lean_ctor_set(v___x_1056_, 2, v___x_1055_);
v___x_1057_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_1058_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1058_, 0, v___y_1040_);
lean_ctor_set(v___x_1058_, 1, v___x_1057_);
v___x_1059_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1060_ = l_Lean_Syntax_SepArray_ofElems(v___x_1059_, v___y_1033_);
v___x_1061_ = l_Array_append___redArg(v___y_1041_, v___x_1060_);
lean_dec_ref(v___x_1060_);
v___x_1062_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1062_, 0, v___y_1040_);
lean_ctor_set(v___x_1062_, 1, v___y_1051_);
lean_ctor_set(v___x_1062_, 2, v___x_1061_);
v___x_1063_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1064_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1064_, 0, v___y_1040_);
lean_ctor_set(v___x_1064_, 1, v___x_1063_);
v___x_1065_ = l_Lean_Syntax_node3(v___y_1040_, v___y_1051_, v___x_1058_, v___x_1062_, v___x_1064_);
if (lean_obj_tag(v___y_1052_) == 1)
{
lean_object* v_val_1066_; lean_object* v___x_1067_; 
v_val_1066_ = lean_ctor_get(v___y_1052_, 0);
lean_inc(v_val_1066_);
v___x_1067_ = l_Array_mkArray1___redArg(v_val_1066_);
v___y_1003_ = v___y_1032_;
v___y_1004_ = v___y_1033_;
v___y_1005_ = v___y_1034_;
v___y_1006_ = v___y_1035_;
v___y_1007_ = v___y_1036_;
v___y_1008_ = v___y_1037_;
v___y_1009_ = v___y_1038_;
v___y_1010_ = v___y_1039_;
v___y_1011_ = v___y_1040_;
v___y_1012_ = v___y_1041_;
v___y_1013_ = v___x_1065_;
v___y_1014_ = v___y_1042_;
v___y_1015_ = v___y_1043_;
v___y_1016_ = v___x_1056_;
v___y_1017_ = v___y_1044_;
v___y_1018_ = v___y_1046_;
v___y_1019_ = v___y_1045_;
v___y_1020_ = v___y_1048_;
v___y_1021_ = v___y_1047_;
v___y_1022_ = v___y_1049_;
v___y_1023_ = v___y_1050_;
v___y_1024_ = v___y_1051_;
v___y_1025_ = v___y_1052_;
v___y_1026_ = v___y_1053_;
v___y_1027_ = v___x_1067_;
goto v___jp_1002_;
}
else
{
lean_object* v___x_1068_; 
v___x_1068_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1003_ = v___y_1032_;
v___y_1004_ = v___y_1033_;
v___y_1005_ = v___y_1034_;
v___y_1006_ = v___y_1035_;
v___y_1007_ = v___y_1036_;
v___y_1008_ = v___y_1037_;
v___y_1009_ = v___y_1038_;
v___y_1010_ = v___y_1039_;
v___y_1011_ = v___y_1040_;
v___y_1012_ = v___y_1041_;
v___y_1013_ = v___x_1065_;
v___y_1014_ = v___y_1042_;
v___y_1015_ = v___y_1043_;
v___y_1016_ = v___x_1056_;
v___y_1017_ = v___y_1044_;
v___y_1018_ = v___y_1046_;
v___y_1019_ = v___y_1045_;
v___y_1020_ = v___y_1048_;
v___y_1021_ = v___y_1047_;
v___y_1022_ = v___y_1049_;
v___y_1023_ = v___y_1050_;
v___y_1024_ = v___y_1051_;
v___y_1025_ = v___y_1052_;
v___y_1026_ = v___y_1053_;
v___y_1027_ = v___x_1068_;
goto v___jp_1002_;
}
}
v___jp_1069_:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
lean_inc_ref(v___y_1078_);
v___x_1092_ = l_Array_append___redArg(v___y_1078_, v___y_1091_);
lean_dec_ref(v___y_1091_);
lean_inc(v___y_1088_);
lean_inc(v___y_1077_);
v___x_1093_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1093_, 0, v___y_1077_);
lean_ctor_set(v___x_1093_, 1, v___y_1088_);
lean_ctor_set(v___x_1093_, 2, v___x_1092_);
if (lean_obj_tag(v___y_1073_) == 1)
{
lean_object* v_val_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v_val_1094_ = lean_ctor_get(v___y_1073_, 0);
v___x_1095_ = l_Lean_SourceInfo_fromRef(v_val_1094_, v___x_648_);
v___x_1096_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_1097_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1095_);
lean_ctor_set(v___x_1097_, 1, v___x_1096_);
v___x_1098_ = l_Array_mkArray1___redArg(v___x_1097_);
v___y_1032_ = v___y_1070_;
v___y_1033_ = v___y_1071_;
v___y_1034_ = v___y_1072_;
v___y_1035_ = v___x_1093_;
v___y_1036_ = v___y_1073_;
v___y_1037_ = v___y_1074_;
v___y_1038_ = v___y_1075_;
v___y_1039_ = v___y_1076_;
v___y_1040_ = v___y_1077_;
v___y_1041_ = v___y_1078_;
v___y_1042_ = v___y_1079_;
v___y_1043_ = v___y_1080_;
v___y_1044_ = v___y_1081_;
v___y_1045_ = v___y_1083_;
v___y_1046_ = v___y_1082_;
v___y_1047_ = v___y_1085_;
v___y_1048_ = v___y_1084_;
v___y_1049_ = v___y_1086_;
v___y_1050_ = v___y_1087_;
v___y_1051_ = v___y_1088_;
v___y_1052_ = v___y_1089_;
v___y_1053_ = v___y_1090_;
v___y_1054_ = v___x_1098_;
goto v___jp_1031_;
}
else
{
lean_object* v___x_1099_; 
v___x_1099_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1032_ = v___y_1070_;
v___y_1033_ = v___y_1071_;
v___y_1034_ = v___y_1072_;
v___y_1035_ = v___x_1093_;
v___y_1036_ = v___y_1073_;
v___y_1037_ = v___y_1074_;
v___y_1038_ = v___y_1075_;
v___y_1039_ = v___y_1076_;
v___y_1040_ = v___y_1077_;
v___y_1041_ = v___y_1078_;
v___y_1042_ = v___y_1079_;
v___y_1043_ = v___y_1080_;
v___y_1044_ = v___y_1081_;
v___y_1045_ = v___y_1083_;
v___y_1046_ = v___y_1082_;
v___y_1047_ = v___y_1085_;
v___y_1048_ = v___y_1084_;
v___y_1049_ = v___y_1086_;
v___y_1050_ = v___y_1087_;
v___y_1051_ = v___y_1088_;
v___y_1052_ = v___y_1089_;
v___y_1053_ = v___y_1090_;
v___y_1054_ = v___x_1099_;
goto v___jp_1031_;
}
}
v___jp_1100_:
{
lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; 
lean_inc_ref(v___y_1112_);
v___x_1126_ = l_Array_append___redArg(v___y_1112_, v___y_1125_);
lean_dec_ref(v___y_1125_);
lean_inc(v___y_1105_);
lean_inc(v___y_1104_);
v___x_1127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1127_, 0, v___y_1104_);
lean_ctor_set(v___x_1127_, 1, v___y_1105_);
lean_ctor_set(v___x_1127_, 2, v___x_1126_);
lean_inc(v___y_1111_);
v___x_1128_ = l_Lean_Syntax_node6(v___y_1104_, v___y_1110_, v___y_1121_, v___y_1111_, v___y_1115_, v___y_1117_, v___y_1123_, v___x_1127_);
v___y_957_ = v___y_1101_;
v___y_958_ = v___y_1102_;
v___y_959_ = v___y_1107_;
v___y_960_ = v___y_1106_;
v___y_961_ = v___y_1120_;
v___y_962_ = v___y_1111_;
v___y_963_ = v___y_1122_;
v___y_964_ = v___y_1113_;
v_stxForExecution_965_ = v___x_1128_;
v___y_966_ = v___y_1119_;
v___y_967_ = v___y_1103_;
v___y_968_ = v___y_1116_;
v___y_969_ = v___y_1109_;
v___y_970_ = v___y_1118_;
v___y_971_ = v___y_1124_;
v___y_972_ = v___y_1114_;
v___y_973_ = v___y_1108_;
goto v___jp_956_;
}
v___jp_1129_:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
lean_inc_ref_n(v___y_1141_, 2);
v___x_1153_ = l_Array_append___redArg(v___y_1141_, v___y_1152_);
lean_dec_ref(v___y_1152_);
lean_inc_n(v___y_1134_, 3);
lean_inc_n(v___y_1133_, 5);
v___x_1154_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1154_, 0, v___y_1133_);
lean_ctor_set(v___x_1154_, 1, v___y_1134_);
lean_ctor_set(v___x_1154_, 2, v___x_1153_);
v___x_1155_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_1156_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___y_1133_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
v___x_1157_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1158_ = l_Lean_Syntax_SepArray_ofElems(v___x_1157_, v___y_1131_);
v___x_1159_ = l_Array_append___redArg(v___y_1141_, v___x_1158_);
lean_dec_ref(v___x_1158_);
v___x_1160_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1160_, 0, v___y_1133_);
lean_ctor_set(v___x_1160_, 1, v___y_1134_);
lean_ctor_set(v___x_1160_, 2, v___x_1159_);
v___x_1161_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1162_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___y_1133_);
lean_ctor_set(v___x_1162_, 1, v___x_1161_);
v___x_1163_ = l_Lean_Syntax_node3(v___y_1133_, v___y_1134_, v___x_1156_, v___x_1160_, v___x_1162_);
if (lean_obj_tag(v___y_1150_) == 1)
{
lean_object* v_val_1164_; lean_object* v___x_1165_; 
v_val_1164_ = lean_ctor_get(v___y_1150_, 0);
lean_inc(v_val_1164_);
v___x_1165_ = l_Array_mkArray1___redArg(v_val_1164_);
v___y_1101_ = v___y_1130_;
v___y_1102_ = v___y_1131_;
v___y_1103_ = v___y_1132_;
v___y_1104_ = v___y_1133_;
v___y_1105_ = v___y_1134_;
v___y_1106_ = v___y_1135_;
v___y_1107_ = v___y_1136_;
v___y_1108_ = v___y_1137_;
v___y_1109_ = v___y_1138_;
v___y_1110_ = v___y_1139_;
v___y_1111_ = v___y_1140_;
v___y_1112_ = v___y_1141_;
v___y_1113_ = v___y_1142_;
v___y_1114_ = v___y_1145_;
v___y_1115_ = v___y_1144_;
v___y_1116_ = v___y_1143_;
v___y_1117_ = v___x_1154_;
v___y_1118_ = v___y_1147_;
v___y_1119_ = v___y_1146_;
v___y_1120_ = v___y_1148_;
v___y_1121_ = v___y_1149_;
v___y_1122_ = v___y_1150_;
v___y_1123_ = v___x_1163_;
v___y_1124_ = v___y_1151_;
v___y_1125_ = v___x_1165_;
goto v___jp_1100_;
}
else
{
lean_object* v___x_1166_; 
v___x_1166_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1101_ = v___y_1130_;
v___y_1102_ = v___y_1131_;
v___y_1103_ = v___y_1132_;
v___y_1104_ = v___y_1133_;
v___y_1105_ = v___y_1134_;
v___y_1106_ = v___y_1135_;
v___y_1107_ = v___y_1136_;
v___y_1108_ = v___y_1137_;
v___y_1109_ = v___y_1138_;
v___y_1110_ = v___y_1139_;
v___y_1111_ = v___y_1140_;
v___y_1112_ = v___y_1141_;
v___y_1113_ = v___y_1142_;
v___y_1114_ = v___y_1145_;
v___y_1115_ = v___y_1144_;
v___y_1116_ = v___y_1143_;
v___y_1117_ = v___x_1154_;
v___y_1118_ = v___y_1147_;
v___y_1119_ = v___y_1146_;
v___y_1120_ = v___y_1148_;
v___y_1121_ = v___y_1149_;
v___y_1122_ = v___y_1150_;
v___y_1123_ = v___x_1163_;
v___y_1124_ = v___y_1151_;
v___y_1125_ = v___x_1166_;
goto v___jp_1100_;
}
}
v___jp_1167_:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
lean_inc_ref(v___y_1179_);
v___x_1190_ = l_Array_append___redArg(v___y_1179_, v___y_1189_);
lean_dec_ref(v___y_1189_);
lean_inc(v___y_1172_);
lean_inc(v___y_1171_);
v___x_1191_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1191_, 0, v___y_1171_);
lean_ctor_set(v___x_1191_, 1, v___y_1172_);
lean_ctor_set(v___x_1191_, 2, v___x_1190_);
if (lean_obj_tag(v___y_1173_) == 1)
{
lean_object* v_val_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
v_val_1192_ = lean_ctor_get(v___y_1173_, 0);
v___x_1193_ = l_Lean_SourceInfo_fromRef(v_val_1192_, v___x_648_);
v___x_1194_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_1195_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1193_);
lean_ctor_set(v___x_1195_, 1, v___x_1194_);
v___x_1196_ = l_Array_mkArray1___redArg(v___x_1195_);
v___y_1130_ = v___y_1168_;
v___y_1131_ = v___y_1169_;
v___y_1132_ = v___y_1170_;
v___y_1133_ = v___y_1171_;
v___y_1134_ = v___y_1172_;
v___y_1135_ = v___y_1173_;
v___y_1136_ = v___y_1174_;
v___y_1137_ = v___y_1175_;
v___y_1138_ = v___y_1176_;
v___y_1139_ = v___y_1177_;
v___y_1140_ = v___y_1178_;
v___y_1141_ = v___y_1179_;
v___y_1142_ = v___y_1180_;
v___y_1143_ = v___y_1182_;
v___y_1144_ = v___x_1191_;
v___y_1145_ = v___y_1181_;
v___y_1146_ = v___y_1184_;
v___y_1147_ = v___y_1183_;
v___y_1148_ = v___y_1185_;
v___y_1149_ = v___y_1186_;
v___y_1150_ = v___y_1187_;
v___y_1151_ = v___y_1188_;
v___y_1152_ = v___x_1196_;
goto v___jp_1129_;
}
else
{
lean_object* v___x_1197_; 
v___x_1197_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1130_ = v___y_1168_;
v___y_1131_ = v___y_1169_;
v___y_1132_ = v___y_1170_;
v___y_1133_ = v___y_1171_;
v___y_1134_ = v___y_1172_;
v___y_1135_ = v___y_1173_;
v___y_1136_ = v___y_1174_;
v___y_1137_ = v___y_1175_;
v___y_1138_ = v___y_1176_;
v___y_1139_ = v___y_1177_;
v___y_1140_ = v___y_1178_;
v___y_1141_ = v___y_1179_;
v___y_1142_ = v___y_1180_;
v___y_1143_ = v___y_1182_;
v___y_1144_ = v___x_1191_;
v___y_1145_ = v___y_1181_;
v___y_1146_ = v___y_1184_;
v___y_1147_ = v___y_1183_;
v___y_1148_ = v___y_1185_;
v___y_1149_ = v___y_1186_;
v___y_1150_ = v___y_1187_;
v___y_1151_ = v___y_1188_;
v___y_1152_ = v___x_1197_;
goto v___jp_1129_;
}
}
v___jp_1198_:
{
if (lean_obj_tag(v___y_1202_) == 0)
{
lean_object* v_ref_1215_; uint8_t v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; 
v_ref_1215_ = lean_ctor_get(v___y_1213_, 2);
v___x_1216_ = 0;
v___x_1217_ = l_Lean_SourceInfo_fromRef(v_ref_1215_, v___x_1216_);
v___x_1218_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
lean_inc_ref(v___x_651_);
lean_inc_ref(v___x_650_);
lean_inc_ref(v___x_649_);
v___x_1219_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_1218_);
v___x_1220_ = l_Lean_SourceInfo_fromRef(v_tk_664_, v___x_648_);
v___x_1221_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1220_);
lean_ctor_set(v___x_1221_, 1, v___x_1218_);
v___x_1222_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_1223_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_1201_) == 1)
{
lean_object* v_val_1224_; lean_object* v___x_1225_; 
v_val_1224_ = lean_ctor_get(v___y_1201_, 0);
lean_inc(v_val_1224_);
v___x_1225_ = l_Array_mkArray1___redArg(v_val_1224_);
v___y_1168_ = v___y_1199_;
v___y_1169_ = v_argsArray_1206_;
v___y_1170_ = v___y_1208_;
v___y_1171_ = v___x_1217_;
v___y_1172_ = v___x_1222_;
v___y_1173_ = v___y_1200_;
v___y_1174_ = v___y_1201_;
v___y_1175_ = v___y_1214_;
v___y_1176_ = v___y_1210_;
v___y_1177_ = v___x_1219_;
v___y_1178_ = v___y_1203_;
v___y_1179_ = v___x_1223_;
v___y_1180_ = v___y_1205_;
v___y_1181_ = v___y_1213_;
v___y_1182_ = v___y_1209_;
v___y_1183_ = v___y_1211_;
v___y_1184_ = v___y_1207_;
v___y_1185_ = v___y_1202_;
v___y_1186_ = v___x_1221_;
v___y_1187_ = v___y_1204_;
v___y_1188_ = v___y_1212_;
v___y_1189_ = v___x_1225_;
goto v___jp_1167_;
}
else
{
lean_object* v___x_1226_; 
v___x_1226_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1168_ = v___y_1199_;
v___y_1169_ = v_argsArray_1206_;
v___y_1170_ = v___y_1208_;
v___y_1171_ = v___x_1217_;
v___y_1172_ = v___x_1222_;
v___y_1173_ = v___y_1200_;
v___y_1174_ = v___y_1201_;
v___y_1175_ = v___y_1214_;
v___y_1176_ = v___y_1210_;
v___y_1177_ = v___x_1219_;
v___y_1178_ = v___y_1203_;
v___y_1179_ = v___x_1223_;
v___y_1180_ = v___y_1205_;
v___y_1181_ = v___y_1213_;
v___y_1182_ = v___y_1209_;
v___y_1183_ = v___y_1211_;
v___y_1184_ = v___y_1207_;
v___y_1185_ = v___y_1202_;
v___y_1186_ = v___x_1221_;
v___y_1187_ = v___y_1204_;
v___y_1188_ = v___y_1212_;
v___y_1189_ = v___x_1226_;
goto v___jp_1167_;
}
}
else
{
lean_object* v_ref_1227_; uint8_t v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v_ref_1227_ = lean_ctor_get(v___y_1213_, 2);
v___x_1228_ = 0;
v___x_1229_ = l_Lean_SourceInfo_fromRef(v_ref_1227_, v___x_1228_);
v___x_1230_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9));
lean_inc_ref(v___x_651_);
lean_inc_ref(v___x_650_);
lean_inc_ref(v___x_649_);
v___x_1231_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_1230_);
v___x_1232_ = l_Lean_SourceInfo_fromRef(v_tk_664_, v___x_648_);
v___x_1233_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10));
v___x_1234_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1232_);
lean_ctor_set(v___x_1234_, 1, v___x_1233_);
v___x_1235_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_1236_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_1201_) == 1)
{
lean_object* v_val_1237_; lean_object* v___x_1238_; 
v_val_1237_ = lean_ctor_get(v___y_1201_, 0);
lean_inc(v_val_1237_);
v___x_1238_ = l_Array_mkArray1___redArg(v_val_1237_);
v___y_1070_ = v___y_1199_;
v___y_1071_ = v_argsArray_1206_;
v___y_1072_ = v___y_1208_;
v___y_1073_ = v___y_1200_;
v___y_1074_ = v___y_1201_;
v___y_1075_ = v___y_1214_;
v___y_1076_ = v___y_1210_;
v___y_1077_ = v___x_1229_;
v___y_1078_ = v___x_1236_;
v___y_1079_ = v___x_1231_;
v___y_1080_ = v___y_1203_;
v___y_1081_ = v___y_1205_;
v___y_1082_ = v___y_1213_;
v___y_1083_ = v___y_1209_;
v___y_1084_ = v___y_1211_;
v___y_1085_ = v___y_1207_;
v___y_1086_ = v___y_1202_;
v___y_1087_ = v___x_1234_;
v___y_1088_ = v___x_1235_;
v___y_1089_ = v___y_1204_;
v___y_1090_ = v___y_1212_;
v___y_1091_ = v___x_1238_;
goto v___jp_1069_;
}
else
{
lean_object* v___x_1239_; 
v___x_1239_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1070_ = v___y_1199_;
v___y_1071_ = v_argsArray_1206_;
v___y_1072_ = v___y_1208_;
v___y_1073_ = v___y_1200_;
v___y_1074_ = v___y_1201_;
v___y_1075_ = v___y_1214_;
v___y_1076_ = v___y_1210_;
v___y_1077_ = v___x_1229_;
v___y_1078_ = v___x_1236_;
v___y_1079_ = v___x_1231_;
v___y_1080_ = v___y_1203_;
v___y_1081_ = v___y_1205_;
v___y_1082_ = v___y_1213_;
v___y_1083_ = v___y_1209_;
v___y_1084_ = v___y_1211_;
v___y_1085_ = v___y_1207_;
v___y_1086_ = v___y_1202_;
v___y_1087_ = v___x_1234_;
v___y_1088_ = v___x_1235_;
v___y_1089_ = v___y_1204_;
v___y_1090_ = v___y_1212_;
v___y_1091_ = v___x_1239_;
goto v___jp_1069_;
}
}
}
v___jp_1240_:
{
lean_object* v___x_1258_; 
v___x_1258_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_1250_, v___y_1253_, v___y_1254_, v___y_1242_, v___y_1252_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_object* v_a_1259_; lean_object* v___x_1260_; 
v_a_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_a_1259_);
lean_dec_ref_known(v___x_1258_, 1);
v___x_1260_ = l_Lean_LibrarySuggestions_select(v_a_1259_, v___y_1257_, v___y_1253_, v___y_1254_, v___y_1242_, v___y_1252_);
if (lean_obj_tag(v___x_1260_) == 0)
{
lean_object* v_a_1261_; size_t v_sz_1262_; size_t v___x_1263_; lean_object* v___x_1264_; 
v_a_1261_ = lean_ctor_get(v___x_1260_, 0);
lean_inc(v_a_1261_);
lean_dec_ref_known(v___x_1260_, 1);
v_sz_1262_ = lean_array_size(v_a_1261_);
v___x_1263_ = ((size_t)0ULL);
v___x_1264_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(v_a_1261_, v_sz_1262_, v___x_1263_, v___y_1256_, v___y_1243_, v___y_1250_, v___y_1247_, v___y_1246_, v___y_1253_, v___y_1254_, v___y_1242_, v___y_1252_);
lean_dec(v_a_1261_);
if (lean_obj_tag(v___x_1264_) == 0)
{
lean_object* v_a_1265_; 
v_a_1265_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_a_1265_);
lean_dec_ref_known(v___x_1264_, 1);
v___y_1199_ = v___y_1241_;
v___y_1200_ = v___y_1244_;
v___y_1201_ = v___y_1245_;
v___y_1202_ = v___y_1251_;
v___y_1203_ = v___y_1248_;
v___y_1204_ = v___y_1255_;
v___y_1205_ = v___y_1249_;
v_argsArray_1206_ = v_a_1265_;
v___y_1207_ = v___y_1243_;
v___y_1208_ = v___y_1250_;
v___y_1209_ = v___y_1247_;
v___y_1210_ = v___y_1246_;
v___y_1211_ = v___y_1253_;
v___y_1212_ = v___y_1254_;
v___y_1213_ = v___y_1242_;
v___y_1214_ = v___y_1252_;
goto v___jp_1198_;
}
else
{
lean_object* v_a_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1273_; 
lean_dec(v___y_1255_);
lean_dec(v___y_1251_);
lean_dec(v___y_1248_);
lean_dec(v___y_1245_);
lean_dec(v___y_1244_);
lean_dec(v___y_1241_);
lean_dec(v_tk_664_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v_a_1266_ = lean_ctor_get(v___x_1264_, 0);
v_isSharedCheck_1273_ = !lean_is_exclusive(v___x_1264_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1268_ = v___x_1264_;
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_a_1266_);
lean_dec(v___x_1264_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
lean_object* v___x_1271_; 
if (v_isShared_1269_ == 0)
{
v___x_1271_ = v___x_1268_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_a_1266_);
v___x_1271_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
return v___x_1271_;
}
}
}
}
else
{
lean_object* v_a_1274_; lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1281_; 
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec(v___y_1251_);
lean_dec(v___y_1248_);
lean_dec(v___y_1245_);
lean_dec(v___y_1244_);
lean_dec(v___y_1241_);
lean_dec(v_tk_664_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v_a_1274_ = lean_ctor_get(v___x_1260_, 0);
v_isSharedCheck_1281_ = !lean_is_exclusive(v___x_1260_);
if (v_isSharedCheck_1281_ == 0)
{
v___x_1276_ = v___x_1260_;
v_isShared_1277_ = v_isSharedCheck_1281_;
goto v_resetjp_1275_;
}
else
{
lean_inc(v_a_1274_);
lean_dec(v___x_1260_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1281_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
lean_object* v___x_1279_; 
if (v_isShared_1277_ == 0)
{
v___x_1279_ = v___x_1276_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_a_1274_);
v___x_1279_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
return v___x_1279_;
}
}
}
}
else
{
lean_object* v_a_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1289_; 
lean_dec_ref(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec(v___y_1251_);
lean_dec(v___y_1248_);
lean_dec(v___y_1245_);
lean_dec(v___y_1244_);
lean_dec(v___y_1241_);
lean_dec(v_tk_664_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v_a_1282_ = lean_ctor_get(v___x_1258_, 0);
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1258_);
if (v_isSharedCheck_1289_ == 0)
{
v___x_1284_ = v___x_1258_;
v_isShared_1285_ = v_isSharedCheck_1289_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_a_1282_);
lean_dec(v___x_1258_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1289_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v___x_1287_; 
if (v_isShared_1285_ == 0)
{
v___x_1287_ = v___x_1284_;
goto v_reusejp_1286_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v_a_1282_);
v___x_1287_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1286_;
}
v_reusejp_1286_:
{
return v___x_1287_;
}
}
}
}
v___jp_1290_:
{
lean_object* v_config_1308_; uint8_t v_suggestions_1309_; 
v_config_1308_ = lean_ctor_get(v___y_1305_, 0);
lean_inc_ref(v_config_1308_);
lean_dec_ref(v___y_1305_);
v_suggestions_1309_ = lean_ctor_get_uint8(v_config_1308_, sizeof(void*)*3 + 26);
if (v_suggestions_1309_ == 0)
{
lean_dec_ref(v_config_1308_);
lean_dec_ref(v___f_652_);
v___y_1199_ = v___y_1291_;
v___y_1200_ = v___y_1294_;
v___y_1201_ = v___y_1295_;
v___y_1202_ = v___y_1301_;
v___y_1203_ = v___y_1298_;
v___y_1204_ = v___y_1306_;
v___y_1205_ = v___y_1299_;
v_argsArray_1206_ = v___y_1307_;
v___y_1207_ = v___y_1293_;
v___y_1208_ = v___y_1300_;
v___y_1209_ = v___y_1297_;
v___y_1210_ = v___y_1296_;
v___y_1211_ = v___y_1303_;
v___y_1212_ = v___y_1304_;
v___y_1213_ = v___y_1292_;
v___y_1214_ = v___y_1302_;
goto v___jp_1198_;
}
else
{
lean_object* v_maxSuggestions_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; 
v_maxSuggestions_1310_ = lean_ctor_get(v_config_1308_, 2);
lean_inc(v_maxSuggestions_1310_);
lean_dec_ref(v_config_1308_);
v___x_1311_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11));
v___x_1312_ = lean_box(0);
if (lean_obj_tag(v_maxSuggestions_1310_) == 0)
{
lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1313_ = lean_unsigned_to_nat(100u);
v___x_1314_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1313_);
lean_ctor_set(v___x_1314_, 1, v___x_1311_);
lean_ctor_set(v___x_1314_, 2, v___f_652_);
lean_ctor_set(v___x_1314_, 3, v___x_1312_);
v___y_1241_ = v___y_1291_;
v___y_1242_ = v___y_1292_;
v___y_1243_ = v___y_1293_;
v___y_1244_ = v___y_1294_;
v___y_1245_ = v___y_1295_;
v___y_1246_ = v___y_1296_;
v___y_1247_ = v___y_1297_;
v___y_1248_ = v___y_1298_;
v___y_1249_ = v___y_1299_;
v___y_1250_ = v___y_1300_;
v___y_1251_ = v___y_1301_;
v___y_1252_ = v___y_1302_;
v___y_1253_ = v___y_1303_;
v___y_1254_ = v___y_1304_;
v___y_1255_ = v___y_1306_;
v___y_1256_ = v___y_1307_;
v___y_1257_ = v___x_1314_;
goto v___jp_1240_;
}
else
{
lean_object* v_val_1315_; lean_object* v___x_1316_; 
v_val_1315_ = lean_ctor_get(v_maxSuggestions_1310_, 0);
lean_inc(v_val_1315_);
lean_dec_ref_known(v_maxSuggestions_1310_, 1);
v___x_1316_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1316_, 0, v_val_1315_);
lean_ctor_set(v___x_1316_, 1, v___x_1311_);
lean_ctor_set(v___x_1316_, 2, v___f_652_);
lean_ctor_set(v___x_1316_, 3, v___x_1312_);
v___y_1241_ = v___y_1291_;
v___y_1242_ = v___y_1292_;
v___y_1243_ = v___y_1293_;
v___y_1244_ = v___y_1294_;
v___y_1245_ = v___y_1295_;
v___y_1246_ = v___y_1296_;
v___y_1247_ = v___y_1297_;
v___y_1248_ = v___y_1298_;
v___y_1249_ = v___y_1299_;
v___y_1250_ = v___y_1300_;
v___y_1251_ = v___y_1301_;
v___y_1252_ = v___y_1302_;
v___y_1253_ = v___y_1303_;
v___y_1254_ = v___y_1304_;
v___y_1255_ = v___y_1306_;
v___y_1256_ = v___y_1307_;
v___y_1257_ = v___x_1316_;
goto v___jp_1240_;
}
}
}
v___jp_1317_:
{
uint8_t v___x_1332_; lean_object* v___x_1333_; 
v___x_1332_ = 0;
lean_inc(v___y_1326_);
v___x_1333_ = l_Lean_Elab_Tactic_elabSimpConfig___redArg(v___y_1326_, v___x_1332_, v___y_1330_, v___y_1325_, v___y_1328_);
if (lean_obj_tag(v___x_1333_) == 0)
{
if (lean_obj_tag(v___y_1319_) == 1)
{
lean_object* v_a_1334_; lean_object* v_val_1335_; lean_object* v___x_1336_; 
v_a_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_a_1334_);
lean_dec_ref_known(v___x_1333_, 1);
v_val_1335_ = lean_ctor_get(v___y_1319_, 0);
lean_inc(v_val_1335_);
lean_dec_ref_known(v___y_1319_, 1);
v___x_1336_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_val_1335_);
lean_dec(v_val_1335_);
lean_inc(v___y_1318_);
v___y_1291_ = v___y_1318_;
v___y_1292_ = v___y_1325_;
v___y_1293_ = v___y_1330_;
v___y_1294_ = v___y_1324_;
v___y_1295_ = v___y_1331_;
v___y_1296_ = v___y_1329_;
v___y_1297_ = v___y_1322_;
v___y_1298_ = v___y_1326_;
v___y_1299_ = v___x_1332_;
v___y_1300_ = v___y_1321_;
v___y_1301_ = v___y_1323_;
v___y_1302_ = v___y_1328_;
v___y_1303_ = v___y_1327_;
v___y_1304_ = v___y_1320_;
v___y_1305_ = v_a_1334_;
v___y_1306_ = v___y_1318_;
v___y_1307_ = v___x_1336_;
goto v___jp_1290_;
}
else
{
lean_object* v_a_1337_; lean_object* v___x_1338_; 
lean_dec(v___y_1319_);
v_a_1337_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_a_1337_);
lean_dec_ref_known(v___x_1333_, 1);
v___x_1338_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
lean_inc(v___y_1318_);
v___y_1291_ = v___y_1318_;
v___y_1292_ = v___y_1325_;
v___y_1293_ = v___y_1330_;
v___y_1294_ = v___y_1324_;
v___y_1295_ = v___y_1331_;
v___y_1296_ = v___y_1329_;
v___y_1297_ = v___y_1322_;
v___y_1298_ = v___y_1326_;
v___y_1299_ = v___x_1332_;
v___y_1300_ = v___y_1321_;
v___y_1301_ = v___y_1323_;
v___y_1302_ = v___y_1328_;
v___y_1303_ = v___y_1327_;
v___y_1304_ = v___y_1320_;
v___y_1305_ = v_a_1337_;
v___y_1306_ = v___y_1318_;
v___y_1307_ = v___x_1338_;
goto v___jp_1290_;
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1346_; 
lean_dec(v___y_1331_);
lean_dec(v___y_1326_);
lean_dec(v___y_1324_);
lean_dec(v___y_1323_);
lean_dec(v___y_1319_);
lean_dec(v___y_1318_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v_a_1339_ = lean_ctor_get(v___x_1333_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1333_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1341_ = v___x_1333_;
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v___x_1333_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1344_; 
if (v_isShared_1342_ == 0)
{
v___x_1344_ = v___x_1341_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v_a_1339_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
return v___x_1344_;
}
}
}
}
v___jp_1347_:
{
lean_object* v___x_1362_; 
v___x_1362_ = l_Lean_Syntax_getOptional_x3f(v___y_1354_);
lean_dec(v___y_1354_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v___x_1363_; 
v___x_1363_ = lean_box(0);
v___y_1318_ = v___y_1361_;
v___y_1319_ = v___y_1356_;
v___y_1320_ = v___y_1360_;
v___y_1321_ = v___y_1355_;
v___y_1322_ = v___y_1352_;
v___y_1323_ = v___y_1357_;
v___y_1324_ = v___y_1350_;
v___y_1325_ = v___y_1348_;
v___y_1326_ = v___y_1353_;
v___y_1327_ = v___y_1359_;
v___y_1328_ = v___y_1358_;
v___y_1329_ = v___y_1351_;
v___y_1330_ = v___y_1349_;
v___y_1331_ = v___x_1363_;
goto v___jp_1317_;
}
else
{
lean_object* v_val_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
v_val_1364_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___x_1362_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_val_1364_);
lean_dec(v___x_1362_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_val_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
v___y_1318_ = v___y_1361_;
v___y_1319_ = v___y_1356_;
v___y_1320_ = v___y_1360_;
v___y_1321_ = v___y_1355_;
v___y_1322_ = v___y_1352_;
v___y_1323_ = v___y_1357_;
v___y_1324_ = v___y_1350_;
v___y_1325_ = v___y_1348_;
v___y_1326_ = v___y_1353_;
v___y_1327_ = v___y_1359_;
v___y_1328_ = v___y_1358_;
v___y_1329_ = v___y_1351_;
v___y_1330_ = v___y_1349_;
v___y_1331_ = v___x_1369_;
goto v___jp_1317_;
}
}
}
}
v___jp_1372_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v___x_1387_ = lean_unsigned_to_nat(4u);
v___x_1388_ = l_Lean_Syntax_getArg(v___y_1377_, v___x_1387_);
lean_dec(v___y_1377_);
v___x_1389_ = l_Lean_Syntax_getOptional_x3f(v___x_1388_);
lean_dec(v___x_1388_);
if (lean_obj_tag(v___x_1389_) == 0)
{
lean_object* v___x_1390_; 
v___x_1390_ = lean_box(0);
v___y_1348_ = v___y_1385_;
v___y_1349_ = v___y_1379_;
v___y_1350_ = v___y_1374_;
v___y_1351_ = v___y_1382_;
v___y_1352_ = v___y_1381_;
v___y_1353_ = v___y_1376_;
v___y_1354_ = v___y_1373_;
v___y_1355_ = v___y_1380_;
v___y_1356_ = v_args_1378_;
v___y_1357_ = v___y_1375_;
v___y_1358_ = v___y_1386_;
v___y_1359_ = v___y_1383_;
v___y_1360_ = v___y_1384_;
v___y_1361_ = v___x_1390_;
goto v___jp_1347_;
}
else
{
lean_object* v_val_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1398_; 
v_val_1391_ = lean_ctor_get(v___x_1389_, 0);
v_isSharedCheck_1398_ = !lean_is_exclusive(v___x_1389_);
if (v_isSharedCheck_1398_ == 0)
{
v___x_1393_ = v___x_1389_;
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_val_1391_);
lean_dec(v___x_1389_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1396_; 
if (v_isShared_1394_ == 0)
{
v___x_1396_ = v___x_1393_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_val_1391_);
v___x_1396_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
v___y_1348_ = v___y_1385_;
v___y_1349_ = v___y_1379_;
v___y_1350_ = v___y_1374_;
v___y_1351_ = v___y_1382_;
v___y_1352_ = v___y_1381_;
v___y_1353_ = v___y_1376_;
v___y_1354_ = v___y_1373_;
v___y_1355_ = v___y_1380_;
v___y_1356_ = v_args_1378_;
v___y_1357_ = v___y_1375_;
v___y_1358_ = v___y_1386_;
v___y_1359_ = v___y_1383_;
v___y_1360_ = v___y_1384_;
v___y_1361_ = v___x_1396_;
goto v___jp_1347_;
}
}
}
}
v___jp_1400_:
{
lean_object* v___x_1414_; lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1414_ = lean_unsigned_to_nat(3u);
v___x_1415_ = l_Lean_Syntax_getArg(v___y_1404_, v___x_1414_);
v___x_1416_ = l_Lean_Syntax_isNone(v___x_1415_);
if (v___x_1416_ == 0)
{
uint8_t v___x_1417_; 
lean_inc(v___x_1415_);
v___x_1417_ = l_Lean_Syntax_matchesNull(v___x_1415_, v___x_1399_);
if (v___x_1417_ == 0)
{
lean_object* v___x_1418_; 
lean_dec(v___x_1415_);
lean_dec(v_o_1405_);
lean_dec(v___y_1404_);
lean_dec(v___y_1403_);
lean_dec(v___y_1402_);
lean_dec(v___y_1401_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1418_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1418_;
}
else
{
lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; uint8_t v___x_1422_; 
v___x_1419_ = l_Lean_Syntax_getArg(v___x_1415_, v___x_663_);
lean_dec(v___x_1415_);
v___x_1420_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12));
lean_inc_ref(v___x_651_);
lean_inc_ref(v___x_650_);
lean_inc_ref(v___x_649_);
v___x_1421_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_1420_);
lean_inc(v___x_1419_);
v___x_1422_ = l_Lean_Syntax_isOfKind(v___x_1419_, v___x_1421_);
lean_dec(v___x_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; 
lean_dec(v___x_1419_);
lean_dec(v_o_1405_);
lean_dec(v___y_1404_);
lean_dec(v___y_1403_);
lean_dec(v___y_1402_);
lean_dec(v___y_1401_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1423_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1423_;
}
else
{
lean_object* v___x_1424_; lean_object* v_args_1425_; lean_object* v___x_1426_; 
v___x_1424_ = l_Lean_Syntax_getArg(v___x_1419_, v___x_1399_);
lean_dec(v___x_1419_);
v_args_1425_ = l_Lean_Syntax_getArgs(v___x_1424_);
lean_dec(v___x_1424_);
v___x_1426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1426_, 0, v_args_1425_);
v___y_1373_ = v___y_1401_;
v___y_1374_ = v_o_1405_;
v___y_1375_ = v___y_1402_;
v___y_1376_ = v___y_1403_;
v___y_1377_ = v___y_1404_;
v_args_1378_ = v___x_1426_;
v___y_1379_ = v___y_1406_;
v___y_1380_ = v___y_1407_;
v___y_1381_ = v___y_1408_;
v___y_1382_ = v___y_1409_;
v___y_1383_ = v___y_1410_;
v___y_1384_ = v___y_1411_;
v___y_1385_ = v___y_1412_;
v___y_1386_ = v___y_1413_;
goto v___jp_1372_;
}
}
}
else
{
lean_object* v___x_1427_; 
lean_dec(v___x_1415_);
v___x_1427_ = lean_box(0);
v___y_1373_ = v___y_1401_;
v___y_1374_ = v_o_1405_;
v___y_1375_ = v___y_1402_;
v___y_1376_ = v___y_1403_;
v___y_1377_ = v___y_1404_;
v_args_1378_ = v___x_1427_;
v___y_1379_ = v___y_1406_;
v___y_1380_ = v___y_1407_;
v___y_1381_ = v___y_1408_;
v___y_1382_ = v___y_1409_;
v___y_1383_ = v___y_1410_;
v___y_1384_ = v___y_1411_;
v___y_1385_ = v___y_1412_;
v___y_1386_ = v___y_1413_;
goto v___jp_1372_;
}
}
v___jp_1428_:
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; uint8_t v___x_1442_; 
v___x_1438_ = lean_unsigned_to_nat(2u);
v___x_1439_ = l_Lean_Syntax_getArg(v_stx_647_, v___x_1438_);
v___x_1440_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13));
lean_inc_ref(v___x_651_);
lean_inc_ref(v___x_650_);
lean_inc_ref(v___x_649_);
v___x_1441_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_1440_);
lean_inc(v___x_1439_);
v___x_1442_ = l_Lean_Syntax_isOfKind(v___x_1439_, v___x_1441_);
lean_dec(v___x_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; 
lean_dec(v___x_1439_);
lean_dec(v_bang_1429_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1443_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1443_;
}
else
{
lean_object* v_cfg_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; uint8_t v___x_1447_; 
v_cfg_1444_ = l_Lean_Syntax_getArg(v___x_1439_, v___x_663_);
v___x_1445_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14));
lean_inc_ref(v___x_651_);
lean_inc_ref(v___x_650_);
lean_inc_ref(v___x_649_);
v___x_1446_ = l_Lean_Name_mkStr4(v___x_649_, v___x_650_, v___x_651_, v___x_1445_);
lean_inc(v_cfg_1444_);
v___x_1447_ = l_Lean_Syntax_isOfKind(v_cfg_1444_, v___x_1446_);
lean_dec(v___x_1446_);
if (v___x_1447_ == 0)
{
lean_object* v___x_1448_; 
lean_dec(v_cfg_1444_);
lean_dec(v___x_1439_);
lean_dec(v_bang_1429_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1448_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1448_;
}
else
{
lean_object* v___x_1449_; lean_object* v___x_1450_; uint8_t v___x_1451_; 
v___x_1449_ = l_Lean_Syntax_getArg(v___x_1439_, v___x_1399_);
v___x_1450_ = l_Lean_Syntax_getArg(v___x_1439_, v___x_1438_);
v___x_1451_ = l_Lean_Syntax_isNone(v___x_1450_);
if (v___x_1451_ == 0)
{
uint8_t v___x_1452_; 
lean_inc(v___x_1450_);
v___x_1452_ = l_Lean_Syntax_matchesNull(v___x_1450_, v___x_1399_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; 
lean_dec(v___x_1450_);
lean_dec(v___x_1449_);
lean_dec(v_cfg_1444_);
lean_dec(v___x_1439_);
lean_dec(v_bang_1429_);
lean_dec(v_tk_664_);
lean_dec_ref(v___f_652_);
lean_dec_ref(v___x_651_);
lean_dec_ref(v___x_650_);
lean_dec_ref(v___x_649_);
v___x_1453_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1453_;
}
else
{
lean_object* v_o_1454_; lean_object* v___x_1455_; 
v_o_1454_ = l_Lean_Syntax_getArg(v___x_1450_, v___x_663_);
lean_dec(v___x_1450_);
v___x_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1455_, 0, v_o_1454_);
v___y_1401_ = v___x_1449_;
v___y_1402_ = v_bang_1429_;
v___y_1403_ = v_cfg_1444_;
v___y_1404_ = v___x_1439_;
v_o_1405_ = v___x_1455_;
v___y_1406_ = v___y_1430_;
v___y_1407_ = v___y_1431_;
v___y_1408_ = v___y_1432_;
v___y_1409_ = v___y_1433_;
v___y_1410_ = v___y_1434_;
v___y_1411_ = v___y_1435_;
v___y_1412_ = v___y_1436_;
v___y_1413_ = v___y_1437_;
goto v___jp_1400_;
}
}
else
{
lean_object* v___x_1456_; 
lean_dec(v___x_1450_);
v___x_1456_ = lean_box(0);
v___y_1401_ = v___x_1449_;
v___y_1402_ = v_bang_1429_;
v___y_1403_ = v_cfg_1444_;
v___y_1404_ = v___x_1439_;
v_o_1405_ = v___x_1456_;
v___y_1406_ = v___y_1430_;
v___y_1407_ = v___y_1431_;
v___y_1408_ = v___y_1432_;
v___y_1409_ = v___y_1433_;
v___y_1410_ = v___y_1434_;
v___y_1411_ = v___y_1435_;
v___y_1412_ = v___y_1436_;
v___y_1413_ = v___y_1437_;
goto v___jp_1400_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed(lean_object* v___x_1464_, lean_object* v_stx_1465_, lean_object* v___x_1466_, lean_object* v___x_1467_, lean_object* v___x_1468_, lean_object* v___x_1469_, lean_object* v___f_1470_, lean_object* v___y_1471_, lean_object* v___y_1472_, lean_object* v___y_1473_, lean_object* v___y_1474_, lean_object* v___y_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_, lean_object* v___y_1479_){
_start:
{
uint8_t v___x_26341__boxed_1480_; uint8_t v___x_26342__boxed_1481_; lean_object* v_res_1482_; 
v___x_26341__boxed_1480_ = lean_unbox(v___x_1464_);
v___x_26342__boxed_1481_ = lean_unbox(v___x_1466_);
v_res_1482_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__2(v___x_26341__boxed_1480_, v_stx_1465_, v___x_26342__boxed_1481_, v___x_1467_, v___x_1468_, v___x_1469_, v___f_1470_, v___y_1471_, v___y_1472_, v___y_1473_, v___y_1474_, v___y_1475_, v___y_1476_, v___y_1477_, v___y_1478_);
lean_dec(v___y_1478_);
lean_dec_ref(v___y_1477_);
lean_dec(v___y_1476_);
lean_dec_ref(v___y_1475_);
lean_dec(v___y_1474_);
lean_dec_ref(v___y_1473_);
lean_dec(v___y_1472_);
lean_dec_ref(v___y_1471_);
lean_dec(v_stx_1465_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace(lean_object* v_stx_1492_, lean_object* v_a_1493_, lean_object* v_a_1494_, lean_object* v_a_1495_, lean_object* v_a_1496_, lean_object* v_a_1497_, lean_object* v_a_1498_, lean_object* v_a_1499_, lean_object* v_a_1500_){
_start:
{
lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; uint8_t v___x_1506_; uint8_t v___x_1507_; lean_object* v___f_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___y_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; 
v___x_1502_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_1503_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_1504_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_1505_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__1));
lean_inc(v_stx_1492_);
v___x_1506_ = l_Lean_Syntax_isOfKind(v_stx_1492_, v___x_1505_);
v___x_1507_ = 1;
v___f_1508_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__2));
v___x_1509_ = lean_box(v___x_1506_);
v___x_1510_ = lean_box(v___x_1507_);
v___y_1511_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed), 16, 7);
lean_closure_set(v___y_1511_, 0, v___x_1509_);
lean_closure_set(v___y_1511_, 1, v_stx_1492_);
lean_closure_set(v___y_1511_, 2, v___x_1510_);
lean_closure_set(v___y_1511_, 3, v___x_1502_);
lean_closure_set(v___y_1511_, 4, v___x_1503_);
lean_closure_set(v___y_1511_, 5, v___x_1504_);
lean_closure_set(v___y_1511_, 6, v___f_1508_);
v___x_1512_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_1512_, 0, v___y_1511_);
v___x_1513_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_1512_, v_a_1493_, v_a_1494_, v_a_1495_, v_a_1496_, v_a_1497_, v_a_1498_, v_a_1499_, v_a_1500_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___boxed(lean_object* v_stx_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_, lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_){
_start:
{
lean_object* v_res_1524_; 
v_res_1524_ = l_Lean_Elab_Tactic_evalSimpTrace(v_stx_1514_, v_a_1515_, v_a_1516_, v_a_1517_, v_a_1518_, v_a_1519_, v_a_1520_, v_a_1521_, v_a_1522_);
lean_dec(v_a_1522_);
lean_dec_ref(v_a_1521_);
lean_dec(v_a_1520_);
lean_dec_ref(v_a_1519_);
lean_dec(v_a_1518_);
lean_dec_ref(v_a_1517_);
lean_dec(v_a_1516_);
lean_dec_ref(v_a_1515_);
return v_res_1524_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(lean_object* v___x_1525_, lean_object* v_as_1526_, lean_object* v_as_x27_1527_, lean_object* v_b_1528_, lean_object* v_a_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_){
_start:
{
lean_object* v___x_1539_; 
v___x_1539_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg(v___x_1525_, v_as_x27_1527_, v_b_1528_, v___y_1536_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___boxed(lean_object* v___x_1540_, lean_object* v_as_1541_, lean_object* v_as_x27_1542_, lean_object* v_b_1543_, lean_object* v_a_1544_, lean_object* v___y_1545_, lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_){
_start:
{
lean_object* v_res_1554_; 
v_res_1554_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(v___x_1540_, v_as_1541_, v_as_x27_1542_, v_b_1543_, v_a_1544_, v___y_1545_, v___y_1546_, v___y_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_, v___y_1552_);
lean_dec(v___y_1552_);
lean_dec_ref(v___y_1551_);
lean_dec(v___y_1550_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec_ref(v___y_1547_);
lean_dec(v___y_1546_);
lean_dec_ref(v___y_1545_);
lean_dec(v_as_x27_1542_);
lean_dec(v_as_1541_);
lean_dec(v___x_1540_);
return v_res_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object* v_opt_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_, lean_object* v___y_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_){
_start:
{
lean_object* v___x_1565_; 
v___x_1565_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_opt_1555_, v___y_1562_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object* v_opt_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0_spec__0_spec__1_spec__4_spec__6(v_opt_1566_, v___y_1567_, v___y_1568_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_, v___y_1573_, v___y_1574_);
lean_dec(v___y_1574_);
lean_dec_ref(v___y_1573_);
lean_dec(v___y_1572_);
lean_dec_ref(v___y_1571_);
lean_dec(v___y_1570_);
lean_dec_ref(v___y_1569_);
lean_dec(v___y_1568_);
lean_dec_ref(v___y_1567_);
lean_dec_ref(v_opt_1566_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1(){
_start:
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1585_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_1586_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__1));
v___x_1587_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2));
v___x_1588_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___boxed), 10, 0);
v___x_1589_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1585_, v___x_1586_, v___x_1587_, v___x_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___boxed(lean_object* v_a_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3(){
_start:
{
lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; 
v___x_1618_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__2));
v___x_1619_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6));
v___x_1620_ = l_Lean_addBuiltinDeclarationRanges(v___x_1618_, v___x_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___boxed(lean_object* v_a_1621_){
_start:
{
lean_object* v_res_1622_; 
v_res_1622_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
return v_res_1622_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(lean_object* v___x_1623_, lean_object* v_as_x27_1624_, lean_object* v_b_1625_, lean_object* v___y_1626_){
_start:
{
if (lean_obj_tag(v_as_x27_1624_) == 0)
{
lean_object* v___x_1628_; 
v___x_1628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1628_, 0, v_b_1625_);
return v___x_1628_;
}
else
{
lean_object* v_head_1629_; lean_object* v_tail_1630_; lean_object* v_ref_1631_; uint8_t v___x_1632_; uint8_t v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; 
v_head_1629_ = lean_ctor_get(v_as_x27_1624_, 0);
v_tail_1630_ = lean_ctor_get(v_as_x27_1624_, 1);
v_ref_1631_ = lean_ctor_get(v___y_1626_, 2);
v___x_1632_ = 1;
v___x_1633_ = 0;
v___x_1634_ = l_Lean_SourceInfo_fromRef(v_ref_1631_, v___x_1633_);
v___x_1635_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__1));
v___x_1636_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_1637_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
lean_inc(v___x_1634_);
v___x_1638_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1634_);
lean_ctor_set(v___x_1638_, 1, v___x_1636_);
lean_ctor_set(v___x_1638_, 2, v___x_1637_);
lean_inc(v_head_1629_);
v___x_1639_ = l_Lean_mkCIdentFrom(v___x_1623_, v_head_1629_, v___x_1632_);
lean_inc_ref(v___x_1638_);
v___x_1640_ = l_Lean_Syntax_node3(v___x_1634_, v___x_1635_, v___x_1638_, v___x_1638_, v___x_1639_);
v___x_1641_ = lean_array_push(v_b_1625_, v___x_1640_);
v_as_x27_1624_ = v_tail_1630_;
v_b_1625_ = v___x_1641_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg___boxed(lean_object* v___x_1643_, lean_object* v_as_x27_1644_, lean_object* v_b_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_){
_start:
{
lean_object* v_res_1648_; 
v_res_1648_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_1643_, v_as_x27_1644_, v_b_1645_, v___y_1646_);
lean_dec_ref(v___y_1646_);
lean_dec(v_as_x27_1644_);
lean_dec(v___x_1643_);
return v_res_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(lean_object* v_as_1649_, size_t v_sz_1650_, size_t v_i_1651_, lean_object* v_b_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_, lean_object* v___y_1660_){
_start:
{
uint8_t v___x_1662_; 
v___x_1662_ = lean_usize_dec_lt(v_i_1651_, v_sz_1650_);
if (v___x_1662_ == 0)
{
lean_object* v___x_1663_; 
v___x_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1663_, 0, v_b_1652_);
return v___x_1663_;
}
else
{
lean_object* v_a_1664_; lean_object* v_name_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v_a_1664_ = lean_array_uget_borrowed(v_as_1649_, v_i_1651_);
v_name_1665_ = lean_ctor_get(v_a_1664_, 0);
lean_inc(v_name_1665_);
v___x_1666_ = l_Lean_mkIdent(v_name_1665_);
lean_inc(v___x_1666_);
v___x_1667_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(v___x_1666_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_);
if (lean_obj_tag(v___x_1667_) == 0)
{
lean_object* v_a_1668_; lean_object* v___x_1669_; 
v_a_1668_ = lean_ctor_get(v___x_1667_, 0);
lean_inc(v_a_1668_);
lean_dec_ref_known(v___x_1667_, 1);
v___x_1669_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_1666_, v_a_1668_, v_b_1652_, v___y_1659_);
lean_dec(v_a_1668_);
lean_dec(v___x_1666_);
if (lean_obj_tag(v___x_1669_) == 0)
{
lean_object* v_a_1670_; size_t v___x_1671_; size_t v___x_1672_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
lean_inc(v_a_1670_);
lean_dec_ref_known(v___x_1669_, 1);
v___x_1671_ = ((size_t)1ULL);
v___x_1672_ = lean_usize_add(v_i_1651_, v___x_1671_);
v_i_1651_ = v___x_1672_;
v_b_1652_ = v_a_1670_;
goto _start;
}
else
{
return v___x_1669_;
}
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1681_; 
lean_dec(v___x_1666_);
lean_dec_ref(v_b_1652_);
v_a_1674_ = lean_ctor_get(v___x_1667_, 0);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1667_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1676_ = v___x_1667_;
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1667_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1679_; 
if (v_isShared_1677_ == 0)
{
v___x_1679_ = v___x_1676_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v_a_1674_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1___boxed(lean_object* v_as_1682_, lean_object* v_sz_1683_, lean_object* v_i_1684_, lean_object* v_b_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_){
_start:
{
size_t v_sz_boxed_1695_; size_t v_i_boxed_1696_; lean_object* v_res_1697_; 
v_sz_boxed_1695_ = lean_unbox_usize(v_sz_1683_);
lean_dec(v_sz_1683_);
v_i_boxed_1696_ = lean_unbox_usize(v_i_1684_);
lean_dec(v_i_1684_);
v_res_1697_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(v_as_1682_, v_sz_boxed_1695_, v_i_boxed_1696_, v_b_1685_, v___y_1686_, v___y_1687_, v___y_1688_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_);
lean_dec(v___y_1693_);
lean_dec_ref(v___y_1692_);
lean_dec(v___y_1691_);
lean_dec_ref(v___y_1690_);
lean_dec(v___y_1689_);
lean_dec_ref(v___y_1688_);
lean_dec(v___y_1687_);
lean_dec_ref(v___y_1686_);
lean_dec_ref(v_as_1682_);
return v_res_1697_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0(void){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1698_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1699_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0);
v___x_1700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1700_, 0, v___x_1699_);
return v___x_1700_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2(void){
_start:
{
lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1701_ = lean_unsigned_to_nat(0u);
v___x_1702_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1);
v___x_1703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1703_, 0, v___x_1702_);
lean_ctor_set(v___x_1703_, 1, v___x_1701_);
return v___x_1703_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1704_ = lean_unsigned_to_nat(32u);
v___x_1705_ = lean_mk_empty_array_with_capacity(v___x_1704_);
v___x_1706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1706_, 0, v___x_1705_);
return v___x_1706_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4(void){
_start:
{
size_t v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
v___x_1707_ = ((size_t)5ULL);
v___x_1708_ = lean_unsigned_to_nat(0u);
v___x_1709_ = lean_unsigned_to_nat(32u);
v___x_1710_ = lean_mk_empty_array_with_capacity(v___x_1709_);
v___x_1711_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3);
v___x_1712_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1712_, 0, v___x_1711_);
lean_ctor_set(v___x_1712_, 1, v___x_1710_);
lean_ctor_set(v___x_1712_, 2, v___x_1708_);
lean_ctor_set(v___x_1712_, 3, v___x_1708_);
lean_ctor_set_usize(v___x_1712_, 4, v___x_1707_);
return v___x_1712_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5(void){
_start:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1713_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4);
v___x_1714_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1);
v___x_1715_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1715_, 0, v___x_1714_);
lean_ctor_set(v___x_1715_, 1, v___x_1714_);
lean_ctor_set(v___x_1715_, 2, v___x_1714_);
lean_ctor_set(v___x_1715_, 3, v___x_1713_);
return v___x_1715_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6(void){
_start:
{
lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; 
v___x_1716_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5);
v___x_1717_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2);
v___x_1718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1718_, 0, v___x_1717_);
lean_ctor_set(v___x_1718_, 1, v___x_1716_);
return v___x_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(uint8_t v___x_1727_, lean_object* v_stx_1728_, uint8_t v___x_1729_, lean_object* v___x_1730_, lean_object* v___x_1731_, lean_object* v___x_1732_, lean_object* v___f_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_){
_start:
{
if (v___x_1727_ == 0)
{
lean_object* v___x_1743_; 
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_1743_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_1743_;
}
else
{
lean_object* v___x_1744_; lean_object* v_tk_1745_; lean_object* v___y_1747_; lean_object* v___y_1748_; lean_object* v___y_1749_; lean_object* v___y_1750_; lean_object* v___y_1751_; lean_object* v___y_1752_; lean_object* v___y_1798_; lean_object* v___y_1799_; lean_object* v___y_1800_; lean_object* v___y_1801_; lean_object* v___y_1802_; lean_object* v___y_1803_; lean_object* v___y_1804_; lean_object* v___y_1805_; uint8_t v___y_1860_; lean_object* v___y_1861_; lean_object* v___y_1862_; lean_object* v_stxForSuggestion_1863_; lean_object* v___y_1864_; lean_object* v___y_1865_; lean_object* v___y_1866_; lean_object* v___y_1867_; lean_object* v___y_1868_; lean_object* v___y_1869_; lean_object* v___y_1870_; lean_object* v___y_1871_; lean_object* v___y_1889_; lean_object* v___y_1890_; lean_object* v___y_1891_; uint8_t v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1901_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___y_1905_; lean_object* v___y_1906_; lean_object* v___y_1907_; lean_object* v___y_1908_; lean_object* v___y_1922_; lean_object* v___y_1923_; uint8_t v___y_1924_; lean_object* v___y_1925_; lean_object* v___y_1926_; lean_object* v___y_1927_; lean_object* v___y_1928_; lean_object* v___y_1929_; lean_object* v___y_1930_; lean_object* v___y_1931_; lean_object* v___y_1932_; lean_object* v___y_1933_; lean_object* v___y_1934_; lean_object* v___y_1935_; lean_object* v___y_1936_; lean_object* v___y_1937_; lean_object* v___y_1938_; lean_object* v___y_1939_; lean_object* v___y_1940_; lean_object* v___y_1941_; lean_object* v___y_1951_; lean_object* v___y_1952_; uint8_t v___y_1953_; lean_object* v___y_1954_; lean_object* v___y_1955_; lean_object* v___y_1956_; lean_object* v___y_1957_; lean_object* v___y_1958_; lean_object* v___y_1959_; lean_object* v___y_1960_; lean_object* v___y_1961_; lean_object* v___y_1962_; lean_object* v___y_1963_; lean_object* v___y_1964_; lean_object* v___y_1965_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1969_; lean_object* v___y_1970_; lean_object* v___y_1984_; lean_object* v___y_1985_; uint8_t v___y_1986_; lean_object* v___y_1987_; lean_object* v___y_1988_; lean_object* v___y_1989_; lean_object* v___y_1990_; lean_object* v___y_1991_; lean_object* v___y_1992_; lean_object* v___y_1993_; lean_object* v___y_1994_; lean_object* v___y_1995_; lean_object* v___y_1996_; lean_object* v___y_1997_; lean_object* v___y_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2013_; lean_object* v___y_2014_; uint8_t v___y_2015_; lean_object* v___y_2016_; lean_object* v___y_2017_; lean_object* v___y_2018_; lean_object* v___y_2019_; lean_object* v___y_2020_; lean_object* v___y_2021_; lean_object* v___y_2022_; lean_object* v___y_2023_; lean_object* v___y_2024_; lean_object* v___y_2025_; lean_object* v___y_2026_; lean_object* v___y_2027_; lean_object* v___y_2028_; lean_object* v___y_2029_; lean_object* v___y_2030_; lean_object* v___y_2031_; lean_object* v___y_2037_; lean_object* v___y_2038_; uint8_t v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___y_2046_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v___y_2065_; lean_object* v___y_2066_; lean_object* v___y_2067_; uint8_t v___y_2068_; lean_object* v___y_2069_; lean_object* v___y_2070_; lean_object* v___y_2071_; lean_object* v___y_2072_; lean_object* v___y_2073_; lean_object* v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2089_; lean_object* v___y_2090_; lean_object* v___y_2091_; uint8_t v___y_2092_; lean_object* v___y_2093_; lean_object* v___y_2094_; lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___y_2097_; lean_object* v___y_2098_; lean_object* v___y_2099_; lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v___y_2102_; lean_object* v___y_2103_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2106_; lean_object* v___y_2107_; uint8_t v___y_2117_; lean_object* v___y_2118_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___y_2121_; lean_object* v___y_2122_; lean_object* v_stxForExecution_2123_; lean_object* v___y_2124_; lean_object* v___y_2125_; lean_object* v___y_2126_; lean_object* v___y_2127_; lean_object* v___y_2128_; lean_object* v___y_2129_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2187_; uint8_t v___y_2188_; lean_object* v___y_2189_; lean_object* v___y_2190_; lean_object* v___y_2191_; lean_object* v___y_2192_; lean_object* v___y_2193_; lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v___y_2196_; lean_object* v___y_2197_; lean_object* v___y_2198_; lean_object* v___y_2199_; lean_object* v___y_2200_; lean_object* v___y_2201_; lean_object* v___y_2202_; lean_object* v___y_2203_; lean_object* v___y_2204_; lean_object* v___y_2205_; lean_object* v___y_2206_; lean_object* v___y_2207_; uint8_t v___y_2221_; lean_object* v___y_2222_; lean_object* v___y_2223_; lean_object* v___y_2224_; lean_object* v___y_2225_; lean_object* v___y_2226_; lean_object* v___y_2227_; lean_object* v___y_2228_; lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v___y_2235_; lean_object* v___y_2236_; lean_object* v___y_2237_; lean_object* v___y_2238_; lean_object* v___y_2239_; lean_object* v___y_2240_; lean_object* v___y_2250_; uint8_t v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2253_; lean_object* v___y_2254_; lean_object* v___y_2255_; lean_object* v___y_2256_; lean_object* v___y_2257_; lean_object* v___y_2258_; lean_object* v___y_2259_; lean_object* v___y_2260_; lean_object* v___y_2261_; lean_object* v___y_2262_; lean_object* v___y_2263_; lean_object* v___y_2264_; lean_object* v___y_2265_; lean_object* v___y_2266_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v___y_2269_; lean_object* v___y_2270_; lean_object* v___y_2284_; uint8_t v___y_2285_; lean_object* v___y_2286_; lean_object* v___y_2287_; lean_object* v___y_2288_; lean_object* v___y_2289_; lean_object* v___y_2290_; lean_object* v___y_2291_; lean_object* v___y_2292_; lean_object* v___y_2293_; lean_object* v___y_2294_; lean_object* v___y_2295_; lean_object* v___y_2296_; lean_object* v___y_2297_; lean_object* v___y_2298_; lean_object* v___y_2299_; lean_object* v___y_2300_; lean_object* v___y_2301_; lean_object* v___y_2302_; lean_object* v___y_2303_; uint8_t v___y_2313_; lean_object* v___y_2314_; lean_object* v___y_2315_; lean_object* v___y_2316_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v___y_2319_; lean_object* v___y_2320_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___y_2324_; lean_object* v___y_2325_; lean_object* v___y_2326_; lean_object* v___y_2327_; lean_object* v___y_2328_; lean_object* v___y_2329_; lean_object* v___y_2330_; lean_object* v___y_2331_; lean_object* v___y_2332_; lean_object* v___y_2333_; uint8_t v___y_2339_; lean_object* v___y_2340_; lean_object* v___y_2341_; lean_object* v___y_2342_; lean_object* v___y_2343_; lean_object* v___y_2344_; lean_object* v___y_2345_; lean_object* v___y_2346_; lean_object* v___y_2347_; lean_object* v___y_2348_; lean_object* v___y_2349_; lean_object* v___y_2350_; lean_object* v___y_2351_; lean_object* v___y_2352_; lean_object* v___y_2353_; lean_object* v___y_2354_; lean_object* v___y_2355_; lean_object* v___y_2356_; lean_object* v___y_2357_; lean_object* v___y_2358_; lean_object* v___y_2368_; uint8_t v___y_2369_; lean_object* v___y_2370_; lean_object* v___y_2371_; lean_object* v___y_2372_; lean_object* v___y_2373_; lean_object* v___y_2374_; lean_object* v___y_2375_; lean_object* v___y_2376_; lean_object* v___y_2377_; lean_object* v___y_2378_; lean_object* v___y_2379_; lean_object* v___y_2380_; lean_object* v___y_2381_; lean_object* v___y_2382_; lean_object* v___y_2383_; lean_object* v___y_2384_; lean_object* v___y_2385_; lean_object* v___y_2386_; lean_object* v___y_2387_; lean_object* v___y_2388_; lean_object* v___y_2394_; uint8_t v___y_2395_; lean_object* v___y_2396_; lean_object* v___y_2397_; lean_object* v___y_2398_; lean_object* v___y_2399_; lean_object* v___y_2400_; lean_object* v___y_2401_; lean_object* v___y_2402_; lean_object* v___y_2403_; lean_object* v___y_2404_; lean_object* v___y_2405_; lean_object* v___y_2406_; lean_object* v___y_2407_; lean_object* v___y_2408_; lean_object* v___y_2409_; lean_object* v___y_2410_; lean_object* v___y_2411_; lean_object* v___y_2412_; lean_object* v___y_2413_; uint8_t v___y_2423_; lean_object* v___y_2424_; lean_object* v___y_2425_; lean_object* v___y_2426_; lean_object* v___y_2427_; lean_object* v_argsArray_2428_; lean_object* v___y_2429_; lean_object* v___y_2430_; lean_object* v___y_2431_; lean_object* v___y_2432_; lean_object* v___y_2433_; lean_object* v___y_2434_; lean_object* v___y_2435_; lean_object* v___y_2436_; lean_object* v___y_2490_; lean_object* v___y_2491_; lean_object* v___y_2492_; uint8_t v___y_2493_; lean_object* v___y_2494_; lean_object* v___y_2495_; lean_object* v___y_2496_; lean_object* v___y_2497_; lean_object* v___y_2498_; lean_object* v___y_2499_; lean_object* v___y_2500_; lean_object* v___y_2501_; lean_object* v___y_2502_; lean_object* v___y_2503_; lean_object* v___y_2504_; lean_object* v___y_2538_; lean_object* v___y_2539_; lean_object* v___y_2540_; uint8_t v___y_2541_; lean_object* v___y_2542_; lean_object* v___y_2543_; lean_object* v___y_2544_; lean_object* v___y_2545_; lean_object* v___y_2546_; lean_object* v___y_2547_; lean_object* v___y_2548_; lean_object* v___y_2549_; lean_object* v___y_2550_; lean_object* v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2563_; lean_object* v___y_2564_; lean_object* v___y_2565_; lean_object* v___y_2566_; lean_object* v___y_2567_; lean_object* v___y_2568_; lean_object* v___y_2569_; lean_object* v___y_2570_; lean_object* v___y_2571_; lean_object* v___y_2572_; lean_object* v___y_2573_; lean_object* v___y_2574_; lean_object* v___y_2575_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v_args_2596_; lean_object* v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___x_2615_; lean_object* v___y_2617_; lean_object* v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v_o_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; lean_object* v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v_bang_2645_; lean_object* v___y_2646_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; lean_object* v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; lean_object* v___x_2673_; uint8_t v___x_2674_; 
v___x_1744_ = lean_unsigned_to_nat(0u);
v_tk_1745_ = l_Lean_Syntax_getArg(v_stx_1728_, v___x_1744_);
v___x_2615_ = lean_unsigned_to_nat(1u);
v___x_2673_ = l_Lean_Syntax_getArg(v_stx_1728_, v___x_2615_);
v___x_2674_ = l_Lean_Syntax_isNone(v___x_2673_);
if (v___x_2674_ == 0)
{
uint8_t v___x_2675_; 
lean_inc(v___x_2673_);
v___x_2675_ = l_Lean_Syntax_matchesNull(v___x_2673_, v___x_2615_);
if (v___x_2675_ == 0)
{
lean_object* v___x_2676_; 
lean_dec(v___x_2673_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2676_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2676_;
}
else
{
lean_object* v_bang_2677_; lean_object* v___x_2678_; 
v_bang_2677_ = l_Lean_Syntax_getArg(v___x_2673_, v___x_1744_);
lean_dec(v___x_2673_);
v___x_2678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2678_, 0, v_bang_2677_);
v_bang_2645_ = v___x_2678_;
v___y_2646_ = v___y_1734_;
v___y_2647_ = v___y_1735_;
v___y_2648_ = v___y_1736_;
v___y_2649_ = v___y_1737_;
v___y_2650_ = v___y_1738_;
v___y_2651_ = v___y_1739_;
v___y_2652_ = v___y_1740_;
v___y_2653_ = v___y_1741_;
goto v___jp_2644_;
}
}
else
{
lean_object* v___x_2679_; 
lean_dec(v___x_2673_);
v___x_2679_ = lean_box(0);
v_bang_2645_ = v___x_2679_;
v___y_2646_ = v___y_1734_;
v___y_2647_ = v___y_1735_;
v___y_2648_ = v___y_1736_;
v___y_2649_ = v___y_1737_;
v___y_2650_ = v___y_1738_;
v___y_2651_ = v___y_1739_;
v___y_2652_ = v___y_1740_;
v___y_2653_ = v___y_1741_;
goto v___jp_2644_;
}
v___jp_1746_:
{
lean_object* v_usedTheorems_1753_; lean_object* v_diag_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1796_; 
v_usedTheorems_1753_ = lean_ctor_get(v___y_1747_, 0);
v_diag_1754_ = lean_ctor_get(v___y_1747_, 1);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___y_1747_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1756_ = v___y_1747_;
v_isShared_1757_ = v_isSharedCheck_1796_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_diag_1754_);
lean_inc(v_usedTheorems_1753_);
lean_dec(v___y_1747_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1796_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1758_; 
v___x_1758_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_1748_, v_usedTheorems_1753_, v___y_1749_, v___y_1750_, v___y_1751_, v___y_1752_);
lean_dec_ref(v_usedTheorems_1753_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v_ref_1760_; lean_object* v___x_1761_; lean_object* v___x_1763_; 
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
lean_inc(v_a_1759_);
lean_dec_ref_known(v___x_1758_, 1);
v_ref_1760_ = lean_ctor_get(v___y_1751_, 2);
v___x_1761_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 1, v_a_1759_);
lean_ctor_set(v___x_1756_, 0, v___x_1761_);
v___x_1763_ = v___x_1756_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v_a_1759_);
v___x_1763_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; uint8_t v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1764_ = lean_box(0);
v___x_1765_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1765_, 0, v___x_1763_);
lean_ctor_set(v___x_1765_, 1, v___x_1764_);
lean_ctor_set(v___x_1765_, 2, v___x_1764_);
lean_ctor_set(v___x_1765_, 3, v___x_1764_);
lean_ctor_set(v___x_1765_, 4, v___x_1764_);
lean_ctor_set(v___x_1765_, 5, v___x_1764_);
lean_inc(v_ref_1760_);
v___x_1766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1766_, 0, v_ref_1760_);
v___x_1767_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_1768_ = 4;
v___x_1769_ = l_Lean_MessageData_nil;
v___x_1770_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_1745_, v___x_1765_, v___x_1766_, v___x_1767_, v___x_1764_, v___x_1768_, v___x_1769_, v___y_1751_, v___y_1752_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v___x_1772_; uint8_t v_isShared_1773_; uint8_t v_isSharedCheck_1777_; 
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1777_ == 0)
{
lean_object* v_unused_1778_; 
v_unused_1778_ = lean_ctor_get(v___x_1770_, 0);
lean_dec(v_unused_1778_);
v___x_1772_ = v___x_1770_;
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
else
{
lean_dec(v___x_1770_);
v___x_1772_ = lean_box(0);
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
v_resetjp_1771_:
{
lean_object* v___x_1775_; 
if (v_isShared_1773_ == 0)
{
lean_ctor_set(v___x_1772_, 0, v_diag_1754_);
v___x_1775_ = v___x_1772_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v_diag_1754_);
v___x_1775_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
return v___x_1775_;
}
}
}
else
{
lean_object* v_a_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1786_; 
lean_dec_ref(v_diag_1754_);
v_a_1779_ = lean_ctor_get(v___x_1770_, 0);
v_isSharedCheck_1786_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1786_ == 0)
{
v___x_1781_ = v___x_1770_;
v_isShared_1782_ = v_isSharedCheck_1786_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_a_1779_);
lean_dec(v___x_1770_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1786_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v___x_1784_; 
if (v_isShared_1782_ == 0)
{
v___x_1784_ = v___x_1781_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v_a_1779_);
v___x_1784_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
return v___x_1784_;
}
}
}
}
}
else
{
lean_object* v_a_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1795_; 
lean_del_object(v___x_1756_);
lean_dec_ref(v_diag_1754_);
lean_dec(v_tk_1745_);
v_a_1788_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1790_ = v___x_1758_;
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_a_1788_);
lean_dec(v___x_1758_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1795_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1793_; 
if (v_isShared_1791_ == 0)
{
v___x_1793_ = v___x_1790_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v_a_1788_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
}
}
v___jp_1797_:
{
lean_object* v___x_1806_; 
v___x_1806_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_1802_, v___y_1804_, v___y_1799_, v___y_1800_, v___y_1798_);
if (lean_obj_tag(v___x_1806_) == 0)
{
lean_object* v_a_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; 
v_a_1807_ = lean_ctor_get(v___x_1806_, 0);
lean_inc(v_a_1807_);
lean_dec_ref_known(v___x_1806_, 1);
v___x_1808_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6);
v___x_1809_ = l_Lean_Meta_simpAll(v_a_1807_, v___y_1805_, v___y_1803_, v___x_1808_, v___y_1804_, v___y_1799_, v___y_1800_, v___y_1798_);
if (lean_obj_tag(v___x_1809_) == 0)
{
lean_object* v_a_1810_; lean_object* v_fst_1811_; 
v_a_1810_ = lean_ctor_get(v___x_1809_, 0);
lean_inc(v_a_1810_);
lean_dec_ref_known(v___x_1809_, 1);
v_fst_1811_ = lean_ctor_get(v_a_1810_, 0);
if (lean_obj_tag(v_fst_1811_) == 0)
{
lean_object* v_snd_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
v_snd_1812_ = lean_ctor_get(v_a_1810_, 1);
lean_inc(v_snd_1812_);
lean_dec(v_a_1810_);
v___x_1813_ = lean_box(0);
v___x_1814_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_1813_, v___y_1802_, v___y_1804_, v___y_1799_, v___y_1800_, v___y_1798_);
if (lean_obj_tag(v___x_1814_) == 0)
{
lean_dec_ref_known(v___x_1814_, 1);
v___y_1747_ = v_snd_1812_;
v___y_1748_ = v___y_1801_;
v___y_1749_ = v___y_1804_;
v___y_1750_ = v___y_1799_;
v___y_1751_ = v___y_1800_;
v___y_1752_ = v___y_1798_;
goto v___jp_1746_;
}
else
{
lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1822_; 
lean_dec(v_snd_1812_);
lean_dec(v___y_1801_);
lean_dec(v_tk_1745_);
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
else
{
lean_object* v_snd_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1841_; 
lean_inc_ref(v_fst_1811_);
v_snd_1823_ = lean_ctor_get(v_a_1810_, 1);
v_isSharedCheck_1841_ = !lean_is_exclusive(v_a_1810_);
if (v_isSharedCheck_1841_ == 0)
{
lean_object* v_unused_1842_; 
v_unused_1842_ = lean_ctor_get(v_a_1810_, 0);
lean_dec(v_unused_1842_);
v___x_1825_ = v_a_1810_;
v_isShared_1826_ = v_isSharedCheck_1841_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_snd_1823_);
lean_dec(v_a_1810_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1841_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v_val_1827_; lean_object* v___x_1828_; lean_object* v___x_1830_; 
v_val_1827_ = lean_ctor_get(v_fst_1811_, 0);
lean_inc(v_val_1827_);
lean_dec_ref_known(v_fst_1811_, 1);
v___x_1828_ = lean_box(0);
if (v_isShared_1826_ == 0)
{
lean_ctor_set_tag(v___x_1825_, 1);
lean_ctor_set(v___x_1825_, 1, v___x_1828_);
lean_ctor_set(v___x_1825_, 0, v_val_1827_);
v___x_1830_ = v___x_1825_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_val_1827_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v___x_1828_);
v___x_1830_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
lean_object* v___x_1831_; 
v___x_1831_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_1830_, v___y_1802_, v___y_1804_, v___y_1799_, v___y_1800_, v___y_1798_);
if (lean_obj_tag(v___x_1831_) == 0)
{
lean_dec_ref_known(v___x_1831_, 1);
v___y_1747_ = v_snd_1823_;
v___y_1748_ = v___y_1801_;
v___y_1749_ = v___y_1804_;
v___y_1750_ = v___y_1799_;
v___y_1751_ = v___y_1800_;
v___y_1752_ = v___y_1798_;
goto v___jp_1746_;
}
else
{
lean_object* v_a_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1839_; 
lean_dec(v_snd_1823_);
lean_dec(v___y_1801_);
lean_dec(v_tk_1745_);
v_a_1832_ = lean_ctor_get(v___x_1831_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1831_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1834_ = v___x_1831_;
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_a_1832_);
lean_dec(v___x_1831_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v___x_1837_; 
if (v_isShared_1835_ == 0)
{
v___x_1837_ = v___x_1834_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_a_1832_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec(v___y_1801_);
lean_dec(v_tk_1745_);
v_a_1843_ = lean_ctor_get(v___x_1809_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1809_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1809_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
else
{
lean_object* v_a_1851_; lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1858_; 
lean_dec_ref(v___y_1805_);
lean_dec_ref(v___y_1803_);
lean_dec(v___y_1801_);
lean_dec(v_tk_1745_);
v_a_1851_ = lean_ctor_get(v___x_1806_, 0);
v_isSharedCheck_1858_ = !lean_is_exclusive(v___x_1806_);
if (v_isSharedCheck_1858_ == 0)
{
v___x_1853_ = v___x_1806_;
v_isShared_1854_ = v_isSharedCheck_1858_;
goto v_resetjp_1852_;
}
else
{
lean_inc(v_a_1851_);
lean_dec(v___x_1806_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1858_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v___x_1856_; 
if (v_isShared_1854_ == 0)
{
v___x_1856_ = v___x_1853_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_a_1851_);
v___x_1856_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
return v___x_1856_;
}
}
}
}
v___jp_1859_:
{
lean_object* v___x_1872_; lean_object* v___x_1873_; 
v___x_1872_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_1873_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(v___y_1862_, v___x_1729_, v___y_1860_, v___x_1729_, v___x_1872_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_, v___y_1871_);
lean_dec(v___y_1862_);
if (lean_obj_tag(v___x_1873_) == 0)
{
lean_object* v_a_1874_; 
v_a_1874_ = lean_ctor_get(v___x_1873_, 0);
lean_inc(v_a_1874_);
lean_dec_ref_known(v___x_1873_, 1);
if (lean_obj_tag(v___y_1861_) == 0)
{
lean_object* v_ctx_1875_; lean_object* v_simprocs_1876_; 
v_ctx_1875_ = lean_ctor_get(v_a_1874_, 0);
lean_inc_ref(v_ctx_1875_);
v_simprocs_1876_ = lean_ctor_get(v_a_1874_, 1);
lean_inc_ref(v_simprocs_1876_);
lean_dec(v_a_1874_);
v___y_1798_ = v___y_1871_;
v___y_1799_ = v___y_1869_;
v___y_1800_ = v___y_1870_;
v___y_1801_ = v_stxForSuggestion_1863_;
v___y_1802_ = v___y_1865_;
v___y_1803_ = v_simprocs_1876_;
v___y_1804_ = v___y_1868_;
v___y_1805_ = v_ctx_1875_;
goto v___jp_1797_;
}
else
{
lean_object* v_ctx_1877_; lean_object* v_simprocs_1878_; lean_object* v___x_1879_; 
lean_dec_ref_known(v___y_1861_, 1);
v_ctx_1877_ = lean_ctor_get(v_a_1874_, 0);
lean_inc_ref(v_ctx_1877_);
v_simprocs_1878_ = lean_ctor_get(v_a_1874_, 1);
lean_inc_ref(v_simprocs_1878_);
lean_dec(v_a_1874_);
v___x_1879_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_1877_);
v___y_1798_ = v___y_1871_;
v___y_1799_ = v___y_1869_;
v___y_1800_ = v___y_1870_;
v___y_1801_ = v_stxForSuggestion_1863_;
v___y_1802_ = v___y_1865_;
v___y_1803_ = v_simprocs_1878_;
v___y_1804_ = v___y_1868_;
v___y_1805_ = v___x_1879_;
goto v___jp_1797_;
}
}
else
{
lean_object* v_a_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1887_; 
lean_dec(v_stxForSuggestion_1863_);
lean_dec(v___y_1861_);
lean_dec(v_tk_1745_);
v_a_1880_ = lean_ctor_get(v___x_1873_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1873_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1882_ = v___x_1873_;
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_a_1880_);
lean_dec(v___x_1873_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1885_; 
if (v_isShared_1883_ == 0)
{
v___x_1885_ = v___x_1882_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v_a_1880_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
v___jp_1888_:
{
lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; 
lean_inc_ref_n(v___y_1898_, 2);
v___x_1909_ = l_Array_append___redArg(v___y_1898_, v___y_1908_);
lean_dec_ref(v___y_1908_);
lean_inc_n(v___y_1903_, 3);
lean_inc_n(v___y_1897_, 5);
v___x_1910_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1910_, 0, v___y_1897_);
lean_ctor_set(v___x_1910_, 1, v___y_1903_);
lean_ctor_set(v___x_1910_, 2, v___x_1909_);
v___x_1911_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_1912_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___y_1897_);
lean_ctor_set(v___x_1912_, 1, v___x_1911_);
v___x_1913_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1914_ = l_Lean_Syntax_SepArray_ofElems(v___x_1913_, v___y_1907_);
lean_dec_ref(v___y_1907_);
v___x_1915_ = l_Array_append___redArg(v___y_1898_, v___x_1914_);
lean_dec_ref(v___x_1914_);
v___x_1916_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1916_, 0, v___y_1897_);
lean_ctor_set(v___x_1916_, 1, v___y_1903_);
lean_ctor_set(v___x_1916_, 2, v___x_1915_);
v___x_1917_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1918_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___y_1897_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
v___x_1919_ = l_Lean_Syntax_node3(v___y_1897_, v___y_1903_, v___x_1912_, v___x_1916_, v___x_1918_);
v___x_1920_ = l_Lean_Syntax_node5(v___y_1897_, v___y_1901_, v___y_1906_, v___y_1899_, v___y_1889_, v___x_1910_, v___x_1919_);
v___y_1860_ = v___y_1892_;
v___y_1861_ = v___y_1893_;
v___y_1862_ = v___y_1902_;
v_stxForSuggestion_1863_ = v___x_1920_;
v___y_1864_ = v___y_1896_;
v___y_1865_ = v___y_1895_;
v___y_1866_ = v___y_1890_;
v___y_1867_ = v___y_1904_;
v___y_1868_ = v___y_1891_;
v___y_1869_ = v___y_1905_;
v___y_1870_ = v___y_1900_;
v___y_1871_ = v___y_1894_;
goto v___jp_1859_;
}
v___jp_1921_:
{
lean_object* v___x_1942_; lean_object* v___x_1943_; 
lean_inc_ref(v___y_1930_);
v___x_1942_ = l_Array_append___redArg(v___y_1930_, v___y_1941_);
lean_dec_ref(v___y_1941_);
lean_inc(v___y_1937_);
lean_inc(v___y_1929_);
v___x_1943_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1943_, 0, v___y_1929_);
lean_ctor_set(v___x_1943_, 1, v___y_1937_);
lean_ctor_set(v___x_1943_, 2, v___x_1942_);
if (lean_obj_tag(v___y_1933_) == 1)
{
lean_object* v_val_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
v_val_1944_ = lean_ctor_get(v___y_1933_, 0);
lean_inc(v_val_1944_);
lean_dec_ref_known(v___y_1933_, 1);
v___x_1945_ = l_Lean_SourceInfo_fromRef(v_val_1944_, v___x_1729_);
lean_dec(v_val_1944_);
v___x_1946_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_1947_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1947_, 0, v___x_1945_);
lean_ctor_set(v___x_1947_, 1, v___x_1946_);
v___x_1948_ = l_Array_mkArray1___redArg(v___x_1947_);
v___y_1889_ = v___x_1943_;
v___y_1890_ = v___y_1922_;
v___y_1891_ = v___y_1923_;
v___y_1892_ = v___y_1924_;
v___y_1893_ = v___y_1925_;
v___y_1894_ = v___y_1926_;
v___y_1895_ = v___y_1927_;
v___y_1896_ = v___y_1928_;
v___y_1897_ = v___y_1929_;
v___y_1898_ = v___y_1930_;
v___y_1899_ = v___y_1931_;
v___y_1900_ = v___y_1932_;
v___y_1901_ = v___y_1934_;
v___y_1902_ = v___y_1936_;
v___y_1903_ = v___y_1937_;
v___y_1904_ = v___y_1935_;
v___y_1905_ = v___y_1939_;
v___y_1906_ = v___y_1938_;
v___y_1907_ = v___y_1940_;
v___y_1908_ = v___x_1948_;
goto v___jp_1888_;
}
else
{
lean_object* v___x_1949_; 
lean_dec(v___y_1933_);
v___x_1949_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1889_ = v___x_1943_;
v___y_1890_ = v___y_1922_;
v___y_1891_ = v___y_1923_;
v___y_1892_ = v___y_1924_;
v___y_1893_ = v___y_1925_;
v___y_1894_ = v___y_1926_;
v___y_1895_ = v___y_1927_;
v___y_1896_ = v___y_1928_;
v___y_1897_ = v___y_1929_;
v___y_1898_ = v___y_1930_;
v___y_1899_ = v___y_1931_;
v___y_1900_ = v___y_1932_;
v___y_1901_ = v___y_1934_;
v___y_1902_ = v___y_1936_;
v___y_1903_ = v___y_1937_;
v___y_1904_ = v___y_1935_;
v___y_1905_ = v___y_1939_;
v___y_1906_ = v___y_1938_;
v___y_1907_ = v___y_1940_;
v___y_1908_ = v___x_1949_;
goto v___jp_1888_;
}
}
v___jp_1950_:
{
lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; 
lean_inc_ref_n(v___y_1957_, 2);
v___x_1971_ = l_Array_append___redArg(v___y_1957_, v___y_1970_);
lean_dec_ref(v___y_1970_);
lean_inc_n(v___y_1955_, 3);
lean_inc_n(v___y_1959_, 5);
v___x_1972_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1972_, 0, v___y_1959_);
lean_ctor_set(v___x_1972_, 1, v___y_1955_);
lean_ctor_set(v___x_1972_, 2, v___x_1971_);
v___x_1973_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_1974_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1974_, 0, v___y_1959_);
lean_ctor_set(v___x_1974_, 1, v___x_1973_);
v___x_1975_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1976_ = l_Lean_Syntax_SepArray_ofElems(v___x_1975_, v___y_1968_);
lean_dec_ref(v___y_1968_);
v___x_1977_ = l_Array_append___redArg(v___y_1957_, v___x_1976_);
lean_dec_ref(v___x_1976_);
v___x_1978_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1978_, 0, v___y_1959_);
lean_ctor_set(v___x_1978_, 1, v___y_1955_);
lean_ctor_set(v___x_1978_, 2, v___x_1977_);
v___x_1979_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1980_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___y_1959_);
lean_ctor_set(v___x_1980_, 1, v___x_1979_);
v___x_1981_ = l_Lean_Syntax_node3(v___y_1959_, v___y_1955_, v___x_1974_, v___x_1978_, v___x_1980_);
v___x_1982_ = l_Lean_Syntax_node5(v___y_1959_, v___y_1958_, v___y_1962_, v___y_1963_, v___y_1969_, v___x_1972_, v___x_1981_);
v___y_1860_ = v___y_1953_;
v___y_1861_ = v___y_1954_;
v___y_1862_ = v___y_1965_;
v_stxForSuggestion_1863_ = v___x_1982_;
v___y_1864_ = v___y_1961_;
v___y_1865_ = v___y_1960_;
v___y_1866_ = v___y_1951_;
v___y_1867_ = v___y_1966_;
v___y_1868_ = v___y_1952_;
v___y_1869_ = v___y_1967_;
v___y_1870_ = v___y_1964_;
v___y_1871_ = v___y_1956_;
goto v___jp_1859_;
}
v___jp_1983_:
{
lean_object* v___x_2004_; lean_object* v___x_2005_; 
lean_inc_ref(v___y_1989_);
v___x_2004_ = l_Array_append___redArg(v___y_1989_, v___y_2003_);
lean_dec_ref(v___y_2003_);
lean_inc(v___y_1988_);
lean_inc(v___y_1992_);
v___x_2005_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2005_, 0, v___y_1992_);
lean_ctor_set(v___x_2005_, 1, v___y_1988_);
lean_ctor_set(v___x_2005_, 2, v___x_2004_);
if (lean_obj_tag(v___y_1998_) == 1)
{
lean_object* v_val_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
v_val_2006_ = lean_ctor_get(v___y_1998_, 0);
lean_inc(v_val_2006_);
lean_dec_ref_known(v___y_1998_, 1);
v___x_2007_ = l_Lean_SourceInfo_fromRef(v_val_2006_, v___x_1729_);
lean_dec(v_val_2006_);
v___x_2008_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2009_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2009_, 0, v___x_2007_);
lean_ctor_set(v___x_2009_, 1, v___x_2008_);
v___x_2010_ = l_Array_mkArray1___redArg(v___x_2009_);
v___y_1951_ = v___y_1984_;
v___y_1952_ = v___y_1985_;
v___y_1953_ = v___y_1986_;
v___y_1954_ = v___y_1987_;
v___y_1955_ = v___y_1988_;
v___y_1956_ = v___y_1990_;
v___y_1957_ = v___y_1989_;
v___y_1958_ = v___y_1991_;
v___y_1959_ = v___y_1992_;
v___y_1960_ = v___y_1993_;
v___y_1961_ = v___y_1994_;
v___y_1962_ = v___y_1995_;
v___y_1963_ = v___y_1996_;
v___y_1964_ = v___y_1997_;
v___y_1965_ = v___y_2000_;
v___y_1966_ = v___y_1999_;
v___y_1967_ = v___y_2001_;
v___y_1968_ = v___y_2002_;
v___y_1969_ = v___x_2005_;
v___y_1970_ = v___x_2010_;
goto v___jp_1950_;
}
else
{
lean_object* v___x_2011_; 
lean_dec(v___y_1998_);
v___x_2011_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1951_ = v___y_1984_;
v___y_1952_ = v___y_1985_;
v___y_1953_ = v___y_1986_;
v___y_1954_ = v___y_1987_;
v___y_1955_ = v___y_1988_;
v___y_1956_ = v___y_1990_;
v___y_1957_ = v___y_1989_;
v___y_1958_ = v___y_1991_;
v___y_1959_ = v___y_1992_;
v___y_1960_ = v___y_1993_;
v___y_1961_ = v___y_1994_;
v___y_1962_ = v___y_1995_;
v___y_1963_ = v___y_1996_;
v___y_1964_ = v___y_1997_;
v___y_1965_ = v___y_2000_;
v___y_1966_ = v___y_1999_;
v___y_1967_ = v___y_2001_;
v___y_1968_ = v___y_2002_;
v___y_1969_ = v___x_2005_;
v___y_1970_ = v___x_2011_;
goto v___jp_1950_;
}
}
v___jp_2012_:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
lean_inc_ref_n(v___y_2026_, 2);
v___x_2032_ = l_Array_append___redArg(v___y_2026_, v___y_2031_);
lean_dec_ref(v___y_2031_);
lean_inc_n(v___y_2030_, 2);
lean_inc_n(v___y_2022_, 2);
v___x_2033_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2033_, 0, v___y_2022_);
lean_ctor_set(v___x_2033_, 1, v___y_2030_);
lean_ctor_set(v___x_2033_, 2, v___x_2032_);
v___x_2034_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2034_, 0, v___y_2022_);
lean_ctor_set(v___x_2034_, 1, v___y_2030_);
lean_ctor_set(v___x_2034_, 2, v___y_2026_);
v___x_2035_ = l_Lean_Syntax_node5(v___y_2022_, v___y_2021_, v___y_2028_, v___y_2023_, v___y_2020_, v___x_2033_, v___x_2034_);
v___y_1860_ = v___y_2015_;
v___y_1861_ = v___y_2016_;
v___y_1862_ = v___y_2025_;
v_stxForSuggestion_1863_ = v___x_2035_;
v___y_1864_ = v___y_2019_;
v___y_1865_ = v___y_2018_;
v___y_1866_ = v___y_2013_;
v___y_1867_ = v___y_2027_;
v___y_1868_ = v___y_2014_;
v___y_1869_ = v___y_2029_;
v___y_1870_ = v___y_2024_;
v___y_1871_ = v___y_2017_;
goto v___jp_1859_;
}
v___jp_2036_:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; 
lean_inc_ref(v___y_2051_);
v___x_2056_ = l_Array_append___redArg(v___y_2051_, v___y_2055_);
lean_dec_ref(v___y_2055_);
lean_inc(v___y_2054_);
lean_inc(v___y_2045_);
v___x_2057_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2057_, 0, v___y_2045_);
lean_ctor_set(v___x_2057_, 1, v___y_2054_);
lean_ctor_set(v___x_2057_, 2, v___x_2056_);
if (lean_obj_tag(v___y_2048_) == 1)
{
lean_object* v_val_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; 
v_val_2058_ = lean_ctor_get(v___y_2048_, 0);
lean_inc(v_val_2058_);
lean_dec_ref_known(v___y_2048_, 1);
v___x_2059_ = l_Lean_SourceInfo_fromRef(v_val_2058_, v___x_1729_);
lean_dec(v_val_2058_);
v___x_2060_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2061_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2061_, 0, v___x_2059_);
lean_ctor_set(v___x_2061_, 1, v___x_2060_);
v___x_2062_ = l_Array_mkArray1___redArg(v___x_2061_);
v___y_2013_ = v___y_2037_;
v___y_2014_ = v___y_2038_;
v___y_2015_ = v___y_2039_;
v___y_2016_ = v___y_2040_;
v___y_2017_ = v___y_2041_;
v___y_2018_ = v___y_2042_;
v___y_2019_ = v___y_2043_;
v___y_2020_ = v___x_2057_;
v___y_2021_ = v___y_2044_;
v___y_2022_ = v___y_2045_;
v___y_2023_ = v___y_2046_;
v___y_2024_ = v___y_2047_;
v___y_2025_ = v___y_2050_;
v___y_2026_ = v___y_2051_;
v___y_2027_ = v___y_2049_;
v___y_2028_ = v___y_2053_;
v___y_2029_ = v___y_2052_;
v___y_2030_ = v___y_2054_;
v___y_2031_ = v___x_2062_;
goto v___jp_2012_;
}
else
{
lean_object* v___x_2063_; 
lean_dec(v___y_2048_);
v___x_2063_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2013_ = v___y_2037_;
v___y_2014_ = v___y_2038_;
v___y_2015_ = v___y_2039_;
v___y_2016_ = v___y_2040_;
v___y_2017_ = v___y_2041_;
v___y_2018_ = v___y_2042_;
v___y_2019_ = v___y_2043_;
v___y_2020_ = v___x_2057_;
v___y_2021_ = v___y_2044_;
v___y_2022_ = v___y_2045_;
v___y_2023_ = v___y_2046_;
v___y_2024_ = v___y_2047_;
v___y_2025_ = v___y_2050_;
v___y_2026_ = v___y_2051_;
v___y_2027_ = v___y_2049_;
v___y_2028_ = v___y_2053_;
v___y_2029_ = v___y_2052_;
v___y_2030_ = v___y_2054_;
v___y_2031_ = v___x_2063_;
goto v___jp_2012_;
}
}
v___jp_2064_:
{
lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
lean_inc_ref_n(v___y_2075_, 2);
v___x_2084_ = l_Array_append___redArg(v___y_2075_, v___y_2083_);
lean_dec_ref(v___y_2083_);
lean_inc_n(v___y_2074_, 2);
lean_inc_n(v___y_2076_, 2);
v___x_2085_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2085_, 0, v___y_2076_);
lean_ctor_set(v___x_2085_, 1, v___y_2074_);
lean_ctor_set(v___x_2085_, 2, v___x_2084_);
v___x_2086_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2086_, 0, v___y_2076_);
lean_ctor_set(v___x_2086_, 1, v___y_2074_);
lean_ctor_set(v___x_2086_, 2, v___y_2075_);
v___x_2087_ = l_Lean_Syntax_node5(v___y_2076_, v___y_2065_, v___y_2071_, v___y_2077_, v___y_2082_, v___x_2085_, v___x_2086_);
v___y_1860_ = v___y_2068_;
v___y_1861_ = v___y_2069_;
v___y_1862_ = v___y_2079_;
v_stxForSuggestion_1863_ = v___x_2087_;
v___y_1864_ = v___y_2073_;
v___y_1865_ = v___y_2072_;
v___y_1866_ = v___y_2066_;
v___y_1867_ = v___y_2080_;
v___y_1868_ = v___y_2067_;
v___y_1869_ = v___y_2081_;
v___y_1870_ = v___y_2078_;
v___y_1871_ = v___y_2070_;
goto v___jp_1859_;
}
v___jp_2088_:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; 
lean_inc_ref(v___y_2099_);
v___x_2108_ = l_Array_append___redArg(v___y_2099_, v___y_2107_);
lean_dec_ref(v___y_2107_);
lean_inc(v___y_2098_);
lean_inc(v___y_2100_);
v___x_2109_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2109_, 0, v___y_2100_);
lean_ctor_set(v___x_2109_, 1, v___y_2098_);
lean_ctor_set(v___x_2109_, 2, v___x_2108_);
if (lean_obj_tag(v___y_2103_) == 1)
{
lean_object* v_val_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; 
v_val_2110_ = lean_ctor_get(v___y_2103_, 0);
lean_inc(v_val_2110_);
lean_dec_ref_known(v___y_2103_, 1);
v___x_2111_ = l_Lean_SourceInfo_fromRef(v_val_2110_, v___x_1729_);
lean_dec(v_val_2110_);
v___x_2112_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2113_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2111_);
lean_ctor_set(v___x_2113_, 1, v___x_2112_);
v___x_2114_ = l_Array_mkArray1___redArg(v___x_2113_);
v___y_2065_ = v___y_2089_;
v___y_2066_ = v___y_2090_;
v___y_2067_ = v___y_2091_;
v___y_2068_ = v___y_2092_;
v___y_2069_ = v___y_2093_;
v___y_2070_ = v___y_2094_;
v___y_2071_ = v___y_2095_;
v___y_2072_ = v___y_2096_;
v___y_2073_ = v___y_2097_;
v___y_2074_ = v___y_2098_;
v___y_2075_ = v___y_2099_;
v___y_2076_ = v___y_2100_;
v___y_2077_ = v___y_2101_;
v___y_2078_ = v___y_2102_;
v___y_2079_ = v___y_2105_;
v___y_2080_ = v___y_2104_;
v___y_2081_ = v___y_2106_;
v___y_2082_ = v___x_2109_;
v___y_2083_ = v___x_2114_;
goto v___jp_2064_;
}
else
{
lean_object* v___x_2115_; 
lean_dec(v___y_2103_);
v___x_2115_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2065_ = v___y_2089_;
v___y_2066_ = v___y_2090_;
v___y_2067_ = v___y_2091_;
v___y_2068_ = v___y_2092_;
v___y_2069_ = v___y_2093_;
v___y_2070_ = v___y_2094_;
v___y_2071_ = v___y_2095_;
v___y_2072_ = v___y_2096_;
v___y_2073_ = v___y_2097_;
v___y_2074_ = v___y_2098_;
v___y_2075_ = v___y_2099_;
v___y_2076_ = v___y_2100_;
v___y_2077_ = v___y_2101_;
v___y_2078_ = v___y_2102_;
v___y_2079_ = v___y_2105_;
v___y_2080_ = v___y_2104_;
v___y_2081_ = v___y_2106_;
v___y_2082_ = v___x_2109_;
v___y_2083_ = v___x_2115_;
goto v___jp_2064_;
}
}
v___jp_2116_:
{
lean_object* v___x_2132_; lean_object* v_a_2133_; lean_object* v___x_2134_; uint8_t v___x_2135_; 
v___x_2132_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v___y_2121_);
v_a_2133_ = lean_ctor_get(v___x_2132_, 0);
lean_inc(v_a_2133_);
lean_dec_ref(v___x_2132_);
v___x_2134_ = lean_array_get_size(v___y_2122_);
v___x_2135_ = lean_nat_dec_eq(v___x_2134_, v___x_1744_);
if (v___x_2135_ == 0)
{
if (lean_obj_tag(v___y_2120_) == 0)
{
lean_object* v_ref_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; 
v_ref_2136_ = lean_ctor_get(v___y_2130_, 2);
v___x_2137_ = l_Lean_SourceInfo_fromRef(v_ref_2136_, v___x_2135_);
v___x_2138_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_2139_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2138_);
v___x_2140_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2141_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2142_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2140_);
lean_ctor_set(v___x_2142_, 1, v___x_2141_);
v___x_2143_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2144_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2119_) == 1)
{
lean_object* v_val_2145_; lean_object* v___x_2146_; 
v_val_2145_ = lean_ctor_get(v___y_2119_, 0);
lean_inc(v_val_2145_);
lean_dec_ref_known(v___y_2119_, 1);
v___x_2146_ = l_Array_mkArray1___redArg(v_val_2145_);
v___y_1922_ = v___y_2126_;
v___y_1923_ = v___y_2128_;
v___y_1924_ = v___y_2117_;
v___y_1925_ = v___y_2120_;
v___y_1926_ = v___y_2131_;
v___y_1927_ = v___y_2125_;
v___y_1928_ = v___y_2124_;
v___y_1929_ = v___x_2137_;
v___y_1930_ = v___x_2144_;
v___y_1931_ = v_a_2133_;
v___y_1932_ = v___y_2130_;
v___y_1933_ = v___y_2118_;
v___y_1934_ = v___x_2139_;
v___y_1935_ = v___y_2127_;
v___y_1936_ = v_stxForExecution_2123_;
v___y_1937_ = v___x_2143_;
v___y_1938_ = v___x_2142_;
v___y_1939_ = v___y_2129_;
v___y_1940_ = v___y_2122_;
v___y_1941_ = v___x_2146_;
goto v___jp_1921_;
}
else
{
lean_object* v___x_2147_; 
lean_dec(v___y_2119_);
v___x_2147_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1922_ = v___y_2126_;
v___y_1923_ = v___y_2128_;
v___y_1924_ = v___y_2117_;
v___y_1925_ = v___y_2120_;
v___y_1926_ = v___y_2131_;
v___y_1927_ = v___y_2125_;
v___y_1928_ = v___y_2124_;
v___y_1929_ = v___x_2137_;
v___y_1930_ = v___x_2144_;
v___y_1931_ = v_a_2133_;
v___y_1932_ = v___y_2130_;
v___y_1933_ = v___y_2118_;
v___y_1934_ = v___x_2139_;
v___y_1935_ = v___y_2127_;
v___y_1936_ = v_stxForExecution_2123_;
v___y_1937_ = v___x_2143_;
v___y_1938_ = v___x_2142_;
v___y_1939_ = v___y_2129_;
v___y_1940_ = v___y_2122_;
v___y_1941_ = v___x_2147_;
goto v___jp_1921_;
}
}
else
{
lean_object* v_ref_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v_ref_2148_ = lean_ctor_get(v___y_2130_, 2);
v___x_2149_ = l_Lean_SourceInfo_fromRef(v_ref_2148_, v___x_2135_);
v___x_2150_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_2151_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2150_);
v___x_2152_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2153_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10));
v___x_2154_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2152_);
lean_ctor_set(v___x_2154_, 1, v___x_2153_);
v___x_2155_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2156_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2119_) == 1)
{
lean_object* v_val_2157_; lean_object* v___x_2158_; 
v_val_2157_ = lean_ctor_get(v___y_2119_, 0);
lean_inc(v_val_2157_);
lean_dec_ref_known(v___y_2119_, 1);
v___x_2158_ = l_Array_mkArray1___redArg(v_val_2157_);
v___y_1984_ = v___y_2126_;
v___y_1985_ = v___y_2128_;
v___y_1986_ = v___y_2117_;
v___y_1987_ = v___y_2120_;
v___y_1988_ = v___x_2155_;
v___y_1989_ = v___x_2156_;
v___y_1990_ = v___y_2131_;
v___y_1991_ = v___x_2151_;
v___y_1992_ = v___x_2149_;
v___y_1993_ = v___y_2125_;
v___y_1994_ = v___y_2124_;
v___y_1995_ = v___x_2154_;
v___y_1996_ = v_a_2133_;
v___y_1997_ = v___y_2130_;
v___y_1998_ = v___y_2118_;
v___y_1999_ = v___y_2127_;
v___y_2000_ = v_stxForExecution_2123_;
v___y_2001_ = v___y_2129_;
v___y_2002_ = v___y_2122_;
v___y_2003_ = v___x_2158_;
goto v___jp_1983_;
}
else
{
lean_object* v___x_2159_; 
lean_dec(v___y_2119_);
v___x_2159_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_1984_ = v___y_2126_;
v___y_1985_ = v___y_2128_;
v___y_1986_ = v___y_2117_;
v___y_1987_ = v___y_2120_;
v___y_1988_ = v___x_2155_;
v___y_1989_ = v___x_2156_;
v___y_1990_ = v___y_2131_;
v___y_1991_ = v___x_2151_;
v___y_1992_ = v___x_2149_;
v___y_1993_ = v___y_2125_;
v___y_1994_ = v___y_2124_;
v___y_1995_ = v___x_2154_;
v___y_1996_ = v_a_2133_;
v___y_1997_ = v___y_2130_;
v___y_1998_ = v___y_2118_;
v___y_1999_ = v___y_2127_;
v___y_2000_ = v_stxForExecution_2123_;
v___y_2001_ = v___y_2129_;
v___y_2002_ = v___y_2122_;
v___y_2003_ = v___x_2159_;
goto v___jp_1983_;
}
}
}
else
{
lean_dec_ref(v___y_2122_);
if (lean_obj_tag(v___y_2120_) == 0)
{
lean_object* v_ref_2160_; uint8_t v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v_ref_2160_ = lean_ctor_get(v___y_2130_, 2);
v___x_2161_ = 0;
v___x_2162_ = l_Lean_SourceInfo_fromRef(v_ref_2160_, v___x_2161_);
v___x_2163_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_2164_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2163_);
v___x_2165_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2166_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2167_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2165_);
lean_ctor_set(v___x_2167_, 1, v___x_2166_);
v___x_2168_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2169_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2119_) == 1)
{
lean_object* v_val_2170_; lean_object* v___x_2171_; 
v_val_2170_ = lean_ctor_get(v___y_2119_, 0);
lean_inc(v_val_2170_);
lean_dec_ref_known(v___y_2119_, 1);
v___x_2171_ = l_Array_mkArray1___redArg(v_val_2170_);
v___y_2037_ = v___y_2126_;
v___y_2038_ = v___y_2128_;
v___y_2039_ = v___y_2117_;
v___y_2040_ = v___y_2120_;
v___y_2041_ = v___y_2131_;
v___y_2042_ = v___y_2125_;
v___y_2043_ = v___y_2124_;
v___y_2044_ = v___x_2164_;
v___y_2045_ = v___x_2162_;
v___y_2046_ = v_a_2133_;
v___y_2047_ = v___y_2130_;
v___y_2048_ = v___y_2118_;
v___y_2049_ = v___y_2127_;
v___y_2050_ = v_stxForExecution_2123_;
v___y_2051_ = v___x_2169_;
v___y_2052_ = v___y_2129_;
v___y_2053_ = v___x_2167_;
v___y_2054_ = v___x_2168_;
v___y_2055_ = v___x_2171_;
goto v___jp_2036_;
}
else
{
lean_object* v___x_2172_; 
lean_dec(v___y_2119_);
v___x_2172_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2037_ = v___y_2126_;
v___y_2038_ = v___y_2128_;
v___y_2039_ = v___y_2117_;
v___y_2040_ = v___y_2120_;
v___y_2041_ = v___y_2131_;
v___y_2042_ = v___y_2125_;
v___y_2043_ = v___y_2124_;
v___y_2044_ = v___x_2164_;
v___y_2045_ = v___x_2162_;
v___y_2046_ = v_a_2133_;
v___y_2047_ = v___y_2130_;
v___y_2048_ = v___y_2118_;
v___y_2049_ = v___y_2127_;
v___y_2050_ = v_stxForExecution_2123_;
v___y_2051_ = v___x_2169_;
v___y_2052_ = v___y_2129_;
v___y_2053_ = v___x_2167_;
v___y_2054_ = v___x_2168_;
v___y_2055_ = v___x_2172_;
goto v___jp_2036_;
}
}
else
{
lean_object* v_ref_2173_; uint8_t v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v_ref_2173_ = lean_ctor_get(v___y_2130_, 2);
v___x_2174_ = 0;
v___x_2175_ = l_Lean_SourceInfo_fromRef(v_ref_2173_, v___x_2174_);
v___x_2176_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_2177_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2176_);
v___x_2178_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2179_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10));
v___x_2180_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2178_);
lean_ctor_set(v___x_2180_, 1, v___x_2179_);
v___x_2181_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2182_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2119_) == 1)
{
lean_object* v_val_2183_; lean_object* v___x_2184_; 
v_val_2183_ = lean_ctor_get(v___y_2119_, 0);
lean_inc(v_val_2183_);
lean_dec_ref_known(v___y_2119_, 1);
v___x_2184_ = l_Array_mkArray1___redArg(v_val_2183_);
v___y_2089_ = v___x_2177_;
v___y_2090_ = v___y_2126_;
v___y_2091_ = v___y_2128_;
v___y_2092_ = v___y_2117_;
v___y_2093_ = v___y_2120_;
v___y_2094_ = v___y_2131_;
v___y_2095_ = v___x_2180_;
v___y_2096_ = v___y_2125_;
v___y_2097_ = v___y_2124_;
v___y_2098_ = v___x_2181_;
v___y_2099_ = v___x_2182_;
v___y_2100_ = v___x_2175_;
v___y_2101_ = v_a_2133_;
v___y_2102_ = v___y_2130_;
v___y_2103_ = v___y_2118_;
v___y_2104_ = v___y_2127_;
v___y_2105_ = v_stxForExecution_2123_;
v___y_2106_ = v___y_2129_;
v___y_2107_ = v___x_2184_;
goto v___jp_2088_;
}
else
{
lean_object* v___x_2185_; 
lean_dec(v___y_2119_);
v___x_2185_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2089_ = v___x_2177_;
v___y_2090_ = v___y_2126_;
v___y_2091_ = v___y_2128_;
v___y_2092_ = v___y_2117_;
v___y_2093_ = v___y_2120_;
v___y_2094_ = v___y_2131_;
v___y_2095_ = v___x_2180_;
v___y_2096_ = v___y_2125_;
v___y_2097_ = v___y_2124_;
v___y_2098_ = v___x_2181_;
v___y_2099_ = v___x_2182_;
v___y_2100_ = v___x_2175_;
v___y_2101_ = v_a_2133_;
v___y_2102_ = v___y_2130_;
v___y_2103_ = v___y_2118_;
v___y_2104_ = v___y_2127_;
v___y_2105_ = v_stxForExecution_2123_;
v___y_2106_ = v___y_2129_;
v___y_2107_ = v___x_2185_;
goto v___jp_2088_;
}
}
}
}
v___jp_2186_:
{
lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; 
lean_inc_ref_n(v___y_2192_, 2);
v___x_2208_ = l_Array_append___redArg(v___y_2192_, v___y_2207_);
lean_dec_ref(v___y_2207_);
lean_inc_n(v___y_2203_, 3);
lean_inc_n(v___y_2198_, 5);
v___x_2209_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2209_, 0, v___y_2198_);
lean_ctor_set(v___x_2209_, 1, v___y_2203_);
lean_ctor_set(v___x_2209_, 2, v___x_2208_);
v___x_2210_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_2211_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2211_, 0, v___y_2198_);
lean_ctor_set(v___x_2211_, 1, v___x_2210_);
v___x_2212_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2213_ = l_Lean_Syntax_SepArray_ofElems(v___x_2212_, v___y_2205_);
v___x_2214_ = l_Array_append___redArg(v___y_2192_, v___x_2213_);
lean_dec_ref(v___x_2213_);
v___x_2215_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2215_, 0, v___y_2198_);
lean_ctor_set(v___x_2215_, 1, v___y_2203_);
lean_ctor_set(v___x_2215_, 2, v___x_2214_);
v___x_2216_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_2217_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2217_, 0, v___y_2198_);
lean_ctor_set(v___x_2217_, 1, v___x_2216_);
v___x_2218_ = l_Lean_Syntax_node3(v___y_2198_, v___y_2203_, v___x_2211_, v___x_2215_, v___x_2217_);
lean_inc(v___y_2193_);
v___x_2219_ = l_Lean_Syntax_node5(v___y_2198_, v___y_2199_, v___y_2201_, v___y_2193_, v___y_2187_, v___x_2209_, v___x_2218_);
v___y_2117_ = v___y_2188_;
v___y_2118_ = v___y_2200_;
v___y_2119_ = v___y_2202_;
v___y_2120_ = v___y_2190_;
v___y_2121_ = v___y_2193_;
v___y_2122_ = v___y_2205_;
v_stxForExecution_2123_ = v___x_2219_;
v___y_2124_ = v___y_2206_;
v___y_2125_ = v___y_2191_;
v___y_2126_ = v___y_2189_;
v___y_2127_ = v___y_2196_;
v___y_2128_ = v___y_2204_;
v___y_2129_ = v___y_2194_;
v___y_2130_ = v___y_2197_;
v___y_2131_ = v___y_2195_;
goto v___jp_2116_;
}
v___jp_2220_:
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
lean_inc_ref(v___y_2225_);
v___x_2241_ = l_Array_append___redArg(v___y_2225_, v___y_2240_);
lean_dec_ref(v___y_2240_);
lean_inc(v___y_2236_);
lean_inc(v___y_2232_);
v___x_2242_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2242_, 0, v___y_2232_);
lean_ctor_set(v___x_2242_, 1, v___y_2236_);
lean_ctor_set(v___x_2242_, 2, v___x_2241_);
if (lean_obj_tag(v___y_2234_) == 1)
{
lean_object* v_val_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; 
v_val_2243_ = lean_ctor_get(v___y_2234_, 0);
v___x_2244_ = l_Lean_SourceInfo_fromRef(v_val_2243_, v___x_1729_);
v___x_2245_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2246_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2244_);
lean_ctor_set(v___x_2246_, 1, v___x_2245_);
v___x_2247_ = l_Array_mkArray1___redArg(v___x_2246_);
v___y_2187_ = v___x_2242_;
v___y_2188_ = v___y_2221_;
v___y_2189_ = v___y_2222_;
v___y_2190_ = v___y_2223_;
v___y_2191_ = v___y_2224_;
v___y_2192_ = v___y_2225_;
v___y_2193_ = v___y_2226_;
v___y_2194_ = v___y_2227_;
v___y_2195_ = v___y_2228_;
v___y_2196_ = v___y_2229_;
v___y_2197_ = v___y_2230_;
v___y_2198_ = v___y_2232_;
v___y_2199_ = v___y_2231_;
v___y_2200_ = v___y_2234_;
v___y_2201_ = v___y_2233_;
v___y_2202_ = v___y_2235_;
v___y_2203_ = v___y_2236_;
v___y_2204_ = v___y_2237_;
v___y_2205_ = v___y_2239_;
v___y_2206_ = v___y_2238_;
v___y_2207_ = v___x_2247_;
goto v___jp_2186_;
}
else
{
lean_object* v___x_2248_; 
v___x_2248_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2187_ = v___x_2242_;
v___y_2188_ = v___y_2221_;
v___y_2189_ = v___y_2222_;
v___y_2190_ = v___y_2223_;
v___y_2191_ = v___y_2224_;
v___y_2192_ = v___y_2225_;
v___y_2193_ = v___y_2226_;
v___y_2194_ = v___y_2227_;
v___y_2195_ = v___y_2228_;
v___y_2196_ = v___y_2229_;
v___y_2197_ = v___y_2230_;
v___y_2198_ = v___y_2232_;
v___y_2199_ = v___y_2231_;
v___y_2200_ = v___y_2234_;
v___y_2201_ = v___y_2233_;
v___y_2202_ = v___y_2235_;
v___y_2203_ = v___y_2236_;
v___y_2204_ = v___y_2237_;
v___y_2205_ = v___y_2239_;
v___y_2206_ = v___y_2238_;
v___y_2207_ = v___x_2248_;
goto v___jp_2186_;
}
}
v___jp_2249_:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; 
lean_inc_ref_n(v___y_2266_, 2);
v___x_2271_ = l_Array_append___redArg(v___y_2266_, v___y_2270_);
lean_dec_ref(v___y_2270_);
lean_inc_n(v___y_2264_, 3);
lean_inc_n(v___y_2250_, 5);
v___x_2272_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2272_, 0, v___y_2250_);
lean_ctor_set(v___x_2272_, 1, v___y_2264_);
lean_ctor_set(v___x_2272_, 2, v___x_2271_);
v___x_2273_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_2274_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2274_, 0, v___y_2250_);
lean_ctor_set(v___x_2274_, 1, v___x_2273_);
v___x_2275_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2276_ = l_Lean_Syntax_SepArray_ofElems(v___x_2275_, v___y_2268_);
v___x_2277_ = l_Array_append___redArg(v___y_2266_, v___x_2276_);
lean_dec_ref(v___x_2276_);
v___x_2278_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2278_, 0, v___y_2250_);
lean_ctor_set(v___x_2278_, 1, v___y_2264_);
lean_ctor_set(v___x_2278_, 2, v___x_2277_);
v___x_2279_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_2280_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2280_, 0, v___y_2250_);
lean_ctor_set(v___x_2280_, 1, v___x_2279_);
v___x_2281_ = l_Lean_Syntax_node3(v___y_2250_, v___y_2264_, v___x_2274_, v___x_2278_, v___x_2280_);
lean_inc(v___y_2256_);
v___x_2282_ = l_Lean_Syntax_node5(v___y_2250_, v___y_2255_, v___y_2259_, v___y_2256_, v___y_2265_, v___x_2272_, v___x_2281_);
v___y_2117_ = v___y_2251_;
v___y_2118_ = v___y_2262_;
v___y_2119_ = v___y_2263_;
v___y_2120_ = v___y_2253_;
v___y_2121_ = v___y_2256_;
v___y_2122_ = v___y_2268_;
v_stxForExecution_2123_ = v___x_2282_;
v___y_2124_ = v___y_2269_;
v___y_2125_ = v___y_2254_;
v___y_2126_ = v___y_2252_;
v___y_2127_ = v___y_2260_;
v___y_2128_ = v___y_2267_;
v___y_2129_ = v___y_2257_;
v___y_2130_ = v___y_2261_;
v___y_2131_ = v___y_2258_;
goto v___jp_2116_;
}
v___jp_2283_:
{
lean_object* v___x_2304_; lean_object* v___x_2305_; 
lean_inc_ref(v___y_2299_);
v___x_2304_ = l_Array_append___redArg(v___y_2299_, v___y_2303_);
lean_dec_ref(v___y_2303_);
lean_inc(v___y_2298_);
lean_inc(v___y_2284_);
v___x_2305_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2305_, 0, v___y_2284_);
lean_ctor_set(v___x_2305_, 1, v___y_2298_);
lean_ctor_set(v___x_2305_, 2, v___x_2304_);
if (lean_obj_tag(v___y_2296_) == 1)
{
lean_object* v_val_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; 
v_val_2306_ = lean_ctor_get(v___y_2296_, 0);
v___x_2307_ = l_Lean_SourceInfo_fromRef(v_val_2306_, v___x_1729_);
v___x_2308_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2309_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2309_, 0, v___x_2307_);
lean_ctor_set(v___x_2309_, 1, v___x_2308_);
v___x_2310_ = l_Array_mkArray1___redArg(v___x_2309_);
v___y_2250_ = v___y_2284_;
v___y_2251_ = v___y_2285_;
v___y_2252_ = v___y_2286_;
v___y_2253_ = v___y_2287_;
v___y_2254_ = v___y_2288_;
v___y_2255_ = v___y_2289_;
v___y_2256_ = v___y_2290_;
v___y_2257_ = v___y_2291_;
v___y_2258_ = v___y_2292_;
v___y_2259_ = v___y_2294_;
v___y_2260_ = v___y_2293_;
v___y_2261_ = v___y_2295_;
v___y_2262_ = v___y_2296_;
v___y_2263_ = v___y_2297_;
v___y_2264_ = v___y_2298_;
v___y_2265_ = v___x_2305_;
v___y_2266_ = v___y_2299_;
v___y_2267_ = v___y_2300_;
v___y_2268_ = v___y_2302_;
v___y_2269_ = v___y_2301_;
v___y_2270_ = v___x_2310_;
goto v___jp_2249_;
}
else
{
lean_object* v___x_2311_; 
v___x_2311_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2250_ = v___y_2284_;
v___y_2251_ = v___y_2285_;
v___y_2252_ = v___y_2286_;
v___y_2253_ = v___y_2287_;
v___y_2254_ = v___y_2288_;
v___y_2255_ = v___y_2289_;
v___y_2256_ = v___y_2290_;
v___y_2257_ = v___y_2291_;
v___y_2258_ = v___y_2292_;
v___y_2259_ = v___y_2294_;
v___y_2260_ = v___y_2293_;
v___y_2261_ = v___y_2295_;
v___y_2262_ = v___y_2296_;
v___y_2263_ = v___y_2297_;
v___y_2264_ = v___y_2298_;
v___y_2265_ = v___x_2305_;
v___y_2266_ = v___y_2299_;
v___y_2267_ = v___y_2300_;
v___y_2268_ = v___y_2302_;
v___y_2269_ = v___y_2301_;
v___y_2270_ = v___x_2311_;
goto v___jp_2249_;
}
}
v___jp_2312_:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; 
lean_inc_ref_n(v___y_2316_, 2);
v___x_2334_ = l_Array_append___redArg(v___y_2316_, v___y_2333_);
lean_dec_ref(v___y_2333_);
lean_inc_n(v___y_2325_, 2);
lean_inc_n(v___y_2328_, 2);
v___x_2335_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2335_, 0, v___y_2328_);
lean_ctor_set(v___x_2335_, 1, v___y_2325_);
lean_ctor_set(v___x_2335_, 2, v___x_2334_);
v___x_2336_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2336_, 0, v___y_2328_);
lean_ctor_set(v___x_2336_, 1, v___y_2325_);
lean_ctor_set(v___x_2336_, 2, v___y_2316_);
lean_inc(v___y_2318_);
v___x_2337_ = l_Lean_Syntax_node5(v___y_2328_, v___y_2329_, v___y_2322_, v___y_2318_, v___y_2319_, v___x_2335_, v___x_2336_);
v___y_2117_ = v___y_2313_;
v___y_2118_ = v___y_2326_;
v___y_2119_ = v___y_2327_;
v___y_2120_ = v___y_2315_;
v___y_2121_ = v___y_2318_;
v___y_2122_ = v___y_2331_;
v_stxForExecution_2123_ = v___x_2337_;
v___y_2124_ = v___y_2332_;
v___y_2125_ = v___y_2317_;
v___y_2126_ = v___y_2314_;
v___y_2127_ = v___y_2323_;
v___y_2128_ = v___y_2330_;
v___y_2129_ = v___y_2320_;
v___y_2130_ = v___y_2324_;
v___y_2131_ = v___y_2321_;
goto v___jp_2116_;
}
v___jp_2338_:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; 
lean_inc_ref(v___y_2342_);
v___x_2359_ = l_Array_append___redArg(v___y_2342_, v___y_2358_);
lean_dec_ref(v___y_2358_);
lean_inc(v___y_2350_);
lean_inc(v___y_2353_);
v___x_2360_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2360_, 0, v___y_2353_);
lean_ctor_set(v___x_2360_, 1, v___y_2350_);
lean_ctor_set(v___x_2360_, 2, v___x_2359_);
if (lean_obj_tag(v___y_2351_) == 1)
{
lean_object* v_val_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
v_val_2361_ = lean_ctor_get(v___y_2351_, 0);
v___x_2362_ = l_Lean_SourceInfo_fromRef(v_val_2361_, v___x_1729_);
v___x_2363_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2364_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2364_, 0, v___x_2362_);
lean_ctor_set(v___x_2364_, 1, v___x_2363_);
v___x_2365_ = l_Array_mkArray1___redArg(v___x_2364_);
v___y_2313_ = v___y_2339_;
v___y_2314_ = v___y_2340_;
v___y_2315_ = v___y_2341_;
v___y_2316_ = v___y_2342_;
v___y_2317_ = v___y_2343_;
v___y_2318_ = v___y_2344_;
v___y_2319_ = v___x_2360_;
v___y_2320_ = v___y_2345_;
v___y_2321_ = v___y_2346_;
v___y_2322_ = v___y_2347_;
v___y_2323_ = v___y_2348_;
v___y_2324_ = v___y_2349_;
v___y_2325_ = v___y_2350_;
v___y_2326_ = v___y_2351_;
v___y_2327_ = v___y_2352_;
v___y_2328_ = v___y_2353_;
v___y_2329_ = v___y_2354_;
v___y_2330_ = v___y_2355_;
v___y_2331_ = v___y_2357_;
v___y_2332_ = v___y_2356_;
v___y_2333_ = v___x_2365_;
goto v___jp_2312_;
}
else
{
lean_object* v___x_2366_; 
v___x_2366_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2313_ = v___y_2339_;
v___y_2314_ = v___y_2340_;
v___y_2315_ = v___y_2341_;
v___y_2316_ = v___y_2342_;
v___y_2317_ = v___y_2343_;
v___y_2318_ = v___y_2344_;
v___y_2319_ = v___x_2360_;
v___y_2320_ = v___y_2345_;
v___y_2321_ = v___y_2346_;
v___y_2322_ = v___y_2347_;
v___y_2323_ = v___y_2348_;
v___y_2324_ = v___y_2349_;
v___y_2325_ = v___y_2350_;
v___y_2326_ = v___y_2351_;
v___y_2327_ = v___y_2352_;
v___y_2328_ = v___y_2353_;
v___y_2329_ = v___y_2354_;
v___y_2330_ = v___y_2355_;
v___y_2331_ = v___y_2357_;
v___y_2332_ = v___y_2356_;
v___y_2333_ = v___x_2366_;
goto v___jp_2312_;
}
}
v___jp_2367_:
{
lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
lean_inc_ref_n(v___y_2368_, 2);
v___x_2389_ = l_Array_append___redArg(v___y_2368_, v___y_2388_);
lean_dec_ref(v___y_2388_);
lean_inc_n(v___y_2373_, 2);
lean_inc_n(v___y_2374_, 2);
v___x_2390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2390_, 0, v___y_2374_);
lean_ctor_set(v___x_2390_, 1, v___y_2373_);
lean_ctor_set(v___x_2390_, 2, v___x_2389_);
v___x_2391_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2391_, 0, v___y_2374_);
lean_ctor_set(v___x_2391_, 1, v___y_2373_);
lean_ctor_set(v___x_2391_, 2, v___y_2368_);
lean_inc(v___y_2377_);
v___x_2392_ = l_Lean_Syntax_node5(v___y_2374_, v___y_2370_, v___y_2384_, v___y_2377_, v___y_2376_, v___x_2390_, v___x_2391_);
v___y_2117_ = v___y_2369_;
v___y_2118_ = v___y_2382_;
v___y_2119_ = v___y_2383_;
v___y_2120_ = v___y_2372_;
v___y_2121_ = v___y_2377_;
v___y_2122_ = v___y_2386_;
v_stxForExecution_2123_ = v___x_2392_;
v___y_2124_ = v___y_2387_;
v___y_2125_ = v___y_2375_;
v___y_2126_ = v___y_2371_;
v___y_2127_ = v___y_2380_;
v___y_2128_ = v___y_2385_;
v___y_2129_ = v___y_2378_;
v___y_2130_ = v___y_2381_;
v___y_2131_ = v___y_2379_;
goto v___jp_2116_;
}
v___jp_2393_:
{
lean_object* v___x_2414_; lean_object* v___x_2415_; 
lean_inc_ref(v___y_2394_);
v___x_2414_ = l_Array_append___redArg(v___y_2394_, v___y_2413_);
lean_dec_ref(v___y_2413_);
lean_inc(v___y_2399_);
lean_inc(v___y_2400_);
v___x_2415_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2415_, 0, v___y_2400_);
lean_ctor_set(v___x_2415_, 1, v___y_2399_);
lean_ctor_set(v___x_2415_, 2, v___x_2414_);
if (lean_obj_tag(v___y_2407_) == 1)
{
lean_object* v_val_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; 
v_val_2416_ = lean_ctor_get(v___y_2407_, 0);
v___x_2417_ = l_Lean_SourceInfo_fromRef(v_val_2416_, v___x_1729_);
v___x_2418_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_2419_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2419_, 0, v___x_2417_);
lean_ctor_set(v___x_2419_, 1, v___x_2418_);
v___x_2420_ = l_Array_mkArray1___redArg(v___x_2419_);
v___y_2368_ = v___y_2394_;
v___y_2369_ = v___y_2395_;
v___y_2370_ = v___y_2396_;
v___y_2371_ = v___y_2397_;
v___y_2372_ = v___y_2398_;
v___y_2373_ = v___y_2399_;
v___y_2374_ = v___y_2400_;
v___y_2375_ = v___y_2401_;
v___y_2376_ = v___x_2415_;
v___y_2377_ = v___y_2402_;
v___y_2378_ = v___y_2403_;
v___y_2379_ = v___y_2404_;
v___y_2380_ = v___y_2405_;
v___y_2381_ = v___y_2406_;
v___y_2382_ = v___y_2407_;
v___y_2383_ = v___y_2408_;
v___y_2384_ = v___y_2409_;
v___y_2385_ = v___y_2410_;
v___y_2386_ = v___y_2412_;
v___y_2387_ = v___y_2411_;
v___y_2388_ = v___x_2420_;
goto v___jp_2367_;
}
else
{
lean_object* v___x_2421_; 
v___x_2421_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2368_ = v___y_2394_;
v___y_2369_ = v___y_2395_;
v___y_2370_ = v___y_2396_;
v___y_2371_ = v___y_2397_;
v___y_2372_ = v___y_2398_;
v___y_2373_ = v___y_2399_;
v___y_2374_ = v___y_2400_;
v___y_2375_ = v___y_2401_;
v___y_2376_ = v___x_2415_;
v___y_2377_ = v___y_2402_;
v___y_2378_ = v___y_2403_;
v___y_2379_ = v___y_2404_;
v___y_2380_ = v___y_2405_;
v___y_2381_ = v___y_2406_;
v___y_2382_ = v___y_2407_;
v___y_2383_ = v___y_2408_;
v___y_2384_ = v___y_2409_;
v___y_2385_ = v___y_2410_;
v___y_2386_ = v___y_2412_;
v___y_2387_ = v___y_2411_;
v___y_2388_ = v___x_2421_;
goto v___jp_2367_;
}
}
v___jp_2422_:
{
lean_object* v___x_2437_; uint8_t v___x_2438_; 
v___x_2437_ = lean_array_get_size(v_argsArray_2428_);
v___x_2438_ = lean_nat_dec_eq(v___x_2437_, v___x_1744_);
if (v___x_2438_ == 0)
{
if (lean_obj_tag(v___y_2426_) == 0)
{
lean_object* v_ref_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
v_ref_2439_ = lean_ctor_get(v___y_2435_, 2);
v___x_2440_ = l_Lean_SourceInfo_fromRef(v_ref_2439_, v___x_2438_);
v___x_2441_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2442_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2441_);
v___x_2443_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2444_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2445_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2443_);
lean_ctor_set(v___x_2445_, 1, v___x_2444_);
v___x_2446_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2447_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2425_) == 1)
{
lean_object* v_val_2448_; lean_object* v___x_2449_; 
v_val_2448_ = lean_ctor_get(v___y_2425_, 0);
lean_inc(v_val_2448_);
v___x_2449_ = l_Array_mkArray1___redArg(v_val_2448_);
v___y_2221_ = v___y_2423_;
v___y_2222_ = v___y_2431_;
v___y_2223_ = v___y_2426_;
v___y_2224_ = v___y_2430_;
v___y_2225_ = v___x_2447_;
v___y_2226_ = v___y_2427_;
v___y_2227_ = v___y_2434_;
v___y_2228_ = v___y_2436_;
v___y_2229_ = v___y_2432_;
v___y_2230_ = v___y_2435_;
v___y_2231_ = v___x_2442_;
v___y_2232_ = v___x_2440_;
v___y_2233_ = v___x_2445_;
v___y_2234_ = v___y_2424_;
v___y_2235_ = v___y_2425_;
v___y_2236_ = v___x_2446_;
v___y_2237_ = v___y_2433_;
v___y_2238_ = v___y_2429_;
v___y_2239_ = v_argsArray_2428_;
v___y_2240_ = v___x_2449_;
goto v___jp_2220_;
}
else
{
lean_object* v___x_2450_; 
v___x_2450_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2221_ = v___y_2423_;
v___y_2222_ = v___y_2431_;
v___y_2223_ = v___y_2426_;
v___y_2224_ = v___y_2430_;
v___y_2225_ = v___x_2447_;
v___y_2226_ = v___y_2427_;
v___y_2227_ = v___y_2434_;
v___y_2228_ = v___y_2436_;
v___y_2229_ = v___y_2432_;
v___y_2230_ = v___y_2435_;
v___y_2231_ = v___x_2442_;
v___y_2232_ = v___x_2440_;
v___y_2233_ = v___x_2445_;
v___y_2234_ = v___y_2424_;
v___y_2235_ = v___y_2425_;
v___y_2236_ = v___x_2446_;
v___y_2237_ = v___y_2433_;
v___y_2238_ = v___y_2429_;
v___y_2239_ = v_argsArray_2428_;
v___y_2240_ = v___x_2450_;
goto v___jp_2220_;
}
}
else
{
lean_object* v_ref_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; 
v_ref_2451_ = lean_ctor_get(v___y_2435_, 2);
v___x_2452_ = l_Lean_SourceInfo_fromRef(v_ref_2451_, v___x_2438_);
v___x_2453_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2454_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2453_);
v___x_2455_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2456_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10));
v___x_2457_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2455_);
lean_ctor_set(v___x_2457_, 1, v___x_2456_);
v___x_2458_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2459_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2425_) == 1)
{
lean_object* v_val_2460_; lean_object* v___x_2461_; 
v_val_2460_ = lean_ctor_get(v___y_2425_, 0);
lean_inc(v_val_2460_);
v___x_2461_ = l_Array_mkArray1___redArg(v_val_2460_);
v___y_2284_ = v___x_2452_;
v___y_2285_ = v___y_2423_;
v___y_2286_ = v___y_2431_;
v___y_2287_ = v___y_2426_;
v___y_2288_ = v___y_2430_;
v___y_2289_ = v___x_2454_;
v___y_2290_ = v___y_2427_;
v___y_2291_ = v___y_2434_;
v___y_2292_ = v___y_2436_;
v___y_2293_ = v___y_2432_;
v___y_2294_ = v___x_2457_;
v___y_2295_ = v___y_2435_;
v___y_2296_ = v___y_2424_;
v___y_2297_ = v___y_2425_;
v___y_2298_ = v___x_2458_;
v___y_2299_ = v___x_2459_;
v___y_2300_ = v___y_2433_;
v___y_2301_ = v___y_2429_;
v___y_2302_ = v_argsArray_2428_;
v___y_2303_ = v___x_2461_;
goto v___jp_2283_;
}
else
{
lean_object* v___x_2462_; 
v___x_2462_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2284_ = v___x_2452_;
v___y_2285_ = v___y_2423_;
v___y_2286_ = v___y_2431_;
v___y_2287_ = v___y_2426_;
v___y_2288_ = v___y_2430_;
v___y_2289_ = v___x_2454_;
v___y_2290_ = v___y_2427_;
v___y_2291_ = v___y_2434_;
v___y_2292_ = v___y_2436_;
v___y_2293_ = v___y_2432_;
v___y_2294_ = v___x_2457_;
v___y_2295_ = v___y_2435_;
v___y_2296_ = v___y_2424_;
v___y_2297_ = v___y_2425_;
v___y_2298_ = v___x_2458_;
v___y_2299_ = v___x_2459_;
v___y_2300_ = v___y_2433_;
v___y_2301_ = v___y_2429_;
v___y_2302_ = v_argsArray_2428_;
v___y_2303_ = v___x_2462_;
goto v___jp_2283_;
}
}
}
else
{
if (lean_obj_tag(v___y_2426_) == 0)
{
lean_object* v_ref_2463_; uint8_t v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; 
v_ref_2463_ = lean_ctor_get(v___y_2435_, 2);
v___x_2464_ = 0;
v___x_2465_ = l_Lean_SourceInfo_fromRef(v_ref_2463_, v___x_2464_);
v___x_2466_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2467_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2466_);
v___x_2468_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2469_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2470_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2468_);
lean_ctor_set(v___x_2470_, 1, v___x_2469_);
v___x_2471_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2472_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2425_) == 1)
{
lean_object* v_val_2473_; lean_object* v___x_2474_; 
v_val_2473_ = lean_ctor_get(v___y_2425_, 0);
lean_inc(v_val_2473_);
v___x_2474_ = l_Array_mkArray1___redArg(v_val_2473_);
v___y_2339_ = v___y_2423_;
v___y_2340_ = v___y_2431_;
v___y_2341_ = v___y_2426_;
v___y_2342_ = v___x_2472_;
v___y_2343_ = v___y_2430_;
v___y_2344_ = v___y_2427_;
v___y_2345_ = v___y_2434_;
v___y_2346_ = v___y_2436_;
v___y_2347_ = v___x_2470_;
v___y_2348_ = v___y_2432_;
v___y_2349_ = v___y_2435_;
v___y_2350_ = v___x_2471_;
v___y_2351_ = v___y_2424_;
v___y_2352_ = v___y_2425_;
v___y_2353_ = v___x_2465_;
v___y_2354_ = v___x_2467_;
v___y_2355_ = v___y_2433_;
v___y_2356_ = v___y_2429_;
v___y_2357_ = v_argsArray_2428_;
v___y_2358_ = v___x_2474_;
goto v___jp_2338_;
}
else
{
lean_object* v___x_2475_; 
v___x_2475_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2339_ = v___y_2423_;
v___y_2340_ = v___y_2431_;
v___y_2341_ = v___y_2426_;
v___y_2342_ = v___x_2472_;
v___y_2343_ = v___y_2430_;
v___y_2344_ = v___y_2427_;
v___y_2345_ = v___y_2434_;
v___y_2346_ = v___y_2436_;
v___y_2347_ = v___x_2470_;
v___y_2348_ = v___y_2432_;
v___y_2349_ = v___y_2435_;
v___y_2350_ = v___x_2471_;
v___y_2351_ = v___y_2424_;
v___y_2352_ = v___y_2425_;
v___y_2353_ = v___x_2465_;
v___y_2354_ = v___x_2467_;
v___y_2355_ = v___y_2433_;
v___y_2356_ = v___y_2429_;
v___y_2357_ = v_argsArray_2428_;
v___y_2358_ = v___x_2475_;
goto v___jp_2338_;
}
}
else
{
lean_object* v_ref_2476_; uint8_t v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
v_ref_2476_ = lean_ctor_get(v___y_2435_, 2);
v___x_2477_ = 0;
v___x_2478_ = l_Lean_SourceInfo_fromRef(v_ref_2476_, v___x_2477_);
v___x_2479_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2480_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2479_);
v___x_2481_ = l_Lean_SourceInfo_fromRef(v_tk_1745_, v___x_1729_);
v___x_2482_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10));
v___x_2483_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2483_, 0, v___x_2481_);
lean_ctor_set(v___x_2483_, 1, v___x_2482_);
v___x_2484_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_2485_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
if (lean_obj_tag(v___y_2425_) == 1)
{
lean_object* v_val_2486_; lean_object* v___x_2487_; 
v_val_2486_ = lean_ctor_get(v___y_2425_, 0);
lean_inc(v_val_2486_);
v___x_2487_ = l_Array_mkArray1___redArg(v_val_2486_);
v___y_2394_ = v___x_2485_;
v___y_2395_ = v___y_2423_;
v___y_2396_ = v___x_2480_;
v___y_2397_ = v___y_2431_;
v___y_2398_ = v___y_2426_;
v___y_2399_ = v___x_2484_;
v___y_2400_ = v___x_2478_;
v___y_2401_ = v___y_2430_;
v___y_2402_ = v___y_2427_;
v___y_2403_ = v___y_2434_;
v___y_2404_ = v___y_2436_;
v___y_2405_ = v___y_2432_;
v___y_2406_ = v___y_2435_;
v___y_2407_ = v___y_2424_;
v___y_2408_ = v___y_2425_;
v___y_2409_ = v___x_2483_;
v___y_2410_ = v___y_2433_;
v___y_2411_ = v___y_2429_;
v___y_2412_ = v_argsArray_2428_;
v___y_2413_ = v___x_2487_;
goto v___jp_2393_;
}
else
{
lean_object* v___x_2488_; 
v___x_2488_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_2394_ = v___x_2485_;
v___y_2395_ = v___y_2423_;
v___y_2396_ = v___x_2480_;
v___y_2397_ = v___y_2431_;
v___y_2398_ = v___y_2426_;
v___y_2399_ = v___x_2484_;
v___y_2400_ = v___x_2478_;
v___y_2401_ = v___y_2430_;
v___y_2402_ = v___y_2427_;
v___y_2403_ = v___y_2434_;
v___y_2404_ = v___y_2436_;
v___y_2405_ = v___y_2432_;
v___y_2406_ = v___y_2435_;
v___y_2407_ = v___y_2424_;
v___y_2408_ = v___y_2425_;
v___y_2409_ = v___x_2483_;
v___y_2410_ = v___y_2433_;
v___y_2411_ = v___y_2429_;
v___y_2412_ = v_argsArray_2428_;
v___y_2413_ = v___x_2488_;
goto v___jp_2393_;
}
}
}
}
v___jp_2489_:
{
lean_object* v___x_2505_; 
v___x_2505_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_2503_, v___y_2496_, v___y_2499_, v___y_2490_, v___y_2491_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v_a_2506_; lean_object* v___x_2507_; 
v_a_2506_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v___x_2505_, 1);
v___x_2507_ = l_Lean_LibrarySuggestions_select(v_a_2506_, v___y_2504_, v___y_2496_, v___y_2499_, v___y_2490_, v___y_2491_);
if (lean_obj_tag(v___x_2507_) == 0)
{
lean_object* v_a_2508_; size_t v_sz_2509_; size_t v___x_2510_; lean_object* v___x_2511_; 
v_a_2508_ = lean_ctor_get(v___x_2507_, 0);
lean_inc(v_a_2508_);
lean_dec_ref_known(v___x_2507_, 1);
v_sz_2509_ = lean_array_size(v_a_2508_);
v___x_2510_ = ((size_t)0ULL);
v___x_2511_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(v_a_2508_, v_sz_2509_, v___x_2510_, v___y_2502_, v___y_2494_, v___y_2503_, v___y_2492_, v___y_2498_, v___y_2496_, v___y_2499_, v___y_2490_, v___y_2491_);
lean_dec(v_a_2508_);
if (lean_obj_tag(v___x_2511_) == 0)
{
lean_object* v_a_2512_; 
v_a_2512_ = lean_ctor_get(v___x_2511_, 0);
lean_inc(v_a_2512_);
lean_dec_ref_known(v___x_2511_, 1);
v___y_2423_ = v___y_2493_;
v___y_2424_ = v___y_2500_;
v___y_2425_ = v___y_2501_;
v___y_2426_ = v___y_2495_;
v___y_2427_ = v___y_2497_;
v_argsArray_2428_ = v_a_2512_;
v___y_2429_ = v___y_2494_;
v___y_2430_ = v___y_2503_;
v___y_2431_ = v___y_2492_;
v___y_2432_ = v___y_2498_;
v___y_2433_ = v___y_2496_;
v___y_2434_ = v___y_2499_;
v___y_2435_ = v___y_2490_;
v___y_2436_ = v___y_2491_;
goto v___jp_2422_;
}
else
{
lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2520_; 
lean_dec(v___y_2501_);
lean_dec(v___y_2500_);
lean_dec(v___y_2497_);
lean_dec(v___y_2495_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v_a_2513_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2520_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2520_ == 0)
{
v___x_2515_ = v___x_2511_;
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_dec(v___x_2511_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
lean_object* v___x_2518_; 
if (v_isShared_2516_ == 0)
{
v___x_2518_ = v___x_2515_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v_a_2513_);
v___x_2518_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
return v___x_2518_;
}
}
}
}
else
{
lean_object* v_a_2521_; lean_object* v___x_2523_; uint8_t v_isShared_2524_; uint8_t v_isSharedCheck_2528_; 
lean_dec_ref(v___y_2502_);
lean_dec(v___y_2501_);
lean_dec(v___y_2500_);
lean_dec(v___y_2497_);
lean_dec(v___y_2495_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v_a_2521_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2528_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2528_ == 0)
{
v___x_2523_ = v___x_2507_;
v_isShared_2524_ = v_isSharedCheck_2528_;
goto v_resetjp_2522_;
}
else
{
lean_inc(v_a_2521_);
lean_dec(v___x_2507_);
v___x_2523_ = lean_box(0);
v_isShared_2524_ = v_isSharedCheck_2528_;
goto v_resetjp_2522_;
}
v_resetjp_2522_:
{
lean_object* v___x_2526_; 
if (v_isShared_2524_ == 0)
{
v___x_2526_ = v___x_2523_;
goto v_reusejp_2525_;
}
else
{
lean_object* v_reuseFailAlloc_2527_; 
v_reuseFailAlloc_2527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2527_, 0, v_a_2521_);
v___x_2526_ = v_reuseFailAlloc_2527_;
goto v_reusejp_2525_;
}
v_reusejp_2525_:
{
return v___x_2526_;
}
}
}
}
else
{
lean_object* v_a_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2536_; 
lean_dec_ref(v___y_2504_);
lean_dec_ref(v___y_2502_);
lean_dec(v___y_2501_);
lean_dec(v___y_2500_);
lean_dec(v___y_2497_);
lean_dec(v___y_2495_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v_a_2529_ = lean_ctor_get(v___x_2505_, 0);
v_isSharedCheck_2536_ = !lean_is_exclusive(v___x_2505_);
if (v_isSharedCheck_2536_ == 0)
{
v___x_2531_ = v___x_2505_;
v_isShared_2532_ = v_isSharedCheck_2536_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_a_2529_);
lean_dec(v___x_2505_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2536_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
lean_object* v___x_2534_; 
if (v_isShared_2532_ == 0)
{
v___x_2534_ = v___x_2531_;
goto v_reusejp_2533_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v_a_2529_);
v___x_2534_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2533_;
}
v_reusejp_2533_:
{
return v___x_2534_;
}
}
}
}
v___jp_2537_:
{
lean_object* v_config_2553_; uint8_t v_suggestions_2554_; 
v_config_2553_ = lean_ctor_get(v___y_2542_, 0);
lean_inc_ref(v_config_2553_);
lean_dec_ref(v___y_2542_);
v_suggestions_2554_ = lean_ctor_get_uint8(v_config_2553_, sizeof(void*)*3 + 26);
if (v_suggestions_2554_ == 0)
{
lean_dec_ref(v_config_2553_);
lean_dec_ref(v___f_1733_);
v___y_2423_ = v___y_2541_;
v___y_2424_ = v___y_2549_;
v___y_2425_ = v___y_2550_;
v___y_2426_ = v___y_2544_;
v___y_2427_ = v___y_2546_;
v_argsArray_2428_ = v___y_2552_;
v___y_2429_ = v___y_2543_;
v___y_2430_ = v___y_2551_;
v___y_2431_ = v___y_2540_;
v___y_2432_ = v___y_2547_;
v___y_2433_ = v___y_2545_;
v___y_2434_ = v___y_2548_;
v___y_2435_ = v___y_2538_;
v___y_2436_ = v___y_2539_;
goto v___jp_2422_;
}
else
{
lean_object* v_maxSuggestions_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; 
v_maxSuggestions_2555_ = lean_ctor_get(v_config_2553_, 2);
lean_inc(v_maxSuggestions_2555_);
lean_dec_ref(v_config_2553_);
v___x_2556_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11));
v___x_2557_ = lean_box(0);
if (lean_obj_tag(v_maxSuggestions_2555_) == 0)
{
lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2558_ = lean_unsigned_to_nat(100u);
v___x_2559_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2559_, 0, v___x_2558_);
lean_ctor_set(v___x_2559_, 1, v___x_2556_);
lean_ctor_set(v___x_2559_, 2, v___f_1733_);
lean_ctor_set(v___x_2559_, 3, v___x_2557_);
v___y_2490_ = v___y_2538_;
v___y_2491_ = v___y_2539_;
v___y_2492_ = v___y_2540_;
v___y_2493_ = v___y_2541_;
v___y_2494_ = v___y_2543_;
v___y_2495_ = v___y_2544_;
v___y_2496_ = v___y_2545_;
v___y_2497_ = v___y_2546_;
v___y_2498_ = v___y_2547_;
v___y_2499_ = v___y_2548_;
v___y_2500_ = v___y_2549_;
v___y_2501_ = v___y_2550_;
v___y_2502_ = v___y_2552_;
v___y_2503_ = v___y_2551_;
v___y_2504_ = v___x_2559_;
goto v___jp_2489_;
}
else
{
lean_object* v_val_2560_; lean_object* v___x_2561_; 
v_val_2560_ = lean_ctor_get(v_maxSuggestions_2555_, 0);
lean_inc(v_val_2560_);
lean_dec_ref_known(v_maxSuggestions_2555_, 1);
v___x_2561_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2561_, 0, v_val_2560_);
lean_ctor_set(v___x_2561_, 1, v___x_2556_);
lean_ctor_set(v___x_2561_, 2, v___f_1733_);
lean_ctor_set(v___x_2561_, 3, v___x_2557_);
v___y_2490_ = v___y_2538_;
v___y_2491_ = v___y_2539_;
v___y_2492_ = v___y_2540_;
v___y_2493_ = v___y_2541_;
v___y_2494_ = v___y_2543_;
v___y_2495_ = v___y_2544_;
v___y_2496_ = v___y_2545_;
v___y_2497_ = v___y_2546_;
v___y_2498_ = v___y_2547_;
v___y_2499_ = v___y_2548_;
v___y_2500_ = v___y_2549_;
v___y_2501_ = v___y_2550_;
v___y_2502_ = v___y_2552_;
v___y_2503_ = v___y_2551_;
v___y_2504_ = v___x_2561_;
goto v___jp_2489_;
}
}
}
v___jp_2562_:
{
uint8_t v___x_2576_; lean_object* v___x_2577_; 
v___x_2576_ = 1;
lean_inc(v___y_2569_);
v___x_2577_ = l_Lean_Elab_Tactic_elabSimpConfig___redArg(v___y_2569_, v___x_2576_, v___y_2566_, v___y_2563_, v___y_2564_);
if (lean_obj_tag(v___x_2577_) == 0)
{
if (lean_obj_tag(v___y_2573_) == 1)
{
lean_object* v_a_2578_; lean_object* v_val_2579_; lean_object* v___x_2580_; 
v_a_2578_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_a_2578_);
lean_dec_ref_known(v___x_2577_, 1);
v_val_2579_ = lean_ctor_get(v___y_2573_, 0);
lean_inc(v_val_2579_);
lean_dec_ref_known(v___y_2573_, 1);
v___x_2580_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_val_2579_);
lean_dec(v_val_2579_);
v___y_2538_ = v___y_2563_;
v___y_2539_ = v___y_2564_;
v___y_2540_ = v___y_2565_;
v___y_2541_ = v___x_2576_;
v___y_2542_ = v_a_2578_;
v___y_2543_ = v___y_2566_;
v___y_2544_ = v___y_2567_;
v___y_2545_ = v___y_2568_;
v___y_2546_ = v___y_2569_;
v___y_2547_ = v___y_2570_;
v___y_2548_ = v___y_2571_;
v___y_2549_ = v___y_2572_;
v___y_2550_ = v___y_2575_;
v___y_2551_ = v___y_2574_;
v___y_2552_ = v___x_2580_;
goto v___jp_2537_;
}
else
{
lean_object* v_a_2581_; lean_object* v___x_2582_; 
lean_dec(v___y_2573_);
v_a_2581_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_a_2581_);
lean_dec_ref_known(v___x_2577_, 1);
v___x_2582_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___y_2538_ = v___y_2563_;
v___y_2539_ = v___y_2564_;
v___y_2540_ = v___y_2565_;
v___y_2541_ = v___x_2576_;
v___y_2542_ = v_a_2581_;
v___y_2543_ = v___y_2566_;
v___y_2544_ = v___y_2567_;
v___y_2545_ = v___y_2568_;
v___y_2546_ = v___y_2569_;
v___y_2547_ = v___y_2570_;
v___y_2548_ = v___y_2571_;
v___y_2549_ = v___y_2572_;
v___y_2550_ = v___y_2575_;
v___y_2551_ = v___y_2574_;
v___y_2552_ = v___x_2582_;
goto v___jp_2537_;
}
}
else
{
lean_object* v_a_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2590_; 
lean_dec(v___y_2575_);
lean_dec(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec(v___y_2569_);
lean_dec(v___y_2567_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v_a_2583_ = lean_ctor_get(v___x_2577_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2577_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2585_ = v___x_2577_;
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_a_2583_);
lean_dec(v___x_2577_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2588_; 
if (v_isShared_2586_ == 0)
{
v___x_2588_ = v___x_2585_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v_a_2583_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
}
v___jp_2591_:
{
lean_object* v___x_2605_; 
v___x_2605_ = l_Lean_Syntax_getOptional_x3f(v___y_2593_);
lean_dec(v___y_2593_);
if (lean_obj_tag(v___x_2605_) == 0)
{
lean_object* v___x_2606_; 
v___x_2606_ = lean_box(0);
v___y_2563_ = v___y_2603_;
v___y_2564_ = v___y_2604_;
v___y_2565_ = v___y_2599_;
v___y_2566_ = v___y_2597_;
v___y_2567_ = v___y_2594_;
v___y_2568_ = v___y_2601_;
v___y_2569_ = v___y_2595_;
v___y_2570_ = v___y_2600_;
v___y_2571_ = v___y_2602_;
v___y_2572_ = v___y_2592_;
v___y_2573_ = v_args_2596_;
v___y_2574_ = v___y_2598_;
v___y_2575_ = v___x_2606_;
goto v___jp_2562_;
}
else
{
lean_object* v_val_2607_; lean_object* v___x_2609_; uint8_t v_isShared_2610_; uint8_t v_isSharedCheck_2614_; 
v_val_2607_ = lean_ctor_get(v___x_2605_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v___x_2605_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2609_ = v___x_2605_;
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
else
{
lean_inc(v_val_2607_);
lean_dec(v___x_2605_);
v___x_2609_ = lean_box(0);
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
v_resetjp_2608_:
{
lean_object* v___x_2612_; 
if (v_isShared_2610_ == 0)
{
v___x_2612_ = v___x_2609_;
goto v_reusejp_2611_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_val_2607_);
v___x_2612_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2611_;
}
v_reusejp_2611_:
{
v___y_2563_ = v___y_2603_;
v___y_2564_ = v___y_2604_;
v___y_2565_ = v___y_2599_;
v___y_2566_ = v___y_2597_;
v___y_2567_ = v___y_2594_;
v___y_2568_ = v___y_2601_;
v___y_2569_ = v___y_2595_;
v___y_2570_ = v___y_2600_;
v___y_2571_ = v___y_2602_;
v___y_2572_ = v___y_2592_;
v___y_2573_ = v_args_2596_;
v___y_2574_ = v___y_2598_;
v___y_2575_ = v___x_2612_;
goto v___jp_2562_;
}
}
}
}
v___jp_2616_:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; uint8_t v___x_2632_; 
v___x_2630_ = lean_unsigned_to_nat(3u);
v___x_2631_ = l_Lean_Syntax_getArg(v___y_2619_, v___x_2630_);
lean_dec(v___y_2619_);
v___x_2632_ = l_Lean_Syntax_isNone(v___x_2631_);
if (v___x_2632_ == 0)
{
uint8_t v___x_2633_; 
lean_inc(v___x_2631_);
v___x_2633_ = l_Lean_Syntax_matchesNull(v___x_2631_, v___x_2615_);
if (v___x_2633_ == 0)
{
lean_object* v___x_2634_; 
lean_dec(v___x_2631_);
lean_dec(v_o_2621_);
lean_dec(v___y_2620_);
lean_dec(v___y_2618_);
lean_dec(v___y_2617_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2634_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2634_;
}
else
{
lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; uint8_t v___x_2638_; 
v___x_2635_ = l_Lean_Syntax_getArg(v___x_2631_, v___x_1744_);
lean_dec(v___x_2631_);
v___x_2636_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2637_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2636_);
lean_inc(v___x_2635_);
v___x_2638_ = l_Lean_Syntax_isOfKind(v___x_2635_, v___x_2637_);
lean_dec(v___x_2637_);
if (v___x_2638_ == 0)
{
lean_object* v___x_2639_; 
lean_dec(v___x_2635_);
lean_dec(v_o_2621_);
lean_dec(v___y_2620_);
lean_dec(v___y_2618_);
lean_dec(v___y_2617_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2639_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2639_;
}
else
{
lean_object* v___x_2640_; lean_object* v_args_2641_; lean_object* v___x_2642_; 
v___x_2640_ = l_Lean_Syntax_getArg(v___x_2635_, v___x_2615_);
lean_dec(v___x_2635_);
v_args_2641_ = l_Lean_Syntax_getArgs(v___x_2640_);
lean_dec(v___x_2640_);
v___x_2642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2642_, 0, v_args_2641_);
v___y_2592_ = v_o_2621_;
v___y_2593_ = v___y_2618_;
v___y_2594_ = v___y_2617_;
v___y_2595_ = v___y_2620_;
v_args_2596_ = v___x_2642_;
v___y_2597_ = v___y_2622_;
v___y_2598_ = v___y_2623_;
v___y_2599_ = v___y_2624_;
v___y_2600_ = v___y_2625_;
v___y_2601_ = v___y_2626_;
v___y_2602_ = v___y_2627_;
v___y_2603_ = v___y_2628_;
v___y_2604_ = v___y_2629_;
goto v___jp_2591_;
}
}
}
else
{
lean_object* v___x_2643_; 
lean_dec(v___x_2631_);
v___x_2643_ = lean_box(0);
v___y_2592_ = v_o_2621_;
v___y_2593_ = v___y_2618_;
v___y_2594_ = v___y_2617_;
v___y_2595_ = v___y_2620_;
v_args_2596_ = v___x_2643_;
v___y_2597_ = v___y_2622_;
v___y_2598_ = v___y_2623_;
v___y_2599_ = v___y_2624_;
v___y_2600_ = v___y_2625_;
v___y_2601_ = v___y_2626_;
v___y_2602_ = v___y_2627_;
v___y_2603_ = v___y_2628_;
v___y_2604_ = v___y_2629_;
goto v___jp_2591_;
}
}
v___jp_2644_:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; uint8_t v___x_2658_; 
v___x_2654_ = lean_unsigned_to_nat(2u);
v___x_2655_ = l_Lean_Syntax_getArg(v_stx_1728_, v___x_2654_);
v___x_2656_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__13));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2657_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2656_);
lean_inc(v___x_2655_);
v___x_2658_ = l_Lean_Syntax_isOfKind(v___x_2655_, v___x_2657_);
lean_dec(v___x_2657_);
if (v___x_2658_ == 0)
{
lean_object* v___x_2659_; 
lean_dec(v___x_2655_);
lean_dec(v_bang_2645_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2659_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2659_;
}
else
{
lean_object* v_cfg_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; uint8_t v___x_2663_; 
v_cfg_2660_ = l_Lean_Syntax_getArg(v___x_2655_, v___x_1744_);
v___x_2661_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14));
lean_inc_ref(v___x_1732_);
lean_inc_ref(v___x_1731_);
lean_inc_ref(v___x_1730_);
v___x_2662_ = l_Lean_Name_mkStr4(v___x_1730_, v___x_1731_, v___x_1732_, v___x_2661_);
lean_inc(v_cfg_2660_);
v___x_2663_ = l_Lean_Syntax_isOfKind(v_cfg_2660_, v___x_2662_);
lean_dec(v___x_2662_);
if (v___x_2663_ == 0)
{
lean_object* v___x_2664_; 
lean_dec(v_cfg_2660_);
lean_dec(v___x_2655_);
lean_dec(v_bang_2645_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2664_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2664_;
}
else
{
lean_object* v___x_2665_; lean_object* v___x_2666_; uint8_t v___x_2667_; 
v___x_2665_ = l_Lean_Syntax_getArg(v___x_2655_, v___x_2615_);
v___x_2666_ = l_Lean_Syntax_getArg(v___x_2655_, v___x_2654_);
v___x_2667_ = l_Lean_Syntax_isNone(v___x_2666_);
if (v___x_2667_ == 0)
{
uint8_t v___x_2668_; 
lean_inc(v___x_2666_);
v___x_2668_ = l_Lean_Syntax_matchesNull(v___x_2666_, v___x_2615_);
if (v___x_2668_ == 0)
{
lean_object* v___x_2669_; 
lean_dec(v___x_2666_);
lean_dec(v___x_2665_);
lean_dec(v_cfg_2660_);
lean_dec(v___x_2655_);
lean_dec(v_bang_2645_);
lean_dec(v_tk_1745_);
lean_dec_ref(v___f_1733_);
lean_dec_ref(v___x_1732_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v___x_1730_);
v___x_2669_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_2669_;
}
else
{
lean_object* v_o_2670_; lean_object* v___x_2671_; 
v_o_2670_ = l_Lean_Syntax_getArg(v___x_2666_, v___x_1744_);
lean_dec(v___x_2666_);
v___x_2671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2671_, 0, v_o_2670_);
v___y_2617_ = v_bang_2645_;
v___y_2618_ = v___x_2665_;
v___y_2619_ = v___x_2655_;
v___y_2620_ = v_cfg_2660_;
v_o_2621_ = v___x_2671_;
v___y_2622_ = v___y_2646_;
v___y_2623_ = v___y_2647_;
v___y_2624_ = v___y_2648_;
v___y_2625_ = v___y_2649_;
v___y_2626_ = v___y_2650_;
v___y_2627_ = v___y_2651_;
v___y_2628_ = v___y_2652_;
v___y_2629_ = v___y_2653_;
goto v___jp_2616_;
}
}
else
{
lean_object* v___x_2672_; 
lean_dec(v___x_2666_);
v___x_2672_ = lean_box(0);
v___y_2617_ = v_bang_2645_;
v___y_2618_ = v___x_2665_;
v___y_2619_ = v___x_2655_;
v___y_2620_ = v_cfg_2660_;
v_o_2621_ = v___x_2672_;
v___y_2622_ = v___y_2646_;
v___y_2623_ = v___y_2647_;
v___y_2624_ = v___y_2648_;
v___y_2625_ = v___y_2649_;
v___y_2626_ = v___y_2650_;
v___y_2627_ = v___y_2651_;
v___y_2628_ = v___y_2652_;
v___y_2629_ = v___y_2653_;
goto v___jp_2616_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed(lean_object* v___x_2680_, lean_object* v_stx_2681_, lean_object* v___x_2682_, lean_object* v___x_2683_, lean_object* v___x_2684_, lean_object* v___x_2685_, lean_object* v___f_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_){
_start:
{
uint8_t v___x_31353__boxed_2696_; uint8_t v___x_31354__boxed_2697_; lean_object* v_res_2698_; 
v___x_31353__boxed_2696_ = lean_unbox(v___x_2680_);
v___x_31354__boxed_2697_ = lean_unbox(v___x_2682_);
v_res_2698_ = l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(v___x_31353__boxed_2696_, v_stx_2681_, v___x_31354__boxed_2697_, v___x_2683_, v___x_2684_, v___x_2685_, v___f_2686_, v___y_2687_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_);
lean_dec(v___y_2694_);
lean_dec_ref(v___y_2693_);
lean_dec(v___y_2692_);
lean_dec_ref(v___y_2691_);
lean_dec(v___y_2690_);
lean_dec_ref(v___y_2689_);
lean_dec(v___y_2688_);
lean_dec_ref(v___y_2687_);
lean_dec(v_stx_2681_);
return v_res_2698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace(lean_object* v_stx_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_, lean_object* v_a_2708_, lean_object* v_a_2709_, lean_object* v_a_2710_, lean_object* v_a_2711_, lean_object* v_a_2712_, lean_object* v_a_2713_){
_start:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; uint8_t v___x_2719_; uint8_t v___x_2720_; lean_object* v___f_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___y_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
v___x_2715_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_2716_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_2717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_2718_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1));
lean_inc(v_stx_2705_);
v___x_2719_ = l_Lean_Syntax_isOfKind(v_stx_2705_, v___x_2718_);
v___x_2720_ = 1;
v___f_2721_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__2));
v___x_2722_ = lean_box(v___x_2719_);
v___x_2723_ = lean_box(v___x_2720_);
v___y_2724_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed), 16, 7);
lean_closure_set(v___y_2724_, 0, v___x_2722_);
lean_closure_set(v___y_2724_, 1, v_stx_2705_);
lean_closure_set(v___y_2724_, 2, v___x_2723_);
lean_closure_set(v___y_2724_, 3, v___x_2715_);
lean_closure_set(v___y_2724_, 4, v___x_2716_);
lean_closure_set(v___y_2724_, 5, v___x_2717_);
lean_closure_set(v___y_2724_, 6, v___f_2721_);
v___x_2725_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_2725_, 0, v___y_2724_);
v___x_2726_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_2725_, v_a_2706_, v_a_2707_, v_a_2708_, v_a_2709_, v_a_2710_, v_a_2711_, v_a_2712_, v_a_2713_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___boxed(lean_object* v_stx_2727_, lean_object* v_a_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_, lean_object* v_a_2735_, lean_object* v_a_2736_){
_start:
{
lean_object* v_res_2737_; 
v_res_2737_ = l_Lean_Elab_Tactic_evalSimpAllTrace(v_stx_2727_, v_a_2728_, v_a_2729_, v_a_2730_, v_a_2731_, v_a_2732_, v_a_2733_, v_a_2734_, v_a_2735_);
lean_dec(v_a_2735_);
lean_dec_ref(v_a_2734_);
lean_dec(v_a_2733_);
lean_dec_ref(v_a_2732_);
lean_dec(v_a_2731_);
lean_dec_ref(v_a_2730_);
lean_dec(v_a_2729_);
lean_dec_ref(v_a_2728_);
return v_res_2737_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(lean_object* v___x_2738_, lean_object* v_as_2739_, lean_object* v_as_x27_2740_, lean_object* v_b_2741_, lean_object* v_a_2742_, lean_object* v___y_2743_, lean_object* v___y_2744_, lean_object* v___y_2745_, lean_object* v___y_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_){
_start:
{
lean_object* v___x_2752_; 
v___x_2752_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_2738_, v_as_x27_2740_, v_b_2741_, v___y_2749_);
return v___x_2752_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___boxed(lean_object* v___x_2753_, lean_object* v_as_2754_, lean_object* v_as_x27_2755_, lean_object* v_b_2756_, lean_object* v_a_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_){
_start:
{
lean_object* v_res_2767_; 
v_res_2767_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(v___x_2753_, v_as_2754_, v_as_x27_2755_, v_b_2756_, v_a_2757_, v___y_2758_, v___y_2759_, v___y_2760_, v___y_2761_, v___y_2762_, v___y_2763_, v___y_2764_, v___y_2765_);
lean_dec(v___y_2765_);
lean_dec_ref(v___y_2764_);
lean_dec(v___y_2763_);
lean_dec_ref(v___y_2762_);
lean_dec(v___y_2761_);
lean_dec_ref(v___y_2760_);
lean_dec(v___y_2759_);
lean_dec_ref(v___y_2758_);
lean_dec(v_as_x27_2755_);
lean_dec(v_as_2754_);
lean_dec(v___x_2753_);
return v_res_2767_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1(){
_start:
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; 
v___x_2775_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_2776_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1));
v___x_2777_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1));
v___x_2778_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAllTrace___boxed), 10, 0);
v___x_2779_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2775_, v___x_2776_, v___x_2777_, v___x_2778_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___boxed(lean_object* v_a_2780_){
_start:
{
lean_object* v_res_2781_; 
v_res_2781_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
return v_res_2781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3(){
_start:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; 
v___x_2807_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1));
v___x_2808_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6));
v___x_2809_ = l_Lean_addBuiltinDeclarationRanges(v___x_2807_, v___x_2808_);
return v___x_2809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___boxed(lean_object* v_a_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(lean_object* v_ctx_2812_, lean_object* v_simprocs_2813_, lean_object* v_fvarIdsToSimp_2814_, uint8_t v_simplifyTarget_2815_, lean_object* v_a_2816_, lean_object* v_a_2817_, lean_object* v_a_2818_, lean_object* v_a_2819_, lean_object* v_a_2820_){
_start:
{
lean_object* v___x_2822_; 
v___x_2822_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v_a_2816_, v_a_2817_, v_a_2818_, v_a_2819_, v_a_2820_);
if (lean_obj_tag(v___x_2822_) == 0)
{
lean_object* v_a_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v_a_2823_ = lean_ctor_get(v___x_2822_, 0);
lean_inc(v_a_2823_);
lean_dec_ref_known(v___x_2822_, 1);
v___x_2824_ = lean_unsigned_to_nat(32u);
v___x_2825_ = lean_mk_empty_array_with_capacity(v___x_2824_);
lean_dec_ref(v___x_2825_);
v___x_2826_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6);
v___x_2827_ = l_Lean_Meta_dsimpGoal(v_a_2823_, v_ctx_2812_, v_simprocs_2813_, v_simplifyTarget_2815_, v_fvarIdsToSimp_2814_, v___x_2826_, v_a_2817_, v_a_2818_, v_a_2819_, v_a_2820_);
if (lean_obj_tag(v___x_2827_) == 0)
{
lean_object* v_a_2828_; lean_object* v_fst_2829_; 
v_a_2828_ = lean_ctor_get(v___x_2827_, 0);
lean_inc(v_a_2828_);
lean_dec_ref_known(v___x_2827_, 1);
v_fst_2829_ = lean_ctor_get(v_a_2828_, 0);
if (lean_obj_tag(v_fst_2829_) == 0)
{
lean_object* v_snd_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; 
v_snd_2830_ = lean_ctor_get(v_a_2828_, 1);
lean_inc(v_snd_2830_);
lean_dec(v_a_2828_);
v___x_2831_ = lean_box(0);
v___x_2832_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_2831_, v_a_2816_, v_a_2817_, v_a_2818_, v_a_2819_, v_a_2820_);
if (lean_obj_tag(v___x_2832_) == 0)
{
lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2839_; 
v_isSharedCheck_2839_ = !lean_is_exclusive(v___x_2832_);
if (v_isSharedCheck_2839_ == 0)
{
lean_object* v_unused_2840_; 
v_unused_2840_ = lean_ctor_get(v___x_2832_, 0);
lean_dec(v_unused_2840_);
v___x_2834_ = v___x_2832_;
v_isShared_2835_ = v_isSharedCheck_2839_;
goto v_resetjp_2833_;
}
else
{
lean_dec(v___x_2832_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2839_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
lean_object* v___x_2837_; 
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 0, v_snd_2830_);
v___x_2837_ = v___x_2834_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v_snd_2830_);
v___x_2837_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
return v___x_2837_;
}
}
}
else
{
lean_object* v_a_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2848_; 
lean_dec(v_snd_2830_);
v_a_2841_ = lean_ctor_get(v___x_2832_, 0);
v_isSharedCheck_2848_ = !lean_is_exclusive(v___x_2832_);
if (v_isSharedCheck_2848_ == 0)
{
v___x_2843_ = v___x_2832_;
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_a_2841_);
lean_dec(v___x_2832_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2846_; 
if (v_isShared_2844_ == 0)
{
v___x_2846_ = v___x_2843_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2847_; 
v_reuseFailAlloc_2847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2847_, 0, v_a_2841_);
v___x_2846_ = v_reuseFailAlloc_2847_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
return v___x_2846_;
}
}
}
}
else
{
lean_object* v_snd_2849_; lean_object* v___x_2851_; uint8_t v_isShared_2852_; uint8_t v_isSharedCheck_2875_; 
lean_inc_ref(v_fst_2829_);
v_snd_2849_ = lean_ctor_get(v_a_2828_, 1);
v_isSharedCheck_2875_ = !lean_is_exclusive(v_a_2828_);
if (v_isSharedCheck_2875_ == 0)
{
lean_object* v_unused_2876_; 
v_unused_2876_ = lean_ctor_get(v_a_2828_, 0);
lean_dec(v_unused_2876_);
v___x_2851_ = v_a_2828_;
v_isShared_2852_ = v_isSharedCheck_2875_;
goto v_resetjp_2850_;
}
else
{
lean_inc(v_snd_2849_);
lean_dec(v_a_2828_);
v___x_2851_ = lean_box(0);
v_isShared_2852_ = v_isSharedCheck_2875_;
goto v_resetjp_2850_;
}
v_resetjp_2850_:
{
lean_object* v_val_2853_; lean_object* v___x_2854_; lean_object* v___x_2856_; 
v_val_2853_ = lean_ctor_get(v_fst_2829_, 0);
lean_inc(v_val_2853_);
lean_dec_ref_known(v_fst_2829_, 1);
v___x_2854_ = lean_box(0);
if (v_isShared_2852_ == 0)
{
lean_ctor_set_tag(v___x_2851_, 1);
lean_ctor_set(v___x_2851_, 1, v___x_2854_);
lean_ctor_set(v___x_2851_, 0, v_val_2853_);
v___x_2856_ = v___x_2851_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2874_; 
v_reuseFailAlloc_2874_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2874_, 0, v_val_2853_);
lean_ctor_set(v_reuseFailAlloc_2874_, 1, v___x_2854_);
v___x_2856_ = v_reuseFailAlloc_2874_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
lean_object* v___x_2857_; 
v___x_2857_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_2856_, v_a_2816_, v_a_2817_, v_a_2818_, v_a_2819_, v_a_2820_);
if (lean_obj_tag(v___x_2857_) == 0)
{
lean_object* v___x_2859_; uint8_t v_isShared_2860_; uint8_t v_isSharedCheck_2864_; 
v_isSharedCheck_2864_ = !lean_is_exclusive(v___x_2857_);
if (v_isSharedCheck_2864_ == 0)
{
lean_object* v_unused_2865_; 
v_unused_2865_ = lean_ctor_get(v___x_2857_, 0);
lean_dec(v_unused_2865_);
v___x_2859_ = v___x_2857_;
v_isShared_2860_ = v_isSharedCheck_2864_;
goto v_resetjp_2858_;
}
else
{
lean_dec(v___x_2857_);
v___x_2859_ = lean_box(0);
v_isShared_2860_ = v_isSharedCheck_2864_;
goto v_resetjp_2858_;
}
v_resetjp_2858_:
{
lean_object* v___x_2862_; 
if (v_isShared_2860_ == 0)
{
lean_ctor_set(v___x_2859_, 0, v_snd_2849_);
v___x_2862_ = v___x_2859_;
goto v_reusejp_2861_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v_snd_2849_);
v___x_2862_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2861_;
}
v_reusejp_2861_:
{
return v___x_2862_;
}
}
}
else
{
lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2873_; 
lean_dec(v_snd_2849_);
v_a_2866_ = lean_ctor_get(v___x_2857_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2857_);
if (v_isSharedCheck_2873_ == 0)
{
v___x_2868_ = v___x_2857_;
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_dec(v___x_2857_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2871_; 
if (v_isShared_2869_ == 0)
{
v___x_2871_ = v___x_2868_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_a_2866_);
v___x_2871_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
return v___x_2871_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2877_; lean_object* v___x_2879_; uint8_t v_isShared_2880_; uint8_t v_isSharedCheck_2884_; 
v_a_2877_ = lean_ctor_get(v___x_2827_, 0);
v_isSharedCheck_2884_ = !lean_is_exclusive(v___x_2827_);
if (v_isSharedCheck_2884_ == 0)
{
v___x_2879_ = v___x_2827_;
v_isShared_2880_ = v_isSharedCheck_2884_;
goto v_resetjp_2878_;
}
else
{
lean_inc(v_a_2877_);
lean_dec(v___x_2827_);
v___x_2879_ = lean_box(0);
v_isShared_2880_ = v_isSharedCheck_2884_;
goto v_resetjp_2878_;
}
v_resetjp_2878_:
{
lean_object* v___x_2882_; 
if (v_isShared_2880_ == 0)
{
v___x_2882_ = v___x_2879_;
goto v_reusejp_2881_;
}
else
{
lean_object* v_reuseFailAlloc_2883_; 
v_reuseFailAlloc_2883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2883_, 0, v_a_2877_);
v___x_2882_ = v_reuseFailAlloc_2883_;
goto v_reusejp_2881_;
}
v_reusejp_2881_:
{
return v___x_2882_;
}
}
}
}
else
{
lean_object* v_a_2885_; lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2892_; 
lean_dec_ref(v_fvarIdsToSimp_2814_);
lean_dec_ref(v_simprocs_2813_);
lean_dec_ref(v_ctx_2812_);
v_a_2885_ = lean_ctor_get(v___x_2822_, 0);
v_isSharedCheck_2892_ = !lean_is_exclusive(v___x_2822_);
if (v_isSharedCheck_2892_ == 0)
{
v___x_2887_ = v___x_2822_;
v_isShared_2888_ = v_isSharedCheck_2892_;
goto v_resetjp_2886_;
}
else
{
lean_inc(v_a_2885_);
lean_dec(v___x_2822_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2892_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
lean_object* v___x_2890_; 
if (v_isShared_2888_ == 0)
{
v___x_2890_ = v___x_2887_;
goto v_reusejp_2889_;
}
else
{
lean_object* v_reuseFailAlloc_2891_; 
v_reuseFailAlloc_2891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2891_, 0, v_a_2885_);
v___x_2890_ = v_reuseFailAlloc_2891_;
goto v_reusejp_2889_;
}
v_reusejp_2889_:
{
return v___x_2890_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg___boxed(lean_object* v_ctx_2893_, lean_object* v_simprocs_2894_, lean_object* v_fvarIdsToSimp_2895_, lean_object* v_simplifyTarget_2896_, lean_object* v_a_2897_, lean_object* v_a_2898_, lean_object* v_a_2899_, lean_object* v_a_2900_, lean_object* v_a_2901_, lean_object* v_a_2902_){
_start:
{
uint8_t v_simplifyTarget_boxed_2903_; lean_object* v_res_2904_; 
v_simplifyTarget_boxed_2903_ = lean_unbox(v_simplifyTarget_2896_);
v_res_2904_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_2893_, v_simprocs_2894_, v_fvarIdsToSimp_2895_, v_simplifyTarget_boxed_2903_, v_a_2897_, v_a_2898_, v_a_2899_, v_a_2900_, v_a_2901_);
lean_dec(v_a_2901_);
lean_dec_ref(v_a_2900_);
lean_dec(v_a_2899_);
lean_dec_ref(v_a_2898_);
lean_dec(v_a_2897_);
return v_res_2904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(lean_object* v_ctx_2905_, lean_object* v_simprocs_2906_, lean_object* v_fvarIdsToSimp_2907_, uint8_t v_simplifyTarget_2908_, lean_object* v_a_2909_, lean_object* v_a_2910_, lean_object* v_a_2911_, lean_object* v_a_2912_, lean_object* v_a_2913_, lean_object* v_a_2914_, lean_object* v_a_2915_, lean_object* v_a_2916_){
_start:
{
lean_object* v___x_2918_; 
v___x_2918_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_2905_, v_simprocs_2906_, v_fvarIdsToSimp_2907_, v_simplifyTarget_2908_, v_a_2910_, v_a_2913_, v_a_2914_, v_a_2915_, v_a_2916_);
return v___x_2918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___boxed(lean_object* v_ctx_2919_, lean_object* v_simprocs_2920_, lean_object* v_fvarIdsToSimp_2921_, lean_object* v_simplifyTarget_2922_, lean_object* v_a_2923_, lean_object* v_a_2924_, lean_object* v_a_2925_, lean_object* v_a_2926_, lean_object* v_a_2927_, lean_object* v_a_2928_, lean_object* v_a_2929_, lean_object* v_a_2930_, lean_object* v_a_2931_){
_start:
{
uint8_t v_simplifyTarget_boxed_2932_; lean_object* v_res_2933_; 
v_simplifyTarget_boxed_2932_ = lean_unbox(v_simplifyTarget_2922_);
v_res_2933_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(v_ctx_2919_, v_simprocs_2920_, v_fvarIdsToSimp_2921_, v_simplifyTarget_boxed_2932_, v_a_2923_, v_a_2924_, v_a_2925_, v_a_2926_, v_a_2927_, v_a_2928_, v_a_2929_, v_a_2930_);
lean_dec(v_a_2930_);
lean_dec_ref(v_a_2929_);
lean_dec(v_a_2928_);
lean_dec_ref(v_a_2927_);
lean_dec(v_a_2926_);
lean_dec_ref(v_a_2925_);
lean_dec(v_a_2924_);
lean_dec_ref(v_a_2923_);
return v_res_2933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(lean_object* v_ctx_2934_, lean_object* v_simprocs_2935_, lean_object* v___y_2936_, lean_object* v___y_2937_, lean_object* v___y_2938_, lean_object* v___y_2939_, lean_object* v___y_2940_, lean_object* v___y_2941_, lean_object* v___y_2942_, lean_object* v___y_2943_){
_start:
{
lean_object* v___x_2945_; 
v___x_2945_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_2937_, v___y_2940_, v___y_2941_, v___y_2942_, v___y_2943_);
if (lean_obj_tag(v___x_2945_) == 0)
{
lean_object* v_a_2946_; lean_object* v___x_2947_; 
v_a_2946_ = lean_ctor_get(v___x_2945_, 0);
lean_inc(v_a_2946_);
lean_dec_ref_known(v___x_2945_, 1);
v___x_2947_ = l_Lean_MVarId_getNondepPropHyps(v_a_2946_, v___y_2940_, v___y_2941_, v___y_2942_, v___y_2943_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_object* v_a_2948_; uint8_t v___x_2949_; lean_object* v___x_2950_; 
v_a_2948_ = lean_ctor_get(v___x_2947_, 0);
lean_inc(v_a_2948_);
lean_dec_ref_known(v___x_2947_, 1);
v___x_2949_ = 1;
v___x_2950_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_2934_, v_simprocs_2935_, v_a_2948_, v___x_2949_, v___y_2937_, v___y_2940_, v___y_2941_, v___y_2942_, v___y_2943_);
return v___x_2950_;
}
else
{
lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2958_; 
lean_dec_ref(v_simprocs_2935_);
lean_dec_ref(v_ctx_2934_);
v_a_2951_ = lean_ctor_get(v___x_2947_, 0);
v_isSharedCheck_2958_ = !lean_is_exclusive(v___x_2947_);
if (v_isSharedCheck_2958_ == 0)
{
v___x_2953_ = v___x_2947_;
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_dec(v___x_2947_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2958_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2956_; 
if (v_isShared_2954_ == 0)
{
v___x_2956_ = v___x_2953_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2957_; 
v_reuseFailAlloc_2957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2957_, 0, v_a_2951_);
v___x_2956_ = v_reuseFailAlloc_2957_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
return v___x_2956_;
}
}
}
}
else
{
lean_object* v_a_2959_; lean_object* v___x_2961_; uint8_t v_isShared_2962_; uint8_t v_isSharedCheck_2966_; 
lean_dec_ref(v_simprocs_2935_);
lean_dec_ref(v_ctx_2934_);
v_a_2959_ = lean_ctor_get(v___x_2945_, 0);
v_isSharedCheck_2966_ = !lean_is_exclusive(v___x_2945_);
if (v_isSharedCheck_2966_ == 0)
{
v___x_2961_ = v___x_2945_;
v_isShared_2962_ = v_isSharedCheck_2966_;
goto v_resetjp_2960_;
}
else
{
lean_inc(v_a_2959_);
lean_dec(v___x_2945_);
v___x_2961_ = lean_box(0);
v_isShared_2962_ = v_isSharedCheck_2966_;
goto v_resetjp_2960_;
}
v_resetjp_2960_:
{
lean_object* v___x_2964_; 
if (v_isShared_2962_ == 0)
{
v___x_2964_ = v___x_2961_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v_a_2959_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed(lean_object* v_ctx_2967_, lean_object* v_simprocs_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_){
_start:
{
lean_object* v_res_2978_; 
v_res_2978_ = l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(v_ctx_2967_, v_simprocs_2968_, v___y_2969_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec(v___y_2972_);
lean_dec_ref(v___y_2971_);
lean_dec(v___y_2970_);
lean_dec_ref(v___y_2969_);
return v_res_2978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(lean_object* v_hypotheses_2979_, lean_object* v_ctx_2980_, lean_object* v_simprocs_2981_, uint8_t v_type_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_, lean_object* v___y_2987_, lean_object* v___y_2988_, lean_object* v___y_2989_, lean_object* v___y_2990_){
_start:
{
lean_object* v___x_2992_; 
v___x_2992_ = l_Lean_Elab_Tactic_getFVarIds(v_hypotheses_2979_, v___y_2983_, v___y_2984_, v___y_2985_, v___y_2986_, v___y_2987_, v___y_2988_, v___y_2989_, v___y_2990_);
if (lean_obj_tag(v___x_2992_) == 0)
{
lean_object* v_a_2993_; lean_object* v___x_2994_; 
v_a_2993_ = lean_ctor_get(v___x_2992_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2992_, 1);
v___x_2994_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_2980_, v_simprocs_2981_, v_a_2993_, v_type_2982_, v___y_2984_, v___y_2987_, v___y_2988_, v___y_2989_, v___y_2990_);
return v___x_2994_;
}
else
{
lean_object* v_a_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3002_; 
lean_dec_ref(v_simprocs_2981_);
lean_dec_ref(v_ctx_2980_);
v_a_2995_ = lean_ctor_get(v___x_2992_, 0);
v_isSharedCheck_3002_ = !lean_is_exclusive(v___x_2992_);
if (v_isSharedCheck_3002_ == 0)
{
v___x_2997_ = v___x_2992_;
v_isShared_2998_ = v_isSharedCheck_3002_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_a_2995_);
lean_dec(v___x_2992_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3002_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v___x_3000_; 
if (v_isShared_2998_ == 0)
{
v___x_3000_ = v___x_2997_;
goto v_reusejp_2999_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v_a_2995_);
v___x_3000_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2999_;
}
v_reusejp_2999_:
{
return v___x_3000_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed(lean_object* v_hypotheses_3003_, lean_object* v_ctx_3004_, lean_object* v_simprocs_3005_, lean_object* v_type_3006_, lean_object* v___y_3007_, lean_object* v___y_3008_, lean_object* v___y_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_, lean_object* v___y_3014_, lean_object* v___y_3015_){
_start:
{
uint8_t v_type_555__boxed_3016_; lean_object* v_res_3017_; 
v_type_555__boxed_3016_ = lean_unbox(v_type_3006_);
v_res_3017_ = l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(v_hypotheses_3003_, v_ctx_3004_, v_simprocs_3005_, v_type_555__boxed_3016_, v___y_3007_, v___y_3008_, v___y_3009_, v___y_3010_, v___y_3011_, v___y_3012_, v___y_3013_, v___y_3014_);
lean_dec(v___y_3014_);
lean_dec_ref(v___y_3013_);
lean_dec(v___y_3012_);
lean_dec_ref(v___y_3011_);
lean_dec(v___y_3010_);
lean_dec_ref(v___y_3009_);
lean_dec(v___y_3008_);
lean_dec_ref(v___y_3007_);
return v_res_3017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27(lean_object* v_ctx_3018_, lean_object* v_simprocs_3019_, lean_object* v_loc_3020_, lean_object* v_a_3021_, lean_object* v_a_3022_, lean_object* v_a_3023_, lean_object* v_a_3024_, lean_object* v_a_3025_, lean_object* v_a_3026_, lean_object* v_a_3027_, lean_object* v_a_3028_){
_start:
{
if (lean_obj_tag(v_loc_3020_) == 0)
{
lean_object* v___f_3030_; lean_object* v___x_3031_; 
v___f_3030_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed), 11, 2);
lean_closure_set(v___f_3030_, 0, v_ctx_3018_);
lean_closure_set(v___f_3030_, 1, v_simprocs_3019_);
v___x_3031_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___f_3030_, v_a_3021_, v_a_3022_, v_a_3023_, v_a_3024_, v_a_3025_, v_a_3026_, v_a_3027_, v_a_3028_);
return v___x_3031_;
}
else
{
lean_object* v_hypotheses_3032_; uint8_t v_type_3033_; lean_object* v___x_3034_; lean_object* v___f_3035_; lean_object* v___x_3036_; 
v_hypotheses_3032_ = lean_ctor_get(v_loc_3020_, 0);
lean_inc_ref(v_hypotheses_3032_);
v_type_3033_ = lean_ctor_get_uint8(v_loc_3020_, sizeof(void*)*1);
lean_dec_ref_known(v_loc_3020_, 1);
v___x_3034_ = lean_box(v_type_3033_);
v___f_3035_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed), 13, 4);
lean_closure_set(v___f_3035_, 0, v_hypotheses_3032_);
lean_closure_set(v___f_3035_, 1, v_ctx_3018_);
lean_closure_set(v___f_3035_, 2, v_simprocs_3019_);
lean_closure_set(v___f_3035_, 3, v___x_3034_);
v___x_3036_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___f_3035_, v_a_3021_, v_a_3022_, v_a_3023_, v_a_3024_, v_a_3025_, v_a_3026_, v_a_3027_, v_a_3028_);
return v___x_3036_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___boxed(lean_object* v_ctx_3037_, lean_object* v_simprocs_3038_, lean_object* v_loc_3039_, lean_object* v_a_3040_, lean_object* v_a_3041_, lean_object* v_a_3042_, lean_object* v_a_3043_, lean_object* v_a_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_, lean_object* v_a_3047_, lean_object* v_a_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = l_Lean_Elab_Tactic_dsimpLocation_x27(v_ctx_3037_, v_simprocs_3038_, v_loc_3039_, v_a_3040_, v_a_3041_, v_a_3042_, v_a_3043_, v_a_3044_, v_a_3045_, v_a_3046_, v_a_3047_);
lean_dec(v_a_3047_);
lean_dec_ref(v_a_3046_);
lean_dec(v_a_3045_);
lean_dec_ref(v_a_3044_);
lean_dec(v_a_3043_);
lean_dec_ref(v_a_3042_);
lean_dec(v_a_3041_);
lean_dec_ref(v_a_3040_);
return v_res_3049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(uint8_t v___x_3055_, lean_object* v_stx_3056_, uint8_t v___x_3057_, lean_object* v___x_3058_, lean_object* v___x_3059_, lean_object* v___x_3060_, lean_object* v___y_3061_, lean_object* v___y_3062_, lean_object* v___y_3063_, lean_object* v___y_3064_, lean_object* v___y_3065_, lean_object* v___y_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_){
_start:
{
if (v___x_3055_ == 0)
{
lean_object* v___x_3070_; 
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3070_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3070_;
}
else
{
lean_object* v___x_3071_; lean_object* v_tk_3072_; lean_object* v___y_3074_; lean_object* v___y_3075_; lean_object* v___y_3076_; lean_object* v___y_3077_; lean_object* v___y_3078_; lean_object* v___y_3079_; lean_object* v___y_3080_; lean_object* v___y_3081_; lean_object* v___y_3082_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3141_; lean_object* v___y_3142_; lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3146_; lean_object* v___y_3147_; lean_object* v___y_3148_; lean_object* v___y_3149_; lean_object* v___y_3150_; lean_object* v___y_3151_; lean_object* v___y_3152_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v_stx_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3192_; lean_object* v___y_3193_; lean_object* v___y_3194_; lean_object* v___y_3195_; lean_object* v___y_3196_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; lean_object* v___y_3220_; lean_object* v___y_3221_; lean_object* v___y_3222_; lean_object* v___y_3223_; lean_object* v___y_3224_; lean_object* v___y_3225_; lean_object* v___y_3226_; lean_object* v___y_3227_; lean_object* v___y_3228_; lean_object* v___y_3229_; lean_object* v___y_3230_; lean_object* v___y_3231_; lean_object* v___y_3232_; lean_object* v___y_3233_; lean_object* v___y_3234_; lean_object* v___y_3242_; lean_object* v___y_3243_; lean_object* v___y_3244_; lean_object* v___y_3245_; lean_object* v___y_3246_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3273_; lean_object* v___y_3274_; lean_object* v___y_3275_; lean_object* v___y_3276_; lean_object* v___y_3277_; lean_object* v___y_3278_; lean_object* v___y_3279_; lean_object* v___y_3280_; lean_object* v___y_3281_; lean_object* v___y_3282_; lean_object* v___y_3283_; lean_object* v___y_3284_; lean_object* v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; lean_object* v___y_3288_; lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3297_; lean_object* v___y_3298_; lean_object* v___y_3299_; lean_object* v___y_3300_; lean_object* v___y_3301_; lean_object* v___y_3302_; lean_object* v___y_3303_; lean_object* v___y_3304_; lean_object* v___y_3305_; lean_object* v___y_3306_; lean_object* v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; lean_object* v___y_3333_; lean_object* v___y_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; lean_object* v___y_3363_; lean_object* v___y_3364_; lean_object* v___y_3365_; lean_object* v___y_3366_; lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3403_; lean_object* v___y_3404_; lean_object* v_args_3405_; lean_object* v___y_3406_; lean_object* v___y_3407_; lean_object* v___y_3408_; lean_object* v___y_3409_; lean_object* v___y_3410_; lean_object* v___y_3411_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___x_3426_; lean_object* v___y_3428_; lean_object* v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3431_; lean_object* v_o_3432_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3438_; lean_object* v___y_3439_; lean_object* v___y_3440_; lean_object* v_bang_3455_; lean_object* v___y_3456_; lean_object* v___y_3457_; lean_object* v___y_3458_; lean_object* v___y_3459_; lean_object* v___y_3460_; lean_object* v___y_3461_; lean_object* v___y_3462_; lean_object* v___y_3463_; lean_object* v___x_3482_; uint8_t v___x_3483_; 
v___x_3071_ = lean_unsigned_to_nat(0u);
v_tk_3072_ = l_Lean_Syntax_getArg(v_stx_3056_, v___x_3071_);
v___x_3426_ = lean_unsigned_to_nat(1u);
v___x_3482_ = l_Lean_Syntax_getArg(v_stx_3056_, v___x_3426_);
v___x_3483_ = l_Lean_Syntax_isNone(v___x_3482_);
if (v___x_3483_ == 0)
{
uint8_t v___x_3484_; 
lean_inc(v___x_3482_);
v___x_3484_ = l_Lean_Syntax_matchesNull(v___x_3482_, v___x_3426_);
if (v___x_3484_ == 0)
{
lean_object* v___x_3485_; 
lean_dec(v___x_3482_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3485_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3485_;
}
else
{
lean_object* v_bang_3486_; lean_object* v___x_3487_; 
v_bang_3486_ = l_Lean_Syntax_getArg(v___x_3482_, v___x_3071_);
lean_dec(v___x_3482_);
v___x_3487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3487_, 0, v_bang_3486_);
v_bang_3455_ = v___x_3487_;
v___y_3456_ = v___y_3061_;
v___y_3457_ = v___y_3062_;
v___y_3458_ = v___y_3063_;
v___y_3459_ = v___y_3064_;
v___y_3460_ = v___y_3065_;
v___y_3461_ = v___y_3066_;
v___y_3462_ = v___y_3067_;
v___y_3463_ = v___y_3068_;
goto v___jp_3454_;
}
}
else
{
lean_object* v___x_3488_; 
lean_dec(v___x_3482_);
v___x_3488_ = lean_box(0);
v_bang_3455_ = v___x_3488_;
v___y_3456_ = v___y_3061_;
v___y_3457_ = v___y_3062_;
v___y_3458_ = v___y_3063_;
v___y_3459_ = v___y_3064_;
v___y_3460_ = v___y_3065_;
v___y_3461_ = v___y_3066_;
v___y_3462_ = v___y_3067_;
v___y_3463_ = v___y_3068_;
goto v___jp_3454_;
}
v___jp_3073_:
{
lean_object* v___x_3086_; 
v___x_3086_ = l_Lean_Elab_Tactic_dsimpLocation_x27(v___y_3078_, v___y_3084_, v___y_3085_, v___y_3082_, v___y_3076_, v___y_3079_, v___y_3075_, v___y_3081_, v___y_3080_, v___y_3083_, v___y_3074_);
if (lean_obj_tag(v___x_3086_) == 0)
{
lean_object* v_a_3087_; lean_object* v_usedTheorems_3088_; lean_object* v_diag_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3131_; 
v_a_3087_ = lean_ctor_get(v___x_3086_, 0);
lean_inc(v_a_3087_);
lean_dec_ref_known(v___x_3086_, 1);
v_usedTheorems_3088_ = lean_ctor_get(v_a_3087_, 0);
v_diag_3089_ = lean_ctor_get(v_a_3087_, 1);
v_isSharedCheck_3131_ = !lean_is_exclusive(v_a_3087_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3091_ = v_a_3087_;
v_isShared_3092_ = v_isSharedCheck_3131_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_diag_3089_);
lean_inc(v_usedTheorems_3088_);
lean_dec(v_a_3087_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3131_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
lean_object* v___x_3093_; 
v___x_3093_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_3077_, v_usedTheorems_3088_, v___y_3081_, v___y_3080_, v___y_3083_, v___y_3074_);
lean_dec_ref(v_usedTheorems_3088_);
if (lean_obj_tag(v___x_3093_) == 0)
{
lean_object* v_a_3094_; lean_object* v_ref_3095_; lean_object* v___x_3096_; lean_object* v___x_3098_; 
v_a_3094_ = lean_ctor_get(v___x_3093_, 0);
lean_inc(v_a_3094_);
lean_dec_ref_known(v___x_3093_, 1);
v_ref_3095_ = lean_ctor_get(v___y_3083_, 2);
v___x_3096_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_3092_ == 0)
{
lean_ctor_set(v___x_3091_, 1, v_a_3094_);
lean_ctor_set(v___x_3091_, 0, v___x_3096_);
v___x_3098_ = v___x_3091_;
goto v_reusejp_3097_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3096_);
lean_ctor_set(v_reuseFailAlloc_3122_, 1, v_a_3094_);
v___x_3098_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3097_;
}
v_reusejp_3097_:
{
lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; uint8_t v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3099_ = lean_box(0);
v___x_3100_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3100_, 0, v___x_3098_);
lean_ctor_set(v___x_3100_, 1, v___x_3099_);
lean_ctor_set(v___x_3100_, 2, v___x_3099_);
lean_ctor_set(v___x_3100_, 3, v___x_3099_);
lean_ctor_set(v___x_3100_, 4, v___x_3099_);
lean_ctor_set(v___x_3100_, 5, v___x_3099_);
lean_inc(v_ref_3095_);
v___x_3101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3101_, 0, v_ref_3095_);
v___x_3102_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_3103_ = 4;
v___x_3104_ = l_Lean_MessageData_nil;
v___x_3105_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_3072_, v___x_3100_, v___x_3101_, v___x_3102_, v___x_3099_, v___x_3103_, v___x_3104_, v___y_3083_, v___y_3074_);
if (lean_obj_tag(v___x_3105_) == 0)
{
lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3112_; 
v_isSharedCheck_3112_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3112_ == 0)
{
lean_object* v_unused_3113_; 
v_unused_3113_ = lean_ctor_get(v___x_3105_, 0);
lean_dec(v_unused_3113_);
v___x_3107_ = v___x_3105_;
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
else
{
lean_dec(v___x_3105_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v___x_3110_; 
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 0, v_diag_3089_);
v___x_3110_ = v___x_3107_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v_diag_3089_);
v___x_3110_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3109_;
}
v_reusejp_3109_:
{
return v___x_3110_;
}
}
}
else
{
lean_object* v_a_3114_; lean_object* v___x_3116_; uint8_t v_isShared_3117_; uint8_t v_isSharedCheck_3121_; 
lean_dec_ref(v_diag_3089_);
v_a_3114_ = lean_ctor_get(v___x_3105_, 0);
v_isSharedCheck_3121_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3121_ == 0)
{
v___x_3116_ = v___x_3105_;
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
else
{
lean_inc(v_a_3114_);
lean_dec(v___x_3105_);
v___x_3116_ = lean_box(0);
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
v_resetjp_3115_:
{
lean_object* v___x_3119_; 
if (v_isShared_3117_ == 0)
{
v___x_3119_ = v___x_3116_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v_a_3114_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
return v___x_3119_;
}
}
}
}
}
else
{
lean_object* v_a_3123_; lean_object* v___x_3125_; uint8_t v_isShared_3126_; uint8_t v_isSharedCheck_3130_; 
lean_del_object(v___x_3091_);
lean_dec_ref(v_diag_3089_);
lean_dec(v_tk_3072_);
v_a_3123_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3130_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3130_ == 0)
{
v___x_3125_ = v___x_3093_;
v_isShared_3126_ = v_isSharedCheck_3130_;
goto v_resetjp_3124_;
}
else
{
lean_inc(v_a_3123_);
lean_dec(v___x_3093_);
v___x_3125_ = lean_box(0);
v_isShared_3126_ = v_isSharedCheck_3130_;
goto v_resetjp_3124_;
}
v_resetjp_3124_:
{
lean_object* v___x_3128_; 
if (v_isShared_3126_ == 0)
{
v___x_3128_ = v___x_3125_;
goto v_reusejp_3127_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v_a_3123_);
v___x_3128_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3127_;
}
v_reusejp_3127_:
{
return v___x_3128_;
}
}
}
}
}
else
{
lean_object* v_a_3132_; lean_object* v___x_3134_; uint8_t v_isShared_3135_; uint8_t v_isSharedCheck_3139_; 
lean_dec(v___y_3077_);
lean_dec(v_tk_3072_);
v_a_3132_ = lean_ctor_get(v___x_3086_, 0);
v_isSharedCheck_3139_ = !lean_is_exclusive(v___x_3086_);
if (v_isSharedCheck_3139_ == 0)
{
v___x_3134_ = v___x_3086_;
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
else
{
lean_inc(v_a_3132_);
lean_dec(v___x_3086_);
v___x_3134_ = lean_box(0);
v_isShared_3135_ = v_isSharedCheck_3139_;
goto v_resetjp_3133_;
}
v_resetjp_3133_:
{
lean_object* v___x_3137_; 
if (v_isShared_3135_ == 0)
{
v___x_3137_ = v___x_3134_;
goto v_reusejp_3136_;
}
else
{
lean_object* v_reuseFailAlloc_3138_; 
v_reuseFailAlloc_3138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3138_, 0, v_a_3132_);
v___x_3137_ = v_reuseFailAlloc_3138_;
goto v_reusejp_3136_;
}
v_reusejp_3136_:
{
return v___x_3137_;
}
}
}
}
v___jp_3140_:
{
if (lean_obj_tag(v___y_3145_) == 0)
{
lean_object* v___x_3153_; lean_object* v___x_3154_; 
v___x_3153_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___x_3154_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3154_, 0, v___x_3153_);
lean_ctor_set_uint8(v___x_3154_, sizeof(void*)*1, v___x_3057_);
v___y_3074_ = v___y_3142_;
v___y_3075_ = v___y_3141_;
v___y_3076_ = v___y_3143_;
v___y_3077_ = v___y_3144_;
v___y_3078_ = v___y_3152_;
v___y_3079_ = v___y_3146_;
v___y_3080_ = v___y_3149_;
v___y_3081_ = v___y_3148_;
v___y_3082_ = v___y_3147_;
v___y_3083_ = v___y_3151_;
v___y_3084_ = v___y_3150_;
v___y_3085_ = v___x_3154_;
goto v___jp_3073_;
}
else
{
lean_object* v_val_3155_; lean_object* v___x_3156_; 
v_val_3155_ = lean_ctor_get(v___y_3145_, 0);
lean_inc(v_val_3155_);
lean_dec_ref_known(v___y_3145_, 1);
v___x_3156_ = l_Lean_Elab_Tactic_expandLocation(v_val_3155_);
lean_dec(v_val_3155_);
v___y_3074_ = v___y_3142_;
v___y_3075_ = v___y_3141_;
v___y_3076_ = v___y_3143_;
v___y_3077_ = v___y_3144_;
v___y_3078_ = v___y_3152_;
v___y_3079_ = v___y_3146_;
v___y_3080_ = v___y_3149_;
v___y_3081_ = v___y_3148_;
v___y_3082_ = v___y_3147_;
v___y_3083_ = v___y_3151_;
v___y_3084_ = v___y_3150_;
v___y_3085_ = v___x_3156_;
goto v___jp_3073_;
}
}
v___jp_3157_:
{
uint8_t v___x_3169_; uint8_t v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; 
v___x_3169_ = 0;
v___x_3170_ = 2;
v___x_3171_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0));
v___x_3172_ = lean_box(v___x_3169_);
v___x_3173_ = lean_box(v___x_3170_);
v___x_3174_ = lean_box(v___x_3169_);
lean_inc(v_stx_3160_);
v___x_3175_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_mkSimpContext___boxed), 14, 5);
lean_closure_set(v___x_3175_, 0, v_stx_3160_);
lean_closure_set(v___x_3175_, 1, v___x_3172_);
lean_closure_set(v___x_3175_, 2, v___x_3173_);
lean_closure_set(v___x_3175_, 3, v___x_3174_);
lean_closure_set(v___x_3175_, 4, v___x_3171_);
v___x_3176_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_3175_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_, v___y_3165_, v___y_3166_, v___y_3167_, v___y_3168_);
if (lean_obj_tag(v___x_3176_) == 0)
{
lean_object* v_a_3177_; 
v_a_3177_ = lean_ctor_get(v___x_3176_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v___x_3176_, 1);
if (lean_obj_tag(v___y_3158_) == 0)
{
lean_object* v_ctx_3178_; lean_object* v_simprocs_3179_; 
v_ctx_3178_ = lean_ctor_get(v_a_3177_, 0);
lean_inc_ref(v_ctx_3178_);
v_simprocs_3179_ = lean_ctor_get(v_a_3177_, 1);
lean_inc_ref(v_simprocs_3179_);
lean_dec(v_a_3177_);
v___y_3141_ = v___y_3164_;
v___y_3142_ = v___y_3168_;
v___y_3143_ = v___y_3162_;
v___y_3144_ = v_stx_3160_;
v___y_3145_ = v___y_3159_;
v___y_3146_ = v___y_3163_;
v___y_3147_ = v___y_3161_;
v___y_3148_ = v___y_3165_;
v___y_3149_ = v___y_3166_;
v___y_3150_ = v_simprocs_3179_;
v___y_3151_ = v___y_3167_;
v___y_3152_ = v_ctx_3178_;
goto v___jp_3140_;
}
else
{
lean_object* v_ctx_3180_; lean_object* v_simprocs_3181_; lean_object* v___x_3182_; 
lean_dec_ref_known(v___y_3158_, 1);
v_ctx_3180_ = lean_ctor_get(v_a_3177_, 0);
lean_inc_ref(v_ctx_3180_);
v_simprocs_3181_ = lean_ctor_get(v_a_3177_, 1);
lean_inc_ref(v_simprocs_3181_);
lean_dec(v_a_3177_);
v___x_3182_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_3180_);
v___y_3141_ = v___y_3164_;
v___y_3142_ = v___y_3168_;
v___y_3143_ = v___y_3162_;
v___y_3144_ = v_stx_3160_;
v___y_3145_ = v___y_3159_;
v___y_3146_ = v___y_3163_;
v___y_3147_ = v___y_3161_;
v___y_3148_ = v___y_3165_;
v___y_3149_ = v___y_3166_;
v___y_3150_ = v_simprocs_3181_;
v___y_3151_ = v___y_3167_;
v___y_3152_ = v___x_3182_;
goto v___jp_3140_;
}
}
else
{
lean_object* v_a_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3190_; 
lean_dec(v_stx_3160_);
lean_dec(v___y_3159_);
lean_dec(v___y_3158_);
lean_dec(v_tk_3072_);
v_a_3183_ = lean_ctor_get(v___x_3176_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_3176_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3185_ = v___x_3176_;
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_a_3183_);
lean_dec(v___x_3176_);
v___x_3185_ = lean_box(0);
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
v_resetjp_3184_:
{
lean_object* v___x_3188_; 
if (v_isShared_3186_ == 0)
{
v___x_3188_ = v___x_3185_;
goto v_reusejp_3187_;
}
else
{
lean_object* v_reuseFailAlloc_3189_; 
v_reuseFailAlloc_3189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3189_, 0, v_a_3183_);
v___x_3188_ = v_reuseFailAlloc_3189_;
goto v_reusejp_3187_;
}
v_reusejp_3187_:
{
return v___x_3188_;
}
}
}
}
v___jp_3191_:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
lean_inc_ref(v___y_3208_);
v___x_3212_ = l_Array_append___redArg(v___y_3208_, v___y_3211_);
lean_dec_ref(v___y_3211_);
lean_inc(v___y_3204_);
lean_inc(v___y_3209_);
v___x_3213_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3213_, 0, v___y_3209_);
lean_ctor_set(v___x_3213_, 1, v___y_3204_);
lean_ctor_set(v___x_3213_, 2, v___x_3212_);
v___x_3214_ = l_Lean_Syntax_node6(v___y_3209_, v___y_3194_, v___y_3206_, v___y_3200_, v___y_3197_, v___y_3205_, v___y_3192_, v___x_3213_);
v___y_3158_ = v___y_3203_;
v___y_3159_ = v___y_3195_;
v_stx_3160_ = v___x_3214_;
v___y_3161_ = v___y_3210_;
v___y_3162_ = v___y_3196_;
v___y_3163_ = v___y_3201_;
v___y_3164_ = v___y_3202_;
v___y_3165_ = v___y_3193_;
v___y_3166_ = v___y_3207_;
v___y_3167_ = v___y_3198_;
v___y_3168_ = v___y_3199_;
goto v___jp_3157_;
}
v___jp_3215_:
{
lean_object* v___x_3235_; lean_object* v___x_3236_; 
lean_inc_ref(v___y_3231_);
v___x_3235_ = l_Array_append___redArg(v___y_3231_, v___y_3234_);
lean_dec_ref(v___y_3234_);
lean_inc(v___y_3227_);
lean_inc(v___y_3232_);
v___x_3236_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3236_, 0, v___y_3232_);
lean_ctor_set(v___x_3236_, 1, v___y_3227_);
lean_ctor_set(v___x_3236_, 2, v___x_3235_);
if (lean_obj_tag(v___y_3218_) == 0)
{
lean_object* v___x_3237_; 
v___x_3237_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3192_ = v___x_3236_;
v___y_3193_ = v___y_3216_;
v___y_3194_ = v___y_3217_;
v___y_3195_ = v___y_3218_;
v___y_3196_ = v___y_3219_;
v___y_3197_ = v___y_3220_;
v___y_3198_ = v___y_3221_;
v___y_3199_ = v___y_3222_;
v___y_3200_ = v___y_3223_;
v___y_3201_ = v___y_3224_;
v___y_3202_ = v___y_3225_;
v___y_3203_ = v___y_3226_;
v___y_3204_ = v___y_3227_;
v___y_3205_ = v___y_3228_;
v___y_3206_ = v___y_3229_;
v___y_3207_ = v___y_3230_;
v___y_3208_ = v___y_3231_;
v___y_3209_ = v___y_3232_;
v___y_3210_ = v___y_3233_;
v___y_3211_ = v___x_3237_;
goto v___jp_3191_;
}
else
{
lean_object* v_val_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; 
v_val_3238_ = lean_ctor_get(v___y_3218_, 0);
v___x_3239_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
lean_inc(v_val_3238_);
v___x_3240_ = lean_array_push(v___x_3239_, v_val_3238_);
v___y_3192_ = v___x_3236_;
v___y_3193_ = v___y_3216_;
v___y_3194_ = v___y_3217_;
v___y_3195_ = v___y_3218_;
v___y_3196_ = v___y_3219_;
v___y_3197_ = v___y_3220_;
v___y_3198_ = v___y_3221_;
v___y_3199_ = v___y_3222_;
v___y_3200_ = v___y_3223_;
v___y_3201_ = v___y_3224_;
v___y_3202_ = v___y_3225_;
v___y_3203_ = v___y_3226_;
v___y_3204_ = v___y_3227_;
v___y_3205_ = v___y_3228_;
v___y_3206_ = v___y_3229_;
v___y_3207_ = v___y_3230_;
v___y_3208_ = v___y_3231_;
v___y_3209_ = v___y_3232_;
v___y_3210_ = v___y_3233_;
v___y_3211_ = v___x_3240_;
goto v___jp_3191_;
}
}
v___jp_3241_:
{
lean_object* v___x_3261_; lean_object* v___x_3262_; 
lean_inc_ref(v___y_3257_);
v___x_3261_ = l_Array_append___redArg(v___y_3257_, v___y_3260_);
lean_dec_ref(v___y_3260_);
lean_inc(v___y_3254_);
lean_inc(v___y_3258_);
v___x_3262_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3262_, 0, v___y_3258_);
lean_ctor_set(v___x_3262_, 1, v___y_3254_);
lean_ctor_set(v___x_3262_, 2, v___x_3261_);
if (lean_obj_tag(v___y_3248_) == 1)
{
lean_object* v_val_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; 
v_val_3263_ = lean_ctor_get(v___y_3248_, 0);
lean_inc(v_val_3263_);
lean_dec_ref_known(v___y_3248_, 1);
v___x_3264_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
lean_inc_n(v___y_3258_, 3);
v___x_3265_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3265_, 0, v___y_3258_);
lean_ctor_set(v___x_3265_, 1, v___x_3264_);
lean_inc_ref(v___y_3257_);
v___x_3266_ = l_Array_append___redArg(v___y_3257_, v_val_3263_);
lean_dec(v_val_3263_);
lean_inc(v___y_3254_);
v___x_3267_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3267_, 0, v___y_3258_);
lean_ctor_set(v___x_3267_, 1, v___y_3254_);
lean_ctor_set(v___x_3267_, 2, v___x_3266_);
v___x_3268_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_3269_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3269_, 0, v___y_3258_);
lean_ctor_set(v___x_3269_, 1, v___x_3268_);
v___x_3270_ = l_Array_mkArray3___redArg(v___x_3265_, v___x_3267_, v___x_3269_);
v___y_3216_ = v___y_3242_;
v___y_3217_ = v___y_3243_;
v___y_3218_ = v___y_3244_;
v___y_3219_ = v___y_3245_;
v___y_3220_ = v___y_3246_;
v___y_3221_ = v___y_3247_;
v___y_3222_ = v___y_3249_;
v___y_3223_ = v___y_3250_;
v___y_3224_ = v___y_3251_;
v___y_3225_ = v___y_3252_;
v___y_3226_ = v___y_3253_;
v___y_3227_ = v___y_3254_;
v___y_3228_ = v___x_3262_;
v___y_3229_ = v___y_3255_;
v___y_3230_ = v___y_3256_;
v___y_3231_ = v___y_3257_;
v___y_3232_ = v___y_3258_;
v___y_3233_ = v___y_3259_;
v___y_3234_ = v___x_3270_;
goto v___jp_3215_;
}
else
{
lean_object* v___x_3271_; 
lean_dec(v___y_3248_);
v___x_3271_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3216_ = v___y_3242_;
v___y_3217_ = v___y_3243_;
v___y_3218_ = v___y_3244_;
v___y_3219_ = v___y_3245_;
v___y_3220_ = v___y_3246_;
v___y_3221_ = v___y_3247_;
v___y_3222_ = v___y_3249_;
v___y_3223_ = v___y_3250_;
v___y_3224_ = v___y_3251_;
v___y_3225_ = v___y_3252_;
v___y_3226_ = v___y_3253_;
v___y_3227_ = v___y_3254_;
v___y_3228_ = v___x_3262_;
v___y_3229_ = v___y_3255_;
v___y_3230_ = v___y_3256_;
v___y_3231_ = v___y_3257_;
v___y_3232_ = v___y_3258_;
v___y_3233_ = v___y_3259_;
v___y_3234_ = v___x_3271_;
goto v___jp_3215_;
}
}
v___jp_3272_:
{
lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; 
lean_inc_ref(v___y_3274_);
v___x_3293_ = l_Array_append___redArg(v___y_3274_, v___y_3292_);
lean_dec_ref(v___y_3292_);
lean_inc(v___y_3276_);
lean_inc(v___y_3281_);
v___x_3294_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3294_, 0, v___y_3281_);
lean_ctor_set(v___x_3294_, 1, v___y_3276_);
lean_ctor_set(v___x_3294_, 2, v___x_3293_);
v___x_3295_ = l_Lean_Syntax_node6(v___y_3281_, v___y_3273_, v___y_3280_, v___y_3284_, v___y_3291_, v___y_3277_, v___y_3289_, v___x_3294_);
v___y_3158_ = v___y_3287_;
v___y_3159_ = v___y_3278_;
v_stx_3160_ = v___x_3295_;
v___y_3161_ = v___y_3290_;
v___y_3162_ = v___y_3279_;
v___y_3163_ = v___y_3285_;
v___y_3164_ = v___y_3286_;
v___y_3165_ = v___y_3275_;
v___y_3166_ = v___y_3288_;
v___y_3167_ = v___y_3282_;
v___y_3168_ = v___y_3283_;
goto v___jp_3157_;
}
v___jp_3296_:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; 
lean_inc_ref(v___y_3298_);
v___x_3316_ = l_Array_append___redArg(v___y_3298_, v___y_3315_);
lean_dec_ref(v___y_3315_);
lean_inc(v___y_3300_);
lean_inc(v___y_3305_);
v___x_3317_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3317_, 0, v___y_3305_);
lean_ctor_set(v___x_3317_, 1, v___y_3300_);
lean_ctor_set(v___x_3317_, 2, v___x_3316_);
if (lean_obj_tag(v___y_3302_) == 0)
{
lean_object* v___x_3318_; 
v___x_3318_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3273_ = v___y_3297_;
v___y_3274_ = v___y_3298_;
v___y_3275_ = v___y_3299_;
v___y_3276_ = v___y_3300_;
v___y_3277_ = v___y_3301_;
v___y_3278_ = v___y_3302_;
v___y_3279_ = v___y_3303_;
v___y_3280_ = v___y_3304_;
v___y_3281_ = v___y_3305_;
v___y_3282_ = v___y_3306_;
v___y_3283_ = v___y_3307_;
v___y_3284_ = v___y_3309_;
v___y_3285_ = v___y_3310_;
v___y_3286_ = v___y_3308_;
v___y_3287_ = v___y_3311_;
v___y_3288_ = v___y_3312_;
v___y_3289_ = v___x_3317_;
v___y_3290_ = v___y_3313_;
v___y_3291_ = v___y_3314_;
v___y_3292_ = v___x_3318_;
goto v___jp_3272_;
}
else
{
lean_object* v_val_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; 
v_val_3319_ = lean_ctor_get(v___y_3302_, 0);
v___x_3320_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
lean_inc(v_val_3319_);
v___x_3321_ = lean_array_push(v___x_3320_, v_val_3319_);
v___y_3273_ = v___y_3297_;
v___y_3274_ = v___y_3298_;
v___y_3275_ = v___y_3299_;
v___y_3276_ = v___y_3300_;
v___y_3277_ = v___y_3301_;
v___y_3278_ = v___y_3302_;
v___y_3279_ = v___y_3303_;
v___y_3280_ = v___y_3304_;
v___y_3281_ = v___y_3305_;
v___y_3282_ = v___y_3306_;
v___y_3283_ = v___y_3307_;
v___y_3284_ = v___y_3309_;
v___y_3285_ = v___y_3310_;
v___y_3286_ = v___y_3308_;
v___y_3287_ = v___y_3311_;
v___y_3288_ = v___y_3312_;
v___y_3289_ = v___x_3317_;
v___y_3290_ = v___y_3313_;
v___y_3291_ = v___y_3314_;
v___y_3292_ = v___x_3321_;
goto v___jp_3272_;
}
}
v___jp_3322_:
{
lean_object* v___x_3342_; lean_object* v___x_3343_; 
lean_inc_ref(v___y_3324_);
v___x_3342_ = l_Array_append___redArg(v___y_3324_, v___y_3341_);
lean_dec_ref(v___y_3341_);
lean_inc(v___y_3326_);
lean_inc(v___y_3330_);
v___x_3343_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3343_, 0, v___y_3330_);
lean_ctor_set(v___x_3343_, 1, v___y_3326_);
lean_ctor_set(v___x_3343_, 2, v___x_3342_);
if (lean_obj_tag(v___y_3332_) == 1)
{
lean_object* v_val_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; 
v_val_3344_ = lean_ctor_get(v___y_3332_, 0);
lean_inc(v_val_3344_);
lean_dec_ref_known(v___y_3332_, 1);
v___x_3345_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
lean_inc_n(v___y_3330_, 3);
v___x_3346_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3346_, 0, v___y_3330_);
lean_ctor_set(v___x_3346_, 1, v___x_3345_);
lean_inc_ref(v___y_3324_);
v___x_3347_ = l_Array_append___redArg(v___y_3324_, v_val_3344_);
lean_dec(v_val_3344_);
lean_inc(v___y_3326_);
v___x_3348_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3348_, 0, v___y_3330_);
lean_ctor_set(v___x_3348_, 1, v___y_3326_);
lean_ctor_set(v___x_3348_, 2, v___x_3347_);
v___x_3349_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_3350_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3350_, 0, v___y_3330_);
lean_ctor_set(v___x_3350_, 1, v___x_3349_);
v___x_3351_ = l_Array_mkArray3___redArg(v___x_3346_, v___x_3348_, v___x_3350_);
v___y_3297_ = v___y_3323_;
v___y_3298_ = v___y_3324_;
v___y_3299_ = v___y_3325_;
v___y_3300_ = v___y_3326_;
v___y_3301_ = v___x_3343_;
v___y_3302_ = v___y_3327_;
v___y_3303_ = v___y_3328_;
v___y_3304_ = v___y_3329_;
v___y_3305_ = v___y_3330_;
v___y_3306_ = v___y_3331_;
v___y_3307_ = v___y_3333_;
v___y_3308_ = v___y_3334_;
v___y_3309_ = v___y_3335_;
v___y_3310_ = v___y_3336_;
v___y_3311_ = v___y_3337_;
v___y_3312_ = v___y_3338_;
v___y_3313_ = v___y_3339_;
v___y_3314_ = v___y_3340_;
v___y_3315_ = v___x_3351_;
goto v___jp_3296_;
}
else
{
lean_object* v___x_3352_; 
lean_dec(v___y_3332_);
v___x_3352_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3297_ = v___y_3323_;
v___y_3298_ = v___y_3324_;
v___y_3299_ = v___y_3325_;
v___y_3300_ = v___y_3326_;
v___y_3301_ = v___x_3343_;
v___y_3302_ = v___y_3327_;
v___y_3303_ = v___y_3328_;
v___y_3304_ = v___y_3329_;
v___y_3305_ = v___y_3330_;
v___y_3306_ = v___y_3331_;
v___y_3307_ = v___y_3333_;
v___y_3308_ = v___y_3334_;
v___y_3309_ = v___y_3335_;
v___y_3310_ = v___y_3336_;
v___y_3311_ = v___y_3337_;
v___y_3312_ = v___y_3338_;
v___y_3313_ = v___y_3339_;
v___y_3314_ = v___y_3340_;
v___y_3315_ = v___x_3352_;
goto v___jp_3296_;
}
}
v___jp_3353_:
{
if (lean_obj_tag(v___y_3362_) == 0)
{
lean_object* v_ref_3367_; uint8_t v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; 
v_ref_3367_ = lean_ctor_get(v___y_3356_, 2);
v___x_3368_ = 0;
v___x_3369_ = l_Lean_SourceInfo_fromRef(v_ref_3367_, v___x_3368_);
v___x_3370_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1));
v___x_3371_ = l_Lean_Name_mkStr4(v___x_3058_, v___x_3059_, v___x_3060_, v___x_3370_);
v___x_3372_ = l_Lean_SourceInfo_fromRef(v_tk_3072_, v___x_3057_);
v___x_3373_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3373_, 0, v___x_3372_);
lean_ctor_set(v___x_3373_, 1, v___x_3370_);
v___x_3374_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_3375_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
lean_inc(v___x_3369_);
v___x_3376_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3369_);
lean_ctor_set(v___x_3376_, 1, v___x_3374_);
lean_ctor_set(v___x_3376_, 2, v___x_3375_);
if (lean_obj_tag(v___y_3363_) == 1)
{
lean_object* v_val_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; 
v_val_3377_ = lean_ctor_get(v___y_3363_, 0);
lean_inc(v_val_3377_);
lean_dec_ref_known(v___y_3363_, 1);
v___x_3378_ = l_Lean_SourceInfo_fromRef(v_val_3377_, v___x_3057_);
lean_dec(v_val_3377_);
v___x_3379_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_3380_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3378_);
lean_ctor_set(v___x_3380_, 1, v___x_3379_);
v___x_3381_ = l_Array_mkArray1___redArg(v___x_3380_);
v___y_3242_ = v___y_3354_;
v___y_3243_ = v___x_3371_;
v___y_3244_ = v___y_3366_;
v___y_3245_ = v___y_3355_;
v___y_3246_ = v___x_3376_;
v___y_3247_ = v___y_3356_;
v___y_3248_ = v___y_3357_;
v___y_3249_ = v___y_3358_;
v___y_3250_ = v___y_3359_;
v___y_3251_ = v___y_3360_;
v___y_3252_ = v___y_3361_;
v___y_3253_ = v___y_3362_;
v___y_3254_ = v___x_3374_;
v___y_3255_ = v___x_3373_;
v___y_3256_ = v___y_3364_;
v___y_3257_ = v___x_3375_;
v___y_3258_ = v___x_3369_;
v___y_3259_ = v___y_3365_;
v___y_3260_ = v___x_3381_;
goto v___jp_3241_;
}
else
{
lean_object* v___x_3382_; 
lean_dec(v___y_3363_);
v___x_3382_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3242_ = v___y_3354_;
v___y_3243_ = v___x_3371_;
v___y_3244_ = v___y_3366_;
v___y_3245_ = v___y_3355_;
v___y_3246_ = v___x_3376_;
v___y_3247_ = v___y_3356_;
v___y_3248_ = v___y_3357_;
v___y_3249_ = v___y_3358_;
v___y_3250_ = v___y_3359_;
v___y_3251_ = v___y_3360_;
v___y_3252_ = v___y_3361_;
v___y_3253_ = v___y_3362_;
v___y_3254_ = v___x_3374_;
v___y_3255_ = v___x_3373_;
v___y_3256_ = v___y_3364_;
v___y_3257_ = v___x_3375_;
v___y_3258_ = v___x_3369_;
v___y_3259_ = v___y_3365_;
v___y_3260_ = v___x_3382_;
goto v___jp_3241_;
}
}
else
{
lean_object* v_ref_3383_; uint8_t v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; 
v_ref_3383_ = lean_ctor_get(v___y_3356_, 2);
v___x_3384_ = 0;
v___x_3385_ = l_Lean_SourceInfo_fromRef(v_ref_3383_, v___x_3384_);
v___x_3386_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2));
v___x_3387_ = l_Lean_Name_mkStr4(v___x_3058_, v___x_3059_, v___x_3060_, v___x_3386_);
v___x_3388_ = l_Lean_SourceInfo_fromRef(v_tk_3072_, v___x_3057_);
v___x_3389_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3));
v___x_3390_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3390_, 0, v___x_3388_);
lean_ctor_set(v___x_3390_, 1, v___x_3389_);
v___x_3391_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__3));
v___x_3392_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___redArg___closed__4);
lean_inc(v___x_3385_);
v___x_3393_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3393_, 0, v___x_3385_);
lean_ctor_set(v___x_3393_, 1, v___x_3391_);
lean_ctor_set(v___x_3393_, 2, v___x_3392_);
if (lean_obj_tag(v___y_3363_) == 1)
{
lean_object* v_val_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v_val_3394_ = lean_ctor_get(v___y_3363_, 0);
lean_inc(v_val_3394_);
lean_dec_ref_known(v___y_3363_, 1);
v___x_3395_ = l_Lean_SourceInfo_fromRef(v_val_3394_, v___x_3057_);
lean_dec(v_val_3394_);
v___x_3396_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___x_3397_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3397_, 0, v___x_3395_);
lean_ctor_set(v___x_3397_, 1, v___x_3396_);
v___x_3398_ = l_Array_mkArray1___redArg(v___x_3397_);
v___y_3323_ = v___x_3387_;
v___y_3324_ = v___x_3392_;
v___y_3325_ = v___y_3354_;
v___y_3326_ = v___x_3391_;
v___y_3327_ = v___y_3366_;
v___y_3328_ = v___y_3355_;
v___y_3329_ = v___x_3390_;
v___y_3330_ = v___x_3385_;
v___y_3331_ = v___y_3356_;
v___y_3332_ = v___y_3357_;
v___y_3333_ = v___y_3358_;
v___y_3334_ = v___y_3361_;
v___y_3335_ = v___y_3359_;
v___y_3336_ = v___y_3360_;
v___y_3337_ = v___y_3362_;
v___y_3338_ = v___y_3364_;
v___y_3339_ = v___y_3365_;
v___y_3340_ = v___x_3393_;
v___y_3341_ = v___x_3398_;
goto v___jp_3322_;
}
else
{
lean_object* v___x_3399_; 
lean_dec(v___y_3363_);
v___x_3399_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___y_3323_ = v___x_3387_;
v___y_3324_ = v___x_3392_;
v___y_3325_ = v___y_3354_;
v___y_3326_ = v___x_3391_;
v___y_3327_ = v___y_3366_;
v___y_3328_ = v___y_3355_;
v___y_3329_ = v___x_3390_;
v___y_3330_ = v___x_3385_;
v___y_3331_ = v___y_3356_;
v___y_3332_ = v___y_3357_;
v___y_3333_ = v___y_3358_;
v___y_3334_ = v___y_3361_;
v___y_3335_ = v___y_3359_;
v___y_3336_ = v___y_3360_;
v___y_3337_ = v___y_3362_;
v___y_3338_ = v___y_3364_;
v___y_3339_ = v___y_3365_;
v___y_3340_ = v___x_3393_;
v___y_3341_ = v___x_3399_;
goto v___jp_3322_;
}
}
}
v___jp_3400_:
{
lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3414_ = lean_unsigned_to_nat(3u);
v___x_3415_ = l_Lean_Syntax_getArg(v___y_3402_, v___x_3414_);
lean_dec(v___y_3402_);
v___x_3416_ = l_Lean_Syntax_getOptional_x3f(v___x_3415_);
lean_dec(v___x_3415_);
if (lean_obj_tag(v___x_3416_) == 0)
{
lean_object* v___x_3417_; 
v___x_3417_ = lean_box(0);
v___y_3354_ = v___y_3410_;
v___y_3355_ = v___y_3407_;
v___y_3356_ = v___y_3412_;
v___y_3357_ = v_args_3405_;
v___y_3358_ = v___y_3413_;
v___y_3359_ = v___y_3401_;
v___y_3360_ = v___y_3408_;
v___y_3361_ = v___y_3409_;
v___y_3362_ = v___y_3403_;
v___y_3363_ = v___y_3404_;
v___y_3364_ = v___y_3411_;
v___y_3365_ = v___y_3406_;
v___y_3366_ = v___x_3417_;
goto v___jp_3353_;
}
else
{
lean_object* v_val_3418_; lean_object* v___x_3420_; uint8_t v_isShared_3421_; uint8_t v_isSharedCheck_3425_; 
v_val_3418_ = lean_ctor_get(v___x_3416_, 0);
v_isSharedCheck_3425_ = !lean_is_exclusive(v___x_3416_);
if (v_isSharedCheck_3425_ == 0)
{
v___x_3420_ = v___x_3416_;
v_isShared_3421_ = v_isSharedCheck_3425_;
goto v_resetjp_3419_;
}
else
{
lean_inc(v_val_3418_);
lean_dec(v___x_3416_);
v___x_3420_ = lean_box(0);
v_isShared_3421_ = v_isSharedCheck_3425_;
goto v_resetjp_3419_;
}
v_resetjp_3419_:
{
lean_object* v___x_3423_; 
if (v_isShared_3421_ == 0)
{
v___x_3423_ = v___x_3420_;
goto v_reusejp_3422_;
}
else
{
lean_object* v_reuseFailAlloc_3424_; 
v_reuseFailAlloc_3424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3424_, 0, v_val_3418_);
v___x_3423_ = v_reuseFailAlloc_3424_;
goto v_reusejp_3422_;
}
v_reusejp_3422_:
{
v___y_3354_ = v___y_3410_;
v___y_3355_ = v___y_3407_;
v___y_3356_ = v___y_3412_;
v___y_3357_ = v_args_3405_;
v___y_3358_ = v___y_3413_;
v___y_3359_ = v___y_3401_;
v___y_3360_ = v___y_3408_;
v___y_3361_ = v___y_3409_;
v___y_3362_ = v___y_3403_;
v___y_3363_ = v___y_3404_;
v___y_3364_ = v___y_3411_;
v___y_3365_ = v___y_3406_;
v___y_3366_ = v___x_3423_;
goto v___jp_3353_;
}
}
}
}
v___jp_3427_:
{
lean_object* v___x_3441_; uint8_t v___x_3442_; 
v___x_3441_ = l_Lean_Syntax_getArg(v___y_3429_, v___y_3431_);
v___x_3442_ = l_Lean_Syntax_isNone(v___x_3441_);
if (v___x_3442_ == 0)
{
uint8_t v___x_3443_; 
lean_inc(v___x_3441_);
v___x_3443_ = l_Lean_Syntax_matchesNull(v___x_3441_, v___x_3426_);
if (v___x_3443_ == 0)
{
lean_object* v___x_3444_; 
lean_dec(v___x_3441_);
lean_dec(v_o_3432_);
lean_dec(v___y_3430_);
lean_dec(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3444_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3444_;
}
else
{
lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; uint8_t v___x_3448_; 
v___x_3445_ = l_Lean_Syntax_getArg(v___x_3441_, v___x_3071_);
lean_dec(v___x_3441_);
v___x_3446_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12));
lean_inc_ref(v___x_3060_);
lean_inc_ref(v___x_3059_);
lean_inc_ref(v___x_3058_);
v___x_3447_ = l_Lean_Name_mkStr4(v___x_3058_, v___x_3059_, v___x_3060_, v___x_3446_);
lean_inc(v___x_3445_);
v___x_3448_ = l_Lean_Syntax_isOfKind(v___x_3445_, v___x_3447_);
lean_dec(v___x_3447_);
if (v___x_3448_ == 0)
{
lean_object* v___x_3449_; 
lean_dec(v___x_3445_);
lean_dec(v_o_3432_);
lean_dec(v___y_3430_);
lean_dec(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3449_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3449_;
}
else
{
lean_object* v___x_3450_; lean_object* v_args_3451_; lean_object* v___x_3452_; 
v___x_3450_ = l_Lean_Syntax_getArg(v___x_3445_, v___x_3426_);
lean_dec(v___x_3445_);
v_args_3451_ = l_Lean_Syntax_getArgs(v___x_3450_);
lean_dec(v___x_3450_);
v___x_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3452_, 0, v_args_3451_);
v___y_3401_ = v___y_3428_;
v___y_3402_ = v___y_3429_;
v___y_3403_ = v___y_3430_;
v___y_3404_ = v_o_3432_;
v_args_3405_ = v___x_3452_;
v___y_3406_ = v___y_3433_;
v___y_3407_ = v___y_3434_;
v___y_3408_ = v___y_3435_;
v___y_3409_ = v___y_3436_;
v___y_3410_ = v___y_3437_;
v___y_3411_ = v___y_3438_;
v___y_3412_ = v___y_3439_;
v___y_3413_ = v___y_3440_;
goto v___jp_3400_;
}
}
}
else
{
lean_object* v___x_3453_; 
lean_dec(v___x_3441_);
v___x_3453_ = lean_box(0);
v___y_3401_ = v___y_3428_;
v___y_3402_ = v___y_3429_;
v___y_3403_ = v___y_3430_;
v___y_3404_ = v_o_3432_;
v_args_3405_ = v___x_3453_;
v___y_3406_ = v___y_3433_;
v___y_3407_ = v___y_3434_;
v___y_3408_ = v___y_3435_;
v___y_3409_ = v___y_3436_;
v___y_3410_ = v___y_3437_;
v___y_3411_ = v___y_3438_;
v___y_3412_ = v___y_3439_;
v___y_3413_ = v___y_3440_;
goto v___jp_3400_;
}
}
v___jp_3454_:
{
lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; uint8_t v___x_3468_; 
v___x_3464_ = lean_unsigned_to_nat(2u);
v___x_3465_ = l_Lean_Syntax_getArg(v_stx_3056_, v___x_3464_);
v___x_3466_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__4));
lean_inc_ref(v___x_3060_);
lean_inc_ref(v___x_3059_);
lean_inc_ref(v___x_3058_);
v___x_3467_ = l_Lean_Name_mkStr4(v___x_3058_, v___x_3059_, v___x_3060_, v___x_3466_);
lean_inc(v___x_3465_);
v___x_3468_ = l_Lean_Syntax_isOfKind(v___x_3465_, v___x_3467_);
lean_dec(v___x_3467_);
if (v___x_3468_ == 0)
{
lean_object* v___x_3469_; 
lean_dec(v___x_3465_);
lean_dec(v_bang_3455_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3469_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3469_;
}
else
{
lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; uint8_t v___x_3473_; 
v___x_3470_ = l_Lean_Syntax_getArg(v___x_3465_, v___x_3071_);
v___x_3471_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14));
lean_inc_ref(v___x_3060_);
lean_inc_ref(v___x_3059_);
lean_inc_ref(v___x_3058_);
v___x_3472_ = l_Lean_Name_mkStr4(v___x_3058_, v___x_3059_, v___x_3060_, v___x_3471_);
lean_inc(v___x_3470_);
v___x_3473_ = l_Lean_Syntax_isOfKind(v___x_3470_, v___x_3472_);
lean_dec(v___x_3472_);
if (v___x_3473_ == 0)
{
lean_object* v___x_3474_; 
lean_dec(v___x_3470_);
lean_dec(v___x_3465_);
lean_dec(v_bang_3455_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3474_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3474_;
}
else
{
lean_object* v___x_3475_; uint8_t v___x_3476_; 
v___x_3475_ = l_Lean_Syntax_getArg(v___x_3465_, v___x_3426_);
v___x_3476_ = l_Lean_Syntax_isNone(v___x_3475_);
if (v___x_3476_ == 0)
{
uint8_t v___x_3477_; 
lean_inc(v___x_3475_);
v___x_3477_ = l_Lean_Syntax_matchesNull(v___x_3475_, v___x_3426_);
if (v___x_3477_ == 0)
{
lean_object* v___x_3478_; 
lean_dec(v___x_3475_);
lean_dec(v___x_3470_);
lean_dec(v___x_3465_);
lean_dec(v_bang_3455_);
lean_dec(v_tk_3072_);
lean_dec_ref(v___x_3060_);
lean_dec_ref(v___x_3059_);
lean_dec_ref(v___x_3058_);
v___x_3478_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3478_;
}
else
{
lean_object* v_o_3479_; lean_object* v___x_3480_; 
v_o_3479_ = l_Lean_Syntax_getArg(v___x_3475_, v___x_3071_);
lean_dec(v___x_3475_);
v___x_3480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3480_, 0, v_o_3479_);
v___y_3428_ = v___x_3470_;
v___y_3429_ = v___x_3465_;
v___y_3430_ = v_bang_3455_;
v___y_3431_ = v___x_3464_;
v_o_3432_ = v___x_3480_;
v___y_3433_ = v___y_3456_;
v___y_3434_ = v___y_3457_;
v___y_3435_ = v___y_3458_;
v___y_3436_ = v___y_3459_;
v___y_3437_ = v___y_3460_;
v___y_3438_ = v___y_3461_;
v___y_3439_ = v___y_3462_;
v___y_3440_ = v___y_3463_;
goto v___jp_3427_;
}
}
else
{
lean_object* v___x_3481_; 
lean_dec(v___x_3475_);
v___x_3481_ = lean_box(0);
v___y_3428_ = v___x_3470_;
v___y_3429_ = v___x_3465_;
v___y_3430_ = v_bang_3455_;
v___y_3431_ = v___x_3464_;
v_o_3432_ = v___x_3481_;
v___y_3433_ = v___y_3456_;
v___y_3434_ = v___y_3457_;
v___y_3435_ = v___y_3458_;
v___y_3436_ = v___y_3459_;
v___y_3437_ = v___y_3460_;
v___y_3438_ = v___y_3461_;
v___y_3439_ = v___y_3462_;
v___y_3440_ = v___y_3463_;
goto v___jp_3427_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed(lean_object* v___x_3489_, lean_object* v_stx_3490_, lean_object* v___x_3491_, lean_object* v___x_3492_, lean_object* v___x_3493_, lean_object* v___x_3494_, lean_object* v___y_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_){
_start:
{
uint8_t v___x_8195__boxed_3504_; uint8_t v___x_8196__boxed_3505_; lean_object* v_res_3506_; 
v___x_8195__boxed_3504_ = lean_unbox(v___x_3489_);
v___x_8196__boxed_3505_ = lean_unbox(v___x_3491_);
v_res_3506_ = l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(v___x_8195__boxed_3504_, v_stx_3490_, v___x_8196__boxed_3505_, v___x_3492_, v___x_3493_, v___x_3494_, v___y_3495_, v___y_3496_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_, v___y_3501_, v___y_3502_);
lean_dec(v___y_3502_);
lean_dec_ref(v___y_3501_);
lean_dec(v___y_3500_);
lean_dec_ref(v___y_3499_);
lean_dec(v___y_3498_);
lean_dec_ref(v___y_3497_);
lean_dec(v___y_3496_);
lean_dec_ref(v___y_3495_);
lean_dec(v_stx_3490_);
return v_res_3506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace(lean_object* v_stx_3513_, lean_object* v_a_3514_, lean_object* v_a_3515_, lean_object* v_a_3516_, lean_object* v_a_3517_, lean_object* v_a_3518_, lean_object* v_a_3519_, lean_object* v_a_3520_, lean_object* v_a_3521_){
_start:
{
lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; uint8_t v___x_3527_; uint8_t v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___y_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3523_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_3524_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_3525_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_3526_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___closed__1));
lean_inc(v_stx_3513_);
v___x_3527_ = l_Lean_Syntax_isOfKind(v_stx_3513_, v___x_3526_);
v___x_3528_ = 1;
v___x_3529_ = lean_box(v___x_3527_);
v___x_3530_ = lean_box(v___x_3528_);
v___y_3531_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed), 15, 6);
lean_closure_set(v___y_3531_, 0, v___x_3529_);
lean_closure_set(v___y_3531_, 1, v_stx_3513_);
lean_closure_set(v___y_3531_, 2, v___x_3530_);
lean_closure_set(v___y_3531_, 3, v___x_3523_);
lean_closure_set(v___y_3531_, 4, v___x_3524_);
lean_closure_set(v___y_3531_, 5, v___x_3525_);
v___x_3532_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_3532_, 0, v___y_3531_);
v___x_3533_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_3532_, v_a_3514_, v_a_3515_, v_a_3516_, v_a_3517_, v_a_3518_, v_a_3519_, v_a_3520_, v_a_3521_);
return v___x_3533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___boxed(lean_object* v_stx_3534_, lean_object* v_a_3535_, lean_object* v_a_3536_, lean_object* v_a_3537_, lean_object* v_a_3538_, lean_object* v_a_3539_, lean_object* v_a_3540_, lean_object* v_a_3541_, lean_object* v_a_3542_, lean_object* v_a_3543_){
_start:
{
lean_object* v_res_3544_; 
v_res_3544_ = l_Lean_Elab_Tactic_evalDSimpTrace(v_stx_3534_, v_a_3535_, v_a_3536_, v_a_3537_, v_a_3538_, v_a_3539_, v_a_3540_, v_a_3541_, v_a_3542_);
lean_dec(v_a_3542_);
lean_dec_ref(v_a_3541_);
lean_dec(v_a_3540_);
lean_dec_ref(v_a_3539_);
lean_dec(v_a_3538_);
lean_dec_ref(v_a_3537_);
lean_dec(v_a_3536_);
lean_dec_ref(v_a_3535_);
return v_res_3544_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1(){
_start:
{
lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; 
v___x_3552_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_3553_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___closed__1));
v___x_3554_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1));
v___x_3555_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalDSimpTrace___boxed), 10, 0);
v___x_3556_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3552_, v___x_3553_, v___x_3554_, v___x_3555_);
return v___x_3556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___boxed(lean_object* v_a_3557_){
_start:
{
lean_object* v_res_3558_; 
v_res_3558_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
return v_res_3558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3(){
_start:
{
lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; 
v___x_3585_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1));
v___x_3586_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6));
v___x_3587_ = l_Lean_addBuiltinDeclarationRanges(v___x_3585_, v___x_3586_);
return v___x_3587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___boxed(lean_object* v_a_3588_){
_start:
{
lean_object* v_res_3589_; 
v_res_3589_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
return v_res_3589_;
}
}
lean_object* runtime_initialize_Lean_Elab_ElabRules(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* runtime_initialize_Lean_LibrarySuggestions_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_ElabRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_LibrarySuggestions_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_ElabRules(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* initialize_Lean_LibrarySuggestions_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_ElabRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_LibrarySuggestions_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_SimpTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_SimpTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_SimpTrace(builtin);
}
#ifdef __cplusplus
}
#endif
