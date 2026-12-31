// Lean compiler output
// Module: Lean.Elab.Tactic.SimpByKey
// Imports: public import Lean.Elab.Tactic.Simp import all Lean.Elab.Tactic.Simp import all Lean.Meta.Tactic.Simp.KeyedReads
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Elab_Tactic_ElabSimpArgResult_simpTheorems(lean_object*);
lean_object* l_Lean_Meta_Simp_mkDefaultMethodsCore(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_checkLoops(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_mkContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_elabSimpArgs(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getSimpCongrTheorems___redArg(lean_object*);
lean_object* l_Lean_Elab_Tactic_elabSimpConfig___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_elabSimpLocals(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_mkDischargeWrapper___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Elab_Tactic_mkSimpContext_spec__1___redArg();
lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Elab_Tactic_mkSimpContext_spec__0___redArg();
extern lean_object* l_ByteArray_empty;
lean_object* lean_thunk_pure(lean_object*);
lean_object* l_Lean_ImportedConsts_empty___redArg();
lean_object* l_Lean_Meta_DiscrTree_empty___redArg();
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_List_foldlM___at___00Lean_Elab_Tactic_mkSimpContext_spec__2___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(lean_object*);
uint8_t l_Lean_Elab_Tactic_instBEqSimpKind_beq(uint8_t, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_expandOptLocation(lean_object*);
lean_object* l_Lean_Elab_Tactic_simpLocation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isMaxRecDepth(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tactic_simp_trace;
uint8_t l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_instInhabitedLinterSetsState_default;
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_Linter_linterSetsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Elab_Tactic_linter_unusedSimpArgs;
uint8_t l_Lean_Linter_getLinterValue(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_warnUnusedSimpArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_traceSimpCall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withSimpDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withMainContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tacticElabAttribute;
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_dsimpLocation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_getMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_simpAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_replaceMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_getMainTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withInstancesTypeCheckNote___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_simpLocation_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1;
static const lean_array_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "eq_self"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__11 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__11_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__11_value),LEAN_SCALAR_PTR_LITERAL(224, 148, 98, 216, 254, 239, 13, 169)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__12 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__12_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "iff_self"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__13 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__13_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__13_value),LEAN_SCALAR_PTR_LITERAL(79, 255, 41, 65, 134, 196, 244, 123)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__14 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__14_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__15 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__15_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__12_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__15_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__16 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__16_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "Tactic `dsimp` does not support the `discharger` option"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__18 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__18_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "Tactic `simp_all` does not support the `discharger` option"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__20 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__20_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nested"};
static const lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(201, 50, 115, 245, 92, 68, 45, 137)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(168, 223, 140, 0, 15, 138, 202, 64)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(186, 190, 118, 203, 73, 18, 150, 165)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_evalSimp___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimp___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "+suggestions requires using simp\? instead of simp"};
static const lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_evalSimp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_evalSimp___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_evalSimp___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimp___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(50, 13, 241, 145, 67, 153, 105, 177)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "evalSimp"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__6_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(139, 236, 188, 118, 193, 95, 121, 13)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(432) << 1) | 1)),((lean_object*)(((size_t)(42) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(438) << 1) | 1)),((lean_object*)(((size_t)(19) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__0_value),((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__1_value),((lean_object*)(((size_t)(19) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(432) << 1) | 1)),((lean_object*)(((size_t)(46) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(432) << 1) | 1)),((lean_object*)(((size_t)(54) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__3_value),((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__4_value),((lean_object*)(((size_t)(54) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___boxed(lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "+suggestions requires using simp_all\? instead of simp_all"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__6_value;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "simpAll"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(5, 49, 55, 92, 153, 191, 153, 249)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "evalSimpAll"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 60, 234, 65, 163, 126, 123, 27)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(440) << 1) | 1)),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(448) << 1) | 1)),((lean_object*)(((size_t)(19) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__0_value),((lean_object*)(((size_t)(45) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__1_value),((lean_object*)(((size_t)(19) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(440) << 1) | 1)),((lean_object*)(((size_t)(49) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(440) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__3_value),((lean_object*)(((size_t)(49) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__4_value),((lean_object*)(((size_t)(60) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 53, 215, 155, 171, 182, 123, 76)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "evalDSimp"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(251, 4, 54, 240, 100, 131, 8, 80)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(470) << 1) | 1)),((lean_object*)(((size_t)(43) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(472) << 1) | 1)),((lean_object*)(((size_t)(55) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__0_value),((lean_object*)(((size_t)(43) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__1_value),((lean_object*)(((size_t)(55) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(470) << 1) | 1)),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(470) << 1) | 1)),((lean_object*)(((size_t)(56) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__3_value),((lean_object*)(((size_t)(47) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__4_value),((lean_object*)(((size_t)(56) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___boxed(lean_object*);
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_Meta_DiscrTree_empty___redArg();
return v___x_1_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = l_Lean_ImportedConsts_empty___redArg();
return v___x_2_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = l_ByteArray_empty;
v___x_6_ = lean_thunk_pure(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_7_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4);
v___x_9_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_10_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5);
v___x_11_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__3);
v___x_12_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__2));
v___x_13_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__1);
v___x_14_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
lean_ctor_set(v___x_14_, 1, v___x_12_);
lean_ctor_set(v___x_14_, 2, v___x_12_);
lean_ctor_set(v___x_14_, 3, v___x_11_);
lean_ctor_set(v___x_14_, 4, v___x_10_);
return v___x_14_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7(void){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = l_Lean_PersistentHashMap_empty___at___00Lean_Elab_Tactic_mkSimpContext_spec__1___redArg();
return v___x_15_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_16_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5);
v___x_17_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7);
v___x_18_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__6);
v___x_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___x_17_);
lean_ctor_set(v___x_19_, 2, v___x_16_);
return v___x_19_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = l_Lean_PersistentHashMap_empty___at___00Lean_Elab_Tactic_mkSimpContext_spec__0___redArg();
return v___x_20_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10(void){
_start:
{
uint64_t v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_21_ = 0ULL;
v___x_22_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__5);
v___x_23_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__7);
v___x_24_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9);
v___x_25_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__8);
v___x_26_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0);
v___x_27_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v___x_27_, 0, v___x_26_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
lean_ctor_set(v___x_27_, 2, v___x_25_);
lean_ctor_set(v___x_27_, 3, v___x_24_);
lean_ctor_set(v___x_27_, 4, v___x_23_);
lean_ctor_set(v___x_27_, 5, v___x_22_);
lean_ctor_set_uint64(v___x_27_, sizeof(void*)*6, v___x_21_);
return v___x_27_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17(void){
_start:
{
uint64_t v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_40_ = 0ULL;
v___x_41_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__9);
v___x_42_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__0);
v___x_43_ = lean_alloc_ctor(0, 4, 8);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
lean_ctor_set(v___x_43_, 2, v___x_41_);
lean_ctor_set(v___x_43_, 3, v___x_41_);
lean_ctor_set_uint64(v___x_43_, sizeof(void*)*4, v___x_40_);
return v___x_43_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__18));
v___x_46_ = l_Lean_stringToMessageData(v___x_45_);
return v___x_46_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21(void){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_48_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__20));
v___x_49_ = l_Lean_stringToMessageData(v___x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(lean_object* v_stx_50_, uint8_t v_eraseLocal_51_, uint8_t v_kind_52_, uint8_t v_ignoreStarArg_53_, lean_object* v_simpTheorems_54_, lean_object* v_a_55_, lean_object* v_a_56_, lean_object* v_a_57_, lean_object* v_a_58_, lean_object* v_a_59_, lean_object* v_a_60_, lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
lean_object* v___y_65_; lean_object* v___y_66_; lean_object* v___y_67_; lean_object* v___y_68_; lean_object* v___y_69_; lean_object* v___y_70_; lean_object* v_simpTheorems_71_; lean_object* v___y_72_; lean_object* v___y_73_; lean_object* v___y_74_; lean_object* v___y_75_; lean_object* v___y_76_; lean_object* v___y_77_; lean_object* v___y_78_; lean_object* v___y_79_; lean_object* v___y_117_; lean_object* v___y_118_; lean_object* v_simprocs_119_; lean_object* v___y_120_; lean_object* v___y_121_; lean_object* v___y_122_; lean_object* v___y_123_; lean_object* v___y_124_; lean_object* v___y_125_; lean_object* v___y_126_; lean_object* v___y_127_; lean_object* v___y_165_; lean_object* v___y_166_; lean_object* v___y_167_; lean_object* v___y_168_; lean_object* v___y_169_; lean_object* v___y_170_; lean_object* v___y_171_; lean_object* v___y_172_; lean_object* v___y_215_; lean_object* v___y_216_; lean_object* v___y_217_; lean_object* v___y_218_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_221_; lean_object* v___y_222_; lean_object* v___x_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_235_ = lean_unsigned_to_nat(2u);
v___x_236_ = l_Lean_Syntax_getArg(v_stx_50_, v___x_235_);
v___x_237_ = l_Lean_Syntax_isNone(v___x_236_);
lean_dec(v___x_236_);
if (v___x_237_ == 0)
{
uint8_t v___x_238_; uint8_t v___x_239_; 
v___x_238_ = 1;
v___x_239_ = l_Lean_Elab_Tactic_instBEqSimpKind_beq(v_kind_52_, v___x_238_);
if (v___x_239_ == 0)
{
v___y_215_ = v_a_55_;
v___y_216_ = v_a_56_;
v___y_217_ = v_a_57_;
v___y_218_ = v_a_58_;
v___y_219_ = v_a_59_;
v___y_220_ = v_a_60_;
v___y_221_ = v_a_61_;
v___y_222_ = v_a_62_;
goto v___jp_214_;
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v_a_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_249_; 
lean_dec_ref(v_simpTheorems_54_);
v___x_240_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__21);
v___x_241_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(v___x_240_, v_a_59_, v_a_60_, v_a_61_, v_a_62_);
v_a_242_ = lean_ctor_get(v___x_241_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_249_ == 0)
{
v___x_244_ = v___x_241_;
v_isShared_245_ = v_isSharedCheck_249_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_a_242_);
lean_dec(v___x_241_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_249_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_247_; 
if (v_isShared_245_ == 0)
{
v___x_247_ = v___x_244_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_a_242_);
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
v___y_165_ = v_a_55_;
v___y_166_ = v_a_56_;
v___y_167_ = v_a_57_;
v___y_168_ = v_a_58_;
v___y_169_ = v_a_59_;
v___y_170_ = v_a_60_;
v___y_171_ = v_a_61_;
v___y_172_ = v_a_62_;
goto v___jp_164_;
}
v___jp_64_:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_80_ = lean_mk_empty_array_with_capacity(v___y_70_);
lean_inc_ref(v___x_80_);
v___x_81_ = lean_array_push(v___x_80_, v_simpTheorems_71_);
v___x_82_ = l_Lean_Meta_Simp_mkContext___redArg(v___y_67_, v___x_81_, v___y_69_, v___y_68_, v___y_76_, v___y_78_, v___y_79_);
if (lean_obj_tag(v___x_82_) == 0)
{
lean_object* v_a_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v_a_83_ = lean_ctor_get(v___x_82_, 0);
lean_inc(v_a_83_);
lean_dec_ref_known(v___x_82_, 1);
v___x_84_ = lean_unsigned_to_nat(4u);
v___x_85_ = l_Lean_Syntax_getArg(v_stx_50_, v___x_84_);
v___x_86_ = lean_array_push(v___x_80_, v___y_66_);
v___x_87_ = l_Lean_Elab_Tactic_elabSimpArgs(v___x_85_, v_a_83_, v___x_86_, v_eraseLocal_51_, v_kind_52_, v_ignoreStarArg_53_, v___y_72_, v___y_73_, v___y_74_, v___y_75_, v___y_76_, v___y_77_, v___y_78_, v___y_79_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_99_; 
v_a_88_ = lean_ctor_get(v___x_87_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v___x_87_);
if (v_isSharedCheck_99_ == 0)
{
v___x_90_ = v___x_87_;
v_isShared_91_ = v_isSharedCheck_99_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_dec(v___x_87_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_99_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v_ctx_92_; lean_object* v_simprocs_93_; lean_object* v_simpArgs_94_; lean_object* v___x_95_; lean_object* v___x_97_; 
v_ctx_92_ = lean_ctor_get(v_a_88_, 0);
lean_inc_ref(v_ctx_92_);
v_simprocs_93_ = lean_ctor_get(v_a_88_, 1);
lean_inc_ref(v_simprocs_93_);
v_simpArgs_94_ = lean_ctor_get(v_a_88_, 2);
lean_inc_ref(v_simpArgs_94_);
lean_dec(v_a_88_);
v___x_95_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_95_, 0, v_ctx_92_);
lean_ctor_set(v___x_95_, 1, v_simprocs_93_);
lean_ctor_set(v___x_95_, 2, v___y_65_);
lean_ctor_set(v___x_95_, 3, v_simpArgs_94_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 0, v___x_95_);
v___x_97_ = v___x_90_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___x_95_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
else
{
lean_object* v_a_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_107_; 
lean_dec(v___y_65_);
v_a_100_ = lean_ctor_get(v___x_87_, 0);
v_isSharedCheck_107_ = !lean_is_exclusive(v___x_87_);
if (v_isSharedCheck_107_ == 0)
{
v___x_102_ = v___x_87_;
v_isShared_103_ = v_isSharedCheck_107_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_a_100_);
lean_dec(v___x_87_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_107_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_105_; 
if (v_isShared_103_ == 0)
{
v___x_105_ = v___x_102_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v_a_100_);
v___x_105_ = v_reuseFailAlloc_106_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
return v___x_105_;
}
}
}
}
else
{
lean_object* v_a_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_115_; 
lean_dec_ref(v___x_80_);
lean_dec_ref(v___y_66_);
lean_dec(v___y_65_);
v_a_108_ = lean_ctor_get(v___x_82_, 0);
v_isSharedCheck_115_ = !lean_is_exclusive(v___x_82_);
if (v_isSharedCheck_115_ == 0)
{
v___x_110_ = v___x_82_;
v_isShared_111_ = v_isSharedCheck_115_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_a_108_);
lean_dec(v___x_82_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_115_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_113_; 
if (v_isShared_111_ == 0)
{
v___x_113_ = v___x_110_;
goto v_reusejp_112_;
}
else
{
lean_object* v_reuseFailAlloc_114_; 
v_reuseFailAlloc_114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_114_, 0, v_a_108_);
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
v___jp_116_:
{
lean_object* v___x_128_; 
v___x_128_ = l_Lean_Meta_getSimpCongrTheorems___redArg(v___y_127_);
if (lean_obj_tag(v___x_128_) == 0)
{
lean_object* v_a_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v_a_129_ = lean_ctor_get(v___x_128_, 0);
lean_inc(v_a_129_);
lean_dec_ref_known(v___x_128_, 1);
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = l_Lean_Syntax_getArg(v_stx_50_, v___x_130_);
v___x_132_ = l_Lean_Elab_Tactic_elabSimpConfig___redArg(v___x_131_, v_kind_52_, v___y_120_, v___y_126_, v___y_127_);
if (lean_obj_tag(v___x_132_) == 0)
{
lean_object* v_a_133_; lean_object* v_config_134_; uint8_t v_locals_135_; 
v_a_133_ = lean_ctor_get(v___x_132_, 0);
lean_inc(v_a_133_);
lean_dec_ref_known(v___x_132_, 1);
v_config_134_ = lean_ctor_get(v_a_133_, 0);
lean_inc_ref(v_config_134_);
v_locals_135_ = lean_ctor_get_uint8(v_config_134_, sizeof(void*)*3 + 27);
if (v_locals_135_ == 0)
{
lean_object* v_userConfig_136_; 
v_userConfig_136_ = lean_ctor_get(v_a_133_, 1);
lean_inc_ref(v_userConfig_136_);
lean_dec(v_a_133_);
v___y_65_ = v___y_117_;
v___y_66_ = v_simprocs_119_;
v___y_67_ = v_config_134_;
v___y_68_ = v_userConfig_136_;
v___y_69_ = v_a_129_;
v___y_70_ = v___x_130_;
v_simpTheorems_71_ = v___y_118_;
v___y_72_ = v___y_120_;
v___y_73_ = v___y_121_;
v___y_74_ = v___y_122_;
v___y_75_ = v___y_123_;
v___y_76_ = v___y_124_;
v___y_77_ = v___y_125_;
v___y_78_ = v___y_126_;
v___y_79_ = v___y_127_;
goto v___jp_64_;
}
else
{
lean_object* v_userConfig_137_; lean_object* v___x_138_; 
v_userConfig_137_ = lean_ctor_get(v_a_133_, 1);
lean_inc_ref(v_userConfig_137_);
lean_dec(v_a_133_);
v___x_138_ = l_Lean_Elab_Tactic_elabSimpLocals(v___y_118_, v_kind_52_, v___y_124_, v___y_125_, v___y_126_, v___y_127_);
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v_a_139_; 
v_a_139_ = lean_ctor_get(v___x_138_, 0);
lean_inc(v_a_139_);
lean_dec_ref_known(v___x_138_, 1);
v___y_65_ = v___y_117_;
v___y_66_ = v_simprocs_119_;
v___y_67_ = v_config_134_;
v___y_68_ = v_userConfig_137_;
v___y_69_ = v_a_129_;
v___y_70_ = v___x_130_;
v_simpTheorems_71_ = v_a_139_;
v___y_72_ = v___y_120_;
v___y_73_ = v___y_121_;
v___y_74_ = v___y_122_;
v___y_75_ = v___y_123_;
v___y_76_ = v___y_124_;
v___y_77_ = v___y_125_;
v___y_78_ = v___y_126_;
v___y_79_ = v___y_127_;
goto v___jp_64_;
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
lean_dec_ref(v_userConfig_137_);
lean_dec_ref(v_config_134_);
lean_dec(v_a_129_);
lean_dec_ref(v_simprocs_119_);
lean_dec(v___y_117_);
v_a_140_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_138_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_138_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
if (v_isShared_143_ == 0)
{
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_a_140_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
lean_dec(v_a_129_);
lean_dec_ref(v_simprocs_119_);
lean_dec_ref(v___y_118_);
lean_dec(v___y_117_);
v_a_148_ = lean_ctor_get(v___x_132_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_132_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_132_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_132_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
else
{
lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_163_; 
lean_dec_ref(v_simprocs_119_);
lean_dec_ref(v___y_118_);
lean_dec(v___y_117_);
v_a_156_ = lean_ctor_get(v___x_128_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v___x_128_);
if (v_isSharedCheck_163_ == 0)
{
v___x_158_ = v___x_128_;
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_dec(v___x_128_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_161_; 
if (v_isShared_159_ == 0)
{
v___x_161_ = v___x_158_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_a_156_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
}
v___jp_164_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_173_ = lean_unsigned_to_nat(2u);
v___x_174_ = l_Lean_Syntax_getArg(v_stx_50_, v___x_173_);
v___x_175_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_mkDischargeWrapper___redArg(v___x_174_, v___y_167_, v___y_168_, v___y_171_);
lean_dec(v___x_174_);
if (lean_obj_tag(v___x_175_) == 0)
{
lean_object* v_a_176_; lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v_a_176_ = lean_ctor_get(v___x_175_, 0);
lean_inc(v_a_176_);
lean_dec_ref_known(v___x_175_, 1);
v___x_177_ = lean_unsigned_to_nat(3u);
v___x_178_ = l_Lean_Syntax_getArg(v_stx_50_, v___x_177_);
v___x_179_ = l_Lean_Syntax_isNone(v___x_178_);
lean_dec(v___x_178_);
if (v___x_179_ == 0)
{
uint8_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
lean_dec_ref(v_simpTheorems_54_);
v___x_180_ = 1;
v___x_181_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__10);
v___x_182_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__16));
v___x_183_ = l_List_foldlM___at___00Lean_Elab_Tactic_mkSimpContext_spec__2___redArg(v___x_180_, v___x_181_, v___x_182_, v___y_169_, v___y_170_, v___y_171_, v___y_172_);
if (lean_obj_tag(v___x_183_) == 0)
{
lean_object* v_a_184_; lean_object* v___x_185_; 
v_a_184_ = lean_ctor_get(v___x_183_, 0);
lean_inc(v_a_184_);
lean_dec_ref_known(v___x_183_, 1);
v___x_185_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__17);
v___y_117_ = v_a_176_;
v___y_118_ = v_a_184_;
v_simprocs_119_ = v___x_185_;
v___y_120_ = v___y_165_;
v___y_121_ = v___y_166_;
v___y_122_ = v___y_167_;
v___y_123_ = v___y_168_;
v___y_124_ = v___y_169_;
v___y_125_ = v___y_170_;
v___y_126_ = v___y_171_;
v___y_127_ = v___y_172_;
goto v___jp_116_;
}
else
{
lean_object* v_a_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_193_; 
lean_dec(v_a_176_);
v_a_186_ = lean_ctor_get(v___x_183_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_183_);
if (v_isSharedCheck_193_ == 0)
{
v___x_188_ = v___x_183_;
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_a_186_);
lean_dec(v___x_183_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_191_; 
if (v_isShared_189_ == 0)
{
v___x_191_ = v___x_188_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_a_186_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
else
{
lean_object* v___x_194_; 
lean_inc(v___y_172_);
lean_inc_ref(v___y_171_);
v___x_194_ = lean_apply_3(v_simpTheorems_54_, v___y_171_, v___y_172_, lean_box(0));
if (lean_obj_tag(v___x_194_) == 0)
{
lean_object* v_a_195_; lean_object* v___x_196_; lean_object* v_a_197_; 
v_a_195_ = lean_ctor_get(v___x_194_, 0);
lean_inc(v_a_195_);
lean_dec_ref_known(v___x_194_, 1);
v___x_196_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(v___y_172_);
v_a_197_ = lean_ctor_get(v___x_196_, 0);
lean_inc(v_a_197_);
lean_dec_ref(v___x_196_);
v___y_117_ = v_a_176_;
v___y_118_ = v_a_195_;
v_simprocs_119_ = v_a_197_;
v___y_120_ = v___y_165_;
v___y_121_ = v___y_166_;
v___y_122_ = v___y_167_;
v___y_123_ = v___y_168_;
v___y_124_ = v___y_169_;
v___y_125_ = v___y_170_;
v___y_126_ = v___y_171_;
v___y_127_ = v___y_172_;
goto v___jp_116_;
}
else
{
lean_object* v_a_198_; lean_object* v___x_200_; uint8_t v_isShared_201_; uint8_t v_isSharedCheck_205_; 
lean_dec(v_a_176_);
v_a_198_ = lean_ctor_get(v___x_194_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_194_);
if (v_isSharedCheck_205_ == 0)
{
v___x_200_ = v___x_194_;
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
else
{
lean_inc(v_a_198_);
lean_dec(v___x_194_);
v___x_200_ = lean_box(0);
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
v_resetjp_199_:
{
lean_object* v___x_203_; 
if (v_isShared_201_ == 0)
{
v___x_203_ = v___x_200_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_a_198_);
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
else
{
lean_object* v_a_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_213_; 
lean_dec_ref(v_simpTheorems_54_);
v_a_206_ = lean_ctor_get(v___x_175_, 0);
v_isSharedCheck_213_ = !lean_is_exclusive(v___x_175_);
if (v_isSharedCheck_213_ == 0)
{
v___x_208_ = v___x_175_;
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_a_206_);
lean_dec(v___x_175_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_211_; 
if (v_isShared_209_ == 0)
{
v___x_211_ = v___x_208_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_a_206_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
}
v___jp_214_:
{
uint8_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 2;
v___x_224_ = l_Lean_Elab_Tactic_instBEqSimpKind_beq(v_kind_52_, v___x_223_);
if (v___x_224_ == 0)
{
v___y_165_ = v___y_215_;
v___y_166_ = v___y_216_;
v___y_167_ = v___y_217_;
v___y_168_ = v___y_218_;
v___y_169_ = v___y_219_;
v___y_170_ = v___y_220_;
v___y_171_ = v___y_221_;
v___y_172_ = v___y_222_;
goto v___jp_164_;
}
else
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v_a_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_234_; 
lean_dec_ref(v_simpTheorems_54_);
v___x_225_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__19);
v___x_226_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(v___x_225_, v___y_219_, v___y_220_, v___y_221_, v___y_222_);
v_a_227_ = lean_ctor_get(v___x_226_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v___x_226_);
if (v_isSharedCheck_234_ == 0)
{
v___x_229_ = v___x_226_;
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_a_227_);
lean_dec(v___x_226_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_232_; 
if (v_isShared_230_ == 0)
{
v___x_232_ = v___x_229_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_a_227_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed(lean_object* v_stx_250_, lean_object* v_eraseLocal_251_, lean_object* v_kind_252_, lean_object* v_ignoreStarArg_253_, lean_object* v_simpTheorems_254_, lean_object* v_a_255_, lean_object* v_a_256_, lean_object* v_a_257_, lean_object* v_a_258_, lean_object* v_a_259_, lean_object* v_a_260_, lean_object* v_a_261_, lean_object* v_a_262_, lean_object* v_a_263_){
_start:
{
uint8_t v_eraseLocal_boxed_264_; uint8_t v_kind_boxed_265_; uint8_t v_ignoreStarArg_boxed_266_; lean_object* v_res_267_; 
v_eraseLocal_boxed_264_ = lean_unbox(v_eraseLocal_251_);
v_kind_boxed_265_ = lean_unbox(v_kind_252_);
v_ignoreStarArg_boxed_266_ = lean_unbox(v_ignoreStarArg_253_);
v_res_267_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(v_stx_250_, v_eraseLocal_boxed_264_, v_kind_boxed_265_, v_ignoreStarArg_boxed_266_, v_simpTheorems_254_, v_a_255_, v_a_256_, v_a_257_, v_a_258_, v_a_259_, v_a_260_, v_a_261_, v_a_262_);
lean_dec(v_a_262_);
lean_dec_ref(v_a_261_);
lean_dec(v_a_260_);
lean_dec_ref(v_a_259_);
lean_dec(v_a_258_);
lean_dec_ref(v_a_257_);
lean_dec(v_a_256_);
lean_dec_ref(v_a_255_);
lean_dec(v_stx_250_);
return v_res_267_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_evalSimp___lam__0(lean_object* v_x_275_){
_start:
{
lean_object* v___x_276_; uint8_t v___x_277_; 
v___x_276_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimp___lam__0___closed__3));
v___x_277_ = lean_name_eq(v_x_275_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__0___boxed(lean_object* v_x_278_){
_start:
{
uint8_t v_res_279_; lean_object* v_r_280_; 
v_res_279_ = l_Lean_Elab_Tactic_evalSimp___lam__0(v_x_278_);
lean_dec(v_x_278_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0(lean_object* v_simprocs_281_, lean_object* v_fst_282_, uint8_t v_force_283_, lean_object* v_ctx_284_, lean_object* v_as_285_, size_t v_sz_286_, size_t v_i_287_, lean_object* v_b_288_, lean_object* v___y_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_){
_start:
{
uint8_t v___x_294_; 
v___x_294_ = lean_usize_dec_lt(v_i_287_, v_sz_286_);
if (v___x_294_ == 0)
{
lean_object* v___x_295_; 
lean_dec_ref(v_ctx_284_);
lean_dec_ref(v_simprocs_281_);
v___x_295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_295_, 0, v_b_288_);
return v___x_295_;
}
else
{
lean_object* v_toCold_296_; lean_object* v_currRecDepth_297_; lean_object* v_ref_298_; uint16_t v_optionFlags_299_; uint8_t v_suppressElabErrors_300_; uint8_t v_isRecordingDeps_301_; lean_object* v___x_302_; lean_object* v_a_303_; lean_object* v___x_304_; lean_object* v_ref_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v_toCold_296_ = lean_ctor_get(v___y_291_, 0);
v_currRecDepth_297_ = lean_ctor_get(v___y_291_, 1);
v_ref_298_ = lean_ctor_get(v___y_291_, 2);
v_optionFlags_299_ = lean_ctor_get_uint16(v___y_291_, sizeof(void*)*3);
v_suppressElabErrors_300_ = lean_ctor_get_uint8(v___y_291_, sizeof(void*)*3 + 2);
v_isRecordingDeps_301_ = lean_ctor_get_uint8(v___y_291_, sizeof(void*)*3 + 3);
v___x_302_ = lean_box(0);
v_a_303_ = lean_array_uget_borrowed(v_as_285_, v_i_287_);
lean_inc_ref(v_simprocs_281_);
v___x_304_ = l_Lean_Meta_Simp_mkDefaultMethodsCore(v_simprocs_281_);
v_ref_305_ = l_Lean_replaceRef(v_fst_282_, v_ref_298_);
lean_inc(v_currRecDepth_297_);
lean_inc_ref(v_toCold_296_);
v___x_306_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_306_, 0, v_toCold_296_);
lean_ctor_set(v___x_306_, 1, v_currRecDepth_297_);
lean_ctor_set(v___x_306_, 2, v_ref_305_);
lean_ctor_set_uint16(v___x_306_, sizeof(void*)*3, v_optionFlags_299_);
lean_ctor_set_uint8(v___x_306_, sizeof(void*)*3 + 2, v_suppressElabErrors_300_);
lean_ctor_set_uint8(v___x_306_, sizeof(void*)*3 + 3, v_isRecordingDeps_301_);
lean_inc(v_a_303_);
lean_inc_ref(v_ctx_284_);
v___x_307_ = l_Lean_Meta_Simp_checkLoops(v_force_283_, v_ctx_284_, v___x_304_, v_a_303_, v___y_289_, v___y_290_, v___x_306_, v___y_292_);
lean_dec_ref_known(v___x_306_, 3);
if (lean_obj_tag(v___x_307_) == 0)
{
size_t v___x_308_; size_t v___x_309_; 
lean_dec_ref_known(v___x_307_, 1);
v___x_308_ = ((size_t)1ULL);
v___x_309_ = lean_usize_add(v_i_287_, v___x_308_);
v_i_287_ = v___x_309_;
v_b_288_ = v___x_302_;
goto _start;
}
else
{
lean_dec_ref(v_ctx_284_);
lean_dec_ref(v_simprocs_281_);
return v___x_307_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0___boxed(lean_object* v_simprocs_311_, lean_object* v_fst_312_, lean_object* v_force_313_, lean_object* v_ctx_314_, lean_object* v_as_315_, lean_object* v_sz_316_, lean_object* v_i_317_, lean_object* v_b_318_, lean_object* v___y_319_, lean_object* v___y_320_, lean_object* v___y_321_, lean_object* v___y_322_, lean_object* v___y_323_){
_start:
{
uint8_t v_force_boxed_324_; size_t v_sz_boxed_325_; size_t v_i_boxed_326_; lean_object* v_res_327_; 
v_force_boxed_324_ = lean_unbox(v_force_313_);
v_sz_boxed_325_ = lean_unbox_usize(v_sz_316_);
lean_dec(v_sz_316_);
v_i_boxed_326_ = lean_unbox_usize(v_i_317_);
lean_dec(v_i_317_);
v_res_327_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0(v_simprocs_311_, v_fst_312_, v_force_boxed_324_, v_ctx_314_, v_as_315_, v_sz_boxed_325_, v_i_boxed_326_, v_b_318_, v___y_319_, v___y_320_, v___y_321_, v___y_322_);
lean_dec(v___y_322_);
lean_dec_ref(v___y_321_);
lean_dec(v___y_320_);
lean_dec_ref(v___y_319_);
lean_dec_ref(v_as_315_);
lean_dec(v_fst_312_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1(lean_object* v_simprocs_328_, uint8_t v_force_329_, lean_object* v_ctx_330_, lean_object* v_as_331_, size_t v_sz_332_, size_t v_i_333_, lean_object* v_b_334_, lean_object* v___y_335_, lean_object* v___y_336_, lean_object* v___y_337_, lean_object* v___y_338_){
_start:
{
uint8_t v___x_340_; 
v___x_340_ = lean_usize_dec_lt(v_i_333_, v_sz_332_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
lean_dec_ref(v_ctx_330_);
lean_dec_ref(v_simprocs_328_);
v___x_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_341_, 0, v_b_334_);
return v___x_341_;
}
else
{
lean_object* v_a_342_; lean_object* v_fst_343_; lean_object* v_snd_344_; lean_object* v___x_345_; lean_object* v___x_346_; size_t v_sz_347_; size_t v___x_348_; lean_object* v___x_349_; 
v_a_342_ = lean_array_uget_borrowed(v_as_331_, v_i_333_);
v_fst_343_ = lean_ctor_get(v_a_342_, 0);
v_snd_344_ = lean_ctor_get(v_a_342_, 1);
v___x_345_ = lean_box(0);
v___x_346_ = l_Lean_Elab_Tactic_ElabSimpArgResult_simpTheorems(v_snd_344_);
v_sz_347_ = lean_array_size(v___x_346_);
v___x_348_ = ((size_t)0ULL);
lean_inc_ref(v_ctx_330_);
lean_inc_ref(v_simprocs_328_);
v___x_349_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__0(v_simprocs_328_, v_fst_343_, v_force_329_, v_ctx_330_, v___x_346_, v_sz_347_, v___x_348_, v___x_345_, v___y_335_, v___y_336_, v___y_337_, v___y_338_);
lean_dec_ref(v___x_346_);
if (lean_obj_tag(v___x_349_) == 0)
{
size_t v___x_350_; size_t v___x_351_; 
lean_dec_ref_known(v___x_349_, 1);
v___x_350_ = ((size_t)1ULL);
v___x_351_ = lean_usize_add(v_i_333_, v___x_350_);
v_i_333_ = v___x_351_;
v_b_334_ = v___x_345_;
goto _start;
}
else
{
lean_dec_ref(v_ctx_330_);
lean_dec_ref(v_simprocs_328_);
return v___x_349_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1___boxed(lean_object* v_simprocs_353_, lean_object* v_force_354_, lean_object* v_ctx_355_, lean_object* v_as_356_, lean_object* v_sz_357_, lean_object* v_i_358_, lean_object* v_b_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_, lean_object* v___y_364_){
_start:
{
uint8_t v_force_boxed_365_; size_t v_sz_boxed_366_; size_t v_i_boxed_367_; lean_object* v_res_368_; 
v_force_boxed_365_ = lean_unbox(v_force_354_);
v_sz_boxed_366_ = lean_unbox_usize(v_sz_357_);
lean_dec(v_sz_357_);
v_i_boxed_367_ = lean_unbox_usize(v_i_358_);
lean_dec(v_i_358_);
v_res_368_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1(v_simprocs_353_, v_force_boxed_365_, v_ctx_355_, v_as_356_, v_sz_boxed_366_, v_i_boxed_367_, v_b_359_, v___y_360_, v___y_361_, v___y_362_, v___y_363_);
lean_dec(v___y_363_);
lean_dec_ref(v___y_362_);
lean_dec(v___y_361_);
lean_dec_ref(v___y_360_);
lean_dec_ref(v_as_356_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(lean_object* v_r_369_, uint8_t v_force_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_){
_start:
{
lean_object* v_ctx_376_; lean_object* v_simprocs_377_; lean_object* v_simpArgs_378_; lean_object* v___x_379_; size_t v_sz_380_; size_t v___x_381_; lean_object* v___x_382_; 
v_ctx_376_ = lean_ctor_get(v_r_369_, 0);
lean_inc_ref(v_ctx_376_);
v_simprocs_377_ = lean_ctor_get(v_r_369_, 1);
lean_inc_ref(v_simprocs_377_);
v_simpArgs_378_ = lean_ctor_get(v_r_369_, 3);
lean_inc_ref(v_simpArgs_378_);
lean_dec_ref(v_r_369_);
v___x_379_ = lean_box(0);
v_sz_380_ = lean_array_size(v_simpArgs_378_);
v___x_381_ = ((size_t)0ULL);
v___x_382_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0_spec__1(v_simprocs_377_, v_force_370_, v_ctx_376_, v_simpArgs_378_, v_sz_380_, v___x_381_, v___x_379_, v___y_371_, v___y_372_, v___y_373_, v___y_374_);
lean_dec_ref(v_simpArgs_378_);
if (lean_obj_tag(v___x_382_) == 0)
{
lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_389_; 
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_382_);
if (v_isSharedCheck_389_ == 0)
{
lean_object* v_unused_390_; 
v_unused_390_ = lean_ctor_get(v___x_382_, 0);
lean_dec(v_unused_390_);
v___x_384_ = v___x_382_;
v_isShared_385_ = v_isSharedCheck_389_;
goto v_resetjp_383_;
}
else
{
lean_dec(v___x_382_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_389_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v___x_387_; 
if (v_isShared_385_ == 0)
{
lean_ctor_set(v___x_384_, 0, v___x_379_);
v___x_387_ = v___x_384_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v___x_379_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
}
else
{
return v___x_382_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg___boxed(lean_object* v_r_391_, lean_object* v_force_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_){
_start:
{
uint8_t v_force_boxed_398_; lean_object* v_res_399_; 
v_force_boxed_398_ = lean_unbox(v_force_392_);
v_res_399_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_r_391_, v_force_boxed_398_, v___y_393_, v___y_394_, v___y_395_, v___y_396_);
lean_dec(v___y_396_);
lean_dec_ref(v___y_395_);
lean_dec(v___y_394_);
lean_dec_ref(v___y_393_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__1(lean_object* v_stx_400_, lean_object* v_ctx_401_, lean_object* v_simprocs_402_, lean_object* v_a_403_, uint8_t v___x_404_, lean_object* v___f_405_, lean_object* v_discharge_x3f_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_, lean_object* v___y_414_){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_416_ = lean_unsigned_to_nat(5u);
v___x_417_ = l_Lean_Syntax_getArg(v_stx_400_, v___x_416_);
v___x_418_ = l_Lean_Elab_Tactic_expandOptLocation(v___x_417_);
lean_dec(v___x_417_);
v___x_419_ = l_Lean_Elab_Tactic_simpLocation(v_ctx_401_, v_simprocs_402_, v_discharge_x3f_406_, v___x_418_, v___y_407_, v___y_408_, v___y_409_, v___y_410_, v___y_411_, v___y_412_, v___y_413_, v___y_414_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_421_; 
lean_dec_ref(v___f_405_);
v_a_420_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_a_420_);
lean_dec_ref_known(v___x_419_, 1);
v___x_421_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_a_403_, v___x_404_, v___y_411_, v___y_412_, v___y_413_, v___y_414_);
if (lean_obj_tag(v___x_421_) == 0)
{
lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_428_; 
v_isSharedCheck_428_ = !lean_is_exclusive(v___x_421_);
if (v_isSharedCheck_428_ == 0)
{
lean_object* v_unused_429_; 
v_unused_429_ = lean_ctor_get(v___x_421_, 0);
lean_dec(v_unused_429_);
v___x_423_ = v___x_421_;
v_isShared_424_ = v_isSharedCheck_428_;
goto v_resetjp_422_;
}
else
{
lean_dec(v___x_421_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_428_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
lean_object* v___x_426_; 
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 0, v_a_420_);
v___x_426_ = v___x_423_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_a_420_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
else
{
lean_object* v_a_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_437_; 
lean_dec(v_a_420_);
v_a_430_ = lean_ctor_get(v___x_421_, 0);
v_isSharedCheck_437_ = !lean_is_exclusive(v___x_421_);
if (v_isSharedCheck_437_ == 0)
{
v___x_432_ = v___x_421_;
v_isShared_433_ = v_isSharedCheck_437_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_a_430_);
lean_dec(v___x_421_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_437_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
lean_object* v___x_435_; 
if (v_isShared_433_ == 0)
{
v___x_435_ = v___x_432_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_a_430_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
}
else
{
lean_object* v_a_438_; uint8_t v___x_458_; 
v_a_438_ = lean_ctor_get(v___x_419_, 0);
v___x_458_ = l_Lean_Exception_isInterrupt(v_a_438_);
if (v___x_458_ == 0)
{
uint8_t v___x_459_; 
lean_inc(v_a_438_);
v___x_459_ = l_Lean_Exception_isMaxRecDepth(v_a_438_);
if (v___x_459_ == 0)
{
lean_object* v___x_460_; uint8_t v___x_461_; 
lean_inc(v_a_438_);
v___x_460_ = l_Lean_Exception_toMessageData(v_a_438_);
v___x_461_ = l_Lean_MessageData_hasTag(v___f_405_, v___x_460_);
if (v___x_461_ == 0)
{
lean_dec_ref(v_a_403_);
return v___x_419_;
}
else
{
lean_inc(v_a_438_);
lean_dec_ref_known(v___x_419_, 1);
goto v___jp_439_;
}
}
else
{
lean_inc(v_a_438_);
lean_dec_ref_known(v___x_419_, 1);
lean_dec_ref(v___f_405_);
goto v___jp_439_;
}
}
else
{
lean_dec_ref(v___f_405_);
lean_dec_ref(v_a_403_);
return v___x_419_;
}
v___jp_439_:
{
uint8_t v___x_440_; lean_object* v___x_441_; 
v___x_440_ = 1;
v___x_441_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_a_403_, v___x_440_, v___y_411_, v___y_412_, v___y_413_, v___y_414_);
if (lean_obj_tag(v___x_441_) == 0)
{
lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_441_);
if (v_isSharedCheck_448_ == 0)
{
lean_object* v_unused_449_; 
v_unused_449_ = lean_ctor_get(v___x_441_, 0);
lean_dec(v_unused_449_);
v___x_443_ = v___x_441_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_dec(v___x_441_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
lean_ctor_set_tag(v___x_443_, 1);
lean_ctor_set(v___x_443_, 0, v_a_438_);
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_438_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
else
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_457_; 
lean_dec(v_a_438_);
v_a_450_ = lean_ctor_get(v___x_441_, 0);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_441_);
if (v_isSharedCheck_457_ == 0)
{
v___x_452_ = v___x_441_;
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_441_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_455_; 
if (v_isShared_453_ == 0)
{
v___x_455_ = v___x_452_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_a_450_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__1___boxed(lean_object* v_stx_462_, lean_object* v_ctx_463_, lean_object* v_simprocs_464_, lean_object* v_a_465_, lean_object* v___x_466_, lean_object* v___f_467_, lean_object* v_discharge_x3f_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_){
_start:
{
uint8_t v___x_5904__boxed_478_; lean_object* v_res_479_; 
v___x_5904__boxed_478_ = lean_unbox(v___x_466_);
v_res_479_ = l_Lean_Elab_Tactic_evalSimp___lam__1(v_stx_462_, v_ctx_463_, v_simprocs_464_, v_a_465_, v___x_5904__boxed_478_, v___f_467_, v_discharge_x3f_468_, v___y_469_, v___y_470_, v___y_471_, v___y_472_, v___y_473_, v___y_474_, v___y_475_, v___y_476_);
lean_dec(v___y_476_);
lean_dec_ref(v___y_475_);
lean_dec(v___y_474_);
lean_dec_ref(v___y_473_);
lean_dec(v___y_472_);
lean_dec_ref(v___y_471_);
lean_dec(v___y_470_);
lean_dec_ref(v___y_469_);
lean_dec(v_stx_462_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg(lean_object* v_o_480_, lean_object* v___y_481_){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v_env_485_; lean_object* v___x_486_; lean_object* v_toEnvExtension_487_; lean_object* v_asyncMode_488_; lean_object* v___x_489_; uint8_t v___x_490_; lean_object* v___x_491_; lean_object* v_merged_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_500_; 
v___x_483_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v___x_484_ = lean_st_ref_get(v___y_481_);
v_env_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc_ref(v_env_485_);
lean_dec(v___x_484_);
v___x_486_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_487_ = lean_ctor_get(v___x_486_, 0);
v_asyncMode_488_ = lean_ctor_get(v_toEnvExtension_487_, 2);
v___x_489_ = lean_box(0);
v___x_490_ = 0;
v___x_491_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_483_, v___x_486_, v_env_485_, v_asyncMode_488_, v___x_489_, v___x_490_);
v_merged_492_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_500_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_500_ == 0)
{
lean_object* v_unused_501_; 
v_unused_501_ = lean_ctor_get(v___x_491_, 1);
lean_dec(v_unused_501_);
v___x_494_ = v___x_491_;
v_isShared_495_ = v_isSharedCheck_500_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_merged_492_);
lean_dec(v___x_491_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_500_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_497_; 
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 1, v_merged_492_);
lean_ctor_set(v___x_494_, 0, v_o_480_);
v___x_497_ = v___x_494_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_o_480_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_merged_492_);
v___x_497_ = v_reuseFailAlloc_499_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_498_; 
v___x_498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_498_, 0, v___x_497_);
return v___x_498_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg___boxed(lean_object* v_o_502_, lean_object* v___y_503_, lean_object* v___y_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg(v_o_502_, v___y_503_);
lean_dec(v___y_503_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_, lean_object* v___y_509_, lean_object* v___y_510_, lean_object* v___y_511_, lean_object* v___y_512_, lean_object* v___y_513_){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_512_);
v___x_516_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg(v___x_515_, v___y_513_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1___boxed(lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(v___y_517_, v___y_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_);
lean_dec(v___y_524_);
lean_dec_ref(v___y_523_);
lean_dec(v___y_522_);
lean_dec_ref(v___y_521_);
lean_dec(v___y_520_);
lean_dec_ref(v___y_519_);
lean_dec(v___y_518_);
lean_dec_ref(v___y_517_);
return v_res_526_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1(void){
_start:
{
lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_528_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimp___lam__2___closed__0));
v___x_529_ = l_Lean_stringToMessageData(v___x_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2(lean_object* v_stx_530_, uint8_t v___x_531_, uint8_t v___x_532_, lean_object* v___x_533_, lean_object* v___f_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_, lean_object* v___y_541_, lean_object* v___y_542_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(v_stx_530_, v___x_531_, v___x_532_, v___x_531_, v___x_533_, v___y_535_, v___y_536_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, v___y_541_, v___y_542_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v_a_545_; lean_object* v_ctx_546_; lean_object* v_config_547_; lean_object* v_simprocs_548_; lean_object* v_dischargeWrapper_549_; lean_object* v_simpArgs_550_; uint8_t v_suggestions_551_; lean_object* v___x_552_; lean_object* v___f_553_; lean_object* v___y_555_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_562_; 
v_a_545_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_a_545_);
lean_dec_ref_known(v___x_544_, 1);
v_ctx_546_ = lean_ctor_get(v_a_545_, 0);
lean_inc_ref(v_ctx_546_);
v_config_547_ = lean_ctor_get(v_ctx_546_, 0);
v_simprocs_548_ = lean_ctor_get(v_a_545_, 1);
lean_inc_ref(v_simprocs_548_);
v_dischargeWrapper_549_ = lean_ctor_get(v_a_545_, 2);
lean_inc(v_dischargeWrapper_549_);
v_simpArgs_550_ = lean_ctor_get(v_a_545_, 3);
lean_inc_ref(v_simpArgs_550_);
v_suggestions_551_ = lean_ctor_get_uint8(v_config_547_, sizeof(void*)*3 + 26);
v___x_552_ = lean_box(v___x_531_);
lean_inc(v_stx_530_);
v___f_553_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimp___lam__1___boxed), 16, 6);
lean_closure_set(v___f_553_, 0, v_stx_530_);
lean_closure_set(v___f_553_, 1, v_ctx_546_);
lean_closure_set(v___f_553_, 2, v_simprocs_548_);
lean_closure_set(v___f_553_, 3, v_a_545_);
lean_closure_set(v___f_553_, 4, v___x_552_);
lean_closure_set(v___f_553_, 5, v___f_534_);
if (v_suggestions_551_ == 0)
{
v___y_555_ = v___y_535_;
v___y_556_ = v___y_536_;
v___y_557_ = v___y_537_;
v___y_558_ = v___y_538_;
v___y_559_ = v___y_539_;
v___y_560_ = v___y_540_;
v___y_561_ = v___y_541_;
v___y_562_ = v___y_542_;
goto v___jp_554_;
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v_a_642_; lean_object* v___x_644_; uint8_t v_isShared_645_; uint8_t v_isSharedCheck_649_; 
lean_dec_ref(v___f_553_);
lean_dec_ref(v_simpArgs_550_);
lean_dec(v_dischargeWrapper_549_);
lean_dec(v_stx_530_);
v___x_640_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1, &l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1_once, _init_l_Lean_Elab_Tactic_evalSimp___lam__2___closed__1);
v___x_641_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(v___x_640_, v___y_539_, v___y_540_, v___y_541_, v___y_542_);
lean_dec_ref(v___y_541_);
v_a_642_ = lean_ctor_get(v___x_641_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v___x_641_);
if (v_isSharedCheck_649_ == 0)
{
v___x_644_ = v___x_641_;
v_isShared_645_ = v_isSharedCheck_649_;
goto v_resetjp_643_;
}
else
{
lean_inc(v_a_642_);
lean_dec(v___x_641_);
v___x_644_ = lean_box(0);
v_isShared_645_ = v_isSharedCheck_649_;
goto v_resetjp_643_;
}
v_resetjp_643_:
{
lean_object* v___x_647_; 
if (v_isShared_645_ == 0)
{
v___x_647_ = v___x_644_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_a_642_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
v___jp_554_:
{
lean_object* v___x_563_; 
v___x_563_ = l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(v_dischargeWrapper_549_, v___f_553_, v___y_555_, v___y_556_, v___y_557_, v___y_558_, v___y_559_, v___y_560_, v___y_561_, v___y_562_);
lean_dec(v_dischargeWrapper_549_);
if (lean_obj_tag(v___x_563_) == 0)
{
lean_object* v_a_564_; lean_object* v___x_565_; lean_object* v___x_566_; uint8_t v___x_567_; 
v_a_564_ = lean_ctor_get(v___x_563_, 0);
lean_inc(v_a_564_);
lean_dec_ref_known(v___x_563_, 1);
v___x_565_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_561_);
v___x_566_ = l_Lean_Elab_Tactic_tactic_simp_trace;
v___x_567_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(v___x_565_, v___x_566_);
lean_dec_ref(v___x_565_);
if (v___x_567_ == 0)
{
lean_object* v___x_568_; lean_object* v_a_569_; lean_object* v___x_571_; uint8_t v_isShared_572_; uint8_t v_isSharedCheck_612_; 
v___x_568_ = l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(v___y_555_, v___y_556_, v___y_557_, v___y_558_, v___y_559_, v___y_560_, v___y_561_, v___y_562_);
v_a_569_ = lean_ctor_get(v___x_568_, 0);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_568_);
if (v_isSharedCheck_612_ == 0)
{
v___x_571_ = v___x_568_;
v_isShared_572_ = v_isSharedCheck_612_;
goto v_resetjp_570_;
}
else
{
lean_inc(v_a_569_);
lean_dec(v___x_568_);
v___x_571_ = lean_box(0);
v_isShared_572_ = v_isSharedCheck_612_;
goto v_resetjp_570_;
}
v_resetjp_570_:
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = l_Lean_Elab_Tactic_linter_unusedSimpArgs;
v___x_574_ = l_Lean_Linter_getLinterValue(v___x_573_, v_a_569_);
lean_dec(v_a_569_);
if (v___x_574_ == 0)
{
lean_object* v_diag_575_; lean_object* v___x_577_; 
lean_dec_ref(v___y_561_);
lean_dec_ref(v_simpArgs_550_);
lean_dec(v_stx_530_);
v_diag_575_ = lean_ctor_get(v_a_564_, 1);
lean_inc_ref(v_diag_575_);
lean_dec(v_a_564_);
if (v_isShared_572_ == 0)
{
lean_ctor_set(v___x_571_, 0, v_diag_575_);
v___x_577_ = v___x_571_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v_diag_575_);
v___x_577_ = v_reuseFailAlloc_578_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
return v___x_577_;
}
}
else
{
lean_object* v_usedTheorems_579_; lean_object* v_diag_580_; lean_object* v_toCold_581_; lean_object* v_currRecDepth_582_; lean_object* v_ref_583_; uint16_t v_optionFlags_584_; uint8_t v_suppressElabErrors_585_; uint8_t v_isRecordingDeps_586_; lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_611_; 
lean_del_object(v___x_571_);
v_usedTheorems_579_ = lean_ctor_get(v_a_564_, 0);
lean_inc_ref(v_usedTheorems_579_);
v_diag_580_ = lean_ctor_get(v_a_564_, 1);
lean_inc_ref(v_diag_580_);
lean_dec(v_a_564_);
v_toCold_581_ = lean_ctor_get(v___y_561_, 0);
v_currRecDepth_582_ = lean_ctor_get(v___y_561_, 1);
v_ref_583_ = lean_ctor_get(v___y_561_, 2);
v_optionFlags_584_ = lean_ctor_get_uint16(v___y_561_, sizeof(void*)*3);
v_suppressElabErrors_585_ = lean_ctor_get_uint8(v___y_561_, sizeof(void*)*3 + 2);
v_isRecordingDeps_586_ = lean_ctor_get_uint8(v___y_561_, sizeof(void*)*3 + 3);
v_isSharedCheck_611_ = !lean_is_exclusive(v___y_561_);
if (v_isSharedCheck_611_ == 0)
{
v___x_588_ = v___y_561_;
v_isShared_589_ = v_isSharedCheck_611_;
goto v_resetjp_587_;
}
else
{
lean_inc(v_ref_583_);
lean_inc(v_currRecDepth_582_);
lean_inc(v_toCold_581_);
lean_dec(v___y_561_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_611_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v_ref_590_; lean_object* v___x_592_; 
v_ref_590_ = l_Lean_replaceRef(v_stx_530_, v_ref_583_);
lean_dec(v_ref_583_);
lean_dec(v_stx_530_);
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 2, v_ref_590_);
v___x_592_ = v___x_588_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_toCold_581_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v_currRecDepth_582_);
lean_ctor_set(v_reuseFailAlloc_610_, 2, v_ref_590_);
lean_ctor_set_uint16(v_reuseFailAlloc_610_, sizeof(void*)*3, v_optionFlags_584_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*3 + 2, v_suppressElabErrors_585_);
lean_ctor_set_uint8(v_reuseFailAlloc_610_, sizeof(void*)*3 + 3, v_isRecordingDeps_586_);
v___x_592_ = v_reuseFailAlloc_610_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
lean_object* v___x_593_; 
v___x_593_ = l_Lean_Elab_Tactic_warnUnusedSimpArgs(v_simpArgs_550_, v_usedTheorems_579_, v___y_559_, v___y_560_, v___x_592_, v___y_562_);
lean_dec_ref(v___x_592_);
lean_dec_ref(v_usedTheorems_579_);
lean_dec_ref(v_simpArgs_550_);
if (lean_obj_tag(v___x_593_) == 0)
{
lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_600_; 
v_isSharedCheck_600_ = !lean_is_exclusive(v___x_593_);
if (v_isSharedCheck_600_ == 0)
{
lean_object* v_unused_601_; 
v_unused_601_ = lean_ctor_get(v___x_593_, 0);
lean_dec(v_unused_601_);
v___x_595_ = v___x_593_;
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
else
{
lean_dec(v___x_593_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_598_; 
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 0, v_diag_580_);
v___x_598_ = v___x_595_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v_diag_580_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
else
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_609_; 
lean_dec_ref(v_diag_580_);
v_a_602_ = lean_ctor_get(v___x_593_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v___x_593_);
if (v_isSharedCheck_609_ == 0)
{
v___x_604_ = v___x_593_;
v_isShared_605_ = v_isSharedCheck_609_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_593_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_609_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_607_; 
if (v_isShared_605_ == 0)
{
v___x_607_ = v___x_604_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_a_602_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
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
lean_object* v_usedTheorems_613_; lean_object* v_diag_614_; lean_object* v___x_615_; 
lean_dec_ref(v_simpArgs_550_);
v_usedTheorems_613_ = lean_ctor_get(v_a_564_, 0);
lean_inc_ref(v_usedTheorems_613_);
v_diag_614_ = lean_ctor_get(v_a_564_, 1);
lean_inc_ref(v_diag_614_);
lean_dec(v_a_564_);
v___x_615_ = l_Lean_Elab_Tactic_traceSimpCall(v_stx_530_, v_usedTheorems_613_, v___y_559_, v___y_560_, v___y_561_, v___y_562_);
lean_dec_ref(v___y_561_);
lean_dec_ref(v_usedTheorems_613_);
if (lean_obj_tag(v___x_615_) == 0)
{
lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_622_; 
v_isSharedCheck_622_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_622_ == 0)
{
lean_object* v_unused_623_; 
v_unused_623_ = lean_ctor_get(v___x_615_, 0);
lean_dec(v_unused_623_);
v___x_617_ = v___x_615_;
v_isShared_618_ = v_isSharedCheck_622_;
goto v_resetjp_616_;
}
else
{
lean_dec(v___x_615_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_622_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_620_; 
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 0, v_diag_614_);
v___x_620_ = v___x_617_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v_diag_614_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
else
{
lean_object* v_a_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_631_; 
lean_dec_ref(v_diag_614_);
v_a_624_ = lean_ctor_get(v___x_615_, 0);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_631_ == 0)
{
v___x_626_ = v___x_615_;
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_a_624_);
lean_dec(v___x_615_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_629_; 
if (v_isShared_627_ == 0)
{
v___x_629_ = v___x_626_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v_a_624_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
return v___x_629_;
}
}
}
}
}
else
{
lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_639_; 
lean_dec_ref(v___y_561_);
lean_dec_ref(v_simpArgs_550_);
lean_dec(v_stx_530_);
v_a_632_ = lean_ctor_get(v___x_563_, 0);
v_isSharedCheck_639_ = !lean_is_exclusive(v___x_563_);
if (v_isSharedCheck_639_ == 0)
{
v___x_634_ = v___x_563_;
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_dec(v___x_563_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v___x_637_; 
if (v_isShared_635_ == 0)
{
v___x_637_ = v___x_634_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_a_632_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
}
}
}
else
{
lean_object* v_a_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_657_; 
lean_dec_ref(v___y_541_);
lean_dec_ref(v___f_534_);
lean_dec(v_stx_530_);
v_a_650_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_657_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_657_ == 0)
{
v___x_652_ = v___x_544_;
v_isShared_653_ = v_isSharedCheck_657_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_a_650_);
lean_dec(v___x_544_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_657_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___x_655_; 
if (v_isShared_653_ == 0)
{
v___x_655_ = v___x_652_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v_a_650_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___lam__2___boxed(lean_object* v_stx_658_, lean_object* v___x_659_, lean_object* v___x_660_, lean_object* v___x_661_, lean_object* v___f_662_, lean_object* v___y_663_, lean_object* v___y_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_){
_start:
{
uint8_t v___x_6110__boxed_672_; uint8_t v___x_6111__boxed_673_; lean_object* v_res_674_; 
v___x_6110__boxed_672_ = lean_unbox(v___x_659_);
v___x_6111__boxed_673_ = lean_unbox(v___x_660_);
v_res_674_ = l_Lean_Elab_Tactic_evalSimp___lam__2(v_stx_658_, v___x_6110__boxed_672_, v___x_6111__boxed_673_, v___x_661_, v___f_662_, v___y_663_, v___y_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_);
lean_dec(v___y_670_);
lean_dec(v___y_668_);
lean_dec_ref(v___y_667_);
lean_dec(v___y_666_);
lean_dec_ref(v___y_665_);
lean_dec(v___y_664_);
lean_dec_ref(v___y_663_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp(lean_object* v_stx_676_, lean_object* v_a_677_, lean_object* v_a_678_, lean_object* v_a_679_, lean_object* v_a_680_, lean_object* v_a_681_, lean_object* v_a_682_, lean_object* v_a_683_, lean_object* v_a_684_){
_start:
{
lean_object* v___f_686_; uint8_t v___x_687_; uint8_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___f_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
v___f_686_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimp___closed__0));
v___x_687_ = 0;
v___x_688_ = 0;
v___x_689_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_690_ = lean_box(v___x_687_);
v___x_691_ = lean_box(v___x_688_);
v___f_692_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimp___lam__2___boxed), 14, 5);
lean_closure_set(v___f_692_, 0, v_stx_676_);
lean_closure_set(v___f_692_, 1, v___x_690_);
lean_closure_set(v___f_692_, 2, v___x_691_);
lean_closure_set(v___f_692_, 3, v___x_689_);
lean_closure_set(v___f_692_, 4, v___f_686_);
v___x_693_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_693_, 0, v___f_692_);
v___x_694_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_693_, v_a_677_, v_a_678_, v_a_679_, v_a_680_, v_a_681_, v_a_682_, v_a_683_, v_a_684_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimp___boxed(lean_object* v_stx_695_, lean_object* v_a_696_, lean_object* v_a_697_, lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_, lean_object* v_a_701_, lean_object* v_a_702_, lean_object* v_a_703_, lean_object* v_a_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Lean_Elab_Tactic_evalSimp(v_stx_695_, v_a_696_, v_a_697_, v_a_698_, v_a_699_, v_a_700_, v_a_701_, v_a_702_, v_a_703_);
lean_dec(v_a_703_);
lean_dec_ref(v_a_702_);
lean_dec(v_a_701_);
lean_dec_ref(v_a_700_);
lean_dec(v_a_699_);
lean_dec_ref(v_a_698_);
lean_dec(v_a_697_);
lean_dec_ref(v_a_696_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0(lean_object* v_r_706_, uint8_t v_force_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_r_706_, v_force_707_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___boxed(lean_object* v_r_718_, lean_object* v_force_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
uint8_t v_force_boxed_729_; lean_object* v_res_730_; 
v_force_boxed_729_ = lean_unbox(v_force_719_);
v_res_730_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0(v_r_718_, v_force_boxed_729_, v___y_720_, v___y_721_, v___y_722_, v___y_723_, v___y_724_, v___y_725_, v___y_726_, v___y_727_);
lean_dec(v___y_727_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_725_);
lean_dec_ref(v___y_724_);
lean_dec(v___y_723_);
lean_dec_ref(v___y_722_);
lean_dec(v___y_721_);
lean_dec_ref(v___y_720_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3(lean_object* v_o_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___redArg(v_o_731_, v___y_739_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3___boxed(lean_object* v_o_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_, lean_object* v___y_750_, lean_object* v___y_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1_spec__3(v_o_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_, v___y_749_, v___y_750_);
lean_dec(v___y_750_);
lean_dec_ref(v___y_749_);
lean_dec(v___y_748_);
lean_dec_ref(v___y_747_);
lean_dec(v___y_746_);
lean_dec_ref(v___y_745_);
lean_dec(v___y_744_);
lean_dec_ref(v___y_743_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1(){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_770_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_771_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__4));
v___x_772_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7));
v___x_773_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimp___boxed), 10, 0);
v___x_774_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_770_, v___x_771_, v___x_772_, v___x_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___boxed(lean_object* v_a_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1();
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3(){
_start:
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
v___x_803_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1___closed__7));
v___x_804_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___closed__6));
v___x_805_ = l_Lean_addBuiltinDeclarationRanges(v___x_803_, v___x_804_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3___boxed(lean_object* v_a_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3();
return v_res_807_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0(void){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_808_ = lean_obj_once(&l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4, &l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4_once, _init_l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___closed__4);
v___x_809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_809_, 0, v___x_808_);
return v___x_809_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1(void){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_810_ = lean_unsigned_to_nat(0u);
v___x_811_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
lean_ctor_set(v___x_812_, 1, v___x_810_);
return v___x_812_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2(void){
_start:
{
lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; 
v___x_813_ = lean_unsigned_to_nat(32u);
v___x_814_ = lean_mk_empty_array_with_capacity(v___x_813_);
v___x_815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_815_, 0, v___x_814_);
return v___x_815_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3(void){
_start:
{
size_t v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_816_ = ((size_t)5ULL);
v___x_817_ = lean_unsigned_to_nat(0u);
v___x_818_ = lean_unsigned_to_nat(32u);
v___x_819_ = lean_mk_empty_array_with_capacity(v___x_818_);
v___x_820_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__2);
v___x_821_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_821_, 0, v___x_820_);
lean_ctor_set(v___x_821_, 1, v___x_819_);
lean_ctor_set(v___x_821_, 2, v___x_817_);
lean_ctor_set(v___x_821_, 3, v___x_817_);
lean_ctor_set_usize(v___x_821_, 4, v___x_816_);
return v___x_821_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__3);
v___x_823_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__0);
v___x_824_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
lean_ctor_set(v___x_824_, 2, v___x_823_);
lean_ctor_set(v___x_824_, 3, v___x_822_);
return v___x_824_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5(void){
_start:
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_825_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__4);
v___x_826_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__1);
v___x_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_827_, 0, v___x_826_);
lean_ctor_set(v___x_827_, 1, v___x_825_);
return v___x_827_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7(void){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__6));
v___x_830_ = l_Lean_stringToMessageData(v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1(lean_object* v_stx_831_, uint8_t v___x_832_, uint8_t v___x_833_, lean_object* v___x_834_, lean_object* v___f_835_, lean_object* v___y_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_, lean_object* v___y_843_){
_start:
{
lean_object* v___x_845_; 
v___x_845_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey(v_stx_831_, v___x_832_, v___x_833_, v___x_832_, v___x_834_, v___y_836_, v___y_837_, v___y_838_, v___y_839_, v___y_840_, v___y_841_, v___y_842_, v___y_843_);
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v_a_846_; lean_object* v___x_848_; uint8_t v_isShared_849_; uint8_t v_isSharedCheck_1039_; 
v_a_846_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_848_ = v___x_845_;
v_isShared_849_ = v_isSharedCheck_1039_;
goto v_resetjp_847_;
}
else
{
lean_inc(v_a_846_);
lean_dec(v___x_845_);
v___x_848_ = lean_box(0);
v_isShared_849_ = v_isSharedCheck_1039_;
goto v_resetjp_847_;
}
v_resetjp_847_:
{
lean_object* v___y_851_; lean_object* v___y_852_; lean_object* v___y_853_; lean_object* v___y_854_; lean_object* v___y_855_; lean_object* v___y_874_; lean_object* v___y_875_; lean_object* v___y_876_; lean_object* v___y_877_; lean_object* v_a_878_; lean_object* v_ctx_889_; lean_object* v_simprocs_890_; lean_object* v_simpArgs_891_; lean_object* v___y_893_; lean_object* v___y_894_; lean_object* v___y_895_; lean_object* v___y_896_; lean_object* v___y_897_; lean_object* v___y_898_; lean_object* v___y_899_; lean_object* v___y_900_; lean_object* v___y_901_; lean_object* v___y_970_; lean_object* v___y_971_; lean_object* v___y_972_; lean_object* v___y_973_; lean_object* v___y_974_; lean_object* v___y_975_; lean_object* v___y_976_; lean_object* v___y_977_; lean_object* v_config_1027_; uint8_t v_suggestions_1028_; 
v_ctx_889_ = lean_ctor_get(v_a_846_, 0);
v_simprocs_890_ = lean_ctor_get(v_a_846_, 1);
v_simpArgs_891_ = lean_ctor_get(v_a_846_, 3);
v_config_1027_ = lean_ctor_get(v_ctx_889_, 0);
v_suggestions_1028_ = lean_ctor_get_uint8(v_config_1027_, sizeof(void*)*3 + 26);
if (v_suggestions_1028_ == 0)
{
v___y_970_ = v___y_836_;
v___y_971_ = v___y_837_;
v___y_972_ = v___y_838_;
v___y_973_ = v___y_839_;
v___y_974_ = v___y_840_;
v___y_975_ = v___y_841_;
v___y_976_ = v___y_842_;
v___y_977_ = v___y_843_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1038_; 
lean_del_object(v___x_848_);
lean_dec(v_a_846_);
lean_dec_ref(v___f_835_);
lean_dec(v_stx_831_);
v___x_1029_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__7);
v___x_1030_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(v___x_1029_, v___y_840_, v___y_841_, v___y_842_, v___y_843_);
lean_dec_ref(v___y_842_);
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
v_isSharedCheck_1038_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1033_ = v___x_1030_;
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v___x_1030_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1038_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1036_; 
if (v_isShared_1034_ == 0)
{
v___x_1036_ = v___x_1033_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_a_1031_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
}
v___jp_850_:
{
lean_object* v___x_856_; 
v___x_856_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_a_846_, v___x_832_, v___y_851_, v___y_854_, v___y_852_, v___y_855_);
lean_dec_ref(v___y_852_);
if (lean_obj_tag(v___x_856_) == 0)
{
lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_863_; 
v_isSharedCheck_863_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_863_ == 0)
{
lean_object* v_unused_864_; 
v_unused_864_ = lean_ctor_get(v___x_856_, 0);
lean_dec(v_unused_864_);
v___x_858_ = v___x_856_;
v_isShared_859_ = v_isSharedCheck_863_;
goto v_resetjp_857_;
}
else
{
lean_dec(v___x_856_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_863_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_861_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set_tag(v___x_858_, 1);
lean_ctor_set(v___x_858_, 0, v___y_853_);
v___x_861_ = v___x_858_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v___y_853_);
v___x_861_ = v_reuseFailAlloc_862_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
return v___x_861_;
}
}
}
else
{
lean_object* v_a_865_; lean_object* v___x_867_; uint8_t v_isShared_868_; uint8_t v_isSharedCheck_872_; 
lean_dec_ref(v___y_853_);
v_a_865_ = lean_ctor_get(v___x_856_, 0);
v_isSharedCheck_872_ = !lean_is_exclusive(v___x_856_);
if (v_isSharedCheck_872_ == 0)
{
v___x_867_ = v___x_856_;
v_isShared_868_ = v_isSharedCheck_872_;
goto v_resetjp_866_;
}
else
{
lean_inc(v_a_865_);
lean_dec(v___x_856_);
v___x_867_ = lean_box(0);
v_isShared_868_ = v_isSharedCheck_872_;
goto v_resetjp_866_;
}
v_resetjp_866_:
{
lean_object* v___x_870_; 
if (v_isShared_868_ == 0)
{
v___x_870_ = v___x_867_;
goto v_reusejp_869_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v_a_865_);
v___x_870_ = v_reuseFailAlloc_871_;
goto v_reusejp_869_;
}
v_reusejp_869_:
{
return v___x_870_;
}
}
}
}
v___jp_873_:
{
uint8_t v___x_879_; 
v___x_879_ = l_Lean_Exception_isInterrupt(v_a_878_);
if (v___x_879_ == 0)
{
uint8_t v___x_880_; 
lean_inc_ref(v_a_878_);
v___x_880_ = l_Lean_Exception_isMaxRecDepth(v_a_878_);
if (v___x_880_ == 0)
{
lean_object* v___x_881_; uint8_t v___x_882_; 
lean_inc_ref(v_a_878_);
v___x_881_ = l_Lean_Exception_toMessageData(v_a_878_);
v___x_882_ = l_Lean_MessageData_hasTag(v___f_835_, v___x_881_);
if (v___x_882_ == 0)
{
lean_object* v___x_884_; 
lean_dec_ref(v___y_875_);
lean_dec(v_a_846_);
if (v_isShared_849_ == 0)
{
lean_ctor_set_tag(v___x_848_, 1);
lean_ctor_set(v___x_848_, 0, v_a_878_);
v___x_884_ = v___x_848_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v_a_878_);
v___x_884_ = v_reuseFailAlloc_885_;
goto v_reusejp_883_;
}
v_reusejp_883_:
{
return v___x_884_;
}
}
else
{
lean_del_object(v___x_848_);
v___y_851_ = v___y_874_;
v___y_852_ = v___y_875_;
v___y_853_ = v_a_878_;
v___y_854_ = v___y_876_;
v___y_855_ = v___y_877_;
goto v___jp_850_;
}
}
else
{
lean_del_object(v___x_848_);
lean_dec_ref(v___f_835_);
v___y_851_ = v___y_874_;
v___y_852_ = v___y_875_;
v___y_853_ = v_a_878_;
v___y_854_ = v___y_876_;
v___y_855_ = v___y_877_;
goto v___jp_850_;
}
}
else
{
lean_object* v___x_887_; 
lean_dec_ref(v___y_875_);
lean_dec(v_a_846_);
lean_dec_ref(v___f_835_);
if (v_isShared_849_ == 0)
{
lean_ctor_set_tag(v___x_848_, 1);
lean_ctor_set(v___x_848_, 0, v_a_878_);
v___x_887_ = v___x_848_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v_a_878_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
v___jp_892_:
{
lean_object* v___x_902_; lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_902_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_900_);
v___x_903_ = l_Lean_Elab_Tactic_tactic_simp_trace;
v___x_904_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(v___x_902_, v___x_903_);
lean_dec_ref(v___x_902_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; lean_object* v_a_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_949_; 
v___x_905_ = l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(v___y_894_, v___y_895_, v___y_896_, v___y_897_, v___y_898_, v___y_899_, v___y_900_, v___y_901_);
v_a_906_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_949_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_949_ == 0)
{
v___x_908_ = v___x_905_;
v_isShared_909_ = v_isSharedCheck_949_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_a_906_);
lean_dec(v___x_905_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_949_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_910_ = l_Lean_Elab_Tactic_linter_unusedSimpArgs;
v___x_911_ = l_Lean_Linter_getLinterValue(v___x_910_, v_a_906_);
lean_dec(v_a_906_);
if (v___x_911_ == 0)
{
lean_object* v_diag_912_; lean_object* v___x_914_; 
lean_dec_ref(v___y_900_);
lean_dec_ref(v_simpArgs_891_);
lean_dec(v_stx_831_);
v_diag_912_ = lean_ctor_get(v___y_893_, 1);
lean_inc_ref(v_diag_912_);
lean_dec_ref(v___y_893_);
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 0, v_diag_912_);
v___x_914_ = v___x_908_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v_diag_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
else
{
lean_object* v_usedTheorems_916_; lean_object* v_diag_917_; lean_object* v_toCold_918_; lean_object* v_currRecDepth_919_; lean_object* v_ref_920_; uint16_t v_optionFlags_921_; uint8_t v_suppressElabErrors_922_; uint8_t v_isRecordingDeps_923_; lean_object* v___x_925_; uint8_t v_isShared_926_; uint8_t v_isSharedCheck_948_; 
lean_del_object(v___x_908_);
v_usedTheorems_916_ = lean_ctor_get(v___y_893_, 0);
lean_inc_ref(v_usedTheorems_916_);
v_diag_917_ = lean_ctor_get(v___y_893_, 1);
lean_inc_ref(v_diag_917_);
lean_dec_ref(v___y_893_);
v_toCold_918_ = lean_ctor_get(v___y_900_, 0);
v_currRecDepth_919_ = lean_ctor_get(v___y_900_, 1);
v_ref_920_ = lean_ctor_get(v___y_900_, 2);
v_optionFlags_921_ = lean_ctor_get_uint16(v___y_900_, sizeof(void*)*3);
v_suppressElabErrors_922_ = lean_ctor_get_uint8(v___y_900_, sizeof(void*)*3 + 2);
v_isRecordingDeps_923_ = lean_ctor_get_uint8(v___y_900_, sizeof(void*)*3 + 3);
v_isSharedCheck_948_ = !lean_is_exclusive(v___y_900_);
if (v_isSharedCheck_948_ == 0)
{
v___x_925_ = v___y_900_;
v_isShared_926_ = v_isSharedCheck_948_;
goto v_resetjp_924_;
}
else
{
lean_inc(v_ref_920_);
lean_inc(v_currRecDepth_919_);
lean_inc(v_toCold_918_);
lean_dec(v___y_900_);
v___x_925_ = lean_box(0);
v_isShared_926_ = v_isSharedCheck_948_;
goto v_resetjp_924_;
}
v_resetjp_924_:
{
lean_object* v_ref_927_; lean_object* v___x_929_; 
v_ref_927_ = l_Lean_replaceRef(v_stx_831_, v_ref_920_);
lean_dec(v_ref_920_);
lean_dec(v_stx_831_);
if (v_isShared_926_ == 0)
{
lean_ctor_set(v___x_925_, 2, v_ref_927_);
v___x_929_ = v___x_925_;
goto v_reusejp_928_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v_toCold_918_);
lean_ctor_set(v_reuseFailAlloc_947_, 1, v_currRecDepth_919_);
lean_ctor_set(v_reuseFailAlloc_947_, 2, v_ref_927_);
lean_ctor_set_uint16(v_reuseFailAlloc_947_, sizeof(void*)*3, v_optionFlags_921_);
lean_ctor_set_uint8(v_reuseFailAlloc_947_, sizeof(void*)*3 + 2, v_suppressElabErrors_922_);
lean_ctor_set_uint8(v_reuseFailAlloc_947_, sizeof(void*)*3 + 3, v_isRecordingDeps_923_);
v___x_929_ = v_reuseFailAlloc_947_;
goto v_reusejp_928_;
}
v_reusejp_928_:
{
lean_object* v___x_930_; 
v___x_930_ = l_Lean_Elab_Tactic_warnUnusedSimpArgs(v_simpArgs_891_, v_usedTheorems_916_, v___y_898_, v___y_899_, v___x_929_, v___y_901_);
lean_dec_ref(v___x_929_);
lean_dec_ref(v_usedTheorems_916_);
lean_dec_ref(v_simpArgs_891_);
if (lean_obj_tag(v___x_930_) == 0)
{
lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_937_; 
v_isSharedCheck_937_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; 
v_unused_938_ = lean_ctor_get(v___x_930_, 0);
lean_dec(v_unused_938_);
v___x_932_ = v___x_930_;
v_isShared_933_ = v_isSharedCheck_937_;
goto v_resetjp_931_;
}
else
{
lean_dec(v___x_930_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_937_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v___x_935_; 
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 0, v_diag_917_);
v___x_935_ = v___x_932_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v_diag_917_);
v___x_935_ = v_reuseFailAlloc_936_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
return v___x_935_;
}
}
}
else
{
lean_object* v_a_939_; lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_946_; 
lean_dec_ref(v_diag_917_);
v_a_939_ = lean_ctor_get(v___x_930_, 0);
v_isSharedCheck_946_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_946_ == 0)
{
v___x_941_ = v___x_930_;
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
else
{
lean_inc(v_a_939_);
lean_dec(v___x_930_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v___x_944_; 
if (v_isShared_942_ == 0)
{
v___x_944_ = v___x_941_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v_a_939_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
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
lean_object* v_usedTheorems_950_; lean_object* v_diag_951_; lean_object* v___x_952_; 
lean_dec_ref(v_simpArgs_891_);
v_usedTheorems_950_ = lean_ctor_get(v___y_893_, 0);
lean_inc_ref(v_usedTheorems_950_);
v_diag_951_ = lean_ctor_get(v___y_893_, 1);
lean_inc_ref(v_diag_951_);
lean_dec_ref(v___y_893_);
v___x_952_ = l_Lean_Elab_Tactic_traceSimpCall(v_stx_831_, v_usedTheorems_950_, v___y_898_, v___y_899_, v___y_900_, v___y_901_);
lean_dec_ref(v___y_900_);
lean_dec_ref(v_usedTheorems_950_);
if (lean_obj_tag(v___x_952_) == 0)
{
lean_object* v___x_954_; uint8_t v_isShared_955_; uint8_t v_isSharedCheck_959_; 
v_isSharedCheck_959_ = !lean_is_exclusive(v___x_952_);
if (v_isSharedCheck_959_ == 0)
{
lean_object* v_unused_960_; 
v_unused_960_ = lean_ctor_get(v___x_952_, 0);
lean_dec(v_unused_960_);
v___x_954_ = v___x_952_;
v_isShared_955_ = v_isSharedCheck_959_;
goto v_resetjp_953_;
}
else
{
lean_dec(v___x_952_);
v___x_954_ = lean_box(0);
v_isShared_955_ = v_isSharedCheck_959_;
goto v_resetjp_953_;
}
v_resetjp_953_:
{
lean_object* v___x_957_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 0, v_diag_951_);
v___x_957_ = v___x_954_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_diag_951_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
return v___x_957_;
}
}
}
else
{
lean_object* v_a_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_968_; 
lean_dec_ref(v_diag_951_);
v_a_961_ = lean_ctor_get(v___x_952_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v___x_952_);
if (v_isSharedCheck_968_ == 0)
{
v___x_963_ = v___x_952_;
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_a_961_);
lean_dec(v___x_952_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_968_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_966_; 
if (v_isShared_964_ == 0)
{
v___x_966_ = v___x_963_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_a_961_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
}
v___jp_969_:
{
lean_object* v___x_978_; 
v___x_978_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_971_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
if (lean_obj_tag(v___x_978_) == 0)
{
lean_object* v_a_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v_a_979_ = lean_ctor_get(v___x_978_, 0);
lean_inc(v_a_979_);
lean_dec_ref_known(v___x_978_, 1);
v___x_980_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5, &l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5_once, _init_l_Lean_Elab_Tactic_evalSimpAll___lam__1___closed__5);
lean_inc_ref(v_simprocs_890_);
lean_inc_ref(v_ctx_889_);
v___x_981_ = l_Lean_Meta_simpAll(v_a_979_, v_ctx_889_, v_simprocs_890_, v___x_980_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
if (lean_obj_tag(v___x_981_) == 0)
{
lean_object* v_a_982_; uint8_t v___x_983_; lean_object* v___x_984_; 
lean_inc_ref(v_simpArgs_891_);
lean_del_object(v___x_848_);
lean_dec_ref(v___f_835_);
v_a_982_ = lean_ctor_get(v___x_981_, 0);
lean_inc(v_a_982_);
lean_dec_ref_known(v___x_981_, 1);
v___x_983_ = 0;
v___x_984_ = l___private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_withLoopChecking_go___at___00Lean_Elab_Tactic_evalSimp_spec__0___redArg(v_a_846_, v___x_983_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
if (lean_obj_tag(v___x_984_) == 0)
{
lean_object* v_fst_985_; 
lean_dec_ref_known(v___x_984_, 1);
v_fst_985_ = lean_ctor_get(v_a_982_, 0);
if (lean_obj_tag(v_fst_985_) == 0)
{
lean_object* v_snd_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v_snd_986_ = lean_ctor_get(v_a_982_, 1);
lean_inc(v_snd_986_);
lean_dec(v_a_982_);
v___x_987_ = lean_box(0);
v___x_988_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_987_, v___y_971_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_dec_ref_known(v___x_988_, 1);
v___y_893_ = v_snd_986_;
v___y_894_ = v___y_970_;
v___y_895_ = v___y_971_;
v___y_896_ = v___y_972_;
v___y_897_ = v___y_973_;
v___y_898_ = v___y_974_;
v___y_899_ = v___y_975_;
v___y_900_ = v___y_976_;
v___y_901_ = v___y_977_;
goto v___jp_892_;
}
else
{
lean_object* v_a_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_996_; 
lean_dec(v_snd_986_);
lean_dec_ref(v___y_976_);
lean_dec_ref(v_simpArgs_891_);
lean_dec(v_stx_831_);
v_a_989_ = lean_ctor_get(v___x_988_, 0);
v_isSharedCheck_996_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_996_ == 0)
{
v___x_991_ = v___x_988_;
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_a_989_);
lean_dec(v___x_988_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_996_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_994_; 
if (v_isShared_992_ == 0)
{
v___x_994_ = v___x_991_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v_a_989_);
v___x_994_ = v_reuseFailAlloc_995_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
return v___x_994_;
}
}
}
}
else
{
lean_object* v_snd_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1015_; 
lean_inc_ref(v_fst_985_);
v_snd_997_ = lean_ctor_get(v_a_982_, 1);
v_isSharedCheck_1015_ = !lean_is_exclusive(v_a_982_);
if (v_isSharedCheck_1015_ == 0)
{
lean_object* v_unused_1016_; 
v_unused_1016_ = lean_ctor_get(v_a_982_, 0);
lean_dec(v_unused_1016_);
v___x_999_ = v_a_982_;
v_isShared_1000_ = v_isSharedCheck_1015_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_snd_997_);
lean_dec(v_a_982_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1015_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v_val_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
v_val_1001_ = lean_ctor_get(v_fst_985_, 0);
lean_inc(v_val_1001_);
lean_dec_ref_known(v_fst_985_, 1);
v___x_1002_ = lean_box(0);
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 1);
lean_ctor_set(v___x_999_, 1, v___x_1002_);
lean_ctor_set(v___x_999_, 0, v_val_1001_);
v___x_1004_ = v___x_999_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v_val_1001_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v___x_1002_);
v___x_1004_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1005_; 
v___x_1005_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_1004_, v___y_971_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
if (lean_obj_tag(v___x_1005_) == 0)
{
lean_dec_ref_known(v___x_1005_, 1);
v___y_893_ = v_snd_997_;
v___y_894_ = v___y_970_;
v___y_895_ = v___y_971_;
v___y_896_ = v___y_972_;
v___y_897_ = v___y_973_;
v___y_898_ = v___y_974_;
v___y_899_ = v___y_975_;
v___y_900_ = v___y_976_;
v___y_901_ = v___y_977_;
goto v___jp_892_;
}
else
{
lean_object* v_a_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1013_; 
lean_dec(v_snd_997_);
lean_dec_ref(v___y_976_);
lean_dec_ref(v_simpArgs_891_);
lean_dec(v_stx_831_);
v_a_1006_ = lean_ctor_get(v___x_1005_, 0);
v_isSharedCheck_1013_ = !lean_is_exclusive(v___x_1005_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1008_ = v___x_1005_;
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_a_1006_);
lean_dec(v___x_1005_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v___x_1011_; 
if (v_isShared_1009_ == 0)
{
v___x_1011_ = v___x_1008_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_a_1006_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
lean_dec(v_a_982_);
lean_dec_ref(v___y_976_);
lean_dec_ref(v_simpArgs_891_);
lean_dec(v_stx_831_);
v_a_1017_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_984_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_984_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_a_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
else
{
lean_object* v_a_1025_; 
lean_dec(v_stx_831_);
v_a_1025_ = lean_ctor_get(v___x_981_, 0);
lean_inc(v_a_1025_);
lean_dec_ref_known(v___x_981_, 1);
v___y_874_ = v___y_974_;
v___y_875_ = v___y_976_;
v___y_876_ = v___y_975_;
v___y_877_ = v___y_977_;
v_a_878_ = v_a_1025_;
goto v___jp_873_;
}
}
else
{
lean_object* v_a_1026_; 
lean_dec(v_stx_831_);
v_a_1026_ = lean_ctor_get(v___x_978_, 0);
lean_inc(v_a_1026_);
lean_dec_ref_known(v___x_978_, 1);
v___y_874_ = v___y_974_;
v___y_875_ = v___y_976_;
v___y_876_ = v___y_975_;
v___y_877_ = v___y_977_;
v_a_878_ = v_a_1026_;
goto v___jp_873_;
}
}
}
}
else
{
lean_object* v_a_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1047_; 
lean_dec_ref(v___y_842_);
lean_dec_ref(v___f_835_);
lean_dec(v_stx_831_);
v_a_1040_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_1047_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1042_ = v___x_845_;
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_a_1040_);
lean_dec(v___x_845_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1047_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1045_; 
if (v_isShared_1043_ == 0)
{
v___x_1045_ = v___x_1042_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_a_1040_);
v___x_1045_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
return v___x_1045_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__1___boxed(lean_object* v_stx_1048_, lean_object* v___x_1049_, lean_object* v___x_1050_, lean_object* v___x_1051_, lean_object* v___f_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_){
_start:
{
uint8_t v___x_6099__boxed_1062_; uint8_t v___x_6100__boxed_1063_; lean_object* v_res_1064_; 
v___x_6099__boxed_1062_ = lean_unbox(v___x_1049_);
v___x_6100__boxed_1063_ = lean_unbox(v___x_1050_);
v_res_1064_ = l_Lean_Elab_Tactic_evalSimpAll___lam__1(v_stx_1048_, v___x_6099__boxed_1062_, v___x_6100__boxed_1063_, v___x_1051_, v___f_1052_, v___y_1053_, v___y_1054_, v___y_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_, v___y_1060_);
lean_dec(v___y_1060_);
lean_dec(v___y_1058_);
lean_dec_ref(v___y_1057_);
lean_dec(v___y_1056_);
lean_dec_ref(v___y_1055_);
lean_dec(v___y_1054_);
lean_dec_ref(v___y_1053_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__0(lean_object* v_stx_1065_, lean_object* v___f_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l_Lean_Elab_Tactic_getMainTarget(v___y_1067_, v___y_1068_, v___y_1069_, v___y_1070_, v___y_1071_, v___y_1072_, v___y_1073_, v___y_1074_);
if (lean_obj_tag(v___x_1076_) == 0)
{
lean_object* v_a_1077_; uint8_t v___x_1078_; uint8_t v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___f_1083_; lean_object* v___x_1084_; 
v_a_1077_ = lean_ctor_get(v___x_1076_, 0);
lean_inc(v_a_1077_);
lean_dec_ref_known(v___x_1076_, 1);
v___x_1078_ = 1;
v___x_1079_ = 1;
v___x_1080_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_1081_ = lean_box(v___x_1078_);
v___x_1082_ = lean_box(v___x_1079_);
v___f_1083_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAll___lam__1___boxed), 14, 5);
lean_closure_set(v___f_1083_, 0, v_stx_1065_);
lean_closure_set(v___f_1083_, 1, v___x_1081_);
lean_closure_set(v___f_1083_, 2, v___x_1082_);
lean_closure_set(v___f_1083_, 3, v___x_1080_);
lean_closure_set(v___f_1083_, 4, v___f_1066_);
v___x_1084_ = l_Lean_Meta_withInstancesTypeCheckNote___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_simpLocation_go_spec__0___redArg(v_a_1077_, v___f_1083_, v___y_1067_, v___y_1068_, v___y_1069_, v___y_1070_, v___y_1071_, v___y_1072_, v___y_1073_, v___y_1074_);
return v___x_1084_;
}
else
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1092_; 
lean_dec_ref(v___f_1066_);
lean_dec(v_stx_1065_);
v_a_1085_ = lean_ctor_get(v___x_1076_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1076_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1087_ = v___x_1076_;
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1076_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1090_; 
if (v_isShared_1088_ == 0)
{
v___x_1090_ = v___x_1087_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_a_1085_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___lam__0___boxed(lean_object* v_stx_1093_, lean_object* v___f_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_, lean_object* v___y_1102_, lean_object* v___y_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l_Lean_Elab_Tactic_evalSimpAll___lam__0(v_stx_1093_, v___f_1094_, v___y_1095_, v___y_1096_, v___y_1097_, v___y_1098_, v___y_1099_, v___y_1100_, v___y_1101_, v___y_1102_);
lean_dec(v___y_1102_);
lean_dec_ref(v___y_1101_);
lean_dec(v___y_1100_);
lean_dec_ref(v___y_1099_);
lean_dec(v___y_1098_);
lean_dec_ref(v___y_1097_);
lean_dec(v___y_1096_);
lean_dec_ref(v___y_1095_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll(lean_object* v_stx_1105_, lean_object* v_a_1106_, lean_object* v_a_1107_, lean_object* v_a_1108_, lean_object* v_a_1109_, lean_object* v_a_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_, lean_object* v_a_1113_){
_start:
{
lean_object* v___f_1115_; lean_object* v___f_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___f_1115_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimp___closed__0));
v___f_1116_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAll___lam__0___boxed), 11, 2);
lean_closure_set(v___f_1116_, 0, v_stx_1105_);
lean_closure_set(v___f_1116_, 1, v___f_1115_);
v___x_1117_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_1117_, 0, v___f_1116_);
v___x_1118_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_1117_, v_a_1106_, v_a_1107_, v_a_1108_, v_a_1109_, v_a_1110_, v_a_1111_, v_a_1112_, v_a_1113_);
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAll___boxed(lean_object* v_stx_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_, lean_object* v_a_1122_, lean_object* v_a_1123_, lean_object* v_a_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l_Lean_Elab_Tactic_evalSimpAll(v_stx_1119_, v_a_1120_, v_a_1121_, v_a_1122_, v_a_1123_, v_a_1124_, v_a_1125_, v_a_1126_, v_a_1127_);
lean_dec(v_a_1127_);
lean_dec_ref(v_a_1126_);
lean_dec(v_a_1125_);
lean_dec_ref(v_a_1124_);
lean_dec(v_a_1123_);
lean_dec_ref(v_a_1122_);
lean_dec(v_a_1121_);
lean_dec_ref(v_a_1120_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1(){
_start:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1143_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_1144_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__1));
v___x_1145_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3));
v___x_1146_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAll___boxed), 10, 0);
v___x_1147_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1143_, v___x_1144_, v___x_1145_, v___x_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___boxed(lean_object* v_a_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1();
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3(){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1176_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1___closed__3));
v___x_1177_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___closed__6));
v___x_1178_ = l_Lean_addBuiltinDeclarationRanges(v___x_1176_, v___x_1177_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3___boxed(lean_object* v_a_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3();
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimp(lean_object* v_stx_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_, lean_object* v_a_1188_, lean_object* v_a_1189_){
_start:
{
uint8_t v___x_1191_; uint8_t v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1191_ = 0;
v___x_1192_ = 2;
v___x_1193_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_1194_ = lean_box(v___x_1191_);
v___x_1195_ = lean_box(v___x_1192_);
v___x_1196_ = lean_box(v___x_1191_);
lean_inc(v_stx_1181_);
v___x_1197_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed), 14, 5);
lean_closure_set(v___x_1197_, 0, v_stx_1181_);
lean_closure_set(v___x_1197_, 1, v___x_1194_);
lean_closure_set(v___x_1197_, 2, v___x_1195_);
lean_closure_set(v___x_1197_, 3, v___x_1196_);
lean_closure_set(v___x_1197_, 4, v___x_1193_);
v___x_1198_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_1197_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_, v_a_1186_, v_a_1187_, v_a_1188_, v_a_1189_);
if (lean_obj_tag(v___x_1198_) == 0)
{
lean_object* v_a_1199_; lean_object* v_ctx_1200_; lean_object* v_simprocs_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_a_1199_ = lean_ctor_get(v___x_1198_, 0);
lean_inc(v_a_1199_);
lean_dec_ref_known(v___x_1198_, 1);
v_ctx_1200_ = lean_ctor_get(v_a_1199_, 0);
lean_inc_ref(v_ctx_1200_);
v_simprocs_1201_ = lean_ctor_get(v_a_1199_, 1);
lean_inc_ref(v_simprocs_1201_);
lean_dec(v_a_1199_);
v___x_1202_ = lean_unsigned_to_nat(5u);
v___x_1203_ = l_Lean_Syntax_getArg(v_stx_1181_, v___x_1202_);
lean_dec(v_stx_1181_);
v___x_1204_ = l_Lean_Elab_Tactic_expandOptLocation(v___x_1203_);
lean_dec(v___x_1203_);
v___x_1205_ = l_Lean_Elab_Tactic_dsimpLocation(v_ctx_1200_, v_simprocs_1201_, v___x_1204_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_, v_a_1186_, v_a_1187_, v_a_1188_, v_a_1189_);
return v___x_1205_;
}
else
{
lean_object* v_a_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1213_; 
lean_dec(v_stx_1181_);
v_a_1206_ = lean_ctor_get(v___x_1198_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1198_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1208_ = v___x_1198_;
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_a_1206_);
lean_dec(v___x_1198_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1211_; 
if (v_isShared_1209_ == 0)
{
v___x_1211_ = v___x_1208_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_a_1206_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimp___boxed(lean_object* v_stx_1214_, lean_object* v_a_1215_, lean_object* v_a_1216_, lean_object* v_a_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_, lean_object* v_a_1221_, lean_object* v_a_1222_, lean_object* v_a_1223_){
_start:
{
lean_object* v_res_1224_; 
v_res_1224_ = l_Lean_Elab_Tactic_evalDSimp(v_stx_1214_, v_a_1215_, v_a_1216_, v_a_1217_, v_a_1218_, v_a_1219_, v_a_1220_, v_a_1221_, v_a_1222_);
lean_dec(v_a_1222_);
lean_dec_ref(v_a_1221_);
lean_dec(v_a_1220_);
lean_dec_ref(v_a_1219_);
lean_dec(v_a_1218_);
lean_dec_ref(v_a_1217_);
lean_dec(v_a_1216_);
lean_dec_ref(v_a_1215_);
return v_res_1224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1(){
_start:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1238_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_1239_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__1));
v___x_1240_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3));
v___x_1241_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalDSimp___boxed), 10, 0);
v___x_1242_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1238_, v___x_1239_, v___x_1240_, v___x_1241_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___boxed(lean_object* v_a_1243_){
_start:
{
lean_object* v_res_1244_; 
v_res_1244_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1();
return v_res_1244_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3(){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; 
v___x_1271_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1___closed__3));
v___x_1272_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___closed__6));
v___x_1273_ = l_Lean_addBuiltinDeclarationRanges(v___x_1271_, v___x_1272_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3___boxed(lean_object* v_a_1274_){
_start:
{
lean_object* v_res_1275_; 
v_res_1275_ = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3();
return v_res_1275_;
}
}
lean_object* runtime_initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_KeyedReads(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimp___regBuiltin_Lean_Elab_Tactic_evalSimp_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalSimpAll___regBuiltin_Lean_Elab_Tactic_evalSimpAll_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_evalDSimp___regBuiltin_Lean_Elab_Tactic_evalDSimp_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Simp_KeyedReads(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Simp_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_SimpByKey(builtin);
}
#ifdef __cplusplus
}
#endif
