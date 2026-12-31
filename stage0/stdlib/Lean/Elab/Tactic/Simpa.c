// Lean compiler output
// Module: Lean.Elab.Tactic.Simpa
// Imports: public import Lean.Meta.Tactic.TryThis public import Lean.Elab.Tactic.Simp import all Lean.Elab.Tactic.SimpByKey public import Lean.Elab.App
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
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_mkArray3___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_register___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_initFn_00___x40_Lean_Elab_Tactic_Simp_271252928____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Linter_getLinterValue(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tacticElabAttribute;
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Meta_Tactic_TryThis_addSuggestion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_instInhabitedTacticM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_saveState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray2___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_Context_setFailIfUnchanged(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Elab_Tactic_mkInitialTacticInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_getMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Meta_simpGoal(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_mkFreshUserName(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_rename(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIdent(lean_object*);
lean_object* l_Lean_Elab_Term_elabTerm(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_filterOldMVars___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_logUnassignedAndAbort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_pushGoal___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_closeMainGoal___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Term_synthesizeSyntheticMVarsNoPostponing(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Elab_Term_throwTypeMismatchError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_dsimpLocation_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_MVarId_note(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_getRoundtrippingUserName_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
extern lean_object* l_Lean_Linter_linterMessageTag;
lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_TryThis_isValidTactic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_hint(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Elab_Tactic_elabTerm(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_MetavarContext_getExprAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvar___override(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_findFromUserName_x3f(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_MVarId_assumption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_replaceMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tactic_simp_trace;
uint8_t l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withMainContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_Context_setAutoUnfold(lean_object*);
lean_object* l_Lean_Elab_Tactic_withSimpDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_focus___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__0_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "linter"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__0_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__0_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__1_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unnecessarySimpa"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__1_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__1_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__0_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(186, 218, 113, 226, 101, 176, 32, 79)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__1_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(182, 23, 154, 96, 189, 166, 9, 1)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__3_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "enable the 'unnecessary simpa' linter"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__3_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__3_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__4_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__3_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__4_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__4_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__0_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(219, 182, 224, 198, 198, 122, 225, 30)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__1_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(171, 130, 7, 230, 108, 210, 159, 46)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_linter_unnecessarySimpa;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "This linter can be disabled with `set_option "};
static const lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__0 = (const lean_object*)&l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1;
static const lean_string_object l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " false`"};
static const lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__2 = (const lean_object*)&l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`simp` already closes the goal"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__2_value),LEAN_SCALAR_PTR_LITERAL(99, 76, 33, 121, 85, 143, 17, 224)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Use `simp` instead of `simpa`:"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__4_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__5_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_instInhabitedTacticM___redArg___lam__0___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "only"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "simpAutoUnfold"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__7 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__7_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "simp!"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__8 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__8_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__9 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__9_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "simp\?"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__10 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__10_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simpTraceArgsRest"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__11 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__11_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simpArgs"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tacticSimp\?!_"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__13 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__13_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simp\?!"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__14 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Type mismatch: After simplification, term"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0 = (const lean_object*)&l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__1 = (const lean_object*)&l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0;
static lean_once_cell_t l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1;
LEAN_EXPORT lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "locationHyp"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "at"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "location"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Occurs check failed: Expression"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__5_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "\ncontains the goal "};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__7 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__7_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "this"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__9 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__9_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__9_value),LEAN_SCALAR_PTR_LITERAL(38, 116, 214, 236, 212, 160, 188, 150)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__10 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___boxed(lean_object**);
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___boxed(lean_object**);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Try this:"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Elab.Tactic.Simpa"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "_private.Lean.Elab.Tactic.Simpa.0.Lean.Elab.Tactic.Simpa.evalSimpaCore"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__3_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "using"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "using!"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__6_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "simpaUsingBang"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "simpaUsingBangArgsRest"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "!"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__9 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__9_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tacticSimpa!_"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__10 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__10_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simpa!"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__11 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__11_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___boxed(lean_object**);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "simpa"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2_value),LEAN_SCALAR_PTR_LITERAL(197, 186, 141, 63, 66, 208, 56, 113)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3_value;
static const lean_closure_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(158, 198, 190, 154, 66, 126, 242, 208)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "simpaArgsRest"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__6_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__6_value),LEAN_SCALAR_PTR_LITERAL(137, 133, 181, 17, 86, 74, 251, 208)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__8 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__8_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__8_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpa(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpa___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Simpa"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "evalSimpa"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(188, 230, 37, 137, 25, 71, 189, 138)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value_aux_3),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(228, 111, 162, 89, 60, 103, 42, 221)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)(((size_t)(43) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(90) << 1) | 1)),((lean_object*)(((size_t)(33) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__0_value),((lean_object*)(((size_t)(43) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__1_value),((lean_object*)(((size_t)(33) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)(((size_t)(56) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__3_value),((lean_object*)(((size_t)(47) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__4_value),((lean_object*)(((size_t)(56) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___boxed(lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___boxed(lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7_value),LEAN_SCALAR_PTR_LITERAL(207, 241, 251, 37, 131, 174, 231, 55)}};
static const lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8_value),LEAN_SCALAR_PTR_LITERAL(8, 141, 117, 125, 176, 67, 228, 117)}};
static const lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "evalSimpaUsingBang"};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(188, 230, 37, 137, 25, 71, 189, 138)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value_aux_3),((lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(114, 14, 13, 235, 216, 153, 126, 237)}};
static const lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_18_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__2_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_));
v___x_19_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__4_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_));
v___x_20_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__6_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_));
v___x_21_ = l_Lean_Option_register___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_initFn_00___x40_Lean_Elab_Tactic_Simp_271252928____hygCtx___hyg_4__spec__0(v___x_18_, v___x_19_, v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4____boxed(lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_();
return v_res_23_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa(lean_object* v_o_24_){
_start:
{
lean_object* v___x_25_; uint8_t v___x_26_; 
v___x_25_ = l_Lean_linter_unnecessarySimpa;
v___x_26_ = l_Lean_Linter_getLinterValue(v___x_25_, v_o_24_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa___boxed(lean_object* v_o_27_){
_start:
{
uint8_t v_res_28_; lean_object* v_r_29_; 
v_res_28_ = l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa(v_o_27_);
lean_dec_ref(v_o_27_);
v_r_29_ = lean_box(v_res_28_);
return v_r_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg(lean_object* v_ref_30_, lean_object* v_msgData_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_){
_start:
{
uint8_t v___x_37_; uint8_t v___x_38_; lean_object* v___x_39_; 
v___x_37_ = 1;
v___x_38_ = 0;
v___x_39_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__1_spec__2_spec__6___redArg(v_ref_30_, v_msgData_31_, v___x_37_, v___x_38_, v___y_32_, v___y_33_, v___y_34_, v___y_35_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg___boxed(lean_object* v_ref_40_, lean_object* v_msgData_41_, lean_object* v___y_42_, lean_object* v___y_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg(v_ref_40_, v_msgData_41_, v___y_42_, v___y_43_, v___y_44_, v___y_45_);
lean_dec(v___y_45_);
lean_dec_ref(v___y_44_);
lean_dec(v___y_43_);
lean_dec_ref(v___y_42_);
lean_dec(v_ref_40_);
return v_res_47_;
}
}
static lean_object* _init_l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_49_ = ((lean_object*)(l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__0));
v___x_50_ = l_Lean_stringToMessageData(v___x_49_);
return v___x_50_;
}
}
static lean_object* _init_l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = ((lean_object*)(l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__2));
v___x_53_ = l_Lean_stringToMessageData(v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0(lean_object* v_linterOption_54_, lean_object* v_stx_55_, lean_object* v_msg_56_, lean_object* v___y_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_, lean_object* v___y_64_){
_start:
{
lean_object* v_name_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_84_; 
v_name_66_ = lean_ctor_get(v_linterOption_54_, 0);
v_isSharedCheck_84_ = !lean_is_exclusive(v_linterOption_54_);
if (v_isSharedCheck_84_ == 0)
{
lean_object* v_unused_85_; 
v_unused_85_ = lean_ctor_get(v_linterOption_54_, 1);
lean_dec(v_unused_85_);
v___x_68_ = v_linterOption_54_;
v_isShared_69_ = v_isSharedCheck_84_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_name_66_);
lean_dec(v_linterOption_54_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_84_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_73_; 
v___x_70_ = lean_obj_once(&l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1, &l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1_once, _init_l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__1);
lean_inc(v_name_66_);
v___x_71_ = l_Lean_MessageData_ofName(v_name_66_);
if (v_isShared_69_ == 0)
{
lean_ctor_set_tag(v___x_68_, 7);
lean_ctor_set(v___x_68_, 1, v___x_71_);
lean_ctor_set(v___x_68_, 0, v___x_70_);
v___x_73_ = v___x_68_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v___x_70_);
lean_ctor_set(v_reuseFailAlloc_83_, 1, v___x_71_);
v___x_73_ = v_reuseFailAlloc_83_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v_disable_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_74_ = lean_obj_once(&l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3, &l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3_once, _init_l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___closed__3);
v___x_75_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_73_);
lean_ctor_set(v___x_75_, 1, v___x_74_);
v_disable_76_ = l_Lean_MessageData_note(v___x_75_);
v___x_77_ = l_Lean_Linter_linterMessageTag;
v___x_78_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_78_, 0, v_msg_56_);
lean_ctor_set(v___x_78_, 1, v_disable_76_);
v___x_79_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_80_, 0, v_name_66_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
lean_inc(v_stx_55_);
v___x_81_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v___x_81_, 0, v_stx_55_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg(v_stx_55_, v___x_81_, v___y_61_, v___y_62_, v___y_63_, v___y_64_);
lean_dec(v_stx_55_);
return v___x_82_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0___boxed(lean_object* v_linterOption_86_, lean_object* v_stx_87_, lean_object* v_msg_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_, lean_object* v___y_94_, lean_object* v___y_95_, lean_object* v___y_96_, lean_object* v___y_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0(v_linterOption_86_, v_stx_87_, v_msg_88_, v___y_89_, v___y_90_, v___y_91_, v___y_92_, v___y_93_, v___y_94_, v___y_95_, v___y_96_);
lean_dec(v___y_96_);
lean_dec_ref(v___y_95_);
lean_dec(v___y_94_);
lean_dec_ref(v___y_93_);
lean_dec(v___y_92_);
lean_dec_ref(v___y_91_);
lean_dec(v___y_90_);
lean_dec_ref(v___y_89_);
return v_res_98_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1(void){
_start:
{
lean_object* v___x_100_; lean_object* v_msg_101_; 
v___x_100_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__0));
v_msg_101_ = l_Lean_stringToMessageData(v___x_100_);
return v_msg_101_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6(void){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_108_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__5));
v___x_109_ = l_Lean_MessageData_ofFormat(v___x_108_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa(lean_object* v_initialState_110_, lean_object* v_ref_111_, lean_object* v_replacement_112_, lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_, lean_object* v_a_116_, lean_object* v_a_117_, lean_object* v_a_118_, lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_msg_123_; lean_object* v___y_124_; lean_object* v___y_125_; lean_object* v___y_126_; lean_object* v___y_127_; lean_object* v___y_128_; lean_object* v___y_129_; lean_object* v___y_130_; lean_object* v___y_131_; lean_object* v_msg_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v_msg_134_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__1);
v___x_135_ = lean_box(0);
lean_inc(v_replacement_112_);
v___x_136_ = l_Lean_Meta_Tactic_TryThis_isValidTactic(v_initialState_110_, v_replacement_112_, v___x_135_, v_a_113_, v_a_114_, v_a_115_, v_a_116_, v_a_117_, v_a_118_, v_a_119_, v_a_120_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; uint8_t v___x_138_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref_known(v___x_136_, 1);
v___x_138_ = lean_unbox(v_a_137_);
lean_dec(v_a_137_);
if (v___x_138_ == 0)
{
lean_dec(v_replacement_112_);
v_msg_123_ = v_msg_134_;
v___y_124_ = v_a_113_;
v___y_125_ = v_a_114_;
v___y_126_ = v_a_115_;
v___y_127_ = v_a_116_;
v___y_128_ = v_a_117_;
v___y_129_ = v_a_118_;
v___y_130_ = v_a_119_;
v___y_131_ = v_a_120_;
goto v___jp_122_;
}
else
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; uint8_t v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; lean_object* v___x_150_; 
v___x_139_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__3));
v___x_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_139_);
lean_ctor_set(v___x_140_, 1, v_replacement_112_);
v___x_141_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
lean_ctor_set(v___x_141_, 1, v___x_135_);
lean_ctor_set(v___x_141_, 2, v___x_135_);
lean_ctor_set(v___x_141_, 3, v___x_135_);
lean_ctor_set(v___x_141_, 4, v___x_135_);
lean_ctor_set(v___x_141_, 5, v___x_135_);
lean_inc(v_ref_111_);
v___x_142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_142_, 0, v_ref_111_);
v___x_143_ = 4;
lean_inc_ref(v___x_142_);
v___x_144_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_144_, 0, v___x_141_);
lean_ctor_set(v___x_144_, 1, v___x_142_);
lean_ctor_set(v___x_144_, 2, v___x_135_);
lean_ctor_set_uint8(v___x_144_, sizeof(void*)*3, v___x_143_);
v___x_145_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__6);
v___x_146_ = lean_unsigned_to_nat(1u);
v___x_147_ = lean_mk_empty_array_with_capacity(v___x_146_);
v___x_148_ = lean_array_push(v___x_147_, v___x_144_);
v___x_149_ = 0;
v___x_150_ = l_Lean_MessageData_hint(v___x_145_, v___x_148_, v___x_142_, v___x_135_, v___x_149_, v_a_119_, v_a_120_);
lean_dec_ref(v___x_148_);
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_152_; 
v_a_151_ = lean_ctor_get(v___x_150_, 0);
lean_inc(v_a_151_);
lean_dec_ref_known(v___x_150_, 1);
v___x_152_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_152_, 0, v_msg_134_);
lean_ctor_set(v___x_152_, 1, v_a_151_);
v_msg_123_ = v___x_152_;
v___y_124_ = v_a_113_;
v___y_125_ = v_a_114_;
v___y_126_ = v_a_115_;
v___y_127_ = v_a_116_;
v___y_128_ = v_a_117_;
v___y_129_ = v_a_118_;
v___y_130_ = v_a_119_;
v___y_131_ = v_a_120_;
goto v___jp_122_;
}
else
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_160_; 
lean_dec(v_ref_111_);
v_a_153_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_160_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_160_ == 0)
{
v___x_155_ = v___x_150_;
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_150_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_158_; 
if (v_isShared_156_ == 0)
{
v___x_158_ = v___x_155_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_a_153_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
}
}
else
{
lean_object* v_a_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_168_; 
lean_dec(v_replacement_112_);
lean_dec(v_ref_111_);
v_a_161_ = lean_ctor_get(v___x_136_, 0);
v_isSharedCheck_168_ = !lean_is_exclusive(v___x_136_);
if (v_isSharedCheck_168_ == 0)
{
v___x_163_ = v___x_136_;
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_a_161_);
lean_dec(v___x_136_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
lean_object* v___x_166_; 
if (v_isShared_164_ == 0)
{
v___x_166_ = v___x_163_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_a_161_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
v___jp_122_:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = l_Lean_linter_unnecessarySimpa;
v___x_133_ = l_Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0(v___x_132_, v_ref_111_, v_msg_123_, v___y_124_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_, v___y_131_);
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___boxed(lean_object* v_initialState_169_, lean_object* v_ref_170_, lean_object* v_replacement_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_, lean_object* v_a_176_, lean_object* v_a_177_, lean_object* v_a_178_, lean_object* v_a_179_, lean_object* v_a_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa(v_initialState_169_, v_ref_170_, v_replacement_171_, v_a_172_, v_a_173_, v_a_174_, v_a_175_, v_a_176_, v_a_177_, v_a_178_, v_a_179_);
lean_dec(v_a_179_);
lean_dec_ref(v_a_178_);
lean_dec(v_a_177_);
lean_dec_ref(v_a_176_);
lean_dec(v_a_175_);
lean_dec_ref(v_a_174_);
lean_dec(v_a_173_);
lean_dec_ref(v_a_172_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0(lean_object* v_ref_182_, lean_object* v_msgData_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___redArg(v_ref_182_, v_msgData_183_, v___y_188_, v___y_189_, v___y_190_, v___y_191_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0___boxed(lean_object* v_ref_194_, lean_object* v_msgData_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_, lean_object* v___y_200_, lean_object* v___y_201_, lean_object* v___y_202_, lean_object* v___y_203_, lean_object* v___y_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa_spec__0_spec__0(v_ref_194_, v_msgData_195_, v___y_196_, v___y_197_, v___y_198_, v___y_199_, v___y_200_, v___y_201_, v___y_202_, v___y_203_);
lean_dec(v___y_203_);
lean_dec_ref(v___y_202_);
lean_dec(v___y_201_);
lean_dec_ref(v___y_200_);
lean_dec(v___y_199_);
lean_dec_ref(v___y_198_);
lean_dec(v___y_197_);
lean_dec_ref(v___y_196_);
lean_dec(v_ref_194_);
return v_res_205_;
}
}
static lean_object* _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_206_ = lean_unsigned_to_nat(32u);
v___x_207_ = lean_mk_empty_array_with_capacity(v___x_206_);
v___x_208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
return v___x_208_;
}
}
static lean_object* _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1(void){
_start:
{
size_t v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_209_ = ((size_t)5ULL);
v___x_210_ = lean_unsigned_to_nat(0u);
v___x_211_ = lean_unsigned_to_nat(32u);
v___x_212_ = lean_mk_empty_array_with_capacity(v___x_211_);
v___x_213_ = lean_obj_once(&l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0, &l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0_once, _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__0);
v___x_214_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_214_, 0, v___x_213_);
lean_ctor_set(v___x_214_, 1, v___x_212_);
lean_ctor_set(v___x_214_, 2, v___x_210_);
lean_ctor_set(v___x_214_, 3, v___x_210_);
lean_ctor_set_usize(v___x_214_, 4, v___x_209_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(lean_object* v___y_215_){
_start:
{
lean_object* v___x_217_; lean_object* v_infoState_218_; lean_object* v_trees_219_; lean_object* v___x_220_; lean_object* v_infoState_221_; lean_object* v_env_222_; lean_object* v_nextMacroScope_223_; lean_object* v_ngen_224_; lean_object* v_auxDeclNGen_225_; lean_object* v_traceState_226_; lean_object* v_cache_227_; lean_object* v_recordedDeps_228_; lean_object* v_messages_229_; lean_object* v_snapshotTasks_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_251_; 
v___x_217_ = lean_st_ref_get(v___y_215_);
v_infoState_218_ = lean_ctor_get(v___x_217_, 8);
lean_inc_ref(v_infoState_218_);
lean_dec(v___x_217_);
v_trees_219_ = lean_ctor_get(v_infoState_218_, 2);
lean_inc_ref(v_trees_219_);
lean_dec_ref(v_infoState_218_);
v___x_220_ = lean_st_ref_take(v___y_215_);
v_infoState_221_ = lean_ctor_get(v___x_220_, 8);
v_env_222_ = lean_ctor_get(v___x_220_, 0);
v_nextMacroScope_223_ = lean_ctor_get(v___x_220_, 1);
v_ngen_224_ = lean_ctor_get(v___x_220_, 2);
v_auxDeclNGen_225_ = lean_ctor_get(v___x_220_, 3);
v_traceState_226_ = lean_ctor_get(v___x_220_, 4);
v_cache_227_ = lean_ctor_get(v___x_220_, 5);
v_recordedDeps_228_ = lean_ctor_get(v___x_220_, 6);
v_messages_229_ = lean_ctor_get(v___x_220_, 7);
v_snapshotTasks_230_ = lean_ctor_get(v___x_220_, 9);
v_isSharedCheck_251_ = !lean_is_exclusive(v___x_220_);
if (v_isSharedCheck_251_ == 0)
{
v___x_232_ = v___x_220_;
v_isShared_233_ = v_isSharedCheck_251_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_snapshotTasks_230_);
lean_inc(v_infoState_221_);
lean_inc(v_messages_229_);
lean_inc(v_recordedDeps_228_);
lean_inc(v_cache_227_);
lean_inc(v_traceState_226_);
lean_inc(v_auxDeclNGen_225_);
lean_inc(v_ngen_224_);
lean_inc(v_nextMacroScope_223_);
lean_inc(v_env_222_);
lean_dec(v___x_220_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_251_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
uint8_t v_enabled_234_; lean_object* v_assignment_235_; lean_object* v_lazyAssignment_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_249_; 
v_enabled_234_ = lean_ctor_get_uint8(v_infoState_221_, sizeof(void*)*3);
v_assignment_235_ = lean_ctor_get(v_infoState_221_, 0);
v_lazyAssignment_236_ = lean_ctor_get(v_infoState_221_, 1);
v_isSharedCheck_249_ = !lean_is_exclusive(v_infoState_221_);
if (v_isSharedCheck_249_ == 0)
{
lean_object* v_unused_250_; 
v_unused_250_ = lean_ctor_get(v_infoState_221_, 2);
lean_dec(v_unused_250_);
v___x_238_ = v_infoState_221_;
v_isShared_239_ = v_isSharedCheck_249_;
goto v_resetjp_237_;
}
else
{
lean_inc(v_lazyAssignment_236_);
lean_inc(v_assignment_235_);
lean_dec(v_infoState_221_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_249_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
lean_object* v___x_240_; lean_object* v___x_242_; 
v___x_240_ = lean_obj_once(&l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1, &l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1_once, _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___closed__1);
if (v_isShared_239_ == 0)
{
lean_ctor_set(v___x_238_, 2, v___x_240_);
v___x_242_ = v___x_238_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_assignment_235_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v_lazyAssignment_236_);
lean_ctor_set(v_reuseFailAlloc_248_, 2, v___x_240_);
lean_ctor_set_uint8(v_reuseFailAlloc_248_, sizeof(void*)*3, v_enabled_234_);
v___x_242_ = v_reuseFailAlloc_248_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
lean_object* v___x_244_; 
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 8, v___x_242_);
v___x_244_ = v___x_232_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v_env_222_);
lean_ctor_set(v_reuseFailAlloc_247_, 1, v_nextMacroScope_223_);
lean_ctor_set(v_reuseFailAlloc_247_, 2, v_ngen_224_);
lean_ctor_set(v_reuseFailAlloc_247_, 3, v_auxDeclNGen_225_);
lean_ctor_set(v_reuseFailAlloc_247_, 4, v_traceState_226_);
lean_ctor_set(v_reuseFailAlloc_247_, 5, v_cache_227_);
lean_ctor_set(v_reuseFailAlloc_247_, 6, v_recordedDeps_228_);
lean_ctor_set(v_reuseFailAlloc_247_, 7, v_messages_229_);
lean_ctor_set(v_reuseFailAlloc_247_, 8, v___x_242_);
lean_ctor_set(v_reuseFailAlloc_247_, 9, v_snapshotTasks_230_);
v___x_244_ = v_reuseFailAlloc_247_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = lean_st_ref_put(v___y_215_, v___x_244_);
v___x_246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_246_, 0, v_trees_219_);
return v___x_246_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg___boxed(lean_object* v___y_252_, lean_object* v___y_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(v___y_252_);
lean_dec(v___y_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2(lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(v___y_262_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___boxed(lean_object* v___y_265_, lean_object* v___y_266_, lean_object* v___y_267_, lean_object* v___y_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_, lean_object* v___y_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2(v___y_265_, v___y_266_, v___y_267_, v___y_268_, v___y_269_, v___y_270_, v___y_271_, v___y_272_);
lean_dec(v___y_272_);
lean_dec_ref(v___y_271_);
lean_dec(v___y_270_);
lean_dec_ref(v___y_269_);
lean_dec(v___y_268_);
lean_dec_ref(v___y_267_);
lean_dec(v___y_266_);
lean_dec_ref(v___y_265_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(lean_object* v_msg_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_){
_start:
{
lean_object* v___f_286_; lean_object* v___x_81881__overap_287_; lean_object* v___x_288_; 
v___f_286_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___closed__0));
v___x_81881__overap_287_ = lean_panic_fn_borrowed(v___f_286_, v_msg_276_);
lean_inc(v___y_284_);
lean_inc_ref(v___y_283_);
lean_inc(v___y_282_);
lean_inc_ref(v___y_281_);
lean_inc(v___y_280_);
lean_inc_ref(v___y_279_);
lean_inc(v___y_278_);
lean_inc_ref(v___y_277_);
v___x_288_ = lean_apply_9(v___x_81881__overap_287_, v___y_277_, v___y_278_, v___y_279_, v___y_280_, v___y_281_, v___y_282_, v___y_283_, v___y_284_, lean_box(0));
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4___boxed(lean_object* v_msg_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v_msg_289_, v___y_290_, v___y_291_, v___y_292_, v___y_293_, v___y_294_, v___y_295_, v___y_296_, v___y_297_);
lean_dec(v___y_297_);
lean_dec_ref(v___y_296_);
lean_dec(v___y_295_);
lean_dec_ref(v___y_294_);
lean_dec(v___y_293_);
lean_dec_ref(v___y_292_);
lean_dec(v___y_291_);
lean_dec_ref(v___y_290_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0(lean_object* v___y_300_, lean_object* v___y_301_, lean_object* v___y_302_, lean_object* v___y_303_, lean_object* v___y_304_, lean_object* v___y_305_, lean_object* v___y_306_, lean_object* v___y_307_){
_start:
{
lean_object* v_ref_309_; uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v_ref_309_ = lean_ctor_get(v___y_306_, 2);
v___x_310_ = 0;
v___x_311_ = l_Lean_SourceInfo_fromRef(v_ref_309_, v___x_310_);
v___x_312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0___boxed(lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_, lean_object* v___y_317_, lean_object* v___y_318_, lean_object* v___y_319_, lean_object* v___y_320_, lean_object* v___y_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__0(v___y_313_, v___y_314_, v___y_315_, v___y_316_, v___y_317_, v___y_318_, v___y_319_, v___y_320_);
lean_dec(v___y_320_);
lean_dec_ref(v___y_319_);
lean_dec(v___y_318_);
lean_dec_ref(v___y_317_);
lean_dec(v___y_316_);
lean_dec_ref(v___y_315_);
lean_dec(v___y_314_);
lean_dec_ref(v___y_313_);
return v_res_322_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3(void){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Array_mkArray0___redArg();
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1(lean_object* v_squeeze_339_, lean_object* v_unfold_340_, lean_object* v___x_341_, lean_object* v___x_342_, lean_object* v___x_343_, lean_object* v___x_344_, lean_object* v___x_345_, lean_object* v_args_346_, lean_object* v_only_347_, uint8_t v___x_348_, lean_object* v___y_349_, lean_object* v_loc_350_, lean_object* v___y_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
if (lean_obj_tag(v_squeeze_339_) == 0)
{
uint8_t v___x_360_; 
v___x_360_ = 0;
if (lean_obj_tag(v_unfold_340_) == 0)
{
lean_object* v_ref_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___y_369_; lean_object* v___y_370_; lean_object* v___y_371_; lean_object* v___y_372_; lean_object* v___y_378_; lean_object* v___y_379_; lean_object* v___y_380_; lean_object* v___y_387_; lean_object* v___y_388_; lean_object* v___y_401_; 
v_ref_361_ = lean_ctor_get(v___y_357_, 2);
v___x_362_ = l_Lean_SourceInfo_fromRef(v_ref_361_, v___x_360_);
v___x_363_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__0));
v___x_364_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_363_);
lean_inc(v___x_362_);
v___x_365_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_365_, 0, v___x_362_);
lean_ctor_set(v___x_365_, 1, v___x_363_);
v___x_366_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_367_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
if (lean_obj_tag(v___y_349_) == 0)
{
lean_object* v___x_410_; 
v___x_410_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_401_ = v___x_410_;
goto v___jp_400_;
}
else
{
lean_object* v_val_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v_val_411_ = lean_ctor_get(v___y_349_, 0);
lean_inc(v_val_411_);
lean_dec_ref_known(v___y_349_, 1);
v___x_412_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___x_413_ = lean_array_push(v___x_412_, v_val_411_);
v___y_401_ = v___x_413_;
goto v___jp_400_;
}
v___jp_368_:
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_373_ = l_Array_append___redArg(v___x_367_, v___y_372_);
lean_dec_ref(v___y_372_);
lean_inc(v___x_362_);
v___x_374_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_374_, 0, v___x_362_);
lean_ctor_set(v___x_374_, 1, v___x_366_);
lean_ctor_set(v___x_374_, 2, v___x_373_);
v___x_375_ = l_Lean_Syntax_node6(v___x_362_, v___x_364_, v___x_365_, v___x_344_, v___y_371_, v___y_369_, v___y_370_, v___x_374_);
v___x_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
return v___x_376_;
}
v___jp_377_:
{
lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_381_ = l_Array_append___redArg(v___x_367_, v___y_380_);
lean_dec_ref(v___y_380_);
lean_inc(v___x_362_);
v___x_382_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_382_, 0, v___x_362_);
lean_ctor_set(v___x_382_, 1, v___x_366_);
lean_ctor_set(v___x_382_, 2, v___x_381_);
if (lean_obj_tag(v_loc_350_) == 1)
{
lean_object* v_val_383_; lean_object* v___x_384_; 
v_val_383_ = lean_ctor_get(v_loc_350_, 0);
lean_inc(v_val_383_);
lean_dec_ref_known(v_loc_350_, 1);
v___x_384_ = l_Array_mkArray1___redArg(v_val_383_);
v___y_369_ = v___y_378_;
v___y_370_ = v___x_382_;
v___y_371_ = v___y_379_;
v___y_372_ = v___x_384_;
goto v___jp_368_;
}
else
{
lean_object* v___x_385_; 
lean_dec(v_loc_350_);
v___x_385_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_369_ = v___y_378_;
v___y_370_ = v___x_382_;
v___y_371_ = v___y_379_;
v___y_372_ = v___x_385_;
goto v___jp_368_;
}
}
v___jp_386_:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = l_Array_append___redArg(v___x_367_, v___y_388_);
lean_dec_ref(v___y_388_);
lean_inc(v___x_362_);
v___x_390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_390_, 0, v___x_362_);
lean_ctor_set(v___x_390_, 1, v___x_366_);
lean_ctor_set(v___x_390_, 2, v___x_389_);
if (lean_obj_tag(v_args_346_) == 1)
{
lean_object* v_val_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v_val_391_ = lean_ctor_get(v_args_346_, 0);
v___x_392_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___x_362_, 3);
v___x_393_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_362_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
v___x_394_ = l_Array_append___redArg(v___x_367_, v_val_391_);
v___x_395_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_395_, 0, v___x_362_);
lean_ctor_set(v___x_395_, 1, v___x_366_);
lean_ctor_set(v___x_395_, 2, v___x_394_);
v___x_396_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_397_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_362_);
lean_ctor_set(v___x_397_, 1, v___x_396_);
v___x_398_ = l_Array_mkArray3___redArg(v___x_393_, v___x_395_, v___x_397_);
v___y_378_ = v___x_390_;
v___y_379_ = v___y_387_;
v___y_380_ = v___x_398_;
goto v___jp_377_;
}
else
{
lean_object* v___x_399_; 
v___x_399_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_378_ = v___x_390_;
v___y_379_ = v___y_387_;
v___y_380_ = v___x_399_;
goto v___jp_377_;
}
}
v___jp_400_:
{
lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_402_ = l_Array_append___redArg(v___x_367_, v___y_401_);
lean_dec_ref(v___y_401_);
lean_inc(v___x_362_);
v___x_403_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_403_, 0, v___x_362_);
lean_ctor_set(v___x_403_, 1, v___x_366_);
lean_ctor_set(v___x_403_, 2, v___x_402_);
if (lean_obj_tag(v_only_347_) == 1)
{
lean_object* v_val_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v_val_404_ = lean_ctor_get(v_only_347_, 0);
v___x_405_ = l_Lean_SourceInfo_fromRef(v_val_404_, v___x_348_);
v___x_406_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_407_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_405_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
v___x_408_ = l_Array_mkArray1___redArg(v___x_407_);
v___y_387_ = v___x_403_;
v___y_388_ = v___x_408_;
goto v___jp_386_;
}
else
{
lean_object* v___x_409_; 
v___x_409_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_387_ = v___x_403_;
v___y_388_ = v___x_409_;
goto v___jp_386_;
}
}
}
else
{
lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_473_; 
v_isSharedCheck_473_ = !lean_is_exclusive(v_unfold_340_);
if (v_isSharedCheck_473_ == 0)
{
lean_object* v_unused_474_; 
v_unused_474_ = lean_ctor_get(v_unfold_340_, 0);
lean_dec(v_unused_474_);
v___x_415_ = v_unfold_340_;
v_isShared_416_ = v_isSharedCheck_473_;
goto v_resetjp_414_;
}
else
{
lean_dec(v_unfold_340_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_473_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v_ref_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___y_426_; lean_object* v___y_427_; lean_object* v___y_428_; lean_object* v___y_429_; lean_object* v___y_437_; lean_object* v___y_438_; lean_object* v___y_439_; lean_object* v___y_446_; lean_object* v___y_447_; lean_object* v___y_460_; 
v_ref_417_ = lean_ctor_get(v___y_357_, 2);
v___x_418_ = l_Lean_SourceInfo_fromRef(v_ref_417_, v___x_360_);
v___x_419_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__7));
v___x_420_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_419_);
v___x_421_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__8));
lean_inc(v___x_418_);
v___x_422_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_422_, 0, v___x_418_);
lean_ctor_set(v___x_422_, 1, v___x_421_);
v___x_423_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_424_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
if (lean_obj_tag(v___y_349_) == 0)
{
lean_object* v___x_469_; 
v___x_469_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_460_ = v___x_469_;
goto v___jp_459_;
}
else
{
lean_object* v_val_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v_val_470_ = lean_ctor_get(v___y_349_, 0);
lean_inc(v_val_470_);
lean_dec_ref_known(v___y_349_, 1);
v___x_471_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___x_472_ = lean_array_push(v___x_471_, v_val_470_);
v___y_460_ = v___x_472_;
goto v___jp_459_;
}
v___jp_425_:
{
lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_430_ = l_Array_append___redArg(v___x_424_, v___y_429_);
lean_dec_ref(v___y_429_);
lean_inc(v___x_418_);
v___x_431_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_431_, 0, v___x_418_);
lean_ctor_set(v___x_431_, 1, v___x_423_);
lean_ctor_set(v___x_431_, 2, v___x_430_);
v___x_432_ = l_Lean_Syntax_node6(v___x_418_, v___x_420_, v___x_422_, v___x_344_, v___y_428_, v___y_426_, v___y_427_, v___x_431_);
if (v_isShared_416_ == 0)
{
lean_ctor_set_tag(v___x_415_, 0);
lean_ctor_set(v___x_415_, 0, v___x_432_);
v___x_434_ = v___x_415_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_432_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
v___jp_436_:
{
lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_440_ = l_Array_append___redArg(v___x_424_, v___y_439_);
lean_dec_ref(v___y_439_);
lean_inc(v___x_418_);
v___x_441_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_441_, 0, v___x_418_);
lean_ctor_set(v___x_441_, 1, v___x_423_);
lean_ctor_set(v___x_441_, 2, v___x_440_);
if (lean_obj_tag(v_loc_350_) == 1)
{
lean_object* v_val_442_; lean_object* v___x_443_; 
v_val_442_ = lean_ctor_get(v_loc_350_, 0);
lean_inc(v_val_442_);
lean_dec_ref_known(v_loc_350_, 1);
v___x_443_ = l_Array_mkArray1___redArg(v_val_442_);
v___y_426_ = v___y_437_;
v___y_427_ = v___x_441_;
v___y_428_ = v___y_438_;
v___y_429_ = v___x_443_;
goto v___jp_425_;
}
else
{
lean_object* v___x_444_; 
lean_dec(v_loc_350_);
v___x_444_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_426_ = v___y_437_;
v___y_427_ = v___x_441_;
v___y_428_ = v___y_438_;
v___y_429_ = v___x_444_;
goto v___jp_425_;
}
}
v___jp_445_:
{
lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_448_ = l_Array_append___redArg(v___x_424_, v___y_447_);
lean_dec_ref(v___y_447_);
lean_inc(v___x_418_);
v___x_449_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_449_, 0, v___x_418_);
lean_ctor_set(v___x_449_, 1, v___x_423_);
lean_ctor_set(v___x_449_, 2, v___x_448_);
if (lean_obj_tag(v_args_346_) == 1)
{
lean_object* v_val_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
v_val_450_ = lean_ctor_get(v_args_346_, 0);
v___x_451_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___x_418_, 3);
v___x_452_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_418_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = l_Array_append___redArg(v___x_424_, v_val_450_);
v___x_454_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_454_, 0, v___x_418_);
lean_ctor_set(v___x_454_, 1, v___x_423_);
lean_ctor_set(v___x_454_, 2, v___x_453_);
v___x_455_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_456_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_456_, 0, v___x_418_);
lean_ctor_set(v___x_456_, 1, v___x_455_);
v___x_457_ = l_Array_mkArray3___redArg(v___x_452_, v___x_454_, v___x_456_);
v___y_437_ = v___x_449_;
v___y_438_ = v___y_446_;
v___y_439_ = v___x_457_;
goto v___jp_436_;
}
else
{
lean_object* v___x_458_; 
v___x_458_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_437_ = v___x_449_;
v___y_438_ = v___y_446_;
v___y_439_ = v___x_458_;
goto v___jp_436_;
}
}
v___jp_459_:
{
lean_object* v___x_461_; lean_object* v___x_462_; 
v___x_461_ = l_Array_append___redArg(v___x_424_, v___y_460_);
lean_dec_ref(v___y_460_);
lean_inc(v___x_418_);
v___x_462_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_462_, 0, v___x_418_);
lean_ctor_set(v___x_462_, 1, v___x_423_);
lean_ctor_set(v___x_462_, 2, v___x_461_);
if (lean_obj_tag(v_only_347_) == 1)
{
lean_object* v_val_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
v_val_463_ = lean_ctor_get(v_only_347_, 0);
v___x_464_ = l_Lean_SourceInfo_fromRef(v_val_463_, v___x_348_);
v___x_465_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_466_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_464_);
lean_ctor_set(v___x_466_, 1, v___x_465_);
v___x_467_ = l_Array_mkArray1___redArg(v___x_466_);
v___y_446_ = v___x_462_;
v___y_447_ = v___x_467_;
goto v___jp_445_;
}
else
{
lean_object* v___x_468_; 
v___x_468_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_446_ = v___x_462_;
v___y_447_ = v___x_468_;
goto v___jp_445_;
}
}
}
}
}
else
{
lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_610_; 
v_isSharedCheck_610_ = !lean_is_exclusive(v_squeeze_339_);
if (v_isSharedCheck_610_ == 0)
{
lean_object* v_unused_611_; 
v_unused_611_ = lean_ctor_get(v_squeeze_339_, 0);
lean_dec(v_unused_611_);
v___x_476_ = v_squeeze_339_;
v_isShared_477_ = v_isSharedCheck_610_;
goto v_resetjp_475_;
}
else
{
lean_dec(v_squeeze_339_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_610_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
if (lean_obj_tag(v_unfold_340_) == 0)
{
lean_object* v_ref_478_; uint8_t v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___y_491_; lean_object* v___y_492_; lean_object* v___y_493_; lean_object* v___y_494_; lean_object* v___y_503_; lean_object* v___y_504_; lean_object* v___y_505_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_529_; 
v_ref_478_ = lean_ctor_get(v___y_357_, 2);
v___x_479_ = 0;
v___x_480_ = l_Lean_SourceInfo_fromRef(v_ref_478_, v___x_479_);
v___x_481_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__9));
lean_inc_ref_n(v___x_343_, 2);
lean_inc_ref_n(v___x_342_, 2);
lean_inc_ref_n(v___x_341_, 2);
v___x_482_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_481_);
v___x_483_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__10));
lean_inc_n(v___x_480_, 2);
v___x_484_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_480_);
lean_ctor_set(v___x_484_, 1, v___x_483_);
v___x_485_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_486_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
v___x_487_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_487_, 0, v___x_480_);
lean_ctor_set(v___x_487_, 1, v___x_485_);
lean_ctor_set(v___x_487_, 2, v___x_486_);
v___x_488_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__11));
v___x_489_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_488_);
if (lean_obj_tag(v___y_349_) == 0)
{
lean_object* v___x_538_; 
v___x_538_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_529_ = v___x_538_;
goto v___jp_528_;
}
else
{
lean_object* v_val_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v_val_539_ = lean_ctor_get(v___y_349_, 0);
lean_inc(v_val_539_);
lean_dec_ref_known(v___y_349_, 1);
v___x_540_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___x_541_ = lean_array_push(v___x_540_, v_val_539_);
v___y_529_ = v___x_541_;
goto v___jp_528_;
}
v___jp_490_:
{
lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_500_; 
v___x_495_ = l_Array_append___redArg(v___x_486_, v___y_494_);
lean_dec_ref(v___y_494_);
lean_inc_n(v___x_480_, 2);
v___x_496_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_496_, 0, v___x_480_);
lean_ctor_set(v___x_496_, 1, v___x_485_);
lean_ctor_set(v___x_496_, 2, v___x_495_);
v___x_497_ = l_Lean_Syntax_node5(v___x_480_, v___x_489_, v___x_344_, v___y_492_, v___y_491_, v___y_493_, v___x_496_);
v___x_498_ = l_Lean_Syntax_node3(v___x_480_, v___x_482_, v___x_484_, v___x_487_, v___x_497_);
if (v_isShared_477_ == 0)
{
lean_ctor_set_tag(v___x_476_, 0);
lean_ctor_set(v___x_476_, 0, v___x_498_);
v___x_500_ = v___x_476_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_498_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
v___jp_502_:
{
lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_506_ = l_Array_append___redArg(v___x_486_, v___y_505_);
lean_dec_ref(v___y_505_);
lean_inc(v___x_480_);
v___x_507_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_507_, 0, v___x_480_);
lean_ctor_set(v___x_507_, 1, v___x_485_);
lean_ctor_set(v___x_507_, 2, v___x_506_);
if (lean_obj_tag(v_loc_350_) == 1)
{
lean_object* v_val_508_; lean_object* v___x_509_; 
v_val_508_ = lean_ctor_get(v_loc_350_, 0);
lean_inc(v_val_508_);
lean_dec_ref_known(v_loc_350_, 1);
v___x_509_ = l_Array_mkArray1___redArg(v_val_508_);
v___y_491_ = v___y_503_;
v___y_492_ = v___y_504_;
v___y_493_ = v___x_507_;
v___y_494_ = v___x_509_;
goto v___jp_490_;
}
else
{
lean_object* v___x_510_; 
lean_dec(v_loc_350_);
v___x_510_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_491_ = v___y_503_;
v___y_492_ = v___y_504_;
v___y_493_ = v___x_507_;
v___y_494_ = v___x_510_;
goto v___jp_490_;
}
}
v___jp_511_:
{
lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_514_ = l_Array_append___redArg(v___x_486_, v___y_513_);
lean_dec_ref(v___y_513_);
lean_inc(v___x_480_);
v___x_515_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_515_, 0, v___x_480_);
lean_ctor_set(v___x_515_, 1, v___x_485_);
lean_ctor_set(v___x_515_, 2, v___x_514_);
if (lean_obj_tag(v_args_346_) == 1)
{
lean_object* v_val_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_val_516_ = lean_ctor_get(v_args_346_, 0);
v___x_517_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_518_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_517_);
v___x_519_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___x_480_, 4);
v___x_520_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_520_, 0, v___x_480_);
lean_ctor_set(v___x_520_, 1, v___x_519_);
v___x_521_ = l_Array_append___redArg(v___x_486_, v_val_516_);
v___x_522_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_522_, 0, v___x_480_);
lean_ctor_set(v___x_522_, 1, v___x_485_);
lean_ctor_set(v___x_522_, 2, v___x_521_);
v___x_523_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_524_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_480_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
v___x_525_ = l_Lean_Syntax_node3(v___x_480_, v___x_518_, v___x_520_, v___x_522_, v___x_524_);
v___x_526_ = l_Array_mkArray1___redArg(v___x_525_);
v___y_503_ = v___x_515_;
v___y_504_ = v___y_512_;
v___y_505_ = v___x_526_;
goto v___jp_502_;
}
else
{
lean_object* v___x_527_; 
lean_dec_ref(v___x_343_);
lean_dec_ref(v___x_342_);
lean_dec_ref(v___x_341_);
v___x_527_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_503_ = v___x_515_;
v___y_504_ = v___y_512_;
v___y_505_ = v___x_527_;
goto v___jp_502_;
}
}
v___jp_528_:
{
lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_530_ = l_Array_append___redArg(v___x_486_, v___y_529_);
lean_dec_ref(v___y_529_);
lean_inc(v___x_480_);
v___x_531_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_531_, 0, v___x_480_);
lean_ctor_set(v___x_531_, 1, v___x_485_);
lean_ctor_set(v___x_531_, 2, v___x_530_);
if (lean_obj_tag(v_only_347_) == 1)
{
lean_object* v_val_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
v_val_532_ = lean_ctor_get(v_only_347_, 0);
v___x_533_ = l_Lean_SourceInfo_fromRef(v_val_532_, v___x_348_);
v___x_534_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_535_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_533_);
lean_ctor_set(v___x_535_, 1, v___x_534_);
v___x_536_ = l_Array_mkArray1___redArg(v___x_535_);
v___y_512_ = v___x_531_;
v___y_513_ = v___x_536_;
goto v___jp_511_;
}
else
{
lean_object* v___x_537_; 
v___x_537_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_512_ = v___x_531_;
v___y_513_ = v___x_537_;
goto v___jp_511_;
}
}
}
else
{
lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_608_; 
lean_del_object(v___x_476_);
v_isSharedCheck_608_ = !lean_is_exclusive(v_unfold_340_);
if (v_isSharedCheck_608_ == 0)
{
lean_object* v_unused_609_; 
v_unused_609_ = lean_ctor_get(v_unfold_340_, 0);
lean_dec(v_unused_609_);
v___x_543_ = v_unfold_340_;
v_isShared_544_ = v_isSharedCheck_608_;
goto v_resetjp_542_;
}
else
{
lean_dec(v_unfold_340_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_608_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v_ref_545_; uint8_t v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_571_; lean_object* v___y_578_; lean_object* v___y_579_; lean_object* v___y_595_; 
v_ref_545_ = lean_ctor_get(v___y_357_, 2);
v___x_546_ = 0;
v___x_547_ = l_Lean_SourceInfo_fromRef(v_ref_545_, v___x_546_);
v___x_548_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__13));
lean_inc_ref_n(v___x_343_, 2);
lean_inc_ref_n(v___x_342_, 2);
lean_inc_ref_n(v___x_341_, 2);
v___x_549_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_548_);
v___x_550_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__14));
lean_inc(v___x_547_);
v___x_551_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_551_, 0, v___x_547_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
v___x_552_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__11));
v___x_553_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_552_);
v___x_554_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_555_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
if (lean_obj_tag(v___y_349_) == 0)
{
lean_object* v___x_604_; 
v___x_604_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_595_ = v___x_604_;
goto v___jp_594_;
}
else
{
lean_object* v_val_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v_val_605_ = lean_ctor_get(v___y_349_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v___y_349_, 1);
v___x_606_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___x_607_ = lean_array_push(v___x_606_, v_val_605_);
v___y_595_ = v___x_607_;
goto v___jp_594_;
}
v___jp_556_:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_566_; 
v___x_561_ = l_Array_append___redArg(v___x_555_, v___y_560_);
lean_dec_ref(v___y_560_);
lean_inc_n(v___x_547_, 2);
v___x_562_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_562_, 0, v___x_547_);
lean_ctor_set(v___x_562_, 1, v___x_554_);
lean_ctor_set(v___x_562_, 2, v___x_561_);
v___x_563_ = l_Lean_Syntax_node5(v___x_547_, v___x_553_, v___x_344_, v___y_557_, v___y_558_, v___y_559_, v___x_562_);
v___x_564_ = l_Lean_Syntax_node2(v___x_547_, v___x_549_, v___x_551_, v___x_563_);
if (v_isShared_544_ == 0)
{
lean_ctor_set_tag(v___x_543_, 0);
lean_ctor_set(v___x_543_, 0, v___x_564_);
v___x_566_ = v___x_543_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_564_);
v___x_566_ = v_reuseFailAlloc_567_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
return v___x_566_;
}
}
v___jp_568_:
{
lean_object* v___x_572_; lean_object* v___x_573_; 
v___x_572_ = l_Array_append___redArg(v___x_555_, v___y_571_);
lean_dec_ref(v___y_571_);
lean_inc(v___x_547_);
v___x_573_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_573_, 0, v___x_547_);
lean_ctor_set(v___x_573_, 1, v___x_554_);
lean_ctor_set(v___x_573_, 2, v___x_572_);
if (lean_obj_tag(v_loc_350_) == 1)
{
lean_object* v_val_574_; lean_object* v___x_575_; 
v_val_574_ = lean_ctor_get(v_loc_350_, 0);
lean_inc(v_val_574_);
lean_dec_ref_known(v_loc_350_, 1);
v___x_575_ = l_Array_mkArray1___redArg(v_val_574_);
v___y_557_ = v___y_569_;
v___y_558_ = v___y_570_;
v___y_559_ = v___x_573_;
v___y_560_ = v___x_575_;
goto v___jp_556_;
}
else
{
lean_object* v___x_576_; 
lean_dec(v_loc_350_);
v___x_576_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_557_ = v___y_569_;
v___y_558_ = v___y_570_;
v___y_559_ = v___x_573_;
v___y_560_ = v___x_576_;
goto v___jp_556_;
}
}
v___jp_577_:
{
lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_580_ = l_Array_append___redArg(v___x_555_, v___y_579_);
lean_dec_ref(v___y_579_);
lean_inc(v___x_547_);
v___x_581_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_581_, 0, v___x_547_);
lean_ctor_set(v___x_581_, 1, v___x_554_);
lean_ctor_set(v___x_581_, 2, v___x_580_);
if (lean_obj_tag(v_args_346_) == 1)
{
lean_object* v_val_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v_val_582_ = lean_ctor_get(v_args_346_, 0);
v___x_583_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_584_ = l_Lean_Name_mkStr4(v___x_341_, v___x_342_, v___x_343_, v___x_583_);
v___x_585_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___x_547_, 4);
v___x_586_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_547_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
v___x_587_ = l_Array_append___redArg(v___x_555_, v_val_582_);
v___x_588_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_588_, 0, v___x_547_);
lean_ctor_set(v___x_588_, 1, v___x_554_);
lean_ctor_set(v___x_588_, 2, v___x_587_);
v___x_589_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_590_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_547_);
lean_ctor_set(v___x_590_, 1, v___x_589_);
v___x_591_ = l_Lean_Syntax_node3(v___x_547_, v___x_584_, v___x_586_, v___x_588_, v___x_590_);
v___x_592_ = l_Array_mkArray1___redArg(v___x_591_);
v___y_569_ = v___y_578_;
v___y_570_ = v___x_581_;
v___y_571_ = v___x_592_;
goto v___jp_568_;
}
else
{
lean_object* v___x_593_; 
lean_dec_ref(v___x_343_);
lean_dec_ref(v___x_342_);
lean_dec_ref(v___x_341_);
v___x_593_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_569_ = v___y_578_;
v___y_570_ = v___x_581_;
v___y_571_ = v___x_593_;
goto v___jp_568_;
}
}
v___jp_594_:
{
lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_596_ = l_Array_append___redArg(v___x_555_, v___y_595_);
lean_dec_ref(v___y_595_);
lean_inc(v___x_547_);
v___x_597_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_597_, 0, v___x_547_);
lean_ctor_set(v___x_597_, 1, v___x_554_);
lean_ctor_set(v___x_597_, 2, v___x_596_);
if (lean_obj_tag(v_only_347_) == 1)
{
lean_object* v_val_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v_val_598_ = lean_ctor_get(v_only_347_, 0);
v___x_599_ = l_Lean_SourceInfo_fromRef(v_val_598_, v___x_348_);
v___x_600_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_601_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_599_);
lean_ctor_set(v___x_601_, 1, v___x_600_);
v___x_602_ = l_Array_mkArray1___redArg(v___x_601_);
v___y_578_ = v___x_597_;
v___y_579_ = v___x_602_;
goto v___jp_577_;
}
else
{
lean_object* v___x_603_; 
v___x_603_ = lean_mk_empty_array_with_capacity(v___x_345_);
v___y_578_ = v___x_597_;
v___y_579_ = v___x_603_;
goto v___jp_577_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___boxed(lean_object** _args){
lean_object* v_squeeze_612_ = _args[0];
lean_object* v_unfold_613_ = _args[1];
lean_object* v___x_614_ = _args[2];
lean_object* v___x_615_ = _args[3];
lean_object* v___x_616_ = _args[4];
lean_object* v___x_617_ = _args[5];
lean_object* v___x_618_ = _args[6];
lean_object* v_args_619_ = _args[7];
lean_object* v_only_620_ = _args[8];
lean_object* v___x_621_ = _args[9];
lean_object* v___y_622_ = _args[10];
lean_object* v_loc_623_ = _args[11];
lean_object* v___y_624_ = _args[12];
lean_object* v___y_625_ = _args[13];
lean_object* v___y_626_ = _args[14];
lean_object* v___y_627_ = _args[15];
lean_object* v___y_628_ = _args[16];
lean_object* v___y_629_ = _args[17];
lean_object* v___y_630_ = _args[18];
lean_object* v___y_631_ = _args[19];
lean_object* v___y_632_ = _args[20];
_start:
{
uint8_t v___x_90493__boxed_633_; lean_object* v_res_634_; 
v___x_90493__boxed_633_ = lean_unbox(v___x_621_);
v_res_634_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1(v_squeeze_612_, v_unfold_613_, v___x_614_, v___x_615_, v___x_616_, v___x_617_, v___x_618_, v_args_619_, v_only_620_, v___x_90493__boxed_633_, v___y_622_, v_loc_623_, v___y_624_, v___y_625_, v___y_626_, v___y_627_, v___y_628_, v___y_629_, v___y_630_, v___y_631_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec(v___y_627_);
lean_dec_ref(v___y_626_);
lean_dec(v___y_625_);
lean_dec_ref(v___y_624_);
lean_dec(v_only_620_);
lean_dec(v_args_619_);
lean_dec(v___x_618_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2(lean_object* v_a_635_, lean_object* v_trees_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_){
_start:
{
lean_object* v___x_646_; 
lean_inc(v___y_644_);
lean_inc_ref(v___y_643_);
lean_inc(v___y_642_);
lean_inc_ref(v___y_641_);
lean_inc(v___y_640_);
lean_inc_ref(v___y_639_);
lean_inc(v___y_638_);
lean_inc_ref(v___y_637_);
v___x_646_ = lean_apply_9(v_a_635_, v___y_637_, v___y_638_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_, lean_box(0));
if (lean_obj_tag(v___x_646_) == 0)
{
lean_object* v_a_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_655_; 
v_a_647_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_655_ == 0)
{
v___x_649_ = v___x_646_;
v_isShared_650_ = v_isSharedCheck_655_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_a_647_);
lean_dec(v___x_646_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_655_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_651_; lean_object* v___x_653_; 
v___x_651_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_651_, 0, v_a_647_);
lean_ctor_set(v___x_651_, 1, v_trees_636_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v___x_651_);
v___x_653_ = v___x_649_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_651_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
else
{
lean_object* v_a_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_663_; 
lean_dec_ref(v_trees_636_);
v_a_656_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_663_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_663_ == 0)
{
v___x_658_ = v___x_646_;
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_a_656_);
lean_dec(v___x_646_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_661_; 
if (v_isShared_659_ == 0)
{
v___x_661_ = v___x_658_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_a_656_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
return v___x_661_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2___boxed(lean_object* v_a_664_, lean_object* v_trees_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2(v_a_664_, v_trees_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_, v___y_671_, v___y_672_, v___y_673_);
lean_dec(v___y_673_);
lean_dec_ref(v___y_672_);
lean_dec(v___y_671_);
lean_dec_ref(v___y_670_);
lean_dec(v___y_669_);
lean_dec_ref(v___y_668_);
lean_dec(v___y_667_);
lean_dec_ref(v___y_666_);
return v_res_675_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1(void){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_677_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__0));
v___x_678_ = l_Lean_stringToMessageData(v___x_677_);
return v___x_678_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3(void){
_start:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__2));
v___x_681_ = l_Lean_stringToMessageData(v___x_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3(lean_object* v_a_682_, lean_object* v_a_683_, uint8_t v___x_684_, lean_object* v_a_685_, lean_object* v_mvarCounter_686_, lean_object* v___x_687_, uint8_t v___x_688_, lean_object* v___x_689_, uint8_t v_useReducible_690_, uint8_t v___x_691_, lean_object* v___y_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_, lean_object* v___y_696_, lean_object* v___y_697_, lean_object* v___y_698_, lean_object* v___y_699_){
_start:
{
lean_object* v___x_701_; 
lean_inc(v_a_682_);
v___x_701_ = l_Lean_MVarId_getType(v_a_682_, v___y_696_, v___y_697_, v___y_698_, v___y_699_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
v_a_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc_n(v_a_702_, 2);
lean_dec_ref_known(v___x_701_, 1);
v___x_703_ = l_Lean_mkIdent(v_a_683_);
v___x_704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_704_, 0, v_a_702_);
v___x_705_ = l_Lean_Elab_Term_elabTerm(v___x_703_, v___x_704_, v___x_684_, v___x_684_, v___y_694_, v___y_695_, v___y_696_, v___y_697_, v___y_698_, v___y_699_);
if (lean_obj_tag(v___x_705_) == 0)
{
lean_object* v_a_706_; lean_object* v___y_708_; lean_object* v___y_709_; lean_object* v___y_710_; lean_object* v___y_711_; lean_object* v___y_712_; lean_object* v___y_713_; lean_object* v___y_714_; lean_object* v___y_715_; lean_object* v___x_740_; 
v_a_706_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_a_706_);
lean_dec_ref_known(v___x_705_, 1);
v___x_740_ = l_Lean_Elab_Term_synthesizeSyntheticMVarsNoPostponing(v___x_688_, v___y_694_, v___y_695_, v___y_696_, v___y_697_, v___y_698_, v___y_699_);
if (lean_obj_tag(v___x_740_) == 0)
{
lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_923_; 
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_923_ == 0)
{
lean_object* v_unused_924_; 
v_unused_924_ = lean_ctor_get(v___x_740_, 0);
lean_dec(v_unused_924_);
v___x_742_ = v___x_740_;
v_isShared_743_ = v_isSharedCheck_923_;
goto v_resetjp_741_;
}
else
{
lean_dec(v___x_740_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_923_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_744_; 
lean_inc(v___y_699_);
lean_inc_ref(v___y_698_);
lean_inc(v___y_697_);
lean_inc_ref(v___y_696_);
lean_inc(v_a_706_);
v___x_744_ = lean_infer_type(v_a_706_, v___y_696_, v___y_697_, v___y_698_, v___y_699_);
if (lean_obj_tag(v___x_744_) == 0)
{
lean_object* v_a_745_; uint8_t v_____do__lift_747_; lean_object* v___y_748_; lean_object* v___y_749_; lean_object* v___y_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_766_; 
v_a_745_ = lean_ctor_get(v___x_744_, 0);
lean_inc(v_a_745_);
lean_dec_ref_known(v___x_744_, 1);
if (v_useReducible_690_ == 0)
{
lean_object* v___x_777_; uint8_t v_foApprox_778_; uint8_t v_ctxApprox_779_; uint8_t v_quasiPatternApprox_780_; uint8_t v_constApprox_781_; uint8_t v_isDefEqStuckEx_782_; uint8_t v_unificationHints_783_; uint8_t v_proofIrrelevance_784_; uint8_t v_offsetCnstrs_785_; uint8_t v_transparency_786_; uint8_t v_etaStruct_787_; uint8_t v_univApprox_788_; uint8_t v_iota_789_; uint8_t v_beta_790_; uint8_t v_proj_791_; uint8_t v_zeta_792_; uint8_t v_zetaDelta_793_; uint8_t v_zetaUnused_794_; uint8_t v_zetaHave_795_; uint8_t v_canUnfoldPredicateConfig_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_827_; 
v___x_777_ = l_Lean_Meta_Context_config(v___y_696_);
v_foApprox_778_ = lean_ctor_get_uint8(v___x_777_, 0);
v_ctxApprox_779_ = lean_ctor_get_uint8(v___x_777_, 1);
v_quasiPatternApprox_780_ = lean_ctor_get_uint8(v___x_777_, 2);
v_constApprox_781_ = lean_ctor_get_uint8(v___x_777_, 3);
v_isDefEqStuckEx_782_ = lean_ctor_get_uint8(v___x_777_, 4);
v_unificationHints_783_ = lean_ctor_get_uint8(v___x_777_, 5);
v_proofIrrelevance_784_ = lean_ctor_get_uint8(v___x_777_, 6);
v_offsetCnstrs_785_ = lean_ctor_get_uint8(v___x_777_, 8);
v_transparency_786_ = lean_ctor_get_uint8(v___x_777_, 9);
v_etaStruct_787_ = lean_ctor_get_uint8(v___x_777_, 10);
v_univApprox_788_ = lean_ctor_get_uint8(v___x_777_, 11);
v_iota_789_ = lean_ctor_get_uint8(v___x_777_, 12);
v_beta_790_ = lean_ctor_get_uint8(v___x_777_, 13);
v_proj_791_ = lean_ctor_get_uint8(v___x_777_, 14);
v_zeta_792_ = lean_ctor_get_uint8(v___x_777_, 15);
v_zetaDelta_793_ = lean_ctor_get_uint8(v___x_777_, 16);
v_zetaUnused_794_ = lean_ctor_get_uint8(v___x_777_, 17);
v_zetaHave_795_ = lean_ctor_get_uint8(v___x_777_, 18);
v_canUnfoldPredicateConfig_796_ = lean_ctor_get_uint8(v___x_777_, 19);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_827_ == 0)
{
v___x_798_ = v___x_777_;
v_isShared_799_ = v_isSharedCheck_827_;
goto v_resetjp_797_;
}
else
{
lean_dec(v___x_777_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_827_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
uint8_t v_trackZetaDelta_800_; lean_object* v_zetaDeltaSet_801_; lean_object* v_lctx_802_; lean_object* v_localInstances_803_; lean_object* v_defEqCtx_x3f_804_; lean_object* v_synthPendingDepth_805_; lean_object* v_customCanUnfoldPredicate_x3f_806_; uint8_t v_univApprox_807_; uint8_t v_inTypeClassResolution_808_; uint8_t v_cacheInferType_809_; lean_object* v___x_811_; 
v_trackZetaDelta_800_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7);
v_zetaDeltaSet_801_ = lean_ctor_get(v___y_696_, 1);
v_lctx_802_ = lean_ctor_get(v___y_696_, 2);
v_localInstances_803_ = lean_ctor_get(v___y_696_, 3);
v_defEqCtx_x3f_804_ = lean_ctor_get(v___y_696_, 4);
v_synthPendingDepth_805_ = lean_ctor_get(v___y_696_, 5);
v_customCanUnfoldPredicate_x3f_806_ = lean_ctor_get(v___y_696_, 6);
v_univApprox_807_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_808_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 2);
v_cacheInferType_809_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 3);
if (v_isShared_799_ == 0)
{
v___x_811_ = v___x_798_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 0, 20);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 0, v_foApprox_778_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 1, v_ctxApprox_779_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 2, v_quasiPatternApprox_780_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 3, v_constApprox_781_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 4, v_isDefEqStuckEx_782_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 5, v_unificationHints_783_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 6, v_proofIrrelevance_784_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 8, v_offsetCnstrs_785_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 9, v_transparency_786_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 10, v_etaStruct_787_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 11, v_univApprox_788_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 12, v_iota_789_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 13, v_beta_790_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 14, v_proj_791_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 15, v_zeta_792_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 16, v_zetaDelta_793_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 17, v_zetaUnused_794_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 18, v_zetaHave_795_);
lean_ctor_set_uint8(v_reuseFailAlloc_826_, 19, v_canUnfoldPredicateConfig_796_);
v___x_811_ = v_reuseFailAlloc_826_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
uint64_t v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; 
lean_ctor_set_uint8(v___x_811_, 7, v___x_691_);
v___x_812_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_811_);
v___x_813_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_813_, 0, v___x_811_);
lean_ctor_set_uint64(v___x_813_, sizeof(void*)*1, v___x_812_);
lean_inc(v_customCanUnfoldPredicate_x3f_806_);
lean_inc(v_synthPendingDepth_805_);
lean_inc(v_defEqCtx_x3f_804_);
lean_inc_ref(v_localInstances_803_);
lean_inc_ref(v_lctx_802_);
lean_inc(v_zetaDeltaSet_801_);
v___x_814_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_814_, 0, v___x_813_);
lean_ctor_set(v___x_814_, 1, v_zetaDeltaSet_801_);
lean_ctor_set(v___x_814_, 2, v_lctx_802_);
lean_ctor_set(v___x_814_, 3, v_localInstances_803_);
lean_ctor_set(v___x_814_, 4, v_defEqCtx_x3f_804_);
lean_ctor_set(v___x_814_, 5, v_synthPendingDepth_805_);
lean_ctor_set(v___x_814_, 6, v_customCanUnfoldPredicate_x3f_806_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*7, v_trackZetaDelta_800_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*7 + 1, v_univApprox_807_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*7 + 2, v_inTypeClassResolution_808_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*7 + 3, v_cacheInferType_809_);
lean_inc(v_a_745_);
lean_inc(v_a_702_);
v___x_815_ = l_Lean_Meta_isExprDefEq(v_a_702_, v_a_745_, v___x_814_, v___y_697_, v___y_698_, v___y_699_);
lean_dec_ref_known(v___x_814_, 7);
if (lean_obj_tag(v___x_815_) == 0)
{
lean_object* v_a_816_; uint8_t v___x_817_; 
v_a_816_ = lean_ctor_get(v___x_815_, 0);
lean_inc(v_a_816_);
lean_dec_ref_known(v___x_815_, 1);
v___x_817_ = lean_unbox(v_a_816_);
lean_dec(v_a_816_);
v_____do__lift_747_ = v___x_817_;
v___y_748_ = v___y_692_;
v___y_749_ = v___y_693_;
v___y_750_ = v___y_694_;
v___y_751_ = v___y_695_;
v___y_752_ = v___y_696_;
v___y_753_ = v___y_697_;
v___y_754_ = v___y_698_;
v___y_755_ = v___y_699_;
goto v___jp_746_;
}
else
{
lean_object* v_a_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_825_; 
lean_dec(v_a_745_);
lean_del_object(v___x_742_);
lean_dec(v_a_706_);
lean_dec(v_a_702_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
v_a_818_ = lean_ctor_get(v___x_815_, 0);
v_isSharedCheck_825_ = !lean_is_exclusive(v___x_815_);
if (v_isSharedCheck_825_ == 0)
{
v___x_820_ = v___x_815_;
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_a_818_);
lean_dec(v___x_815_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_823_; 
if (v_isShared_821_ == 0)
{
v___x_823_ = v___x_820_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v_a_818_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
}
}
}
}
else
{
lean_object* v___x_828_; uint8_t v_foApprox_829_; uint8_t v_ctxApprox_830_; uint8_t v_quasiPatternApprox_831_; uint8_t v_constApprox_832_; uint8_t v_isDefEqStuckEx_833_; uint8_t v_unificationHints_834_; uint8_t v_proofIrrelevance_835_; uint8_t v_offsetCnstrs_836_; uint8_t v_transparency_837_; uint8_t v_etaStruct_838_; uint8_t v_univApprox_839_; uint8_t v_iota_840_; uint8_t v_beta_841_; uint8_t v_proj_842_; uint8_t v_zeta_843_; uint8_t v_zetaDelta_844_; uint8_t v_zetaUnused_845_; uint8_t v_zetaHave_846_; uint8_t v_canUnfoldPredicateConfig_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_914_; 
v___x_828_ = l_Lean_Meta_Context_config(v___y_696_);
v_foApprox_829_ = lean_ctor_get_uint8(v___x_828_, 0);
v_ctxApprox_830_ = lean_ctor_get_uint8(v___x_828_, 1);
v_quasiPatternApprox_831_ = lean_ctor_get_uint8(v___x_828_, 2);
v_constApprox_832_ = lean_ctor_get_uint8(v___x_828_, 3);
v_isDefEqStuckEx_833_ = lean_ctor_get_uint8(v___x_828_, 4);
v_unificationHints_834_ = lean_ctor_get_uint8(v___x_828_, 5);
v_proofIrrelevance_835_ = lean_ctor_get_uint8(v___x_828_, 6);
v_offsetCnstrs_836_ = lean_ctor_get_uint8(v___x_828_, 8);
v_transparency_837_ = lean_ctor_get_uint8(v___x_828_, 9);
v_etaStruct_838_ = lean_ctor_get_uint8(v___x_828_, 10);
v_univApprox_839_ = lean_ctor_get_uint8(v___x_828_, 11);
v_iota_840_ = lean_ctor_get_uint8(v___x_828_, 12);
v_beta_841_ = lean_ctor_get_uint8(v___x_828_, 13);
v_proj_842_ = lean_ctor_get_uint8(v___x_828_, 14);
v_zeta_843_ = lean_ctor_get_uint8(v___x_828_, 15);
v_zetaDelta_844_ = lean_ctor_get_uint8(v___x_828_, 16);
v_zetaUnused_845_ = lean_ctor_get_uint8(v___x_828_, 17);
v_zetaHave_846_ = lean_ctor_get_uint8(v___x_828_, 18);
v_canUnfoldPredicateConfig_847_ = lean_ctor_get_uint8(v___x_828_, 19);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_914_ == 0)
{
v___x_849_ = v___x_828_;
v_isShared_850_ = v_isSharedCheck_914_;
goto v_resetjp_848_;
}
else
{
lean_dec(v___x_828_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_914_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
uint8_t v___x_851_; uint8_t v___x_852_; 
v___x_851_ = 2;
v___x_852_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_837_, v___x_851_);
if (v___x_852_ == 0)
{
lean_object* v_keyedConfig_853_; uint8_t v_trackZetaDelta_854_; lean_object* v_zetaDeltaSet_855_; lean_object* v_lctx_856_; lean_object* v_localInstances_857_; lean_object* v_defEqCtx_x3f_858_; lean_object* v_synthPendingDepth_859_; lean_object* v_customCanUnfoldPredicate_x3f_860_; uint8_t v_univApprox_861_; uint8_t v_inTypeClassResolution_862_; uint8_t v_cacheInferType_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; uint8_t v_foApprox_867_; uint8_t v_ctxApprox_868_; uint8_t v_quasiPatternApprox_869_; uint8_t v_constApprox_870_; uint8_t v_isDefEqStuckEx_871_; uint8_t v_unificationHints_872_; uint8_t v_proofIrrelevance_873_; uint8_t v_offsetCnstrs_874_; uint8_t v_transparency_875_; uint8_t v_etaStruct_876_; uint8_t v_univApprox_877_; uint8_t v_iota_878_; uint8_t v_beta_879_; uint8_t v_proj_880_; uint8_t v_zeta_881_; uint8_t v_zetaDelta_882_; uint8_t v_zetaUnused_883_; uint8_t v_zetaHave_884_; uint8_t v_canUnfoldPredicateConfig_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_896_; 
lean_del_object(v___x_849_);
v_keyedConfig_853_ = lean_ctor_get(v___y_696_, 0);
v_trackZetaDelta_854_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7);
v_zetaDeltaSet_855_ = lean_ctor_get(v___y_696_, 1);
v_lctx_856_ = lean_ctor_get(v___y_696_, 2);
v_localInstances_857_ = lean_ctor_get(v___y_696_, 3);
v_defEqCtx_x3f_858_ = lean_ctor_get(v___y_696_, 4);
v_synthPendingDepth_859_ = lean_ctor_get(v___y_696_, 5);
v_customCanUnfoldPredicate_x3f_860_ = lean_ctor_get(v___y_696_, 6);
v_univApprox_861_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_862_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 2);
v_cacheInferType_863_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_853_);
v___x_864_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_851_, v_keyedConfig_853_);
lean_inc(v_customCanUnfoldPredicate_x3f_860_);
lean_inc(v_synthPendingDepth_859_);
lean_inc(v_defEqCtx_x3f_858_);
lean_inc_ref(v_localInstances_857_);
lean_inc_ref(v_lctx_856_);
lean_inc(v_zetaDeltaSet_855_);
v___x_865_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_865_, 0, v___x_864_);
lean_ctor_set(v___x_865_, 1, v_zetaDeltaSet_855_);
lean_ctor_set(v___x_865_, 2, v_lctx_856_);
lean_ctor_set(v___x_865_, 3, v_localInstances_857_);
lean_ctor_set(v___x_865_, 4, v_defEqCtx_x3f_858_);
lean_ctor_set(v___x_865_, 5, v_synthPendingDepth_859_);
lean_ctor_set(v___x_865_, 6, v_customCanUnfoldPredicate_x3f_860_);
lean_ctor_set_uint8(v___x_865_, sizeof(void*)*7, v_trackZetaDelta_854_);
lean_ctor_set_uint8(v___x_865_, sizeof(void*)*7 + 1, v_univApprox_861_);
lean_ctor_set_uint8(v___x_865_, sizeof(void*)*7 + 2, v_inTypeClassResolution_862_);
lean_ctor_set_uint8(v___x_865_, sizeof(void*)*7 + 3, v_cacheInferType_863_);
v___x_866_ = l_Lean_Meta_Context_config(v___x_865_);
lean_dec_ref_known(v___x_865_, 7);
v_foApprox_867_ = lean_ctor_get_uint8(v___x_866_, 0);
v_ctxApprox_868_ = lean_ctor_get_uint8(v___x_866_, 1);
v_quasiPatternApprox_869_ = lean_ctor_get_uint8(v___x_866_, 2);
v_constApprox_870_ = lean_ctor_get_uint8(v___x_866_, 3);
v_isDefEqStuckEx_871_ = lean_ctor_get_uint8(v___x_866_, 4);
v_unificationHints_872_ = lean_ctor_get_uint8(v___x_866_, 5);
v_proofIrrelevance_873_ = lean_ctor_get_uint8(v___x_866_, 6);
v_offsetCnstrs_874_ = lean_ctor_get_uint8(v___x_866_, 8);
v_transparency_875_ = lean_ctor_get_uint8(v___x_866_, 9);
v_etaStruct_876_ = lean_ctor_get_uint8(v___x_866_, 10);
v_univApprox_877_ = lean_ctor_get_uint8(v___x_866_, 11);
v_iota_878_ = lean_ctor_get_uint8(v___x_866_, 12);
v_beta_879_ = lean_ctor_get_uint8(v___x_866_, 13);
v_proj_880_ = lean_ctor_get_uint8(v___x_866_, 14);
v_zeta_881_ = lean_ctor_get_uint8(v___x_866_, 15);
v_zetaDelta_882_ = lean_ctor_get_uint8(v___x_866_, 16);
v_zetaUnused_883_ = lean_ctor_get_uint8(v___x_866_, 17);
v_zetaHave_884_ = lean_ctor_get_uint8(v___x_866_, 18);
v_canUnfoldPredicateConfig_885_ = lean_ctor_get_uint8(v___x_866_, 19);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_896_ == 0)
{
v___x_887_ = v___x_866_;
v_isShared_888_ = v_isSharedCheck_896_;
goto v_resetjp_886_;
}
else
{
lean_dec(v___x_866_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_896_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___x_890_; 
if (v_isShared_888_ == 0)
{
v___x_890_ = v___x_887_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(0, 0, 20);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 0, v_foApprox_867_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 1, v_ctxApprox_868_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 2, v_quasiPatternApprox_869_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 3, v_constApprox_870_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 4, v_isDefEqStuckEx_871_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 5, v_unificationHints_872_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 6, v_proofIrrelevance_873_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 8, v_offsetCnstrs_874_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 9, v_transparency_875_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 10, v_etaStruct_876_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 11, v_univApprox_877_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 12, v_iota_878_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 13, v_beta_879_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 14, v_proj_880_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 15, v_zeta_881_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 16, v_zetaDelta_882_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 17, v_zetaUnused_883_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 18, v_zetaHave_884_);
lean_ctor_set_uint8(v_reuseFailAlloc_895_, 19, v_canUnfoldPredicateConfig_885_);
v___x_890_ = v_reuseFailAlloc_895_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
uint64_t v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
lean_ctor_set_uint8(v___x_890_, 7, v___x_691_);
v___x_891_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_890_);
v___x_892_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_892_, 0, v___x_890_);
lean_ctor_set_uint64(v___x_892_, sizeof(void*)*1, v___x_891_);
lean_inc(v_customCanUnfoldPredicate_x3f_860_);
lean_inc(v_synthPendingDepth_859_);
lean_inc(v_defEqCtx_x3f_858_);
lean_inc_ref(v_localInstances_857_);
lean_inc_ref(v_lctx_856_);
lean_inc(v_zetaDeltaSet_855_);
v___x_893_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_893_, 0, v___x_892_);
lean_ctor_set(v___x_893_, 1, v_zetaDeltaSet_855_);
lean_ctor_set(v___x_893_, 2, v_lctx_856_);
lean_ctor_set(v___x_893_, 3, v_localInstances_857_);
lean_ctor_set(v___x_893_, 4, v_defEqCtx_x3f_858_);
lean_ctor_set(v___x_893_, 5, v_synthPendingDepth_859_);
lean_ctor_set(v___x_893_, 6, v_customCanUnfoldPredicate_x3f_860_);
lean_ctor_set_uint8(v___x_893_, sizeof(void*)*7, v_trackZetaDelta_854_);
lean_ctor_set_uint8(v___x_893_, sizeof(void*)*7 + 1, v_univApprox_861_);
lean_ctor_set_uint8(v___x_893_, sizeof(void*)*7 + 2, v_inTypeClassResolution_862_);
lean_ctor_set_uint8(v___x_893_, sizeof(void*)*7 + 3, v_cacheInferType_863_);
lean_inc(v_a_745_);
lean_inc(v_a_702_);
v___x_894_ = l_Lean_Meta_isExprDefEq(v_a_702_, v_a_745_, v___x_893_, v___y_697_, v___y_698_, v___y_699_);
lean_dec_ref_known(v___x_893_, 7);
v___y_766_ = v___x_894_;
goto v___jp_765_;
}
}
}
else
{
uint8_t v_trackZetaDelta_897_; lean_object* v_zetaDeltaSet_898_; lean_object* v_lctx_899_; lean_object* v_localInstances_900_; lean_object* v_defEqCtx_x3f_901_; lean_object* v_synthPendingDepth_902_; lean_object* v_customCanUnfoldPredicate_x3f_903_; uint8_t v_univApprox_904_; uint8_t v_inTypeClassResolution_905_; uint8_t v_cacheInferType_906_; lean_object* v___x_908_; 
v_trackZetaDelta_897_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7);
v_zetaDeltaSet_898_ = lean_ctor_get(v___y_696_, 1);
v_lctx_899_ = lean_ctor_get(v___y_696_, 2);
v_localInstances_900_ = lean_ctor_get(v___y_696_, 3);
v_defEqCtx_x3f_901_ = lean_ctor_get(v___y_696_, 4);
v_synthPendingDepth_902_ = lean_ctor_get(v___y_696_, 5);
v_customCanUnfoldPredicate_x3f_903_ = lean_ctor_get(v___y_696_, 6);
v_univApprox_904_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_905_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 2);
v_cacheInferType_906_ = lean_ctor_get_uint8(v___y_696_, sizeof(void*)*7 + 3);
if (v_isShared_850_ == 0)
{
v___x_908_ = v___x_849_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 0, 20);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 0, v_foApprox_829_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 1, v_ctxApprox_830_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 2, v_quasiPatternApprox_831_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 3, v_constApprox_832_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 4, v_isDefEqStuckEx_833_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 5, v_unificationHints_834_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 6, v_proofIrrelevance_835_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 8, v_offsetCnstrs_836_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 9, v_transparency_837_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 10, v_etaStruct_838_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 11, v_univApprox_839_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 12, v_iota_840_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 13, v_beta_841_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 14, v_proj_842_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 15, v_zeta_843_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 16, v_zetaDelta_844_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 17, v_zetaUnused_845_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 18, v_zetaHave_846_);
lean_ctor_set_uint8(v_reuseFailAlloc_913_, 19, v_canUnfoldPredicateConfig_847_);
v___x_908_ = v_reuseFailAlloc_913_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
uint64_t v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
lean_ctor_set_uint8(v___x_908_, 7, v___x_691_);
v___x_909_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_908_);
v___x_910_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_910_, 0, v___x_908_);
lean_ctor_set_uint64(v___x_910_, sizeof(void*)*1, v___x_909_);
lean_inc(v_customCanUnfoldPredicate_x3f_903_);
lean_inc(v_synthPendingDepth_902_);
lean_inc(v_defEqCtx_x3f_901_);
lean_inc_ref(v_localInstances_900_);
lean_inc_ref(v_lctx_899_);
lean_inc(v_zetaDeltaSet_898_);
v___x_911_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_911_, 0, v___x_910_);
lean_ctor_set(v___x_911_, 1, v_zetaDeltaSet_898_);
lean_ctor_set(v___x_911_, 2, v_lctx_899_);
lean_ctor_set(v___x_911_, 3, v_localInstances_900_);
lean_ctor_set(v___x_911_, 4, v_defEqCtx_x3f_901_);
lean_ctor_set(v___x_911_, 5, v_synthPendingDepth_902_);
lean_ctor_set(v___x_911_, 6, v_customCanUnfoldPredicate_x3f_903_);
lean_ctor_set_uint8(v___x_911_, sizeof(void*)*7, v_trackZetaDelta_897_);
lean_ctor_set_uint8(v___x_911_, sizeof(void*)*7 + 1, v_univApprox_904_);
lean_ctor_set_uint8(v___x_911_, sizeof(void*)*7 + 2, v_inTypeClassResolution_905_);
lean_ctor_set_uint8(v___x_911_, sizeof(void*)*7 + 3, v_cacheInferType_906_);
lean_inc(v_a_745_);
lean_inc(v_a_702_);
v___x_912_ = l_Lean_Meta_isExprDefEq(v_a_702_, v_a_745_, v___x_911_, v___y_697_, v___y_698_, v___y_699_);
lean_dec_ref_known(v___x_911_, 7);
v___y_766_ = v___x_912_;
goto v___jp_765_;
}
}
}
}
v___jp_746_:
{
if (v_____do__lift_747_ == 0)
{
lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_762_; 
v___x_756_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__1);
lean_inc_ref(v_a_685_);
v___x_757_ = l_Lean_indentExpr(v_a_685_);
v___x_758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_756_);
lean_ctor_set(v___x_758_, 1, v___x_757_);
v___x_759_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___closed__3);
v___x_760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_760_, 0, v___x_758_);
lean_ctor_set(v___x_760_, 1, v___x_759_);
if (v_isShared_743_ == 0)
{
lean_ctor_set_tag(v___x_742_, 1);
lean_ctor_set(v___x_742_, 0, v___x_760_);
v___x_762_ = v___x_742_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v___x_760_);
v___x_762_ = v_reuseFailAlloc_764_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
lean_object* v___x_763_; 
lean_inc(v_a_706_);
v___x_763_ = l_Lean_Elab_Term_throwTypeMismatchError___redArg(v___x_762_, v_a_702_, v_a_745_, v_a_706_, v___x_689_, v___y_752_, v___y_753_, v___y_754_, v___y_755_);
lean_dec_ref(v___x_762_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_dec_ref_known(v___x_763_, 1);
v___y_708_ = v___y_748_;
v___y_709_ = v___y_749_;
v___y_710_ = v___y_750_;
v___y_711_ = v___y_751_;
v___y_712_ = v___y_752_;
v___y_713_ = v___y_753_;
v___y_714_ = v___y_754_;
v___y_715_ = v___y_755_;
goto v___jp_707_;
}
else
{
lean_dec(v___y_755_);
lean_dec_ref(v___y_754_);
lean_dec(v___y_753_);
lean_dec_ref(v___y_752_);
lean_dec(v_a_706_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
return v___x_763_;
}
}
}
else
{
lean_dec(v_a_745_);
lean_del_object(v___x_742_);
lean_dec(v_a_702_);
lean_dec(v___x_689_);
v___y_708_ = v___y_748_;
v___y_709_ = v___y_749_;
v___y_710_ = v___y_750_;
v___y_711_ = v___y_751_;
v___y_712_ = v___y_752_;
v___y_713_ = v___y_753_;
v___y_714_ = v___y_754_;
v___y_715_ = v___y_755_;
goto v___jp_707_;
}
}
v___jp_765_:
{
if (lean_obj_tag(v___y_766_) == 0)
{
lean_object* v_a_767_; uint8_t v___x_768_; 
v_a_767_ = lean_ctor_get(v___y_766_, 0);
lean_inc(v_a_767_);
lean_dec_ref_known(v___y_766_, 1);
v___x_768_ = lean_unbox(v_a_767_);
lean_dec(v_a_767_);
v_____do__lift_747_ = v___x_768_;
v___y_748_ = v___y_692_;
v___y_749_ = v___y_693_;
v___y_750_ = v___y_694_;
v___y_751_ = v___y_695_;
v___y_752_ = v___y_696_;
v___y_753_ = v___y_697_;
v___y_754_ = v___y_698_;
v___y_755_ = v___y_699_;
goto v___jp_746_;
}
else
{
lean_object* v_a_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_776_; 
lean_dec(v_a_745_);
lean_del_object(v___x_742_);
lean_dec(v_a_706_);
lean_dec(v_a_702_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
v_a_769_ = lean_ctor_get(v___y_766_, 0);
v_isSharedCheck_776_ = !lean_is_exclusive(v___y_766_);
if (v_isSharedCheck_776_ == 0)
{
v___x_771_ = v___y_766_;
v_isShared_772_ = v_isSharedCheck_776_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_a_769_);
lean_dec(v___y_766_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_776_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v___x_774_; 
if (v_isShared_772_ == 0)
{
v___x_774_ = v___x_771_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v_a_769_);
v___x_774_ = v_reuseFailAlloc_775_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
return v___x_774_;
}
}
}
}
}
else
{
lean_object* v_a_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_922_; 
lean_del_object(v___x_742_);
lean_dec(v_a_706_);
lean_dec(v_a_702_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
v_a_915_ = lean_ctor_get(v___x_744_, 0);
v_isSharedCheck_922_ = !lean_is_exclusive(v___x_744_);
if (v_isSharedCheck_922_ == 0)
{
v___x_917_ = v___x_744_;
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_a_915_);
lean_dec(v___x_744_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v___x_920_; 
if (v_isShared_918_ == 0)
{
v___x_920_ = v___x_917_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v_a_915_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
}
}
}
else
{
lean_dec(v_a_706_);
lean_dec(v_a_702_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
return v___x_740_;
}
v___jp_707_:
{
lean_object* v___x_716_; 
v___x_716_ = l_Lean_Meta_getMVars(v_a_685_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
if (lean_obj_tag(v___x_716_) == 0)
{
lean_object* v_a_717_; lean_object* v___x_718_; 
v_a_717_ = lean_ctor_get(v___x_716_, 0);
lean_inc(v_a_717_);
lean_dec_ref_known(v___x_716_, 1);
v___x_718_ = l_Lean_Elab_Tactic_filterOldMVars___redArg(v_a_717_, v_mvarCounter_686_, v___y_713_);
lean_dec(v_a_717_);
if (lean_obj_tag(v___x_718_) == 0)
{
lean_object* v_a_719_; lean_object* v___x_720_; 
v_a_719_ = lean_ctor_get(v___x_718_, 0);
lean_inc(v_a_719_);
lean_dec_ref_known(v___x_718_, 1);
v___x_720_ = l_Lean_Elab_Tactic_logUnassignedAndAbort(v_a_719_, v___y_708_, v___y_709_, v___y_710_, v___y_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
lean_dec(v_a_719_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v___x_721_; 
lean_dec_ref_known(v___x_720_, 1);
v___x_721_ = l_Lean_Elab_Tactic_pushGoal___redArg(v_a_682_, v___y_709_);
if (lean_obj_tag(v___x_721_) == 0)
{
lean_object* v___x_722_; lean_object* v___x_723_; 
lean_dec_ref_known(v___x_721_, 1);
v___x_722_ = l_Lean_Name_mkStr1(v___x_687_);
v___x_723_ = l_Lean_Elab_Tactic_closeMainGoal___redArg(v___x_722_, v_a_706_, v___x_688_, v___y_709_, v___y_710_, v___y_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
return v___x_723_;
}
else
{
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
lean_dec(v_a_706_);
lean_dec_ref(v___x_687_);
return v___x_721_;
}
}
else
{
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
lean_dec(v_a_706_);
lean_dec_ref(v___x_687_);
lean_dec(v_a_682_);
return v___x_720_;
}
}
else
{
lean_object* v_a_724_; lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_731_; 
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
lean_dec(v_a_706_);
lean_dec_ref(v___x_687_);
lean_dec(v_a_682_);
v_a_724_ = lean_ctor_get(v___x_718_, 0);
v_isSharedCheck_731_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_731_ == 0)
{
v___x_726_ = v___x_718_;
v_isShared_727_ = v_isSharedCheck_731_;
goto v_resetjp_725_;
}
else
{
lean_inc(v_a_724_);
lean_dec(v___x_718_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_731_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_729_; 
if (v_isShared_727_ == 0)
{
v___x_729_ = v___x_726_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v_a_724_);
v___x_729_ = v_reuseFailAlloc_730_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
return v___x_729_;
}
}
}
}
else
{
lean_object* v_a_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_739_; 
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
lean_dec(v_a_706_);
lean_dec_ref(v___x_687_);
lean_dec(v_a_682_);
v_a_732_ = lean_ctor_get(v___x_716_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_716_);
if (v_isSharedCheck_739_ == 0)
{
v___x_734_ = v___x_716_;
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_a_732_);
lean_dec(v___x_716_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_737_; 
if (v_isShared_735_ == 0)
{
v___x_737_ = v___x_734_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_a_732_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
}
}
else
{
lean_object* v_a_925_; lean_object* v___x_927_; uint8_t v_isShared_928_; uint8_t v_isSharedCheck_932_; 
lean_dec(v_a_702_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_682_);
v_a_925_ = lean_ctor_get(v___x_705_, 0);
v_isSharedCheck_932_ = !lean_is_exclusive(v___x_705_);
if (v_isSharedCheck_932_ == 0)
{
v___x_927_ = v___x_705_;
v_isShared_928_ = v_isSharedCheck_932_;
goto v_resetjp_926_;
}
else
{
lean_inc(v_a_925_);
lean_dec(v___x_705_);
v___x_927_ = lean_box(0);
v_isShared_928_ = v_isSharedCheck_932_;
goto v_resetjp_926_;
}
v_resetjp_926_:
{
lean_object* v___x_930_; 
if (v_isShared_928_ == 0)
{
v___x_930_ = v___x_927_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v_a_925_);
v___x_930_ = v_reuseFailAlloc_931_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
return v___x_930_;
}
}
}
}
else
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_940_; 
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_689_);
lean_dec_ref(v___x_687_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_683_);
lean_dec(v_a_682_);
v_a_933_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_940_ == 0)
{
v___x_935_ = v___x_701_;
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_a_933_);
lean_dec(v___x_701_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_938_; 
if (v_isShared_936_ == 0)
{
v___x_938_ = v___x_935_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_a_933_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___boxed(lean_object** _args){
lean_object* v_a_941_ = _args[0];
lean_object* v_a_942_ = _args[1];
lean_object* v___x_943_ = _args[2];
lean_object* v_a_944_ = _args[3];
lean_object* v_mvarCounter_945_ = _args[4];
lean_object* v___x_946_ = _args[5];
lean_object* v___x_947_ = _args[6];
lean_object* v___x_948_ = _args[7];
lean_object* v_useReducible_949_ = _args[8];
lean_object* v___x_950_ = _args[9];
lean_object* v___y_951_ = _args[10];
lean_object* v___y_952_ = _args[11];
lean_object* v___y_953_ = _args[12];
lean_object* v___y_954_ = _args[13];
lean_object* v___y_955_ = _args[14];
lean_object* v___y_956_ = _args[15];
lean_object* v___y_957_ = _args[16];
lean_object* v___y_958_ = _args[17];
lean_object* v___y_959_ = _args[18];
_start:
{
uint8_t v___x_91128__boxed_960_; uint8_t v___x_91131__boxed_961_; uint8_t v_useReducible_boxed_962_; uint8_t v___x_91133__boxed_963_; lean_object* v_res_964_; 
v___x_91128__boxed_960_ = lean_unbox(v___x_943_);
v___x_91131__boxed_961_ = lean_unbox(v___x_947_);
v_useReducible_boxed_962_ = lean_unbox(v_useReducible_949_);
v___x_91133__boxed_963_ = lean_unbox(v___x_950_);
v_res_964_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3(v_a_941_, v_a_942_, v___x_91128__boxed_960_, v_a_944_, v_mvarCounter_945_, v___x_946_, v___x_91131__boxed_961_, v___x_948_, v_useReducible_boxed_962_, v___x_91133__boxed_963_, v___y_951_, v___y_952_, v___y_953_, v___y_954_, v___y_955_, v___y_956_, v___y_957_, v___y_958_);
lean_dec(v___y_954_);
lean_dec_ref(v___y_953_);
lean_dec(v___y_952_);
lean_dec_ref(v___y_951_);
lean_dec(v_mvarCounter_945_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4(lean_object* v_a_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_, lean_object* v___y_970_, lean_object* v___y_971_, lean_object* v___y_972_, lean_object* v___y_973_){
_start:
{
lean_object* v___x_975_; lean_object* v_infoState_976_; lean_object* v_env_977_; lean_object* v_nextMacroScope_978_; lean_object* v_ngen_979_; lean_object* v_auxDeclNGen_980_; lean_object* v_traceState_981_; lean_object* v_cache_982_; lean_object* v_recordedDeps_983_; lean_object* v_messages_984_; lean_object* v_snapshotTasks_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1006_; 
v___x_975_ = lean_st_ref_take(v___y_973_);
v_infoState_976_ = lean_ctor_get(v___x_975_, 8);
v_env_977_ = lean_ctor_get(v___x_975_, 0);
v_nextMacroScope_978_ = lean_ctor_get(v___x_975_, 1);
v_ngen_979_ = lean_ctor_get(v___x_975_, 2);
v_auxDeclNGen_980_ = lean_ctor_get(v___x_975_, 3);
v_traceState_981_ = lean_ctor_get(v___x_975_, 4);
v_cache_982_ = lean_ctor_get(v___x_975_, 5);
v_recordedDeps_983_ = lean_ctor_get(v___x_975_, 6);
v_messages_984_ = lean_ctor_get(v___x_975_, 7);
v_snapshotTasks_985_ = lean_ctor_get(v___x_975_, 9);
v_isSharedCheck_1006_ = !lean_is_exclusive(v___x_975_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_987_ = v___x_975_;
v_isShared_988_ = v_isSharedCheck_1006_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_snapshotTasks_985_);
lean_inc(v_infoState_976_);
lean_inc(v_messages_984_);
lean_inc(v_recordedDeps_983_);
lean_inc(v_cache_982_);
lean_inc(v_traceState_981_);
lean_inc(v_auxDeclNGen_980_);
lean_inc(v_ngen_979_);
lean_inc(v_nextMacroScope_978_);
lean_inc(v_env_977_);
lean_dec(v___x_975_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1006_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
uint8_t v_enabled_989_; lean_object* v_assignment_990_; lean_object* v_lazyAssignment_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1004_; 
v_enabled_989_ = lean_ctor_get_uint8(v_infoState_976_, sizeof(void*)*3);
v_assignment_990_ = lean_ctor_get(v_infoState_976_, 0);
v_lazyAssignment_991_ = lean_ctor_get(v_infoState_976_, 1);
v_isSharedCheck_1004_ = !lean_is_exclusive(v_infoState_976_);
if (v_isSharedCheck_1004_ == 0)
{
lean_object* v_unused_1005_; 
v_unused_1005_ = lean_ctor_get(v_infoState_976_, 2);
lean_dec(v_unused_1005_);
v___x_993_ = v_infoState_976_;
v_isShared_994_ = v_isSharedCheck_1004_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_lazyAssignment_991_);
lean_inc(v_assignment_990_);
lean_dec(v_infoState_976_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1004_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v___x_995_; lean_object* v___x_997_; 
v___x_995_ = lean_box(0);
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 2, v_a_965_);
v___x_997_ = v___x_993_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v_assignment_990_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v_lazyAssignment_991_);
lean_ctor_set(v_reuseFailAlloc_1003_, 2, v_a_965_);
lean_ctor_set_uint8(v_reuseFailAlloc_1003_, sizeof(void*)*3, v_enabled_989_);
v___x_997_ = v_reuseFailAlloc_1003_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
lean_object* v___x_999_; 
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 8, v___x_997_);
v___x_999_ = v___x_987_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_env_977_);
lean_ctor_set(v_reuseFailAlloc_1002_, 1, v_nextMacroScope_978_);
lean_ctor_set(v_reuseFailAlloc_1002_, 2, v_ngen_979_);
lean_ctor_set(v_reuseFailAlloc_1002_, 3, v_auxDeclNGen_980_);
lean_ctor_set(v_reuseFailAlloc_1002_, 4, v_traceState_981_);
lean_ctor_set(v_reuseFailAlloc_1002_, 5, v_cache_982_);
lean_ctor_set(v_reuseFailAlloc_1002_, 6, v_recordedDeps_983_);
lean_ctor_set(v_reuseFailAlloc_1002_, 7, v_messages_984_);
lean_ctor_set(v_reuseFailAlloc_1002_, 8, v___x_997_);
lean_ctor_set(v_reuseFailAlloc_1002_, 9, v_snapshotTasks_985_);
v___x_999_ = v_reuseFailAlloc_1002_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = lean_st_ref_put(v___y_973_, v___x_999_);
v___x_1001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1001_, 0, v___x_995_);
return v___x_1001_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4___boxed(lean_object* v_a_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4(v_a_1007_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_);
lean_dec(v___y_1015_);
lean_dec_ref(v___y_1014_);
lean_dec(v___y_1013_);
lean_dec_ref(v___y_1012_);
lean_dec(v___y_1011_);
lean_dec_ref(v___y_1010_);
lean_dec(v___y_1009_);
lean_dec_ref(v___y_1008_);
return v_res_1017_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(lean_object* v_a_1018_, lean_object* v_x_1019_){
_start:
{
if (lean_obj_tag(v_x_1019_) == 0)
{
uint8_t v___x_1020_; 
v___x_1020_ = 0;
return v___x_1020_;
}
else
{
lean_object* v_key_1021_; lean_object* v_tail_1022_; uint8_t v___x_1023_; 
v_key_1021_ = lean_ctor_get(v_x_1019_, 0);
v_tail_1022_ = lean_ctor_get(v_x_1019_, 2);
v___x_1023_ = lean_expr_eqv(v_key_1021_, v_a_1018_);
if (v___x_1023_ == 0)
{
v_x_1019_ = v_tail_1022_;
goto _start;
}
else
{
return v___x_1023_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg___boxed(lean_object* v_a_1025_, lean_object* v_x_1026_){
_start:
{
uint8_t v_res_1027_; lean_object* v_r_1028_; 
v_res_1027_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(v_a_1025_, v_x_1026_);
lean_dec(v_x_1026_);
lean_dec_ref(v_a_1025_);
v_r_1028_ = lean_box(v_res_1027_);
return v_r_1028_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg(lean_object* v_m_1029_, lean_object* v_a_1030_){
_start:
{
lean_object* v_buckets_1031_; lean_object* v___x_1032_; uint64_t v___x_1033_; uint64_t v___x_1034_; uint64_t v___x_1035_; uint64_t v_fold_1036_; uint64_t v___x_1037_; uint64_t v___x_1038_; uint64_t v___x_1039_; size_t v___x_1040_; size_t v___x_1041_; size_t v___x_1042_; size_t v___x_1043_; size_t v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; 
v_buckets_1031_ = lean_ctor_get(v_m_1029_, 1);
v___x_1032_ = lean_array_get_size(v_buckets_1031_);
v___x_1033_ = l_Lean_Expr_hash(v_a_1030_);
v___x_1034_ = 32ULL;
v___x_1035_ = lean_uint64_shift_right(v___x_1033_, v___x_1034_);
v_fold_1036_ = lean_uint64_xor(v___x_1033_, v___x_1035_);
v___x_1037_ = 16ULL;
v___x_1038_ = lean_uint64_shift_right(v_fold_1036_, v___x_1037_);
v___x_1039_ = lean_uint64_xor(v_fold_1036_, v___x_1038_);
v___x_1040_ = lean_uint64_to_usize(v___x_1039_);
v___x_1041_ = lean_usize_of_nat(v___x_1032_);
v___x_1042_ = ((size_t)1ULL);
v___x_1043_ = lean_usize_sub(v___x_1041_, v___x_1042_);
v___x_1044_ = lean_usize_land(v___x_1040_, v___x_1043_);
v___x_1045_ = lean_array_uget_borrowed(v_buckets_1031_, v___x_1044_);
v___x_1046_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(v_a_1030_, v___x_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_m_1047_, lean_object* v_a_1048_){
_start:
{
uint8_t v_res_1049_; lean_object* v_r_1050_; 
v_res_1049_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg(v_m_1047_, v_a_1048_);
lean_dec_ref(v_a_1048_);
lean_dec_ref(v_m_1047_);
v_r_1050_ = lean_box(v_res_1049_);
return v_r_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg(lean_object* v_mvarId_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_){
_start:
{
lean_object* v___x_1055_; lean_object* v_mctx_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1055_ = lean_st_ref_get(v___y_1053_);
v_mctx_1056_ = lean_ctor_get(v___x_1055_, 0);
lean_inc_ref(v_mctx_1056_);
lean_dec(v___x_1055_);
v___x_1057_ = l_Lean_MetavarContext_getExprAssignmentCore_x3f(v_mctx_1056_, v_mvarId_1051_);
lean_dec_ref(v_mctx_1056_);
v___x_1058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1057_);
v___x_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1058_);
lean_ctor_set(v___x_1059_, 1, v___y_1052_);
v___x_1060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg___boxed(lean_object* v_mvarId_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg(v_mvarId_1061_, v___y_1062_, v___y_1063_);
lean_dec(v___y_1063_);
lean_dec(v_mvarId_1061_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg(lean_object* v_mvarId_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_){
_start:
{
lean_object* v___x_1070_; lean_object* v_mctx_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1070_ = lean_st_ref_get(v___y_1068_);
v_mctx_1071_ = lean_ctor_get(v___x_1070_, 0);
lean_inc_ref(v_mctx_1071_);
lean_dec(v___x_1070_);
v___x_1072_ = l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(v_mctx_1071_, v_mvarId_1066_);
lean_dec_ref(v_mctx_1071_);
v___x_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
v___x_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1073_);
lean_ctor_set(v___x_1074_, 1, v___y_1067_);
v___x_1075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1075_, 0, v___x_1074_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg___boxed(lean_object* v_mvarId_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_){
_start:
{
lean_object* v_res_1080_; 
v_res_1080_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg(v_mvarId_1076_, v___y_1077_, v___y_1078_);
lean_dec(v___y_1078_);
lean_dec(v_mvarId_1076_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18___redArg(lean_object* v_x_1081_, lean_object* v_x_1082_){
_start:
{
if (lean_obj_tag(v_x_1082_) == 0)
{
return v_x_1081_;
}
else
{
lean_object* v_key_1083_; lean_object* v_value_1084_; lean_object* v_tail_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1108_; 
v_key_1083_ = lean_ctor_get(v_x_1082_, 0);
v_value_1084_ = lean_ctor_get(v_x_1082_, 1);
v_tail_1085_ = lean_ctor_get(v_x_1082_, 2);
v_isSharedCheck_1108_ = !lean_is_exclusive(v_x_1082_);
if (v_isSharedCheck_1108_ == 0)
{
v___x_1087_ = v_x_1082_;
v_isShared_1088_ = v_isSharedCheck_1108_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_tail_1085_);
lean_inc(v_value_1084_);
lean_inc(v_key_1083_);
lean_dec(v_x_1082_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1108_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; uint64_t v___x_1090_; uint64_t v___x_1091_; uint64_t v___x_1092_; uint64_t v_fold_1093_; uint64_t v___x_1094_; uint64_t v___x_1095_; uint64_t v___x_1096_; size_t v___x_1097_; size_t v___x_1098_; size_t v___x_1099_; size_t v___x_1100_; size_t v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1104_; 
v___x_1089_ = lean_array_get_size(v_x_1081_);
v___x_1090_ = l_Lean_Expr_hash(v_key_1083_);
v___x_1091_ = 32ULL;
v___x_1092_ = lean_uint64_shift_right(v___x_1090_, v___x_1091_);
v_fold_1093_ = lean_uint64_xor(v___x_1090_, v___x_1092_);
v___x_1094_ = 16ULL;
v___x_1095_ = lean_uint64_shift_right(v_fold_1093_, v___x_1094_);
v___x_1096_ = lean_uint64_xor(v_fold_1093_, v___x_1095_);
v___x_1097_ = lean_uint64_to_usize(v___x_1096_);
v___x_1098_ = lean_usize_of_nat(v___x_1089_);
v___x_1099_ = ((size_t)1ULL);
v___x_1100_ = lean_usize_sub(v___x_1098_, v___x_1099_);
v___x_1101_ = lean_usize_land(v___x_1097_, v___x_1100_);
v___x_1102_ = lean_array_uget_borrowed(v_x_1081_, v___x_1101_);
lean_inc(v___x_1102_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 2, v___x_1102_);
v___x_1104_ = v___x_1087_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v_key_1083_);
lean_ctor_set(v_reuseFailAlloc_1107_, 1, v_value_1084_);
lean_ctor_set(v_reuseFailAlloc_1107_, 2, v___x_1102_);
v___x_1104_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
lean_object* v___x_1105_; 
v___x_1105_ = lean_array_uset(v_x_1081_, v___x_1101_, v___x_1104_);
v_x_1081_ = v___x_1105_;
v_x_1082_ = v_tail_1085_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14___redArg(lean_object* v_i_1109_, lean_object* v_source_1110_, lean_object* v_target_1111_){
_start:
{
lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1112_ = lean_array_get_size(v_source_1110_);
v___x_1113_ = lean_nat_dec_lt(v_i_1109_, v___x_1112_);
if (v___x_1113_ == 0)
{
lean_dec_ref(v_source_1110_);
lean_dec(v_i_1109_);
return v_target_1111_;
}
else
{
lean_object* v_es_1114_; lean_object* v___x_1115_; lean_object* v_source_1116_; lean_object* v_target_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
v_es_1114_ = lean_array_fget(v_source_1110_, v_i_1109_);
v___x_1115_ = lean_box(0);
v_source_1116_ = lean_array_fset(v_source_1110_, v_i_1109_, v___x_1115_);
v_target_1117_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18___redArg(v_target_1111_, v_es_1114_);
v___x_1118_ = lean_unsigned_to_nat(1u);
v___x_1119_ = lean_nat_add(v_i_1109_, v___x_1118_);
lean_dec(v_i_1109_);
v_i_1109_ = v___x_1119_;
v_source_1110_ = v_source_1116_;
v_target_1111_ = v_target_1117_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12___redArg(lean_object* v_data_1121_){
_start:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v_nbuckets_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1122_ = lean_array_get_size(v_data_1121_);
v___x_1123_ = lean_unsigned_to_nat(2u);
v_nbuckets_1124_ = lean_nat_mul(v___x_1122_, v___x_1123_);
v___x_1125_ = lean_unsigned_to_nat(0u);
v___x_1126_ = lean_box(0);
v___x_1127_ = lean_mk_array(v_nbuckets_1124_, v___x_1126_);
v___x_1128_ = lean_array_propagate_mark(v_data_1121_, v___x_1127_);
v___x_1129_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14___redArg(v___x_1125_, v_data_1121_, v___x_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7___redArg(lean_object* v_m_1130_, lean_object* v_a_1131_, lean_object* v_b_1132_){
_start:
{
lean_object* v_size_1133_; lean_object* v_buckets_1134_; lean_object* v___x_1135_; uint64_t v___x_1136_; uint64_t v___x_1137_; uint64_t v___x_1138_; uint64_t v_fold_1139_; uint64_t v___x_1140_; uint64_t v___x_1141_; uint64_t v___x_1142_; size_t v___x_1143_; size_t v___x_1144_; size_t v___x_1145_; size_t v___x_1146_; size_t v___x_1147_; lean_object* v_bkt_1148_; uint8_t v___x_1149_; 
v_size_1133_ = lean_ctor_get(v_m_1130_, 0);
v_buckets_1134_ = lean_ctor_get(v_m_1130_, 1);
v___x_1135_ = lean_array_get_size(v_buckets_1134_);
v___x_1136_ = l_Lean_Expr_hash(v_a_1131_);
v___x_1137_ = 32ULL;
v___x_1138_ = lean_uint64_shift_right(v___x_1136_, v___x_1137_);
v_fold_1139_ = lean_uint64_xor(v___x_1136_, v___x_1138_);
v___x_1140_ = 16ULL;
v___x_1141_ = lean_uint64_shift_right(v_fold_1139_, v___x_1140_);
v___x_1142_ = lean_uint64_xor(v_fold_1139_, v___x_1141_);
v___x_1143_ = lean_uint64_to_usize(v___x_1142_);
v___x_1144_ = lean_usize_of_nat(v___x_1135_);
v___x_1145_ = ((size_t)1ULL);
v___x_1146_ = lean_usize_sub(v___x_1144_, v___x_1145_);
v___x_1147_ = lean_usize_land(v___x_1143_, v___x_1146_);
v_bkt_1148_ = lean_array_uget_borrowed(v_buckets_1134_, v___x_1147_);
v___x_1149_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(v_a_1131_, v_bkt_1148_);
if (v___x_1149_ == 0)
{
lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1170_; 
lean_inc_ref(v_buckets_1134_);
lean_inc(v_size_1133_);
v_isSharedCheck_1170_ = !lean_is_exclusive(v_m_1130_);
if (v_isSharedCheck_1170_ == 0)
{
lean_object* v_unused_1171_; lean_object* v_unused_1172_; 
v_unused_1171_ = lean_ctor_get(v_m_1130_, 1);
lean_dec(v_unused_1171_);
v_unused_1172_ = lean_ctor_get(v_m_1130_, 0);
lean_dec(v_unused_1172_);
v___x_1151_ = v_m_1130_;
v_isShared_1152_ = v_isSharedCheck_1170_;
goto v_resetjp_1150_;
}
else
{
lean_dec(v_m_1130_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1170_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v_size_x27_1154_; lean_object* v___x_1155_; lean_object* v_buckets_x27_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; uint8_t v___x_1162_; 
v___x_1153_ = lean_unsigned_to_nat(1u);
v_size_x27_1154_ = lean_nat_add(v_size_1133_, v___x_1153_);
lean_dec(v_size_1133_);
lean_inc(v_bkt_1148_);
v___x_1155_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1155_, 0, v_a_1131_);
lean_ctor_set(v___x_1155_, 1, v_b_1132_);
lean_ctor_set(v___x_1155_, 2, v_bkt_1148_);
v_buckets_x27_1156_ = lean_array_uset(v_buckets_1134_, v___x_1147_, v___x_1155_);
v___x_1157_ = lean_unsigned_to_nat(4u);
v___x_1158_ = lean_nat_mul(v_size_x27_1154_, v___x_1157_);
v___x_1159_ = lean_unsigned_to_nat(3u);
v___x_1160_ = lean_nat_div(v___x_1158_, v___x_1159_);
lean_dec(v___x_1158_);
v___x_1161_ = lean_array_get_size(v_buckets_x27_1156_);
v___x_1162_ = lean_nat_dec_le(v___x_1160_, v___x_1161_);
lean_dec(v___x_1160_);
if (v___x_1162_ == 0)
{
lean_object* v_val_1163_; lean_object* v___x_1165_; 
v_val_1163_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12___redArg(v_buckets_x27_1156_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 1, v_val_1163_);
lean_ctor_set(v___x_1151_, 0, v_size_x27_1154_);
v___x_1165_ = v___x_1151_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_size_x27_1154_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v_val_1163_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
else
{
lean_object* v___x_1168_; 
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 1, v_buckets_x27_1156_);
lean_ctor_set(v___x_1151_, 0, v_size_x27_1154_);
v___x_1168_ = v___x_1151_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_size_x27_1154_);
lean_ctor_set(v_reuseFailAlloc_1169_, 1, v_buckets_x27_1156_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
else
{
lean_dec(v_b_1132_);
lean_dec_ref(v_a_1131_);
return v_m_1130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(lean_object* v_mvarId_1177_, lean_object* v_e_1178_, lean_object* v_a_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_d_1190_; lean_object* v_b_1191_; lean_object* v___y_1192_; uint8_t v___x_1198_; 
v___x_1198_ = l_Lean_Expr_hasExprMVar(v_e_1178_);
if (v___x_1198_ == 0)
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
lean_dec_ref(v_e_1178_);
v___x_1199_ = ((lean_object*)(l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0));
v___x_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
lean_ctor_set(v___x_1200_, 1, v_a_1179_);
v___x_1201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
return v___x_1201_;
}
else
{
uint8_t v___x_1202_; 
v___x_1202_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg(v_a_1179_, v_e_1178_);
if (v___x_1202_ == 0)
{
lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1203_ = lean_box(0);
lean_inc_ref(v_e_1178_);
v___x_1204_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7___redArg(v_a_1179_, v_e_1178_, v___x_1203_);
switch(lean_obj_tag(v_e_1178_))
{
case 11:
{
lean_object* v_struct_1205_; 
v_struct_1205_ = lean_ctor_get(v_e_1178_, 2);
lean_inc_ref(v_struct_1205_);
lean_dec_ref_known(v_e_1178_, 3);
v_e_1178_ = v_struct_1205_;
v_a_1179_ = v___x_1204_;
goto _start;
}
case 7:
{
lean_object* v_binderType_1207_; lean_object* v_body_1208_; 
v_binderType_1207_ = lean_ctor_get(v_e_1178_, 1);
lean_inc_ref(v_binderType_1207_);
v_body_1208_ = lean_ctor_get(v_e_1178_, 2);
lean_inc_ref(v_body_1208_);
lean_dec_ref_known(v_e_1178_, 3);
v_d_1190_ = v_binderType_1207_;
v_b_1191_ = v_body_1208_;
v___y_1192_ = v___x_1204_;
goto v___jp_1189_;
}
case 6:
{
lean_object* v_binderType_1209_; lean_object* v_body_1210_; 
v_binderType_1209_ = lean_ctor_get(v_e_1178_, 1);
lean_inc_ref(v_binderType_1209_);
v_body_1210_ = lean_ctor_get(v_e_1178_, 2);
lean_inc_ref(v_body_1210_);
lean_dec_ref_known(v_e_1178_, 3);
v_d_1190_ = v_binderType_1209_;
v_b_1191_ = v_body_1210_;
v___y_1192_ = v___x_1204_;
goto v___jp_1189_;
}
case 8:
{
lean_object* v_type_1211_; lean_object* v_value_1212_; lean_object* v_body_1213_; lean_object* v___x_1214_; 
v_type_1211_ = lean_ctor_get(v_e_1178_, 1);
lean_inc_ref(v_type_1211_);
v_value_1212_ = lean_ctor_get(v_e_1178_, 2);
lean_inc_ref(v_value_1212_);
v_body_1213_ = lean_ctor_get(v_e_1178_, 3);
lean_inc_ref(v_body_1213_);
lean_dec_ref_known(v_e_1178_, 4);
v___x_1214_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1177_, v_type_1211_, v___x_1204_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1214_) == 0)
{
lean_object* v_a_1215_; lean_object* v_fst_1216_; 
v_a_1215_ = lean_ctor_get(v___x_1214_, 0);
v_fst_1216_ = lean_ctor_get(v_a_1215_, 0);
if (lean_obj_tag(v_fst_1216_) == 0)
{
lean_dec_ref(v_body_1213_);
lean_dec_ref(v_value_1212_);
return v___x_1214_;
}
else
{
lean_object* v_snd_1217_; lean_object* v___x_1218_; 
lean_inc(v_a_1215_);
lean_dec_ref_known(v___x_1214_, 1);
v_snd_1217_ = lean_ctor_get(v_a_1215_, 1);
lean_inc(v_snd_1217_);
lean_dec(v_a_1215_);
v___x_1218_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1177_, v_value_1212_, v_snd_1217_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1218_) == 0)
{
lean_object* v_a_1219_; lean_object* v_fst_1220_; 
v_a_1219_ = lean_ctor_get(v___x_1218_, 0);
v_fst_1220_ = lean_ctor_get(v_a_1219_, 0);
if (lean_obj_tag(v_fst_1220_) == 0)
{
lean_dec_ref(v_body_1213_);
return v___x_1218_;
}
else
{
lean_object* v_snd_1221_; 
lean_inc(v_a_1219_);
lean_dec_ref_known(v___x_1218_, 1);
v_snd_1221_ = lean_ctor_get(v_a_1219_, 1);
lean_inc(v_snd_1221_);
lean_dec(v_a_1219_);
v_e_1178_ = v_body_1213_;
v_a_1179_ = v_snd_1221_;
goto _start;
}
}
else
{
lean_dec_ref(v_body_1213_);
return v___x_1218_;
}
}
}
else
{
lean_dec_ref(v_body_1213_);
lean_dec_ref(v_value_1212_);
return v___x_1214_;
}
}
case 10:
{
lean_object* v_expr_1223_; 
v_expr_1223_ = lean_ctor_get(v_e_1178_, 1);
lean_inc_ref(v_expr_1223_);
lean_dec_ref_known(v_e_1178_, 2);
v_e_1178_ = v_expr_1223_;
v_a_1179_ = v___x_1204_;
goto _start;
}
case 5:
{
lean_object* v_fn_1225_; lean_object* v_arg_1226_; lean_object* v___x_1227_; 
v_fn_1225_ = lean_ctor_get(v_e_1178_, 0);
lean_inc_ref(v_fn_1225_);
v_arg_1226_ = lean_ctor_get(v_e_1178_, 1);
lean_inc_ref(v_arg_1226_);
lean_dec_ref_known(v_e_1178_, 2);
v___x_1227_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1177_, v_fn_1225_, v___x_1204_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1227_) == 0)
{
lean_object* v_a_1228_; lean_object* v_fst_1229_; 
v_a_1228_ = lean_ctor_get(v___x_1227_, 0);
v_fst_1229_ = lean_ctor_get(v_a_1228_, 0);
if (lean_obj_tag(v_fst_1229_) == 0)
{
lean_dec_ref(v_arg_1226_);
return v___x_1227_;
}
else
{
lean_object* v_snd_1230_; 
lean_inc(v_a_1228_);
lean_dec_ref_known(v___x_1227_, 1);
v_snd_1230_ = lean_ctor_get(v_a_1228_, 1);
lean_inc(v_snd_1230_);
lean_dec(v_a_1228_);
v_e_1178_ = v_arg_1226_;
v_a_1179_ = v_snd_1230_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_1226_);
return v___x_1227_;
}
}
case 2:
{
lean_object* v_mvarId_1232_; lean_object* v___x_1233_; 
v_mvarId_1232_ = lean_ctor_get(v_e_1178_, 0);
lean_inc(v_mvarId_1232_);
lean_dec_ref_known(v_e_1178_, 1);
v___x_1233_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8(v_mvarId_1177_, v_mvarId_1232_, v___x_1204_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
return v___x_1233_;
}
default: 
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
lean_dec_ref(v_e_1178_);
v___x_1234_ = ((lean_object*)(l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0));
v___x_1235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
lean_ctor_set(v___x_1235_, 1, v___x_1204_);
v___x_1236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
return v___x_1236_;
}
}
}
else
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
lean_dec_ref(v_e_1178_);
v___x_1237_ = ((lean_object*)(l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0));
v___x_1238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
lean_ctor_set(v___x_1238_, 1, v_a_1179_);
v___x_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
return v___x_1239_;
}
}
v___jp_1189_:
{
lean_object* v___x_1193_; 
v___x_1193_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1177_, v_d_1190_, v___y_1192_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1193_) == 0)
{
lean_object* v_a_1194_; lean_object* v_fst_1195_; 
v_a_1194_ = lean_ctor_get(v___x_1193_, 0);
v_fst_1195_ = lean_ctor_get(v_a_1194_, 0);
if (lean_obj_tag(v_fst_1195_) == 0)
{
lean_dec_ref(v_b_1191_);
return v___x_1193_;
}
else
{
lean_object* v_snd_1196_; 
lean_inc(v_a_1194_);
lean_dec_ref_known(v___x_1193_, 1);
v_snd_1196_ = lean_ctor_get(v_a_1194_, 1);
lean_inc(v_snd_1196_);
lean_dec(v_a_1194_);
v_e_1178_ = v_b_1191_;
v_a_1179_ = v_snd_1196_;
goto _start;
}
}
else
{
lean_dec_ref(v_b_1191_);
return v___x_1193_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8(lean_object* v_mvarId_1240_, lean_object* v_mvarId_x27_1241_, lean_object* v_a_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
uint8_t v___x_1252_; 
v___x_1252_ = l_Lean_instBEqMVarId_beq(v_mvarId_1240_, v_mvarId_x27_1241_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; 
v___x_1253_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg(v_mvarId_x27_1241_, v_a_1242_, v___y_1248_);
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v_a_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1337_; 
v_a_1254_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1337_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1256_ = v___x_1253_;
v_isShared_1257_ = v_isSharedCheck_1337_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_a_1254_);
lean_dec(v___x_1253_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1337_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v_fst_1258_; 
v_fst_1258_ = lean_ctor_get(v_a_1254_, 0);
lean_inc(v_fst_1258_);
if (lean_obj_tag(v_fst_1258_) == 0)
{
lean_object* v_snd_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1277_; 
lean_dec(v_mvarId_x27_1241_);
v_snd_1259_ = lean_ctor_get(v_a_1254_, 1);
v_isSharedCheck_1277_ = !lean_is_exclusive(v_a_1254_);
if (v_isSharedCheck_1277_ == 0)
{
lean_object* v_unused_1278_; 
v_unused_1278_ = lean_ctor_get(v_a_1254_, 0);
lean_dec(v_unused_1278_);
v___x_1261_ = v_a_1254_;
v_isShared_1262_ = v_isSharedCheck_1277_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_snd_1259_);
lean_dec(v_a_1254_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1277_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v_a_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1276_; 
v_a_1263_ = lean_ctor_get(v_fst_1258_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v_fst_1258_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1265_ = v_fst_1258_;
v_isShared_1266_ = v_isSharedCheck_1276_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_a_1263_);
lean_dec(v_fst_1258_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1276_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v___x_1268_; 
if (v_isShared_1266_ == 0)
{
v___x_1268_ = v___x_1265_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v_a_1263_);
v___x_1268_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
lean_object* v___x_1270_; 
if (v_isShared_1262_ == 0)
{
lean_ctor_set(v___x_1261_, 0, v___x_1268_);
v___x_1270_ = v___x_1261_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v___x_1268_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v_snd_1259_);
v___x_1270_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
lean_object* v___x_1272_; 
if (v_isShared_1257_ == 0)
{
lean_ctor_set(v___x_1256_, 0, v___x_1270_);
v___x_1272_ = v___x_1256_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v___x_1270_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
}
}
}
}
else
{
lean_object* v_a_1279_; 
lean_del_object(v___x_1256_);
v_a_1279_ = lean_ctor_get(v_fst_1258_, 0);
lean_inc(v_a_1279_);
lean_dec_ref_known(v_fst_1258_, 1);
if (lean_obj_tag(v_a_1279_) == 0)
{
lean_object* v_snd_1280_; lean_object* v___x_1281_; 
v_snd_1280_ = lean_ctor_get(v_a_1254_, 1);
lean_inc(v_snd_1280_);
lean_dec(v_a_1254_);
v___x_1281_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg(v_mvarId_x27_1241_, v_snd_1280_, v___y_1248_);
lean_dec(v_mvarId_x27_1241_);
if (lean_obj_tag(v___x_1281_) == 0)
{
lean_object* v_a_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1325_; 
v_a_1282_ = lean_ctor_get(v___x_1281_, 0);
v_isSharedCheck_1325_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1284_ = v___x_1281_;
v_isShared_1285_ = v_isSharedCheck_1325_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_a_1282_);
lean_dec(v___x_1281_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1325_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v_fst_1286_; 
v_fst_1286_ = lean_ctor_get(v_a_1282_, 0);
lean_inc(v_fst_1286_);
if (lean_obj_tag(v_fst_1286_) == 0)
{
lean_object* v_snd_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1305_; 
v_snd_1287_ = lean_ctor_get(v_a_1282_, 1);
v_isSharedCheck_1305_ = !lean_is_exclusive(v_a_1282_);
if (v_isSharedCheck_1305_ == 0)
{
lean_object* v_unused_1306_; 
v_unused_1306_ = lean_ctor_get(v_a_1282_, 0);
lean_dec(v_unused_1306_);
v___x_1289_ = v_a_1282_;
v_isShared_1290_ = v_isSharedCheck_1305_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_snd_1287_);
lean_dec(v_a_1282_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1305_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_a_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1304_; 
v_a_1291_ = lean_ctor_get(v_fst_1286_, 0);
v_isSharedCheck_1304_ = !lean_is_exclusive(v_fst_1286_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1293_ = v_fst_1286_;
v_isShared_1294_ = v_isSharedCheck_1304_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_a_1291_);
lean_dec(v_fst_1286_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1304_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1296_; 
if (v_isShared_1294_ == 0)
{
v___x_1296_ = v___x_1293_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v_a_1291_);
v___x_1296_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
lean_object* v___x_1298_; 
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1296_);
v___x_1298_ = v___x_1289_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v___x_1296_);
lean_ctor_set(v_reuseFailAlloc_1302_, 1, v_snd_1287_);
v___x_1298_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1300_; 
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 0, v___x_1298_);
v___x_1300_ = v___x_1284_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
return v___x_1300_;
}
}
}
}
}
}
else
{
lean_object* v_a_1307_; 
v_a_1307_ = lean_ctor_get(v_fst_1286_, 0);
lean_inc(v_a_1307_);
lean_dec_ref_known(v_fst_1286_, 1);
if (lean_obj_tag(v_a_1307_) == 0)
{
lean_object* v_snd_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1319_; 
v_snd_1308_ = lean_ctor_get(v_a_1282_, 1);
v_isSharedCheck_1319_ = !lean_is_exclusive(v_a_1282_);
if (v_isSharedCheck_1319_ == 0)
{
lean_object* v_unused_1320_; 
v_unused_1320_ = lean_ctor_get(v_a_1282_, 0);
lean_dec(v_unused_1320_);
v___x_1310_ = v_a_1282_;
v_isShared_1311_ = v_isSharedCheck_1319_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_snd_1308_);
lean_dec(v_a_1282_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1319_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1312_; lean_object* v___x_1314_; 
v___x_1312_ = ((lean_object*)(l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__0));
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 0, v___x_1312_);
v___x_1314_ = v___x_1310_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v___x_1312_);
lean_ctor_set(v_reuseFailAlloc_1318_, 1, v_snd_1308_);
v___x_1314_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
lean_object* v___x_1316_; 
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 0, v___x_1314_);
v___x_1316_ = v___x_1284_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v___x_1314_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
}
else
{
lean_object* v_val_1321_; lean_object* v_snd_1322_; lean_object* v_mvarIdPending_1323_; 
lean_del_object(v___x_1284_);
v_val_1321_ = lean_ctor_get(v_a_1307_, 0);
lean_inc(v_val_1321_);
lean_dec_ref_known(v_a_1307_, 1);
v_snd_1322_ = lean_ctor_get(v_a_1282_, 1);
lean_inc(v_snd_1322_);
lean_dec(v_a_1282_);
v_mvarIdPending_1323_ = lean_ctor_get(v_val_1321_, 1);
lean_inc(v_mvarIdPending_1323_);
lean_dec(v_val_1321_);
v_mvarId_x27_1241_ = v_mvarIdPending_1323_;
v_a_1242_ = v_snd_1322_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1333_; 
v_a_1326_ = lean_ctor_get(v___x_1281_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1328_ = v___x_1281_;
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_a_1326_);
lean_dec(v___x_1281_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v___x_1331_; 
if (v_isShared_1329_ == 0)
{
v___x_1331_ = v___x_1328_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_a_1326_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
}
else
{
lean_object* v_snd_1334_; lean_object* v_val_1335_; lean_object* v___x_1336_; 
lean_dec(v_mvarId_x27_1241_);
v_snd_1334_ = lean_ctor_get(v_a_1254_, 1);
lean_inc(v_snd_1334_);
lean_dec(v_a_1254_);
v_val_1335_ = lean_ctor_get(v_a_1279_, 0);
lean_inc(v_val_1335_);
lean_dec_ref_known(v_a_1279_, 1);
v___x_1336_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1240_, v_val_1335_, v_snd_1334_, v___y_1243_, v___y_1244_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_);
return v___x_1336_;
}
}
}
}
else
{
lean_object* v_a_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1345_; 
lean_dec(v_mvarId_x27_1241_);
v_a_1338_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1345_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1340_ = v___x_1253_;
v_isShared_1341_ = v_isSharedCheck_1345_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_a_1338_);
lean_dec(v___x_1253_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1345_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1343_; 
if (v_isShared_1341_ == 0)
{
v___x_1343_ = v___x_1340_;
goto v_reusejp_1342_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_a_1338_);
v___x_1343_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1342_;
}
v_reusejp_1342_:
{
return v___x_1343_;
}
}
}
}
else
{
lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; 
lean_dec(v_mvarId_x27_1241_);
v___x_1346_ = ((lean_object*)(l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___closed__1));
v___x_1347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
lean_ctor_set(v___x_1347_, 1, v_a_1242_);
v___x_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1347_);
return v___x_1348_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8___boxed(lean_object* v_mvarId_1349_, lean_object* v_mvarId_x27_1350_, lean_object* v_a_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_, lean_object* v___y_1354_, lean_object* v___y_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_){
_start:
{
lean_object* v_res_1361_; 
v_res_1361_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8(v_mvarId_1349_, v_mvarId_x27_1350_, v_a_1351_, v___y_1352_, v___y_1353_, v___y_1354_, v___y_1355_, v___y_1356_, v___y_1357_, v___y_1358_, v___y_1359_);
lean_dec(v___y_1359_);
lean_dec_ref(v___y_1358_);
lean_dec(v___y_1357_);
lean_dec_ref(v___y_1356_);
lean_dec(v___y_1355_);
lean_dec_ref(v___y_1354_);
lean_dec(v___y_1353_);
lean_dec_ref(v___y_1352_);
lean_dec(v_mvarId_1349_);
return v_res_1361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2___boxed(lean_object* v_mvarId_1362_, lean_object* v_e_1363_, lean_object* v_a_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1362_, v_e_1363_, v_a_1364_, v___y_1365_, v___y_1366_, v___y_1367_, v___y_1368_, v___y_1369_, v___y_1370_, v___y_1371_, v___y_1372_);
lean_dec(v___y_1372_);
lean_dec_ref(v___y_1371_);
lean_dec(v___y_1370_);
lean_dec_ref(v___y_1369_);
lean_dec(v___y_1368_);
lean_dec_ref(v___y_1367_);
lean_dec(v___y_1366_);
lean_dec_ref(v___y_1365_);
lean_dec(v_mvarId_1362_);
return v_res_1374_;
}
}
static lean_object* _init_l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; 
v___x_1375_ = lean_box(0);
v___x_1376_ = lean_unsigned_to_nat(16u);
v___x_1377_ = lean_mk_array(v___x_1376_, v___x_1375_);
return v___x_1377_;
}
}
static lean_object* _init_l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1(void){
_start:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1378_ = lean_obj_once(&l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0, &l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0_once, _init_l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__0);
v___x_1379_ = lean_unsigned_to_nat(0u);
v___x_1380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1380_, 0, v___x_1379_);
lean_ctor_set(v___x_1380_, 1, v___x_1378_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1(lean_object* v_mvarId_1381_, lean_object* v_e_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_){
_start:
{
uint8_t v___x_1392_; 
v___x_1392_ = l_Lean_Expr_hasExprMVar(v_e_1382_);
if (v___x_1392_ == 0)
{
uint8_t v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; 
lean_dec_ref(v_e_1382_);
v___x_1393_ = 1;
v___x_1394_ = lean_box(v___x_1393_);
v___x_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1394_);
return v___x_1395_;
}
else
{
uint8_t v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
v___x_1396_ = 0;
v___x_1397_ = lean_obj_once(&l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1, &l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1_once, _init_l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___closed__1);
v___x_1398_ = l___private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2(v_mvarId_1381_, v_e_1382_, v___x_1397_, v___y_1383_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_, v___y_1390_);
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v_a_1399_; lean_object* v___x_1401_; uint8_t v_isShared_1402_; uint8_t v_isSharedCheck_1412_; 
v_a_1399_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1401_ = v___x_1398_;
v_isShared_1402_ = v_isSharedCheck_1412_;
goto v_resetjp_1400_;
}
else
{
lean_inc(v_a_1399_);
lean_dec(v___x_1398_);
v___x_1401_ = lean_box(0);
v_isShared_1402_ = v_isSharedCheck_1412_;
goto v_resetjp_1400_;
}
v_resetjp_1400_:
{
lean_object* v_fst_1403_; 
v_fst_1403_ = lean_ctor_get(v_a_1399_, 0);
lean_inc(v_fst_1403_);
lean_dec(v_a_1399_);
if (lean_obj_tag(v_fst_1403_) == 0)
{
lean_object* v___x_1404_; lean_object* v___x_1406_; 
lean_dec_ref_known(v_fst_1403_, 1);
v___x_1404_ = lean_box(v___x_1396_);
if (v_isShared_1402_ == 0)
{
lean_ctor_set(v___x_1401_, 0, v___x_1404_);
v___x_1406_ = v___x_1401_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v___x_1404_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
else
{
lean_object* v___x_1408_; lean_object* v___x_1410_; 
lean_dec_ref_known(v_fst_1403_, 1);
v___x_1408_ = lean_box(v___x_1392_);
if (v_isShared_1402_ == 0)
{
lean_ctor_set(v___x_1401_, 0, v___x_1408_);
v___x_1410_ = v___x_1401_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1420_; 
v_a_1413_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1415_ = v___x_1398_;
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___x_1398_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1418_; 
if (v_isShared_1416_ == 0)
{
v___x_1418_ = v___x_1415_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_a_1413_);
v___x_1418_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
return v___x_1418_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1___boxed(lean_object* v_mvarId_1421_, lean_object* v_e_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_, lean_object* v___y_1430_, lean_object* v___y_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1(v_mvarId_1421_, v_e_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_, v___y_1430_);
lean_dec(v___y_1430_);
lean_dec_ref(v___y_1429_);
lean_dec(v___y_1428_);
lean_dec_ref(v___y_1427_);
lean_dec(v___y_1426_);
lean_dec_ref(v___y_1425_);
lean_dec(v___y_1424_);
lean_dec_ref(v___y_1423_);
lean_dec(v_mvarId_1421_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8___redArg(lean_object* v_x_1433_, lean_object* v_x_1434_, lean_object* v_x_1435_, lean_object* v_x_1436_){
_start:
{
lean_object* v_ks_1437_; lean_object* v_vs_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1462_; 
v_ks_1437_ = lean_ctor_get(v_x_1433_, 0);
v_vs_1438_ = lean_ctor_get(v_x_1433_, 1);
v_isSharedCheck_1462_ = !lean_is_exclusive(v_x_1433_);
if (v_isSharedCheck_1462_ == 0)
{
v___x_1440_ = v_x_1433_;
v_isShared_1441_ = v_isSharedCheck_1462_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_vs_1438_);
lean_inc(v_ks_1437_);
lean_dec(v_x_1433_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1462_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1442_; uint8_t v___x_1443_; 
v___x_1442_ = lean_array_get_size(v_ks_1437_);
v___x_1443_ = lean_nat_dec_lt(v_x_1434_, v___x_1442_);
if (v___x_1443_ == 0)
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1447_; 
lean_dec(v_x_1434_);
v___x_1444_ = lean_array_push(v_ks_1437_, v_x_1435_);
v___x_1445_ = lean_array_push(v_vs_1438_, v_x_1436_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 1, v___x_1445_);
lean_ctor_set(v___x_1440_, 0, v___x_1444_);
v___x_1447_ = v___x_1440_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1444_);
lean_ctor_set(v_reuseFailAlloc_1448_, 1, v___x_1445_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
else
{
lean_object* v_k_x27_1449_; uint8_t v___x_1450_; 
v_k_x27_1449_ = lean_array_fget_borrowed(v_ks_1437_, v_x_1434_);
v___x_1450_ = l_Lean_instBEqMVarId_beq(v_x_1435_, v_k_x27_1449_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1452_; 
if (v_isShared_1441_ == 0)
{
v___x_1452_ = v___x_1440_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v_ks_1437_);
lean_ctor_set(v_reuseFailAlloc_1456_, 1, v_vs_1438_);
v___x_1452_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lean_unsigned_to_nat(1u);
v___x_1454_ = lean_nat_add(v_x_1434_, v___x_1453_);
lean_dec(v_x_1434_);
v_x_1433_ = v___x_1452_;
v_x_1434_ = v___x_1454_;
goto _start;
}
}
else
{
lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1460_; 
v___x_1457_ = lean_array_fset(v_ks_1437_, v_x_1434_, v_x_1435_);
v___x_1458_ = lean_array_fset(v_vs_1438_, v_x_1434_, v_x_1436_);
lean_dec(v_x_1434_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 1, v___x_1458_);
lean_ctor_set(v___x_1440_, 0, v___x_1457_);
v___x_1460_ = v___x_1440_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1461_, 1, v___x_1458_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
return v___x_1460_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6___redArg(lean_object* v_n_1463_, lean_object* v_k_1464_, lean_object* v_v_1465_){
_start:
{
lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1466_ = lean_unsigned_to_nat(0u);
v___x_1467_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8___redArg(v_n_1463_, v___x_1466_, v_k_1464_, v_v_1465_);
return v___x_1467_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(lean_object* v_x_1469_, size_t v_x_1470_, size_t v_x_1471_, lean_object* v_x_1472_, lean_object* v_x_1473_){
_start:
{
if (lean_obj_tag(v_x_1469_) == 0)
{
lean_object* v_es_1474_; size_t v___x_1475_; size_t v___x_1476_; lean_object* v_j_1477_; lean_object* v___x_1478_; uint8_t v___x_1479_; 
v_es_1474_ = lean_ctor_get(v_x_1469_, 0);
v___x_1475_ = ((size_t)31ULL);
v___x_1476_ = lean_usize_land(v_x_1470_, v___x_1475_);
v_j_1477_ = lean_usize_to_nat(v___x_1476_);
v___x_1478_ = lean_array_get_size(v_es_1474_);
v___x_1479_ = lean_nat_dec_lt(v_j_1477_, v___x_1478_);
if (v___x_1479_ == 0)
{
lean_dec(v_j_1477_);
lean_dec(v_x_1473_);
lean_dec(v_x_1472_);
return v_x_1469_;
}
else
{
lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1518_; 
lean_inc_ref(v_es_1474_);
v_isSharedCheck_1518_ = !lean_is_exclusive(v_x_1469_);
if (v_isSharedCheck_1518_ == 0)
{
lean_object* v_unused_1519_; 
v_unused_1519_ = lean_ctor_get(v_x_1469_, 0);
lean_dec(v_unused_1519_);
v___x_1481_ = v_x_1469_;
v_isShared_1482_ = v_isSharedCheck_1518_;
goto v_resetjp_1480_;
}
else
{
lean_dec(v_x_1469_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1518_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v_v_1483_; lean_object* v___x_1484_; lean_object* v_xs_x27_1485_; lean_object* v___y_1487_; 
v_v_1483_ = lean_array_fget(v_es_1474_, v_j_1477_);
v___x_1484_ = lean_box(0);
v_xs_x27_1485_ = lean_array_fset(v_es_1474_, v_j_1477_, v___x_1484_);
switch(lean_obj_tag(v_v_1483_))
{
case 0:
{
lean_object* v_key_1492_; lean_object* v_val_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1503_; 
v_key_1492_ = lean_ctor_get(v_v_1483_, 0);
v_val_1493_ = lean_ctor_get(v_v_1483_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v_v_1483_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1495_ = v_v_1483_;
v_isShared_1496_ = v_isSharedCheck_1503_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_val_1493_);
lean_inc(v_key_1492_);
lean_dec(v_v_1483_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1503_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
uint8_t v___x_1497_; 
v___x_1497_ = l_Lean_instBEqMVarId_beq(v_x_1472_, v_key_1492_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
lean_del_object(v___x_1495_);
v___x_1498_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1492_, v_val_1493_, v_x_1472_, v_x_1473_);
v___x_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1498_);
v___y_1487_ = v___x_1499_;
goto v___jp_1486_;
}
else
{
lean_object* v___x_1501_; 
lean_dec(v_val_1493_);
lean_dec(v_key_1492_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 1, v_x_1473_);
lean_ctor_set(v___x_1495_, 0, v_x_1472_);
v___x_1501_ = v___x_1495_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_x_1472_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_x_1473_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
v___y_1487_ = v___x_1501_;
goto v___jp_1486_;
}
}
}
}
case 1:
{
lean_object* v_node_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1516_; 
v_node_1504_ = lean_ctor_get(v_v_1483_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v_v_1483_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1506_ = v_v_1483_;
v_isShared_1507_ = v_isSharedCheck_1516_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_node_1504_);
lean_dec(v_v_1483_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1516_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
size_t v___x_1508_; size_t v___x_1509_; size_t v___x_1510_; size_t v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1514_; 
v___x_1508_ = ((size_t)5ULL);
v___x_1509_ = lean_usize_shift_right(v_x_1470_, v___x_1508_);
v___x_1510_ = ((size_t)1ULL);
v___x_1511_ = lean_usize_add(v_x_1471_, v___x_1510_);
v___x_1512_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(v_node_1504_, v___x_1509_, v___x_1511_, v_x_1472_, v_x_1473_);
if (v_isShared_1507_ == 0)
{
lean_ctor_set(v___x_1506_, 0, v___x_1512_);
v___x_1514_ = v___x_1506_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v___x_1512_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
v___y_1487_ = v___x_1514_;
goto v___jp_1486_;
}
}
}
default: 
{
lean_object* v___x_1517_; 
v___x_1517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1517_, 0, v_x_1472_);
lean_ctor_set(v___x_1517_, 1, v_x_1473_);
v___y_1487_ = v___x_1517_;
goto v___jp_1486_;
}
}
v___jp_1486_:
{
lean_object* v___x_1488_; lean_object* v___x_1490_; 
v___x_1488_ = lean_array_fset(v_xs_x27_1485_, v_j_1477_, v___y_1487_);
lean_dec(v_j_1477_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 0, v___x_1488_);
v___x_1490_ = v___x_1481_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v___x_1488_);
v___x_1490_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
return v___x_1490_;
}
}
}
}
}
else
{
lean_object* v_ks_1520_; lean_object* v_vs_1521_; lean_object* v___x_1523_; uint8_t v_isShared_1524_; uint8_t v_isSharedCheck_1539_; 
v_ks_1520_ = lean_ctor_get(v_x_1469_, 0);
v_vs_1521_ = lean_ctor_get(v_x_1469_, 1);
v_isSharedCheck_1539_ = !lean_is_exclusive(v_x_1469_);
if (v_isSharedCheck_1539_ == 0)
{
v___x_1523_ = v_x_1469_;
v_isShared_1524_ = v_isSharedCheck_1539_;
goto v_resetjp_1522_;
}
else
{
lean_inc(v_vs_1521_);
lean_inc(v_ks_1520_);
lean_dec(v_x_1469_);
v___x_1523_ = lean_box(0);
v_isShared_1524_ = v_isSharedCheck_1539_;
goto v_resetjp_1522_;
}
v_resetjp_1522_:
{
lean_object* v___x_1526_; 
if (v_isShared_1524_ == 0)
{
v___x_1526_ = v___x_1523_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_ks_1520_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v_vs_1521_);
v___x_1526_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
lean_object* v_newNode_1527_; size_t v___x_1528_; uint8_t v___x_1529_; 
v_newNode_1527_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6___redArg(v___x_1526_, v_x_1472_, v_x_1473_);
v___x_1528_ = ((size_t)7ULL);
v___x_1529_ = lean_usize_dec_le(v___x_1528_, v_x_1471_);
if (v___x_1529_ == 0)
{
lean_object* v___x_1530_; lean_object* v___x_1531_; uint8_t v___x_1532_; 
v___x_1530_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1527_);
v___x_1531_ = lean_unsigned_to_nat(4u);
v___x_1532_ = lean_nat_dec_lt(v___x_1530_, v___x_1531_);
lean_dec(v___x_1530_);
if (v___x_1532_ == 0)
{
lean_object* v_ks_1533_; lean_object* v_vs_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
v_ks_1533_ = lean_ctor_get(v_newNode_1527_, 0);
lean_inc_ref(v_ks_1533_);
v_vs_1534_ = lean_ctor_get(v_newNode_1527_, 1);
lean_inc_ref(v_vs_1534_);
lean_dec_ref(v_newNode_1527_);
v___x_1535_ = lean_unsigned_to_nat(0u);
v___x_1536_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___closed__0);
v___x_1537_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg(v_x_1471_, v_ks_1533_, v_vs_1534_, v___x_1535_, v___x_1536_);
lean_dec_ref(v_vs_1534_);
lean_dec_ref(v_ks_1533_);
return v___x_1537_;
}
else
{
return v_newNode_1527_;
}
}
else
{
return v_newNode_1527_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg(size_t v_depth_1540_, lean_object* v_keys_1541_, lean_object* v_vals_1542_, lean_object* v_i_1543_, lean_object* v_entries_1544_){
_start:
{
lean_object* v___x_1545_; uint8_t v___x_1546_; 
v___x_1545_ = lean_array_get_size(v_keys_1541_);
v___x_1546_ = lean_nat_dec_lt(v_i_1543_, v___x_1545_);
if (v___x_1546_ == 0)
{
lean_dec(v_i_1543_);
return v_entries_1544_;
}
else
{
lean_object* v_k_1547_; lean_object* v_v_1548_; uint64_t v___x_1549_; size_t v_h_1550_; size_t v___x_1551_; lean_object* v___x_1552_; size_t v___x_1553_; size_t v___x_1554_; size_t v___x_1555_; size_t v_h_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v_k_1547_ = lean_array_fget_borrowed(v_keys_1541_, v_i_1543_);
v_v_1548_ = lean_array_fget_borrowed(v_vals_1542_, v_i_1543_);
v___x_1549_ = l_Lean_instHashableMVarId_hash(v_k_1547_);
v_h_1550_ = lean_uint64_to_usize(v___x_1549_);
v___x_1551_ = ((size_t)5ULL);
v___x_1552_ = lean_unsigned_to_nat(1u);
v___x_1553_ = ((size_t)1ULL);
v___x_1554_ = lean_usize_sub(v_depth_1540_, v___x_1553_);
v___x_1555_ = lean_usize_mul(v___x_1551_, v___x_1554_);
v_h_1556_ = lean_usize_shift_right(v_h_1550_, v___x_1555_);
v___x_1557_ = lean_nat_add(v_i_1543_, v___x_1552_);
lean_dec(v_i_1543_);
lean_inc(v_v_1548_);
lean_inc(v_k_1547_);
v___x_1558_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(v_entries_1544_, v_h_1556_, v_depth_1540_, v_k_1547_, v_v_1548_);
v_i_1543_ = v___x_1557_;
v_entries_1544_ = v___x_1558_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg___boxed(lean_object* v_depth_1560_, lean_object* v_keys_1561_, lean_object* v_vals_1562_, lean_object* v_i_1563_, lean_object* v_entries_1564_){
_start:
{
size_t v_depth_boxed_1565_; lean_object* v_res_1566_; 
v_depth_boxed_1565_ = lean_unbox_usize(v_depth_1560_);
lean_dec(v_depth_1560_);
v_res_1566_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg(v_depth_boxed_1565_, v_keys_1561_, v_vals_1562_, v_i_1563_, v_entries_1564_);
lean_dec_ref(v_vals_1562_);
lean_dec_ref(v_keys_1561_);
return v_res_1566_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_x_1567_, lean_object* v_x_1568_, lean_object* v_x_1569_, lean_object* v_x_1570_, lean_object* v_x_1571_){
_start:
{
size_t v_x_92371__boxed_1572_; size_t v_x_92372__boxed_1573_; lean_object* v_res_1574_; 
v_x_92371__boxed_1572_ = lean_unbox_usize(v_x_1568_);
lean_dec(v_x_1568_);
v_x_92372__boxed_1573_ = lean_unbox_usize(v_x_1569_);
lean_dec(v_x_1569_);
v_res_1574_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(v_x_1567_, v_x_92371__boxed_1572_, v_x_92372__boxed_1573_, v_x_1570_, v_x_1571_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0___redArg(lean_object* v_x_1575_, lean_object* v_x_1576_, lean_object* v_x_1577_){
_start:
{
uint64_t v___x_1578_; size_t v___x_1579_; size_t v___x_1580_; lean_object* v___x_1581_; 
v___x_1578_ = l_Lean_instHashableMVarId_hash(v_x_1576_);
v___x_1579_ = lean_uint64_to_usize(v___x_1578_);
v___x_1580_ = ((size_t)1ULL);
v___x_1581_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(v_x_1575_, v___x_1579_, v___x_1580_, v_x_1576_, v_x_1577_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg(lean_object* v_mvarId_1582_, lean_object* v_val_1583_, lean_object* v___y_1584_){
_start:
{
lean_object* v___x_1586_; lean_object* v_mctx_1587_; lean_object* v_cache_1588_; lean_object* v_zetaDeltaFVarIds_1589_; lean_object* v_postponed_1590_; lean_object* v_diag_1591_; lean_object* v___x_1593_; uint8_t v_isShared_1594_; uint8_t v_isSharedCheck_1621_; 
v___x_1586_ = lean_st_ref_take(v___y_1584_);
v_mctx_1587_ = lean_ctor_get(v___x_1586_, 0);
v_cache_1588_ = lean_ctor_get(v___x_1586_, 1);
v_zetaDeltaFVarIds_1589_ = lean_ctor_get(v___x_1586_, 2);
v_postponed_1590_ = lean_ctor_get(v___x_1586_, 3);
v_diag_1591_ = lean_ctor_get(v___x_1586_, 4);
v_isSharedCheck_1621_ = !lean_is_exclusive(v___x_1586_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1593_ = v___x_1586_;
v_isShared_1594_ = v_isSharedCheck_1621_;
goto v_resetjp_1592_;
}
else
{
lean_inc(v_diag_1591_);
lean_inc(v_postponed_1590_);
lean_inc(v_zetaDeltaFVarIds_1589_);
lean_inc(v_cache_1588_);
lean_inc(v_mctx_1587_);
lean_dec(v___x_1586_);
v___x_1593_ = lean_box(0);
v_isShared_1594_ = v_isSharedCheck_1621_;
goto v_resetjp_1592_;
}
v_resetjp_1592_:
{
lean_object* v_depth_1595_; lean_object* v_levelAssignDepth_1596_; lean_object* v_lmvarCounter_1597_; lean_object* v_mvarCounter_1598_; lean_object* v_lDecls_1599_; lean_object* v_decls_1600_; lean_object* v_userNames_1601_; lean_object* v_lAssignment_1602_; lean_object* v_eAssignment_1603_; lean_object* v_dAssignment_1604_; lean_object* v_instanceTypedMVars_1605_; lean_object* v_synthNormMemo_1606_; lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1620_; 
v_depth_1595_ = lean_ctor_get(v_mctx_1587_, 0);
v_levelAssignDepth_1596_ = lean_ctor_get(v_mctx_1587_, 1);
v_lmvarCounter_1597_ = lean_ctor_get(v_mctx_1587_, 2);
v_mvarCounter_1598_ = lean_ctor_get(v_mctx_1587_, 3);
v_lDecls_1599_ = lean_ctor_get(v_mctx_1587_, 4);
v_decls_1600_ = lean_ctor_get(v_mctx_1587_, 5);
v_userNames_1601_ = lean_ctor_get(v_mctx_1587_, 6);
v_lAssignment_1602_ = lean_ctor_get(v_mctx_1587_, 7);
v_eAssignment_1603_ = lean_ctor_get(v_mctx_1587_, 8);
v_dAssignment_1604_ = lean_ctor_get(v_mctx_1587_, 9);
v_instanceTypedMVars_1605_ = lean_ctor_get(v_mctx_1587_, 10);
v_synthNormMemo_1606_ = lean_ctor_get(v_mctx_1587_, 11);
v_isSharedCheck_1620_ = !lean_is_exclusive(v_mctx_1587_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1608_ = v_mctx_1587_;
v_isShared_1609_ = v_isSharedCheck_1620_;
goto v_resetjp_1607_;
}
else
{
lean_inc(v_synthNormMemo_1606_);
lean_inc(v_instanceTypedMVars_1605_);
lean_inc(v_dAssignment_1604_);
lean_inc(v_eAssignment_1603_);
lean_inc(v_lAssignment_1602_);
lean_inc(v_userNames_1601_);
lean_inc(v_decls_1600_);
lean_inc(v_lDecls_1599_);
lean_inc(v_mvarCounter_1598_);
lean_inc(v_lmvarCounter_1597_);
lean_inc(v_levelAssignDepth_1596_);
lean_inc(v_depth_1595_);
lean_dec(v_mctx_1587_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1620_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1613_; 
v___x_1610_ = lean_box(0);
v___x_1611_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0___redArg(v_eAssignment_1603_, v_mvarId_1582_, v_val_1583_);
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 8, v___x_1611_);
v___x_1613_ = v___x_1608_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_depth_1595_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v_levelAssignDepth_1596_);
lean_ctor_set(v_reuseFailAlloc_1619_, 2, v_lmvarCounter_1597_);
lean_ctor_set(v_reuseFailAlloc_1619_, 3, v_mvarCounter_1598_);
lean_ctor_set(v_reuseFailAlloc_1619_, 4, v_lDecls_1599_);
lean_ctor_set(v_reuseFailAlloc_1619_, 5, v_decls_1600_);
lean_ctor_set(v_reuseFailAlloc_1619_, 6, v_userNames_1601_);
lean_ctor_set(v_reuseFailAlloc_1619_, 7, v_lAssignment_1602_);
lean_ctor_set(v_reuseFailAlloc_1619_, 8, v___x_1611_);
lean_ctor_set(v_reuseFailAlloc_1619_, 9, v_dAssignment_1604_);
lean_ctor_set(v_reuseFailAlloc_1619_, 10, v_instanceTypedMVars_1605_);
lean_ctor_set(v_reuseFailAlloc_1619_, 11, v_synthNormMemo_1606_);
v___x_1613_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
lean_object* v___x_1615_; 
if (v_isShared_1594_ == 0)
{
lean_ctor_set(v___x_1593_, 0, v___x_1613_);
v___x_1615_ = v___x_1593_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1613_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v_cache_1588_);
lean_ctor_set(v_reuseFailAlloc_1618_, 2, v_zetaDeltaFVarIds_1589_);
lean_ctor_set(v_reuseFailAlloc_1618_, 3, v_postponed_1590_);
lean_ctor_set(v_reuseFailAlloc_1618_, 4, v_diag_1591_);
v___x_1615_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; 
v___x_1616_ = lean_st_ref_put(v___y_1584_, v___x_1615_);
v___x_1617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1617_, 0, v___x_1610_);
return v___x_1617_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg___boxed(lean_object* v_mvarId_1622_, lean_object* v_val_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg(v_mvarId_1622_, v_val_1623_, v___y_1624_);
lean_dec(v___y_1624_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0(lean_object* v___y_1627_, lean_object* v_mkInfoTree_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v_a_1636_, lean_object* v_a_x3f_1637_){
_start:
{
lean_object* v___x_1639_; lean_object* v_infoState_1640_; lean_object* v_trees_1641_; lean_object* v___x_1642_; 
v___x_1639_ = lean_st_ref_get(v___y_1627_);
v_infoState_1640_ = lean_ctor_get(v___x_1639_, 8);
lean_inc_ref(v_infoState_1640_);
lean_dec(v___x_1639_);
v_trees_1641_ = lean_ctor_get(v_infoState_1640_, 2);
lean_inc_ref(v_trees_1641_);
lean_dec_ref(v_infoState_1640_);
lean_inc(v___y_1627_);
lean_inc_ref(v___y_1635_);
lean_inc(v___y_1634_);
lean_inc_ref(v___y_1633_);
lean_inc(v___y_1632_);
lean_inc_ref(v___y_1631_);
lean_inc(v___y_1630_);
lean_inc_ref(v___y_1629_);
v___x_1642_ = lean_apply_10(v_mkInfoTree_1628_, v_trees_1641_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_, v___y_1633_, v___y_1634_, v___y_1635_, v___y_1627_, lean_box(0));
if (lean_obj_tag(v___x_1642_) == 0)
{
lean_object* v_a_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1682_; 
v_a_1643_ = lean_ctor_get(v___x_1642_, 0);
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1642_);
if (v_isSharedCheck_1682_ == 0)
{
v___x_1645_ = v___x_1642_;
v_isShared_1646_ = v_isSharedCheck_1682_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_a_1643_);
lean_dec(v___x_1642_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1682_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___x_1647_; lean_object* v_infoState_1648_; lean_object* v_env_1649_; lean_object* v_nextMacroScope_1650_; lean_object* v_ngen_1651_; lean_object* v_auxDeclNGen_1652_; lean_object* v_traceState_1653_; lean_object* v_cache_1654_; lean_object* v_recordedDeps_1655_; lean_object* v_messages_1656_; lean_object* v_snapshotTasks_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1681_; 
v___x_1647_ = lean_st_ref_take(v___y_1627_);
v_infoState_1648_ = lean_ctor_get(v___x_1647_, 8);
v_env_1649_ = lean_ctor_get(v___x_1647_, 0);
v_nextMacroScope_1650_ = lean_ctor_get(v___x_1647_, 1);
v_ngen_1651_ = lean_ctor_get(v___x_1647_, 2);
v_auxDeclNGen_1652_ = lean_ctor_get(v___x_1647_, 3);
v_traceState_1653_ = lean_ctor_get(v___x_1647_, 4);
v_cache_1654_ = lean_ctor_get(v___x_1647_, 5);
v_recordedDeps_1655_ = lean_ctor_get(v___x_1647_, 6);
v_messages_1656_ = lean_ctor_get(v___x_1647_, 7);
v_snapshotTasks_1657_ = lean_ctor_get(v___x_1647_, 9);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1659_ = v___x_1647_;
v_isShared_1660_ = v_isSharedCheck_1681_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_snapshotTasks_1657_);
lean_inc(v_infoState_1648_);
lean_inc(v_messages_1656_);
lean_inc(v_recordedDeps_1655_);
lean_inc(v_cache_1654_);
lean_inc(v_traceState_1653_);
lean_inc(v_auxDeclNGen_1652_);
lean_inc(v_ngen_1651_);
lean_inc(v_nextMacroScope_1650_);
lean_inc(v_env_1649_);
lean_dec(v___x_1647_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1681_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
uint8_t v_enabled_1661_; lean_object* v_assignment_1662_; lean_object* v_lazyAssignment_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1679_; 
v_enabled_1661_ = lean_ctor_get_uint8(v_infoState_1648_, sizeof(void*)*3);
v_assignment_1662_ = lean_ctor_get(v_infoState_1648_, 0);
v_lazyAssignment_1663_ = lean_ctor_get(v_infoState_1648_, 1);
v_isSharedCheck_1679_ = !lean_is_exclusive(v_infoState_1648_);
if (v_isSharedCheck_1679_ == 0)
{
lean_object* v_unused_1680_; 
v_unused_1680_ = lean_ctor_get(v_infoState_1648_, 2);
lean_dec(v_unused_1680_);
v___x_1665_ = v_infoState_1648_;
v_isShared_1666_ = v_isSharedCheck_1679_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_lazyAssignment_1663_);
lean_inc(v_assignment_1662_);
lean_dec(v_infoState_1648_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1679_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1670_; 
v___x_1667_ = lean_box(0);
v___x_1668_ = l_Lean_PersistentArray_push___redArg(v_a_1636_, v_a_1643_);
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 2, v___x_1668_);
v___x_1670_ = v___x_1665_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_assignment_1662_);
lean_ctor_set(v_reuseFailAlloc_1678_, 1, v_lazyAssignment_1663_);
lean_ctor_set(v_reuseFailAlloc_1678_, 2, v___x_1668_);
lean_ctor_set_uint8(v_reuseFailAlloc_1678_, sizeof(void*)*3, v_enabled_1661_);
v___x_1670_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
lean_object* v___x_1672_; 
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 8, v___x_1670_);
v___x_1672_ = v___x_1659_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_env_1649_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_nextMacroScope_1650_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_ngen_1651_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v_auxDeclNGen_1652_);
lean_ctor_set(v_reuseFailAlloc_1677_, 4, v_traceState_1653_);
lean_ctor_set(v_reuseFailAlloc_1677_, 5, v_cache_1654_);
lean_ctor_set(v_reuseFailAlloc_1677_, 6, v_recordedDeps_1655_);
lean_ctor_set(v_reuseFailAlloc_1677_, 7, v_messages_1656_);
lean_ctor_set(v_reuseFailAlloc_1677_, 8, v___x_1670_);
lean_ctor_set(v_reuseFailAlloc_1677_, 9, v_snapshotTasks_1657_);
v___x_1672_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1673_; lean_object* v___x_1675_; 
v___x_1673_ = lean_st_ref_put(v___y_1627_, v___x_1672_);
if (v_isShared_1646_ == 0)
{
lean_ctor_set(v___x_1645_, 0, v___x_1667_);
v___x_1675_ = v___x_1645_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v___x_1667_);
v___x_1675_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
return v___x_1675_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
lean_dec_ref(v_a_1636_);
v_a_1683_ = lean_ctor_get(v___x_1642_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1642_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1685_ = v___x_1642_;
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_a_1683_);
lean_dec(v___x_1642_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1688_; 
if (v_isShared_1686_ == 0)
{
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1683_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0___boxed(lean_object* v___y_1691_, lean_object* v_mkInfoTree_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_, lean_object* v_a_1700_, lean_object* v_a_x3f_1701_, lean_object* v___y_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0(v___y_1691_, v_mkInfoTree_1692_, v___y_1693_, v___y_1694_, v___y_1695_, v___y_1696_, v___y_1697_, v___y_1698_, v___y_1699_, v_a_1700_, v_a_x3f_1701_);
lean_dec(v_a_x3f_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1698_);
lean_dec_ref(v___y_1697_);
lean_dec(v___y_1696_);
lean_dec_ref(v___y_1695_);
lean_dec(v___y_1694_);
lean_dec_ref(v___y_1693_);
lean_dec(v___y_1691_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg(lean_object* v_x_1704_, lean_object* v_mkInfoTree_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_, lean_object* v___y_1713_){
_start:
{
lean_object* v___x_1715_; lean_object* v_infoState_1716_; uint8_t v_enabled_1717_; 
v___x_1715_ = lean_st_ref_get(v___y_1713_);
v_infoState_1716_ = lean_ctor_get(v___x_1715_, 8);
lean_inc_ref(v_infoState_1716_);
lean_dec(v___x_1715_);
v_enabled_1717_ = lean_ctor_get_uint8(v_infoState_1716_, sizeof(void*)*3);
lean_dec_ref(v_infoState_1716_);
if (v_enabled_1717_ == 0)
{
lean_object* v___x_1718_; 
lean_dec_ref(v_mkInfoTree_1705_);
lean_inc(v___y_1713_);
lean_inc_ref(v___y_1712_);
lean_inc(v___y_1711_);
lean_inc_ref(v___y_1710_);
lean_inc(v___y_1709_);
lean_inc_ref(v___y_1708_);
lean_inc(v___y_1707_);
lean_inc_ref(v___y_1706_);
v___x_1718_ = lean_apply_9(v_x_1704_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_, v___y_1712_, v___y_1713_, lean_box(0));
return v___x_1718_;
}
else
{
lean_object* v___x_1719_; lean_object* v_a_1720_; lean_object* v_r_1721_; 
v___x_1719_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(v___y_1713_);
v_a_1720_ = lean_ctor_get(v___x_1719_, 0);
lean_inc(v_a_1720_);
lean_dec_ref(v___x_1719_);
lean_inc(v___y_1713_);
lean_inc_ref(v___y_1712_);
lean_inc(v___y_1711_);
lean_inc_ref(v___y_1710_);
lean_inc(v___y_1709_);
lean_inc_ref(v___y_1708_);
lean_inc(v___y_1707_);
lean_inc_ref(v___y_1706_);
v_r_1721_ = lean_apply_9(v_x_1704_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_, v___y_1712_, v___y_1713_, lean_box(0));
if (lean_obj_tag(v_r_1721_) == 0)
{
lean_object* v_a_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1746_; 
v_a_1722_ = lean_ctor_get(v_r_1721_, 0);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_r_1721_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1724_ = v_r_1721_;
v_isShared_1725_ = v_isSharedCheck_1746_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_a_1722_);
lean_dec(v_r_1721_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1746_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1727_; 
lean_inc(v_a_1722_);
if (v_isShared_1725_ == 0)
{
lean_ctor_set_tag(v___x_1724_, 1);
v___x_1727_ = v___x_1724_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v_a_1722_);
v___x_1727_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
lean_object* v___x_1728_; 
v___x_1728_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0(v___y_1713_, v_mkInfoTree_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_, v___y_1712_, v_a_1720_, v___x_1727_);
lean_dec_ref(v___x_1727_);
if (lean_obj_tag(v___x_1728_) == 0)
{
lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1735_; 
v_isSharedCheck_1735_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_1735_ == 0)
{
lean_object* v_unused_1736_; 
v_unused_1736_ = lean_ctor_get(v___x_1728_, 0);
lean_dec(v_unused_1736_);
v___x_1730_ = v___x_1728_;
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
else
{
lean_dec(v___x_1728_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1733_; 
if (v_isShared_1731_ == 0)
{
lean_ctor_set(v___x_1730_, 0, v_a_1722_);
v___x_1733_ = v___x_1730_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_a_1722_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
else
{
lean_object* v_a_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1744_; 
lean_dec(v_a_1722_);
v_a_1737_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1739_ = v___x_1728_;
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_a_1737_);
lean_dec(v___x_1728_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1742_; 
if (v_isShared_1740_ == 0)
{
v___x_1742_ = v___x_1739_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_a_1737_);
v___x_1742_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
return v___x_1742_;
}
}
}
}
}
}
else
{
lean_object* v_a_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
v_a_1747_ = lean_ctor_get(v_r_1721_, 0);
lean_inc(v_a_1747_);
lean_dec_ref_known(v_r_1721_, 1);
v___x_1748_ = lean_box(0);
v___x_1749_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___lam__0(v___y_1713_, v_mkInfoTree_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_, v___y_1712_, v_a_1720_, v___x_1748_);
if (lean_obj_tag(v___x_1749_) == 0)
{
lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1756_; 
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_1756_ == 0)
{
lean_object* v_unused_1757_; 
v_unused_1757_ = lean_ctor_get(v___x_1749_, 0);
lean_dec(v_unused_1757_);
v___x_1751_ = v___x_1749_;
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
else
{
lean_dec(v___x_1749_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1754_; 
if (v_isShared_1752_ == 0)
{
lean_ctor_set_tag(v___x_1751_, 1);
lean_ctor_set(v___x_1751_, 0, v_a_1747_);
v___x_1754_ = v___x_1751_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v_a_1747_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
else
{
lean_object* v_a_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1765_; 
lean_dec(v_a_1747_);
v_a_1758_ = lean_ctor_get(v___x_1749_, 0);
v_isSharedCheck_1765_ = !lean_is_exclusive(v___x_1749_);
if (v_isSharedCheck_1765_ == 0)
{
v___x_1760_ = v___x_1749_;
v_isShared_1761_ = v_isSharedCheck_1765_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_a_1758_);
lean_dec(v___x_1749_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1765_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v___x_1763_; 
if (v_isShared_1761_ == 0)
{
v___x_1763_ = v___x_1760_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v_a_1758_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
return v___x_1763_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg___boxed(lean_object* v_x_1766_, lean_object* v_mkInfoTree_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_, lean_object* v___y_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg(v_x_1766_, v_mkInfoTree_1767_, v___y_1768_, v___y_1769_, v___y_1770_, v___y_1771_, v___y_1772_, v___y_1773_, v___y_1774_, v___y_1775_);
lean_dec(v___y_1775_);
lean_dec_ref(v___y_1774_);
lean_dec(v___y_1773_);
lean_dec_ref(v___y_1772_);
lean_dec(v___y_1771_);
lean_dec_ref(v___y_1770_);
lean_dec(v___y_1769_);
lean_dec_ref(v___y_1768_);
return v_res_1777_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6(void){
_start:
{
lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1785_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__5));
v___x_1786_ = l_Lean_stringToMessageData(v___x_1785_);
return v___x_1786_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8(void){
_start:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1788_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__7));
v___x_1789_ = l_Lean_stringToMessageData(v___x_1788_);
return v___x_1789_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5(lean_object* v_usingArg_1793_, lean_object* v_snd_1794_, uint8_t v___x_1795_, lean_object* v___x_1796_, uint8_t v___x_1797_, uint8_t v_useReducible_1798_, uint8_t v___x_1799_, lean_object* v___x_1800_, lean_object* v___x_1801_, lean_object* v_simprocs_1802_, lean_object* v_discharge_x3f_1803_, lean_object* v_snd_1804_, lean_object* v___f_1805_, lean_object* v___x_1806_, lean_object* v___x_1807_, lean_object* v___x_1808_, lean_object* v___x_1809_, lean_object* v___f_1810_, lean_object* v_a_1811_, lean_object* v___x_1812_, lean_object* v___f_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_){
_start:
{
lean_object* v___y_1824_; lean_object* v___y_1825_; lean_object* v___y_1826_; lean_object* v___y_1837_; lean_object* v___y_1838_; lean_object* v___y_1839_; lean_object* v___y_1840_; lean_object* v___y_1841_; lean_object* v___y_1842_; lean_object* v___y_1843_; lean_object* v___y_1844_; lean_object* v___y_1845_; lean_object* v___y_1846_; lean_object* v___y_1847_; lean_object* v___y_1848_; lean_object* v___y_1849_; lean_object* v___y_1850_; lean_object* v___y_1851_; lean_object* v___y_1852_; lean_object* v___y_1888_; lean_object* v___y_1889_; lean_object* v___y_1890_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; 
if (lean_obj_tag(v_usingArg_1793_) == 1)
{
lean_object* v_val_2036_; lean_object* v___y_2038_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___x_2088_; lean_object* v_infoState_2089_; uint8_t v_enabled_2090_; 
v_val_2036_ = lean_ctor_get(v_usingArg_1793_, 0);
lean_inc(v_val_2036_);
lean_dec_ref_known(v_usingArg_1793_, 1);
v___x_2088_ = lean_st_ref_get(v___y_1821_);
v_infoState_2089_ = lean_ctor_get(v___x_2088_, 8);
lean_inc_ref(v_infoState_2089_);
lean_dec(v___x_2088_);
v_enabled_2090_ = lean_ctor_get_uint8(v_infoState_2089_, sizeof(void*)*3);
lean_dec_ref(v_infoState_2089_);
if (v_enabled_2090_ == 0)
{
lean_dec_ref(v___f_1813_);
v___y_2038_ = v___y_1814_;
v___y_2039_ = v___y_1815_;
v___y_2040_ = v___y_1816_;
v___y_2041_ = v___y_1817_;
v___y_2042_ = v___y_1818_;
v___y_2043_ = v___y_1819_;
v___y_2044_ = v___y_1820_;
v___y_2045_ = v___y_1821_;
goto v___jp_2037_;
}
else
{
lean_object* v___x_2091_; lean_object* v_a_2092_; lean_object* v___f_2093_; lean_object* v___x_2094_; 
v___x_2091_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__2___redArg(v___y_1821_);
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
lean_inc(v_a_2092_);
lean_dec_ref(v___x_2091_);
v___f_2093_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__4___boxed), 10, 1);
lean_closure_set(v___f_2093_, 0, v_a_2092_);
v___x_2094_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg(v___f_2093_, v___f_1813_, v___y_1814_, v___y_1815_, v___y_1816_, v___y_1817_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
if (lean_obj_tag(v___x_2094_) == 0)
{
lean_dec_ref_known(v___x_2094_, 1);
v___y_2038_ = v___y_1814_;
v___y_2039_ = v___y_1815_;
v___y_2040_ = v___y_1816_;
v___y_2041_ = v___y_1817_;
v___y_2042_ = v___y_1818_;
v___y_2043_ = v___y_1819_;
v___y_2044_ = v___y_1820_;
v___y_2045_ = v___y_1821_;
goto v___jp_2037_;
}
else
{
lean_object* v_a_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2102_; 
lean_dec(v_val_2036_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2095_ = lean_ctor_get(v___x_2094_, 0);
v_isSharedCheck_2102_ = !lean_is_exclusive(v___x_2094_);
if (v_isSharedCheck_2102_ == 0)
{
v___x_2097_ = v___x_2094_;
v_isShared_2098_ = v_isSharedCheck_2102_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_a_2095_);
lean_dec(v___x_2094_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2102_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
lean_object* v___x_2100_; 
if (v_isShared_2098_ == 0)
{
v___x_2100_ = v___x_2097_;
goto v_reusejp_2099_;
}
else
{
lean_object* v_reuseFailAlloc_2101_; 
v_reuseFailAlloc_2101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2101_, 0, v_a_2095_);
v___x_2100_ = v_reuseFailAlloc_2101_;
goto v_reusejp_2099_;
}
v_reusejp_2099_:
{
return v___x_2100_;
}
}
}
}
v___jp_2037_:
{
lean_object* v___x_2046_; lean_object* v_mctx_2047_; lean_object* v_mvarCounter_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; 
v___x_2046_ = lean_st_ref_get(v___y_2043_);
v_mctx_2047_ = lean_ctor_get(v___x_2046_, 0);
lean_inc_ref(v_mctx_2047_);
lean_dec(v___x_2046_);
v_mvarCounter_2048_ = lean_ctor_get(v_mctx_2047_, 3);
lean_inc(v_mvarCounter_2048_);
lean_dec_ref(v_mctx_2047_);
v___x_2049_ = lean_box(0);
v___x_2050_ = l_Lean_Elab_Tactic_elabTerm(v_val_2036_, v___x_2049_, v___x_1795_, v___y_2038_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_);
if (lean_obj_tag(v___x_2050_) == 0)
{
lean_object* v_a_2051_; lean_object* v___x_2052_; 
v_a_2051_ = lean_ctor_get(v___x_2050_, 0);
lean_inc_n(v_a_2051_, 2);
lean_dec_ref_known(v___x_2050_, 1);
v___x_2052_ = l_Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1(v_snd_1794_, v_a_2051_, v___y_2038_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_);
if (lean_obj_tag(v___x_2052_) == 0)
{
lean_object* v_a_2053_; uint8_t v___x_2054_; 
v_a_2053_ = lean_ctor_get(v___x_2052_, 0);
lean_inc(v_a_2053_);
lean_dec_ref_known(v___x_2052_, 1);
v___x_2054_ = lean_unbox(v_a_2053_);
lean_dec(v_a_2053_);
if (v___x_2054_ == 0)
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v_a_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2071_; 
lean_dec(v_mvarCounter_2048_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
v___x_2055_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__6);
v___x_2056_ = l_Lean_indentExpr(v_a_2051_);
v___x_2057_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2057_, 0, v___x_2055_);
lean_ctor_set(v___x_2057_, 1, v___x_2056_);
v___x_2058_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__8);
v___x_2059_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2057_);
lean_ctor_set(v___x_2059_, 1, v___x_2058_);
v___x_2060_ = l_Lean_Expr_mvar___override(v_snd_1794_);
v___x_2061_ = l_Lean_MessageData_ofExpr(v___x_2060_);
v___x_2062_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2059_);
lean_ctor_set(v___x_2062_, 1, v___x_2061_);
v___x_2063_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__3_spec__6___redArg(v___x_2062_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_);
v_a_2064_ = lean_ctor_get(v___x_2063_, 0);
v_isSharedCheck_2071_ = !lean_is_exclusive(v___x_2063_);
if (v_isSharedCheck_2071_ == 0)
{
v___x_2066_ = v___x_2063_;
v_isShared_2067_ = v_isSharedCheck_2071_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_a_2064_);
lean_dec(v___x_2063_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2071_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2069_; 
if (v_isShared_2067_ == 0)
{
v___x_2069_ = v___x_2066_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v_a_2064_);
v___x_2069_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
return v___x_2069_;
}
}
}
else
{
v___y_1888_ = v_mvarCounter_2048_;
v___y_1889_ = v___x_2049_;
v___y_1890_ = v_a_2051_;
v___y_1891_ = v___x_2049_;
v___y_1892_ = v___y_2038_;
v___y_1893_ = v___y_2039_;
v___y_1894_ = v___y_2040_;
v___y_1895_ = v___y_2041_;
v___y_1896_ = v___y_2042_;
v___y_1897_ = v___y_2043_;
v___y_1898_ = v___y_2044_;
v___y_1899_ = v___y_2045_;
goto v___jp_1887_;
}
}
else
{
lean_object* v_a_2072_; lean_object* v___x_2074_; uint8_t v_isShared_2075_; uint8_t v_isSharedCheck_2079_; 
lean_dec(v_a_2051_);
lean_dec(v_mvarCounter_2048_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2072_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2079_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2079_ == 0)
{
v___x_2074_ = v___x_2052_;
v_isShared_2075_ = v_isSharedCheck_2079_;
goto v_resetjp_2073_;
}
else
{
lean_inc(v_a_2072_);
lean_dec(v___x_2052_);
v___x_2074_ = lean_box(0);
v_isShared_2075_ = v_isSharedCheck_2079_;
goto v_resetjp_2073_;
}
v_resetjp_2073_:
{
lean_object* v___x_2077_; 
if (v_isShared_2075_ == 0)
{
v___x_2077_ = v___x_2074_;
goto v_reusejp_2076_;
}
else
{
lean_object* v_reuseFailAlloc_2078_; 
v_reuseFailAlloc_2078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2078_, 0, v_a_2072_);
v___x_2077_ = v_reuseFailAlloc_2078_;
goto v_reusejp_2076_;
}
v_reusejp_2076_:
{
return v___x_2077_;
}
}
}
}
else
{
lean_object* v_a_2080_; lean_object* v___x_2082_; uint8_t v_isShared_2083_; uint8_t v_isSharedCheck_2087_; 
lean_dec(v_mvarCounter_2048_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2080_ = lean_ctor_get(v___x_2050_, 0);
v_isSharedCheck_2087_ = !lean_is_exclusive(v___x_2050_);
if (v_isSharedCheck_2087_ == 0)
{
v___x_2082_ = v___x_2050_;
v_isShared_2083_ = v_isSharedCheck_2087_;
goto v_resetjp_2081_;
}
else
{
lean_inc(v_a_2080_);
lean_dec(v___x_2050_);
v___x_2082_ = lean_box(0);
v_isShared_2083_ = v_isSharedCheck_2087_;
goto v_resetjp_2081_;
}
v_resetjp_2081_:
{
lean_object* v___x_2085_; 
if (v_isShared_2083_ == 0)
{
v___x_2085_ = v___x_2082_;
goto v_reusejp_2084_;
}
else
{
lean_object* v_reuseFailAlloc_2086_; 
v_reuseFailAlloc_2086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2086_, 0, v_a_2080_);
v___x_2085_ = v_reuseFailAlloc_2086_;
goto v_reusejp_2084_;
}
v_reusejp_2084_:
{
return v___x_2085_;
}
}
}
}
}
else
{
lean_object* v_lctx_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
lean_dec_ref(v___f_1813_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v___x_1796_);
lean_dec(v_usingArg_1793_);
v_lctx_2103_ = lean_ctor_get(v___y_1818_, 2);
v___x_2104_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__10));
v___x_2105_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_2103_, v___x_2104_);
if (lean_obj_tag(v___x_2105_) == 1)
{
lean_object* v_val_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v_val_2106_ = lean_ctor_get(v___x_2105_, 0);
lean_inc(v_val_2106_);
lean_dec_ref_known(v___x_2105_, 1);
v___x_2107_ = l_Lean_LocalDecl_fvarId(v_val_2106_);
lean_dec(v_val_2106_);
v___x_2108_ = lean_mk_empty_array_with_capacity(v___x_1800_);
v___x_2109_ = lean_array_push(v___x_2108_, v___x_2107_);
lean_inc_ref(v_snd_1804_);
v___x_2110_ = l_Lean_Meta_simpGoal(v_snd_1794_, v___x_1801_, v_simprocs_1802_, v_discharge_x3f_1803_, v___x_1797_, v___x_2109_, v_snd_1804_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v_a_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2139_; 
v_a_2111_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2139_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2139_ == 0)
{
v___x_2113_ = v___x_2110_;
v_isShared_2114_ = v_isSharedCheck_2139_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_a_2111_);
lean_dec(v___x_2110_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2139_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v_fst_2115_; 
v_fst_2115_ = lean_ctor_get(v_a_2111_, 0);
if (lean_obj_tag(v_fst_2115_) == 1)
{
lean_object* v_val_2116_; lean_object* v_snd_2117_; lean_object* v_snd_2118_; lean_object* v___x_2119_; 
lean_del_object(v___x_2113_);
lean_dec_ref(v_snd_1804_);
v_val_2116_ = lean_ctor_get(v_fst_2115_, 0);
lean_inc(v_val_2116_);
v_snd_2117_ = lean_ctor_get(v_a_2111_, 1);
lean_inc(v_snd_2117_);
lean_dec(v_a_2111_);
v_snd_2118_ = lean_ctor_get(v_val_2116_, 1);
lean_inc(v_snd_2118_);
lean_dec(v_val_2116_);
v___x_2119_ = l_Lean_MVarId_assumption(v_snd_2118_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2126_; 
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2126_ == 0)
{
lean_object* v_unused_2127_; 
v_unused_2127_ = lean_ctor_get(v___x_2119_, 0);
lean_dec(v_unused_2127_);
v___x_2121_ = v___x_2119_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_dec(v___x_2119_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
lean_ctor_set(v___x_2121_, 0, v_snd_2117_);
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_snd_2117_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
else
{
lean_object* v_a_2128_; lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2135_; 
lean_dec(v_snd_2117_);
v_a_2128_ = lean_ctor_get(v___x_2119_, 0);
v_isSharedCheck_2135_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2130_ = v___x_2119_;
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
else
{
lean_inc(v_a_2128_);
lean_dec(v___x_2119_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2133_; 
if (v_isShared_2131_ == 0)
{
v___x_2133_ = v___x_2130_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v_a_2128_);
v___x_2133_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
return v___x_2133_;
}
}
}
}
else
{
lean_object* v___x_2137_; 
lean_dec(v_a_2111_);
if (v_isShared_2114_ == 0)
{
lean_ctor_set(v___x_2113_, 0, v_snd_1804_);
v___x_2137_ = v___x_2113_;
goto v_reusejp_2136_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v_snd_1804_);
v___x_2137_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2136_;
}
v_reusejp_2136_:
{
return v___x_2137_;
}
}
}
}
else
{
lean_object* v_a_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2147_; 
lean_dec_ref(v_snd_1804_);
v_a_2140_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2147_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2147_ == 0)
{
v___x_2142_ = v___x_2110_;
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_a_2140_);
lean_dec(v___x_2110_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v___x_2145_; 
if (v_isShared_2143_ == 0)
{
v___x_2145_ = v___x_2142_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_a_2140_);
v___x_2145_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
return v___x_2145_;
}
}
}
}
else
{
lean_object* v___x_2148_; 
lean_dec(v___x_2105_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
v___x_2148_ = l_Lean_MVarId_assumption(v_snd_1794_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
if (lean_obj_tag(v___x_2148_) == 0)
{
lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2155_; 
v_isSharedCheck_2155_ = !lean_is_exclusive(v___x_2148_);
if (v_isSharedCheck_2155_ == 0)
{
lean_object* v_unused_2156_; 
v_unused_2156_ = lean_ctor_get(v___x_2148_, 0);
lean_dec(v_unused_2156_);
v___x_2150_ = v___x_2148_;
v_isShared_2151_ = v_isSharedCheck_2155_;
goto v_resetjp_2149_;
}
else
{
lean_dec(v___x_2148_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2155_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2153_; 
if (v_isShared_2151_ == 0)
{
lean_ctor_set(v___x_2150_, 0, v_snd_1804_);
v___x_2153_ = v___x_2150_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v_snd_1804_);
v___x_2153_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
return v___x_2153_;
}
}
}
else
{
lean_object* v_a_2157_; lean_object* v___x_2159_; uint8_t v_isShared_2160_; uint8_t v_isSharedCheck_2164_; 
lean_dec_ref(v_snd_1804_);
v_a_2157_ = lean_ctor_get(v___x_2148_, 0);
v_isSharedCheck_2164_ = !lean_is_exclusive(v___x_2148_);
if (v_isSharedCheck_2164_ == 0)
{
v___x_2159_ = v___x_2148_;
v_isShared_2160_ = v_isSharedCheck_2164_;
goto v_resetjp_2158_;
}
else
{
lean_inc(v_a_2157_);
lean_dec(v___x_2148_);
v___x_2159_ = lean_box(0);
v_isShared_2160_ = v_isSharedCheck_2164_;
goto v_resetjp_2158_;
}
v_resetjp_2158_:
{
lean_object* v___x_2162_; 
if (v_isShared_2160_ == 0)
{
v___x_2162_ = v___x_2159_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v_a_2157_);
v___x_2162_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
return v___x_2162_;
}
}
}
}
}
v___jp_1823_:
{
lean_object* v___x_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1834_; 
v___x_1827_ = l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg(v_snd_1794_, v___y_1825_, v___y_1826_);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1827_);
if (v_isSharedCheck_1834_ == 0)
{
lean_object* v_unused_1835_; 
v_unused_1835_ = lean_ctor_get(v___x_1827_, 0);
lean_dec(v_unused_1835_);
v___x_1829_ = v___x_1827_;
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
else
{
lean_dec(v___x_1827_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1832_; 
if (v_isShared_1830_ == 0)
{
lean_ctor_set(v___x_1829_, 0, v___y_1824_);
v___x_1832_ = v___x_1829_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v___y_1824_);
v___x_1832_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
return v___x_1832_;
}
}
}
v___jp_1836_:
{
lean_object* v___x_1853_; 
v___x_1853_ = l_Lean_Core_mkFreshUserName(v___y_1845_, v___y_1850_, v___y_1849_);
if (lean_obj_tag(v___x_1853_) == 0)
{
lean_object* v_a_1854_; lean_object* v___x_1855_; 
v_a_1854_ = lean_ctor_get(v___x_1853_, 0);
lean_inc_n(v_a_1854_, 2);
lean_dec_ref_known(v___x_1853_, 1);
v___x_1855_ = l_Lean_MVarId_rename(v___y_1842_, v___y_1852_, v_a_1854_, v___y_1851_, v___y_1848_, v___y_1850_, v___y_1849_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v_a_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___f_1861_; lean_object* v___x_1862_; 
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc_n(v_a_1856_, 2);
lean_dec_ref_known(v___x_1855_, 1);
v___x_1857_ = lean_box(v___x_1795_);
v___x_1858_ = lean_box(v___x_1797_);
v___x_1859_ = lean_box(v_useReducible_1798_);
v___x_1860_ = lean_box(v___x_1799_);
v___f_1861_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__3___boxed), 19, 10);
lean_closure_set(v___f_1861_, 0, v_a_1856_);
lean_closure_set(v___f_1861_, 1, v_a_1854_);
lean_closure_set(v___f_1861_, 2, v___x_1857_);
lean_closure_set(v___f_1861_, 3, v___y_1839_);
lean_closure_set(v___f_1861_, 4, v___y_1837_);
lean_closure_set(v___f_1861_, 5, v___x_1796_);
lean_closure_set(v___f_1861_, 6, v___x_1858_);
lean_closure_set(v___f_1861_, 7, v___y_1838_);
lean_closure_set(v___f_1861_, 8, v___x_1859_);
lean_closure_set(v___f_1861_, 9, v___x_1860_);
v___x_1862_ = l_Lean_MVarId_withContext___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_dsimpLocation_go_spec__0___redArg(v_a_1856_, v___f_1861_, v___y_1843_, v___y_1844_, v___y_1847_, v___y_1846_, v___y_1851_, v___y_1848_, v___y_1850_, v___y_1849_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_dec_ref_known(v___x_1862_, 1);
v___y_1824_ = v___y_1840_;
v___y_1825_ = v___y_1841_;
v___y_1826_ = v___y_1848_;
goto v___jp_1823_;
}
else
{
lean_object* v_a_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1870_; 
lean_dec_ref(v___y_1841_);
lean_dec_ref(v___y_1840_);
lean_dec(v_snd_1794_);
v_a_1863_ = lean_ctor_get(v___x_1862_, 0);
v_isSharedCheck_1870_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1865_ = v___x_1862_;
v_isShared_1866_ = v_isSharedCheck_1870_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_a_1863_);
lean_dec(v___x_1862_);
v___x_1865_ = lean_box(0);
v_isShared_1866_ = v_isSharedCheck_1870_;
goto v_resetjp_1864_;
}
v_resetjp_1864_:
{
lean_object* v___x_1868_; 
if (v_isShared_1866_ == 0)
{
v___x_1868_ = v___x_1865_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v_a_1863_);
v___x_1868_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
return v___x_1868_;
}
}
}
}
else
{
lean_object* v_a_1871_; lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1878_; 
lean_dec(v_a_1854_);
lean_dec_ref(v___y_1841_);
lean_dec_ref(v___y_1840_);
lean_dec_ref(v___y_1839_);
lean_dec(v___y_1838_);
lean_dec(v___y_1837_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_1871_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1878_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1878_ == 0)
{
v___x_1873_ = v___x_1855_;
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
else
{
lean_inc(v_a_1871_);
lean_dec(v___x_1855_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v___x_1876_; 
if (v_isShared_1874_ == 0)
{
v___x_1876_ = v___x_1873_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v_a_1871_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
}
}
else
{
lean_object* v_a_1879_; lean_object* v___x_1881_; uint8_t v_isShared_1882_; uint8_t v_isSharedCheck_1886_; 
lean_dec(v___y_1852_);
lean_dec(v___y_1842_);
lean_dec_ref(v___y_1841_);
lean_dec_ref(v___y_1840_);
lean_dec_ref(v___y_1839_);
lean_dec(v___y_1838_);
lean_dec(v___y_1837_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_1879_ = lean_ctor_get(v___x_1853_, 0);
v_isSharedCheck_1886_ = !lean_is_exclusive(v___x_1853_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1881_ = v___x_1853_;
v_isShared_1882_ = v_isSharedCheck_1886_;
goto v_resetjp_1880_;
}
else
{
lean_inc(v_a_1879_);
lean_dec(v___x_1853_);
v___x_1881_ = lean_box(0);
v_isShared_1882_ = v_isSharedCheck_1886_;
goto v_resetjp_1880_;
}
v_resetjp_1880_:
{
lean_object* v___x_1884_; 
if (v_isShared_1882_ == 0)
{
v___x_1884_ = v___x_1881_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v_a_1879_);
v___x_1884_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
return v___x_1884_;
}
}
}
}
v___jp_1887_:
{
lean_object* v___x_1900_; 
lean_inc(v_snd_1794_);
v___x_1900_ = l_Lean_MVarId_getType(v_snd_1794_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1900_) == 0)
{
lean_object* v_a_1901_; lean_object* v___x_1902_; 
v_a_1901_ = lean_ctor_get(v___x_1900_, 0);
lean_inc(v_a_1901_);
lean_dec_ref_known(v___x_1900_, 1);
lean_inc(v_snd_1794_);
v___x_1902_ = l_Lean_MVarId_getTag(v_snd_1794_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v_a_1903_; lean_object* v___x_1904_; 
v_a_1903_ = lean_ctor_get(v___x_1902_, 0);
lean_inc(v_a_1903_);
lean_dec_ref_known(v___x_1902_, 1);
v___x_1904_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_1901_, v_a_1903_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v_a_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v_a_1905_ = lean_ctor_get(v___x_1904_, 0);
lean_inc(v_a_1905_);
lean_dec_ref_known(v___x_1904_, 1);
v___x_1906_ = l_Lean_Expr_mvarId_x21(v_a_1905_);
v___x_1907_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__1));
lean_inc_ref(v___y_1890_);
v___x_1908_ = l_Lean_MVarId_note(v___x_1906_, v___x_1907_, v___y_1890_, v___y_1891_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_a_1909_; lean_object* v_fst_1910_; lean_object* v_snd_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; 
v_a_1909_ = lean_ctor_get(v___x_1908_, 0);
lean_inc(v_a_1909_);
lean_dec_ref_known(v___x_1908_, 1);
v_fst_1910_ = lean_ctor_get(v_a_1909_, 0);
lean_inc_n(v_fst_1910_, 2);
v_snd_1911_ = lean_ctor_get(v_a_1909_, 1);
lean_inc(v_snd_1911_);
lean_dec(v_a_1909_);
v___x_1912_ = lean_mk_empty_array_with_capacity(v___x_1800_);
v___x_1913_ = lean_array_push(v___x_1912_, v_fst_1910_);
v___x_1914_ = l_Lean_Meta_simpGoal(v_snd_1911_, v___x_1801_, v_simprocs_1802_, v_discharge_x3f_1803_, v___x_1797_, v___x_1913_, v_snd_1804_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1914_) == 0)
{
lean_object* v_a_1915_; lean_object* v_fst_1916_; 
v_a_1915_ = lean_ctor_get(v___x_1914_, 0);
lean_inc(v_a_1915_);
lean_dec_ref_known(v___x_1914_, 1);
v_fst_1916_ = lean_ctor_get(v_a_1915_, 0);
if (lean_obj_tag(v_fst_1916_) == 0)
{
lean_object* v_snd_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1987_; 
lean_dec(v_fst_1910_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v___x_1796_);
v_snd_1917_ = lean_ctor_get(v_a_1915_, 1);
v_isSharedCheck_1987_ = !lean_is_exclusive(v_a_1915_);
if (v_isSharedCheck_1987_ == 0)
{
lean_object* v_unused_1988_; 
v_unused_1988_ = lean_ctor_get(v_a_1915_, 0);
lean_dec(v_unused_1988_);
v___x_1919_ = v_a_1915_;
v_isShared_1920_ = v_isSharedCheck_1987_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_snd_1917_);
lean_dec(v_a_1915_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1987_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v___x_1921_; lean_object* v_a_1922_; uint8_t v___x_1923_; 
v___x_1921_ = l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1922_);
lean_dec_ref(v___x_1921_);
v___x_1923_ = l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa(v_a_1922_);
lean_dec(v_a_1922_);
if (v___x_1923_ == 0)
{
lean_del_object(v___x_1919_);
lean_dec_ref(v___y_1890_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
v___y_1824_ = v_snd_1917_;
v___y_1825_ = v_a_1905_;
v___y_1826_ = v___y_1897_;
goto v___jp_1823_;
}
else
{
if (lean_obj_tag(v___y_1890_) == 1)
{
lean_object* v_fvarId_1924_; lean_object* v_lctx_1925_; lean_object* v___x_1926_; 
v_fvarId_1924_ = lean_ctor_get(v___y_1890_, 0);
lean_inc(v_fvarId_1924_);
lean_dec_ref_known(v___y_1890_, 1);
v_lctx_1925_ = lean_ctor_get(v___y_1896_, 2);
lean_inc_ref(v_lctx_1925_);
v___x_1926_ = l_Lean_LocalContext_getRoundtrippingUserName_x3f(v_lctx_1925_, v_fvarId_1924_);
if (lean_obj_tag(v___x_1926_) == 1)
{
lean_object* v_val_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1986_; 
v_val_1927_ = lean_ctor_get(v___x_1926_, 0);
v_isSharedCheck_1986_ = !lean_is_exclusive(v___x_1926_);
if (v_isSharedCheck_1986_ == 0)
{
v___x_1929_ = v___x_1926_;
v_isShared_1930_ = v_isSharedCheck_1986_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_val_1927_);
lean_dec(v___x_1926_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1986_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v___x_1931_; lean_object* v___x_1932_; 
v___x_1931_ = l_Lean_mkIdent(v_val_1927_);
lean_inc_ref(v___f_1805_);
lean_inc(v___y_1899_);
lean_inc_ref(v___y_1898_);
lean_inc(v___y_1897_);
lean_inc_ref(v___y_1896_);
lean_inc(v___y_1895_);
lean_inc_ref(v___y_1894_);
lean_inc(v___y_1893_);
lean_inc_ref(v___y_1892_);
v___x_1932_ = lean_apply_9(v___f_1805_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_, lean_box(0));
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
lean_inc_n(v_a_1933_, 2);
lean_dec_ref_known(v___x_1932_, 1);
v___x_1934_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__2));
lean_inc_ref(v___x_1808_);
lean_inc_ref(v___x_1807_);
lean_inc_ref(v___x_1806_);
v___x_1935_ = l_Lean_Name_mkStr4(v___x_1806_, v___x_1807_, v___x_1808_, v___x_1934_);
v___x_1936_ = l_Lean_Syntax_node1(v_a_1933_, v___x_1809_, v___x_1931_);
v___x_1937_ = l_Lean_Syntax_node1(v_a_1933_, v___x_1935_, v___x_1936_);
lean_inc(v___y_1899_);
lean_inc_ref(v___y_1898_);
lean_inc(v___y_1897_);
lean_inc_ref(v___y_1896_);
lean_inc(v___y_1895_);
lean_inc_ref(v___y_1894_);
lean_inc(v___y_1893_);
lean_inc_ref(v___y_1892_);
v___x_1938_ = lean_apply_9(v___f_1805_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_, lean_box(0));
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v_a_1939_; lean_object* v_ref_1940_; lean_object* v___x_1941_; lean_object* v___x_1943_; 
v_a_1939_ = lean_ctor_get(v___x_1938_, 0);
lean_inc_n(v_a_1939_, 2);
lean_dec_ref_known(v___x_1938_, 1);
v_ref_1940_ = lean_ctor_get(v___y_1898_, 2);
v___x_1941_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__3));
if (v_isShared_1920_ == 0)
{
lean_ctor_set_tag(v___x_1919_, 2);
lean_ctor_set(v___x_1919_, 1, v___x_1941_);
lean_ctor_set(v___x_1919_, 0, v_a_1939_);
v___x_1943_ = v___x_1919_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v_a_1939_);
lean_ctor_set(v_reuseFailAlloc_1969_, 1, v___x_1941_);
v___x_1943_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1944_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___closed__4));
v___x_1945_ = l_Lean_Name_mkStr4(v___x_1806_, v___x_1807_, v___x_1808_, v___x_1944_);
v___x_1946_ = l_Lean_Syntax_node2(v_a_1939_, v___x_1945_, v___x_1943_, v___x_1937_);
if (v_isShared_1930_ == 0)
{
lean_ctor_set(v___x_1929_, 0, v___x_1946_);
v___x_1948_ = v___x_1929_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
lean_object* v___x_1949_; 
lean_inc(v___y_1899_);
lean_inc_ref(v___y_1898_);
lean_inc(v___y_1897_);
lean_inc_ref(v___y_1896_);
lean_inc(v___y_1895_);
lean_inc_ref(v___y_1894_);
lean_inc(v___y_1893_);
lean_inc_ref(v___y_1892_);
v___x_1949_ = lean_apply_10(v___f_1810_, v___x_1948_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_, lean_box(0));
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_object* v_a_1950_; lean_object* v___x_1951_; 
v_a_1950_ = lean_ctor_get(v___x_1949_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1949_, 1);
lean_inc(v_ref_1940_);
v___x_1951_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa(v_a_1811_, v_ref_1940_, v_a_1950_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_, v___y_1899_);
if (lean_obj_tag(v___x_1951_) == 0)
{
lean_dec_ref_known(v___x_1951_, 1);
v___y_1824_ = v_snd_1917_;
v___y_1825_ = v_a_1905_;
v___y_1826_ = v___y_1897_;
goto v___jp_1823_;
}
else
{
lean_object* v_a_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1959_; 
lean_dec(v_snd_1917_);
lean_dec(v_a_1905_);
lean_dec(v_snd_1794_);
v_a_1952_ = lean_ctor_get(v___x_1951_, 0);
v_isSharedCheck_1959_ = !lean_is_exclusive(v___x_1951_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1954_ = v___x_1951_;
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_a_1952_);
lean_dec(v___x_1951_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1957_; 
if (v_isShared_1955_ == 0)
{
v___x_1957_ = v___x_1954_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v_a_1952_);
v___x_1957_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
return v___x_1957_;
}
}
}
}
else
{
lean_object* v_a_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_1967_; 
lean_dec(v_snd_1917_);
lean_dec(v_a_1905_);
lean_dec_ref(v_a_1811_);
lean_dec(v_snd_1794_);
v_a_1960_ = lean_ctor_get(v___x_1949_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1949_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1962_ = v___x_1949_;
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_a_1960_);
lean_dec(v___x_1949_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v___x_1965_; 
if (v_isShared_1963_ == 0)
{
v___x_1965_ = v___x_1962_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_a_1960_);
v___x_1965_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
return v___x_1965_;
}
}
}
}
}
}
else
{
lean_object* v_a_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_1977_; 
lean_dec(v___x_1937_);
lean_del_object(v___x_1929_);
lean_del_object(v___x_1919_);
lean_dec(v_snd_1917_);
lean_dec(v_a_1905_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec(v_snd_1794_);
v_a_1970_ = lean_ctor_get(v___x_1938_, 0);
v_isSharedCheck_1977_ = !lean_is_exclusive(v___x_1938_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1972_ = v___x_1938_;
v_isShared_1973_ = v_isSharedCheck_1977_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_a_1970_);
lean_dec(v___x_1938_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_1977_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v___x_1975_; 
if (v_isShared_1973_ == 0)
{
v___x_1975_ = v___x_1972_;
goto v_reusejp_1974_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_a_1970_);
v___x_1975_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1974_;
}
v_reusejp_1974_:
{
return v___x_1975_;
}
}
}
}
else
{
lean_object* v_a_1978_; lean_object* v___x_1980_; uint8_t v_isShared_1981_; uint8_t v_isSharedCheck_1985_; 
lean_dec(v___x_1931_);
lean_del_object(v___x_1929_);
lean_del_object(v___x_1919_);
lean_dec(v_snd_1917_);
lean_dec(v_a_1905_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec(v_snd_1794_);
v_a_1978_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1985_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1985_ == 0)
{
v___x_1980_ = v___x_1932_;
v_isShared_1981_ = v_isSharedCheck_1985_;
goto v_resetjp_1979_;
}
else
{
lean_inc(v_a_1978_);
lean_dec(v___x_1932_);
v___x_1980_ = lean_box(0);
v_isShared_1981_ = v_isSharedCheck_1985_;
goto v_resetjp_1979_;
}
v_resetjp_1979_:
{
lean_object* v___x_1983_; 
if (v_isShared_1981_ == 0)
{
v___x_1983_ = v___x_1980_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v_a_1978_);
v___x_1983_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
return v___x_1983_;
}
}
}
}
}
else
{
lean_dec(v___x_1926_);
lean_del_object(v___x_1919_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
v___y_1824_ = v_snd_1917_;
v___y_1825_ = v_a_1905_;
v___y_1826_ = v___y_1897_;
goto v___jp_1823_;
}
}
else
{
lean_del_object(v___x_1919_);
lean_dec_ref(v___y_1890_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
v___y_1824_ = v_snd_1917_;
v___y_1825_ = v_a_1905_;
v___y_1826_ = v___y_1897_;
goto v___jp_1823_;
}
}
}
}
else
{
lean_object* v_val_1989_; lean_object* v_snd_1990_; lean_object* v_fst_1991_; lean_object* v_snd_1992_; lean_object* v___x_1993_; uint8_t v___x_1994_; 
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
v_val_1989_ = lean_ctor_get(v_fst_1916_, 0);
lean_inc(v_val_1989_);
v_snd_1990_ = lean_ctor_get(v_a_1915_, 1);
lean_inc(v_snd_1990_);
lean_dec(v_a_1915_);
v_fst_1991_ = lean_ctor_get(v_val_1989_, 0);
lean_inc(v_fst_1991_);
v_snd_1992_ = lean_ctor_get(v_val_1989_, 1);
lean_inc(v_snd_1992_);
lean_dec(v_val_1989_);
v___x_1993_ = lean_array_get_size(v_fst_1991_);
v___x_1994_ = lean_nat_dec_lt(v___x_1812_, v___x_1993_);
if (v___x_1994_ == 0)
{
lean_dec(v_fst_1991_);
v___y_1837_ = v___y_1888_;
v___y_1838_ = v___y_1889_;
v___y_1839_ = v___y_1890_;
v___y_1840_ = v_snd_1990_;
v___y_1841_ = v_a_1905_;
v___y_1842_ = v_snd_1992_;
v___y_1843_ = v___y_1892_;
v___y_1844_ = v___y_1893_;
v___y_1845_ = v___x_1907_;
v___y_1846_ = v___y_1895_;
v___y_1847_ = v___y_1894_;
v___y_1848_ = v___y_1897_;
v___y_1849_ = v___y_1899_;
v___y_1850_ = v___y_1898_;
v___y_1851_ = v___y_1896_;
v___y_1852_ = v_fst_1910_;
goto v___jp_1836_;
}
else
{
lean_object* v___x_1995_; 
lean_dec(v_fst_1910_);
v___x_1995_ = lean_array_fget(v_fst_1991_, v___x_1812_);
lean_dec(v_fst_1991_);
v___y_1837_ = v___y_1888_;
v___y_1838_ = v___y_1889_;
v___y_1839_ = v___y_1890_;
v___y_1840_ = v_snd_1990_;
v___y_1841_ = v_a_1905_;
v___y_1842_ = v_snd_1992_;
v___y_1843_ = v___y_1892_;
v___y_1844_ = v___y_1893_;
v___y_1845_ = v___x_1907_;
v___y_1846_ = v___y_1895_;
v___y_1847_ = v___y_1894_;
v___y_1848_ = v___y_1897_;
v___y_1849_ = v___y_1899_;
v___y_1850_ = v___y_1898_;
v___y_1851_ = v___y_1896_;
v___y_1852_ = v___x_1995_;
goto v___jp_1836_;
}
}
}
else
{
lean_object* v_a_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2003_; 
lean_dec(v_fst_1910_);
lean_dec(v_a_1905_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_1996_ = lean_ctor_get(v___x_1914_, 0);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1914_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1998_ = v___x_1914_;
v_isShared_1999_ = v_isSharedCheck_2003_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_a_1996_);
lean_dec(v___x_1914_);
v___x_1998_ = lean_box(0);
v_isShared_1999_ = v_isSharedCheck_2003_;
goto v_resetjp_1997_;
}
v_resetjp_1997_:
{
lean_object* v___x_2001_; 
if (v_isShared_1999_ == 0)
{
v___x_2001_ = v___x_1998_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v_a_1996_);
v___x_2001_ = v_reuseFailAlloc_2002_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
return v___x_2001_;
}
}
}
}
else
{
lean_object* v_a_2004_; lean_object* v___x_2006_; uint8_t v_isShared_2007_; uint8_t v_isSharedCheck_2011_; 
lean_dec(v_a_1905_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2004_ = lean_ctor_get(v___x_1908_, 0);
v_isSharedCheck_2011_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_2011_ == 0)
{
v___x_2006_ = v___x_1908_;
v_isShared_2007_ = v_isSharedCheck_2011_;
goto v_resetjp_2005_;
}
else
{
lean_inc(v_a_2004_);
lean_dec(v___x_1908_);
v___x_2006_ = lean_box(0);
v_isShared_2007_ = v_isSharedCheck_2011_;
goto v_resetjp_2005_;
}
v_resetjp_2005_:
{
lean_object* v___x_2009_; 
if (v_isShared_2007_ == 0)
{
v___x_2009_ = v___x_2006_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2010_; 
v_reuseFailAlloc_2010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2010_, 0, v_a_2004_);
v___x_2009_ = v_reuseFailAlloc_2010_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
return v___x_2009_;
}
}
}
}
else
{
lean_object* v_a_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2019_; 
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2012_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_2019_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2014_ = v___x_1904_;
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_a_2012_);
lean_dec(v___x_1904_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2017_; 
if (v_isShared_2015_ == 0)
{
v___x_2017_ = v___x_2014_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v_a_2012_);
v___x_2017_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
return v___x_2017_;
}
}
}
}
else
{
lean_object* v_a_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2027_; 
lean_dec(v_a_1901_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2020_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_2027_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_2022_ = v___x_1902_;
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_a_2020_);
lean_dec(v___x_1902_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v___x_2025_; 
if (v_isShared_2023_ == 0)
{
v___x_2025_ = v___x_2022_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_a_2020_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
return v___x_2025_;
}
}
}
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v_a_1811_);
lean_dec_ref(v___f_1810_);
lean_dec(v___x_1809_);
lean_dec_ref(v___x_1808_);
lean_dec_ref(v___x_1807_);
lean_dec_ref(v___x_1806_);
lean_dec_ref(v___f_1805_);
lean_dec_ref(v_snd_1804_);
lean_dec(v_discharge_x3f_1803_);
lean_dec_ref(v_simprocs_1802_);
lean_dec_ref(v___x_1801_);
lean_dec_ref(v___x_1796_);
lean_dec(v_snd_1794_);
v_a_2028_ = lean_ctor_get(v___x_1900_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_1900_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_1900_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_1900_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___boxed(lean_object** _args){
lean_object* v_usingArg_2165_ = _args[0];
lean_object* v_snd_2166_ = _args[1];
lean_object* v___x_2167_ = _args[2];
lean_object* v___x_2168_ = _args[3];
lean_object* v___x_2169_ = _args[4];
lean_object* v_useReducible_2170_ = _args[5];
lean_object* v___x_2171_ = _args[6];
lean_object* v___x_2172_ = _args[7];
lean_object* v___x_2173_ = _args[8];
lean_object* v_simprocs_2174_ = _args[9];
lean_object* v_discharge_x3f_2175_ = _args[10];
lean_object* v_snd_2176_ = _args[11];
lean_object* v___f_2177_ = _args[12];
lean_object* v___x_2178_ = _args[13];
lean_object* v___x_2179_ = _args[14];
lean_object* v___x_2180_ = _args[15];
lean_object* v___x_2181_ = _args[16];
lean_object* v___f_2182_ = _args[17];
lean_object* v_a_2183_ = _args[18];
lean_object* v___x_2184_ = _args[19];
lean_object* v___f_2185_ = _args[20];
lean_object* v___y_2186_ = _args[21];
lean_object* v___y_2187_ = _args[22];
lean_object* v___y_2188_ = _args[23];
lean_object* v___y_2189_ = _args[24];
lean_object* v___y_2190_ = _args[25];
lean_object* v___y_2191_ = _args[26];
lean_object* v___y_2192_ = _args[27];
lean_object* v___y_2193_ = _args[28];
lean_object* v___y_2194_ = _args[29];
_start:
{
uint8_t v___x_92847__boxed_2195_; uint8_t v___x_92849__boxed_2196_; uint8_t v_useReducible_boxed_2197_; uint8_t v___x_92850__boxed_2198_; lean_object* v_res_2199_; 
v___x_92847__boxed_2195_ = lean_unbox(v___x_2167_);
v___x_92849__boxed_2196_ = lean_unbox(v___x_2169_);
v_useReducible_boxed_2197_ = lean_unbox(v_useReducible_2170_);
v___x_92850__boxed_2198_ = lean_unbox(v___x_2171_);
v_res_2199_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5(v_usingArg_2165_, v_snd_2166_, v___x_92847__boxed_2195_, v___x_2168_, v___x_92849__boxed_2196_, v_useReducible_boxed_2197_, v___x_92850__boxed_2198_, v___x_2172_, v___x_2173_, v_simprocs_2174_, v_discharge_x3f_2175_, v_snd_2176_, v___f_2177_, v___x_2178_, v___x_2179_, v___x_2180_, v___x_2181_, v___f_2182_, v_a_2183_, v___x_2184_, v___f_2185_, v___y_2186_, v___y_2187_, v___y_2188_, v___y_2189_, v___y_2190_, v___y_2191_, v___y_2192_, v___y_2193_);
lean_dec(v___y_2193_);
lean_dec_ref(v___y_2192_);
lean_dec(v___y_2191_);
lean_dec_ref(v___y_2190_);
lean_dec(v___y_2189_);
lean_dec_ref(v___y_2188_);
lean_dec(v___y_2187_);
lean_dec_ref(v___y_2186_);
lean_dec(v___x_2184_);
lean_dec(v___x_2172_);
return v_res_2199_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0(void){
_start:
{
lean_object* v___x_2200_; 
v___x_2200_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2200_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1(void){
_start:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2201_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__0);
v___x_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
return v___x_2202_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2(void){
_start:
{
lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2203_ = lean_unsigned_to_nat(32u);
v___x_2204_ = lean_mk_empty_array_with_capacity(v___x_2203_);
v___x_2205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6(lean_object* v___x_2206_, lean_object* v_tk_2207_, lean_object* v___x_2208_, lean_object* v___x_2209_, lean_object* v___x_2210_, lean_object* v_simprocs_2211_, uint8_t v___x_2212_, lean_object* v_usingArg_2213_, lean_object* v___x_2214_, uint8_t v___x_2215_, uint8_t v_useReducible_2216_, uint8_t v___x_2217_, lean_object* v___x_2218_, lean_object* v___f_2219_, lean_object* v___x_2220_, lean_object* v___x_2221_, lean_object* v___x_2222_, lean_object* v___f_2223_, lean_object* v_a_2224_, lean_object* v_usingTk_x3f_2225_, lean_object* v_discharge_x3f_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_){
_start:
{
lean_object* v___y_2237_; 
if (lean_obj_tag(v_usingTk_x3f_2225_) == 0)
{
lean_object* v___x_2351_; 
v___x_2351_ = lean_box(0);
v___y_2237_ = v___x_2351_;
goto v___jp_2236_;
}
else
{
lean_object* v_val_2352_; 
v_val_2352_ = lean_ctor_get(v_usingTk_x3f_2225_, 0);
lean_inc(v_val_2352_);
lean_dec_ref_known(v_usingTk_x3f_2225_, 1);
v___y_2237_ = v_val_2352_;
goto v___jp_2236_;
}
v___jp_2236_:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2238_ = lean_mk_empty_array_with_capacity(v___x_2206_);
v___x_2239_ = lean_array_push(v___x_2238_, v_tk_2207_);
v___x_2240_ = lean_array_push(v___x_2239_, v___y_2237_);
v___x_2241_ = lean_box(2);
lean_inc(v___x_2208_);
v___x_2242_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2241_);
lean_ctor_set(v___x_2242_, 1, v___x_2208_);
lean_ctor_set(v___x_2242_, 2, v___x_2240_);
v___x_2243_ = l_Lean_Elab_Tactic_mkInitialTacticInfo(v___x_2242_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; lean_object* v___f_2245_; lean_object* v___x_2246_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v___x_2243_, 1);
v___f_2245_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__2___boxed), 11, 1);
lean_closure_set(v___f_2245_, 0, v_a_2244_);
v___x_2246_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_2228_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; size_t v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
lean_inc(v_a_2247_);
lean_dec_ref_known(v___x_2246_, 1);
v___x_2248_ = lean_mk_empty_array_with_capacity(v___x_2209_);
v___x_2249_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__1);
lean_inc_n(v___x_2209_, 3);
v___x_2250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2250_, 0, v___x_2249_);
lean_ctor_set(v___x_2250_, 1, v___x_2209_);
v___x_2251_ = lean_unsigned_to_nat(32u);
v___x_2252_ = lean_mk_empty_array_with_capacity(v___x_2251_);
v___x_2253_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___closed__2);
v___x_2254_ = ((size_t)5ULL);
v___x_2255_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2255_, 0, v___x_2253_);
lean_ctor_set(v___x_2255_, 1, v___x_2252_);
lean_ctor_set(v___x_2255_, 2, v___x_2209_);
lean_ctor_set(v___x_2255_, 3, v___x_2209_);
lean_ctor_set_usize(v___x_2255_, 4, v___x_2254_);
v___x_2256_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2256_, 0, v___x_2249_);
lean_ctor_set(v___x_2256_, 1, v___x_2249_);
lean_ctor_set(v___x_2256_, 2, v___x_2249_);
lean_ctor_set(v___x_2256_, 3, v___x_2255_);
v___x_2257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2257_, 0, v___x_2250_);
lean_ctor_set(v___x_2257_, 1, v___x_2256_);
lean_inc_ref(v___x_2257_);
lean_inc(v_discharge_x3f_2226_);
lean_inc_ref(v_simprocs_2211_);
lean_inc_ref(v___x_2210_);
v___x_2258_ = l_Lean_Meta_simpGoal(v_a_2247_, v___x_2210_, v_simprocs_2211_, v_discharge_x3f_2226_, v___x_2212_, v___x_2248_, v___x_2257_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2258_) == 0)
{
lean_object* v_a_2259_; lean_object* v_fst_2260_; 
v_a_2259_ = lean_ctor_get(v___x_2258_, 0);
lean_inc(v_a_2259_);
lean_dec_ref_known(v___x_2258_, 1);
v_fst_2260_ = lean_ctor_get(v_a_2259_, 0);
if (lean_obj_tag(v_fst_2260_) == 1)
{
lean_object* v_val_2261_; lean_object* v_snd_2262_; lean_object* v_snd_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2286_; 
lean_dec_ref_known(v___x_2257_, 2);
v_val_2261_ = lean_ctor_get(v_fst_2260_, 0);
lean_inc(v_val_2261_);
v_snd_2262_ = lean_ctor_get(v_a_2259_, 1);
lean_inc(v_snd_2262_);
lean_dec(v_a_2259_);
v_snd_2263_ = lean_ctor_get(v_val_2261_, 1);
v_isSharedCheck_2286_ = !lean_is_exclusive(v_val_2261_);
if (v_isSharedCheck_2286_ == 0)
{
lean_object* v_unused_2287_; 
v_unused_2287_ = lean_ctor_get(v_val_2261_, 0);
lean_dec(v_unused_2287_);
v___x_2265_ = v_val_2261_;
v_isShared_2266_ = v_isSharedCheck_2286_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_snd_2263_);
lean_dec(v_val_2261_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2286_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___y_2271_; lean_object* v___x_2272_; lean_object* v___x_2274_; 
v___x_2267_ = lean_box(v___x_2212_);
v___x_2268_ = lean_box(v___x_2215_);
v___x_2269_ = lean_box(v_useReducible_2216_);
v___x_2270_ = lean_box(v___x_2217_);
lean_inc_n(v_snd_2263_, 2);
v___y_2271_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__5___boxed), 30, 21);
lean_closure_set(v___y_2271_, 0, v_usingArg_2213_);
lean_closure_set(v___y_2271_, 1, v_snd_2263_);
lean_closure_set(v___y_2271_, 2, v___x_2267_);
lean_closure_set(v___y_2271_, 3, v___x_2214_);
lean_closure_set(v___y_2271_, 4, v___x_2268_);
lean_closure_set(v___y_2271_, 5, v___x_2269_);
lean_closure_set(v___y_2271_, 6, v___x_2270_);
lean_closure_set(v___y_2271_, 7, v___x_2218_);
lean_closure_set(v___y_2271_, 8, v___x_2210_);
lean_closure_set(v___y_2271_, 9, v_simprocs_2211_);
lean_closure_set(v___y_2271_, 10, v_discharge_x3f_2226_);
lean_closure_set(v___y_2271_, 11, v_snd_2262_);
lean_closure_set(v___y_2271_, 12, v___f_2219_);
lean_closure_set(v___y_2271_, 13, v___x_2220_);
lean_closure_set(v___y_2271_, 14, v___x_2221_);
lean_closure_set(v___y_2271_, 15, v___x_2222_);
lean_closure_set(v___y_2271_, 16, v___x_2208_);
lean_closure_set(v___y_2271_, 17, v___f_2223_);
lean_closure_set(v___y_2271_, 18, v_a_2224_);
lean_closure_set(v___y_2271_, 19, v___x_2209_);
lean_closure_set(v___y_2271_, 20, v___f_2245_);
v___x_2272_ = lean_box(0);
if (v_isShared_2266_ == 0)
{
lean_ctor_set_tag(v___x_2265_, 1);
lean_ctor_set(v___x_2265_, 1, v___x_2272_);
lean_ctor_set(v___x_2265_, 0, v_snd_2263_);
v___x_2274_ = v___x_2265_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2285_; 
v_reuseFailAlloc_2285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2285_, 0, v_snd_2263_);
lean_ctor_set(v_reuseFailAlloc_2285_, 1, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2285_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2275_; 
v___x_2275_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_2274_, v___y_2228_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2275_) == 0)
{
lean_object* v___x_2276_; 
lean_dec_ref_known(v___x_2275_, 1);
v___x_2276_ = l_Lean_MVarId_withContext___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_dsimpLocation_go_spec__0___redArg(v_snd_2263_, v___y_2271_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
return v___x_2276_;
}
else
{
lean_object* v_a_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2284_; 
lean_dec_ref(v___y_2271_);
lean_dec(v_snd_2263_);
v_a_2277_ = lean_ctor_get(v___x_2275_, 0);
v_isSharedCheck_2284_ = !lean_is_exclusive(v___x_2275_);
if (v_isSharedCheck_2284_ == 0)
{
v___x_2279_ = v___x_2275_;
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_a_2277_);
lean_dec(v___x_2275_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2282_; 
if (v_isShared_2280_ == 0)
{
v___x_2282_ = v___x_2279_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v_a_2277_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
}
}
}
}
else
{
lean_object* v___x_2288_; lean_object* v_a_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2326_; 
lean_dec(v_a_2259_);
lean_dec_ref(v___f_2245_);
lean_dec(v_discharge_x3f_2226_);
lean_dec_ref(v___x_2222_);
lean_dec_ref(v___x_2221_);
lean_dec_ref(v___x_2220_);
lean_dec_ref(v___f_2219_);
lean_dec(v___x_2218_);
lean_dec_ref(v___x_2214_);
lean_dec(v_usingArg_2213_);
lean_dec_ref(v_simprocs_2211_);
lean_dec_ref(v___x_2210_);
lean_dec(v___x_2209_);
lean_dec(v___x_2208_);
v___x_2288_ = l_Lean_Linter_getLinterOptions___at___00Lean_Elab_Tactic_evalSimp_spec__1(v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
v_a_2289_ = lean_ctor_get(v___x_2288_, 0);
v_isSharedCheck_2326_ = !lean_is_exclusive(v___x_2288_);
if (v_isSharedCheck_2326_ == 0)
{
v___x_2291_ = v___x_2288_;
v_isShared_2292_ = v_isSharedCheck_2326_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_a_2289_);
lean_dec(v___x_2288_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2326_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
uint8_t v___x_2293_; 
v___x_2293_ = l_Lean_Elab_Tactic_Simpa_getLinterUnnecessarySimpa(v_a_2289_);
lean_dec(v_a_2289_);
if (v___x_2293_ == 0)
{
lean_object* v___x_2295_; 
lean_dec_ref(v_a_2224_);
lean_dec_ref(v___f_2223_);
if (v_isShared_2292_ == 0)
{
lean_ctor_set(v___x_2291_, 0, v___x_2257_);
v___x_2295_ = v___x_2291_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v___x_2257_);
v___x_2295_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
return v___x_2295_;
}
}
else
{
lean_object* v_ref_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
lean_del_object(v___x_2291_);
v_ref_2297_ = lean_ctor_get(v___y_2233_, 2);
v___x_2298_ = lean_box(0);
lean_inc(v___y_2234_);
lean_inc_ref(v___y_2233_);
lean_inc(v___y_2232_);
lean_inc_ref(v___y_2231_);
lean_inc(v___y_2230_);
lean_inc_ref(v___y_2229_);
lean_inc(v___y_2228_);
lean_inc_ref(v___y_2227_);
v___x_2299_ = lean_apply_10(v___f_2223_, v___x_2298_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_, lean_box(0));
if (lean_obj_tag(v___x_2299_) == 0)
{
lean_object* v_a_2300_; lean_object* v___x_2301_; 
v_a_2300_ = lean_ctor_get(v___x_2299_, 0);
lean_inc(v_a_2300_);
lean_dec_ref_known(v___x_2299_, 1);
lean_inc(v_ref_2297_);
v___x_2301_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa(v_a_2224_, v_ref_2297_, v_a_2300_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2301_) == 0)
{
lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2308_; 
v_isSharedCheck_2308_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2308_ == 0)
{
lean_object* v_unused_2309_; 
v_unused_2309_ = lean_ctor_get(v___x_2301_, 0);
lean_dec(v_unused_2309_);
v___x_2303_ = v___x_2301_;
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
else
{
lean_dec(v___x_2301_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2308_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2306_; 
if (v_isShared_2304_ == 0)
{
lean_ctor_set(v___x_2303_, 0, v___x_2257_);
v___x_2306_ = v___x_2303_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v___x_2257_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
else
{
lean_object* v_a_2310_; lean_object* v___x_2312_; uint8_t v_isShared_2313_; uint8_t v_isSharedCheck_2317_; 
lean_dec_ref_known(v___x_2257_, 2);
v_a_2310_ = lean_ctor_get(v___x_2301_, 0);
v_isSharedCheck_2317_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2312_ = v___x_2301_;
v_isShared_2313_ = v_isSharedCheck_2317_;
goto v_resetjp_2311_;
}
else
{
lean_inc(v_a_2310_);
lean_dec(v___x_2301_);
v___x_2312_ = lean_box(0);
v_isShared_2313_ = v_isSharedCheck_2317_;
goto v_resetjp_2311_;
}
v_resetjp_2311_:
{
lean_object* v___x_2315_; 
if (v_isShared_2313_ == 0)
{
v___x_2315_ = v___x_2312_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v_a_2310_);
v___x_2315_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
return v___x_2315_;
}
}
}
}
else
{
lean_object* v_a_2318_; lean_object* v___x_2320_; uint8_t v_isShared_2321_; uint8_t v_isSharedCheck_2325_; 
lean_dec_ref_known(v___x_2257_, 2);
lean_dec_ref(v_a_2224_);
v_a_2318_ = lean_ctor_get(v___x_2299_, 0);
v_isSharedCheck_2325_ = !lean_is_exclusive(v___x_2299_);
if (v_isSharedCheck_2325_ == 0)
{
v___x_2320_ = v___x_2299_;
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
else
{
lean_inc(v_a_2318_);
lean_dec(v___x_2299_);
v___x_2320_ = lean_box(0);
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
v_resetjp_2319_:
{
lean_object* v___x_2323_; 
if (v_isShared_2321_ == 0)
{
v___x_2323_ = v___x_2320_;
goto v_reusejp_2322_;
}
else
{
lean_object* v_reuseFailAlloc_2324_; 
v_reuseFailAlloc_2324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2324_, 0, v_a_2318_);
v___x_2323_ = v_reuseFailAlloc_2324_;
goto v_reusejp_2322_;
}
v_reusejp_2322_:
{
return v___x_2323_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2334_; 
lean_dec_ref_known(v___x_2257_, 2);
lean_dec_ref(v___f_2245_);
lean_dec(v_discharge_x3f_2226_);
lean_dec_ref(v_a_2224_);
lean_dec_ref(v___f_2223_);
lean_dec_ref(v___x_2222_);
lean_dec_ref(v___x_2221_);
lean_dec_ref(v___x_2220_);
lean_dec_ref(v___f_2219_);
lean_dec(v___x_2218_);
lean_dec_ref(v___x_2214_);
lean_dec(v_usingArg_2213_);
lean_dec_ref(v_simprocs_2211_);
lean_dec_ref(v___x_2210_);
lean_dec(v___x_2209_);
lean_dec(v___x_2208_);
v_a_2327_ = lean_ctor_get(v___x_2258_, 0);
v_isSharedCheck_2334_ = !lean_is_exclusive(v___x_2258_);
if (v_isSharedCheck_2334_ == 0)
{
v___x_2329_ = v___x_2258_;
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_a_2327_);
lean_dec(v___x_2258_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v___x_2332_; 
if (v_isShared_2330_ == 0)
{
v___x_2332_ = v___x_2329_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2333_; 
v_reuseFailAlloc_2333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2333_, 0, v_a_2327_);
v___x_2332_ = v_reuseFailAlloc_2333_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
return v___x_2332_;
}
}
}
}
else
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_dec_ref(v___f_2245_);
lean_dec(v_discharge_x3f_2226_);
lean_dec_ref(v_a_2224_);
lean_dec_ref(v___f_2223_);
lean_dec_ref(v___x_2222_);
lean_dec_ref(v___x_2221_);
lean_dec_ref(v___x_2220_);
lean_dec_ref(v___f_2219_);
lean_dec(v___x_2218_);
lean_dec_ref(v___x_2214_);
lean_dec(v_usingArg_2213_);
lean_dec_ref(v_simprocs_2211_);
lean_dec_ref(v___x_2210_);
lean_dec(v___x_2209_);
lean_dec(v___x_2208_);
v_a_2335_ = lean_ctor_get(v___x_2246_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2246_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2246_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2246_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2335_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
}
else
{
lean_object* v_a_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2350_; 
lean_dec(v_discharge_x3f_2226_);
lean_dec_ref(v_a_2224_);
lean_dec_ref(v___f_2223_);
lean_dec_ref(v___x_2222_);
lean_dec_ref(v___x_2221_);
lean_dec_ref(v___x_2220_);
lean_dec_ref(v___f_2219_);
lean_dec(v___x_2218_);
lean_dec_ref(v___x_2214_);
lean_dec(v_usingArg_2213_);
lean_dec_ref(v_simprocs_2211_);
lean_dec_ref(v___x_2210_);
lean_dec(v___x_2209_);
lean_dec(v___x_2208_);
v_a_2343_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2350_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2345_ = v___x_2243_;
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_a_2343_);
lean_dec(v___x_2243_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2348_; 
if (v_isShared_2346_ == 0)
{
v___x_2348_ = v___x_2345_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v_a_2343_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___boxed(lean_object** _args){
lean_object* v___x_2353_ = _args[0];
lean_object* v_tk_2354_ = _args[1];
lean_object* v___x_2355_ = _args[2];
lean_object* v___x_2356_ = _args[3];
lean_object* v___x_2357_ = _args[4];
lean_object* v_simprocs_2358_ = _args[5];
lean_object* v___x_2359_ = _args[6];
lean_object* v_usingArg_2360_ = _args[7];
lean_object* v___x_2361_ = _args[8];
lean_object* v___x_2362_ = _args[9];
lean_object* v_useReducible_2363_ = _args[10];
lean_object* v___x_2364_ = _args[11];
lean_object* v___x_2365_ = _args[12];
lean_object* v___f_2366_ = _args[13];
lean_object* v___x_2367_ = _args[14];
lean_object* v___x_2368_ = _args[15];
lean_object* v___x_2369_ = _args[16];
lean_object* v___f_2370_ = _args[17];
lean_object* v_a_2371_ = _args[18];
lean_object* v_usingTk_x3f_2372_ = _args[19];
lean_object* v_discharge_x3f_2373_ = _args[20];
lean_object* v___y_2374_ = _args[21];
lean_object* v___y_2375_ = _args[22];
lean_object* v___y_2376_ = _args[23];
lean_object* v___y_2377_ = _args[24];
lean_object* v___y_2378_ = _args[25];
lean_object* v___y_2379_ = _args[26];
lean_object* v___y_2380_ = _args[27];
lean_object* v___y_2381_ = _args[28];
lean_object* v___y_2382_ = _args[29];
_start:
{
uint8_t v___x_93640__boxed_2383_; uint8_t v___x_93642__boxed_2384_; uint8_t v_useReducible_boxed_2385_; uint8_t v___x_93643__boxed_2386_; lean_object* v_res_2387_; 
v___x_93640__boxed_2383_ = lean_unbox(v___x_2359_);
v___x_93642__boxed_2384_ = lean_unbox(v___x_2362_);
v_useReducible_boxed_2385_ = lean_unbox(v_useReducible_2363_);
v___x_93643__boxed_2386_ = lean_unbox(v___x_2364_);
v_res_2387_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6(v___x_2353_, v_tk_2354_, v___x_2355_, v___x_2356_, v___x_2357_, v_simprocs_2358_, v___x_93640__boxed_2383_, v_usingArg_2360_, v___x_2361_, v___x_93642__boxed_2384_, v_useReducible_boxed_2385_, v___x_93643__boxed_2386_, v___x_2365_, v___f_2366_, v___x_2367_, v___x_2368_, v___x_2369_, v___f_2370_, v_a_2371_, v_usingTk_x3f_2372_, v_discharge_x3f_2373_, v___y_2374_, v___y_2375_, v___y_2376_, v___y_2377_, v___y_2378_, v___y_2379_, v___y_2380_, v___y_2381_);
lean_dec(v___y_2381_);
lean_dec_ref(v___y_2380_);
lean_dec(v___y_2379_);
lean_dec_ref(v___y_2378_);
lean_dec(v___y_2377_);
lean_dec_ref(v___y_2376_);
lean_dec(v___y_2375_);
lean_dec_ref(v___y_2374_);
lean_dec(v___x_2353_);
return v_res_2387_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4(void){
_start:
{
lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; 
v___x_2392_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__3));
v___x_2393_ = lean_unsigned_to_nat(38u);
v___x_2394_ = lean_unsigned_to_nat(160u);
v___x_2395_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__2));
v___x_2396_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__1));
v___x_2397_ = l_mkPanicMessageWithDecl(v___x_2396_, v___x_2395_, v___x_2394_, v___x_2393_, v___x_2392_);
return v___x_2397_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12(void){
_start:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
v___x_2405_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__3));
v___x_2406_ = lean_unsigned_to_nat(15u);
v___x_2407_ = lean_unsigned_to_nat(161u);
v___x_2408_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__2));
v___x_2409_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__1));
v___x_2410_ = l_mkPanicMessageWithDecl(v___x_2409_, v___x_2408_, v___x_2407_, v___x_2406_, v___x_2405_);
return v___x_2410_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7(lean_object* v_tk_2411_, lean_object* v___x_2412_, lean_object* v___x_2413_, lean_object* v___x_2414_, lean_object* v___x_2415_, uint8_t v___x_2416_, lean_object* v___x_2417_, lean_object* v___x_2418_, uint8_t v_useReducible_2419_, lean_object* v___f_2420_, lean_object* v___x_2421_, lean_object* v___x_2422_, lean_object* v___x_2423_, lean_object* v___x_2424_, lean_object* v___x_2425_, lean_object* v___x_2426_, lean_object* v_usingArg_2427_, lean_object* v___x_2428_, uint8_t v___x_2429_, lean_object* v___f_2430_, lean_object* v_usingTk_x3f_2431_, lean_object* v_squeeze_2432_, lean_object* v_unfold_2433_, lean_object* v_args_2434_, lean_object* v_only_2435_, lean_object* v___y_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_){
_start:
{
lean_object* v___y_2447_; lean_object* v___y_2451_; lean_object* v_stx_2452_; lean_object* v___y_2453_; lean_object* v_ref_2454_; lean_object* v___y_2455_; lean_object* v___y_2474_; lean_object* v_stx_2475_; lean_object* v___y_2476_; lean_object* v___y_2477_; lean_object* v___y_2480_; lean_object* v___y_2481_; lean_object* v___y_2482_; lean_object* v___y_2483_; lean_object* v___y_2484_; lean_object* v___y_2485_; lean_object* v___y_2486_; lean_object* v___y_2487_; lean_object* v___y_2488_; lean_object* v___x_2500_; 
v___x_2500_ = l_Lean_Elab_Tactic_saveState___redArg(v___y_2438_, v___y_2440_, v___y_2442_, v___y_2444_);
if (lean_obj_tag(v___x_2500_) == 0)
{
lean_object* v_a_2501_; lean_object* v_ref_2502_; uint8_t v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___y_2511_; lean_object* v___y_2512_; lean_object* v___y_2513_; lean_object* v___y_2514_; lean_object* v___y_2515_; lean_object* v___y_2516_; lean_object* v___y_2517_; lean_object* v___y_2518_; lean_object* v___y_2519_; lean_object* v___y_2520_; lean_object* v___y_2521_; lean_object* v___y_2527_; lean_object* v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2530_; lean_object* v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2533_; lean_object* v___y_2534_; lean_object* v___y_2535_; lean_object* v___y_2536_; lean_object* v___y_2537_; lean_object* v___y_2546_; lean_object* v___y_2547_; lean_object* v___y_2548_; lean_object* v___y_2549_; lean_object* v___y_2550_; lean_object* v___y_2551_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2556_; lean_object* v___y_2572_; lean_object* v___y_2573_; lean_object* v___y_2574_; lean_object* v___y_2575_; lean_object* v___y_2576_; lean_object* v___y_2577_; lean_object* v___y_2578_; lean_object* v___y_2579_; lean_object* v___y_2580_; lean_object* v___y_2581_; lean_object* v___y_2582_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2596_; lean_object* v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___y_2605_; lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; lean_object* v___y_2617_; lean_object* v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; lean_object* v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2642_; lean_object* v___y_2643_; lean_object* v___y_2644_; lean_object* v___y_2645_; lean_object* v___y_2646_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; lean_object* v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2655_; lean_object* v___y_2665_; lean_object* v___y_2666_; lean_object* v___y_2667_; lean_object* v___y_2668_; lean_object* v___y_2669_; lean_object* v___y_2670_; lean_object* v___y_2671_; lean_object* v___y_2672_; lean_object* v___y_2673_; lean_object* v___y_2674_; lean_object* v___y_2675_; lean_object* v___y_2681_; lean_object* v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; lean_object* v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v___y_2690_; lean_object* v___y_2691_; lean_object* v___y_2700_; lean_object* v___y_2701_; lean_object* v___y_2702_; lean_object* v___y_2703_; lean_object* v___y_2704_; lean_object* v___y_2705_; lean_object* v___y_2706_; lean_object* v___y_2707_; lean_object* v___y_2708_; lean_object* v___y_2709_; lean_object* v___y_2710_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2728_; lean_object* v___y_2729_; lean_object* v___y_2730_; lean_object* v___y_2731_; lean_object* v___y_2732_; lean_object* v___y_2733_; lean_object* v___y_2734_; lean_object* v___y_2735_; lean_object* v___y_2736_; lean_object* v___y_2746_; lean_object* v___y_2747_; lean_object* v___y_2748_; lean_object* v___y_2749_; lean_object* v___y_2750_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; lean_object* v___y_2755_; lean_object* v___y_2756_; lean_object* v___y_2757_; lean_object* v___y_2758_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v___y_2768_; lean_object* v___y_2769_; lean_object* v___y_2770_; lean_object* v___y_2771_; lean_object* v___y_2772_; lean_object* v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; lean_object* v___y_2776_; lean_object* v___y_2777_; lean_object* v___y_2778_; lean_object* v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2796_; lean_object* v___y_2797_; lean_object* v___y_2798_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; lean_object* v___y_2804_; lean_object* v___y_2805_; lean_object* v___y_2806_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2826_; lean_object* v___y_2827_; uint8_t v___y_2828_; lean_object* v___y_2829_; lean_object* v___y_2830_; lean_object* v___y_2911_; lean_object* v___y_2912_; lean_object* v___y_2913_; lean_object* v___y_2914_; lean_object* v___y_2915_; uint8_t v___y_2916_; lean_object* v___y_2917_; lean_object* v_args_2918_; lean_object* v___y_2919_; lean_object* v___y_2920_; lean_object* v___y_2921_; lean_object* v___y_2922_; lean_object* v___y_2923_; lean_object* v___y_2924_; lean_object* v___y_2925_; lean_object* v___y_2926_; lean_object* v___y_2952_; lean_object* v___y_2953_; lean_object* v___y_2954_; lean_object* v___y_2955_; uint8_t v___y_2956_; lean_object* v___y_2957_; lean_object* v_only_2958_; lean_object* v___y_2959_; lean_object* v___y_2960_; lean_object* v___y_2961_; lean_object* v___y_2962_; lean_object* v___y_2963_; lean_object* v___y_2964_; lean_object* v___y_2965_; lean_object* v___y_2966_; lean_object* v___y_2986_; lean_object* v___y_2987_; uint8_t v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_3046_; lean_object* v___y_3047_; uint8_t v___y_3048_; lean_object* v___y_3059_; lean_object* v___y_3060_; lean_object* v___y_3061_; uint8_t v___y_3062_; lean_object* v___y_3063_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3086_; lean_object* v___y_3115_; lean_object* v___y_3116_; lean_object* v___y_3129_; 
v_a_2501_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_a_2501_);
lean_dec_ref_known(v___x_2500_, 1);
v_ref_2502_ = lean_ctor_get(v___y_2443_, 2);
v___x_2503_ = 0;
v___x_2504_ = l_Lean_SourceInfo_fromRef(v_ref_2502_, v___x_2503_);
v___x_2505_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__0));
lean_inc_ref(v___x_2414_);
lean_inc_ref(v___x_2413_);
lean_inc_ref(v___x_2412_);
v___x_2506_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2505_);
lean_inc(v___x_2504_);
v___x_2507_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2504_);
lean_ctor_set(v___x_2507_, 1, v___x_2505_);
v___x_2508_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_2509_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
if (lean_obj_tag(v___y_2436_) == 0)
{
lean_object* v___x_3138_; 
v___x_3138_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_3129_ = v___x_3138_;
goto v___jp_3128_;
}
else
{
lean_object* v_val_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v_val_3139_ = lean_ctor_get(v___y_2436_, 0);
lean_inc(v_val_3139_);
lean_dec_ref_known(v___y_2436_, 1);
v___x_3140_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___x_3141_ = lean_array_push(v___x_3140_, v_val_3139_);
v___y_3129_ = v___x_3141_;
goto v___jp_3128_;
}
v___jp_2510_:
{
lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; 
v___x_2522_ = l_Array_append___redArg(v___x_2509_, v___y_2521_);
lean_dec_ref(v___y_2521_);
lean_inc_n(v___y_2511_, 2);
v___x_2523_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2523_, 0, v___y_2511_);
lean_ctor_set(v___x_2523_, 1, v___x_2508_);
lean_ctor_set(v___x_2523_, 2, v___x_2522_);
v___x_2524_ = l_Lean_Syntax_node5(v___y_2511_, v___x_2417_, v___y_2512_, v___y_2520_, v___y_2515_, v___y_2517_, v___x_2523_);
v___x_2525_ = l_Lean_Syntax_node2(v___y_2511_, v___y_2514_, v___y_2518_, v___x_2524_);
v___y_2474_ = v___y_2516_;
v_stx_2475_ = v___x_2525_;
v___y_2476_ = v___y_2513_;
v___y_2477_ = v___y_2519_;
goto v___jp_2473_;
}
v___jp_2526_:
{
lean_object* v___x_2538_; lean_object* v___x_2539_; 
v___x_2538_ = l_Array_append___redArg(v___x_2509_, v___y_2537_);
lean_dec_ref(v___y_2537_);
lean_inc(v___y_2528_);
v___x_2539_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2539_, 0, v___y_2528_);
lean_ctor_set(v___x_2539_, 1, v___x_2508_);
lean_ctor_set(v___x_2539_, 2, v___x_2538_);
if (lean_obj_tag(v___y_2527_) == 1)
{
lean_object* v_val_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; 
lean_dec(v___x_2415_);
v_val_2540_ = lean_ctor_get(v___y_2527_, 0);
lean_inc(v_val_2540_);
lean_dec_ref_known(v___y_2527_, 1);
v___x_2541_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5));
lean_inc(v___y_2528_);
v___x_2542_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2542_, 0, v___y_2528_);
lean_ctor_set(v___x_2542_, 1, v___x_2541_);
v___x_2543_ = l_Array_mkArray2___redArg(v___x_2542_, v_val_2540_);
v___y_2511_ = v___y_2528_;
v___y_2512_ = v___y_2529_;
v___y_2513_ = v___y_2531_;
v___y_2514_ = v___y_2530_;
v___y_2515_ = v___y_2532_;
v___y_2516_ = v___y_2533_;
v___y_2517_ = v___x_2539_;
v___y_2518_ = v___y_2534_;
v___y_2519_ = v___y_2535_;
v___y_2520_ = v___y_2536_;
v___y_2521_ = v___x_2543_;
goto v___jp_2510_;
}
else
{
lean_object* v___x_2544_; 
lean_dec(v___y_2527_);
v___x_2544_ = lean_mk_empty_array_with_capacity(v___x_2415_);
lean_dec(v___x_2415_);
v___y_2511_ = v___y_2528_;
v___y_2512_ = v___y_2529_;
v___y_2513_ = v___y_2531_;
v___y_2514_ = v___y_2530_;
v___y_2515_ = v___y_2532_;
v___y_2516_ = v___y_2533_;
v___y_2517_ = v___x_2539_;
v___y_2518_ = v___y_2534_;
v___y_2519_ = v___y_2535_;
v___y_2520_ = v___y_2536_;
v___y_2521_ = v___x_2544_;
goto v___jp_2510_;
}
}
v___jp_2545_:
{
lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2557_ = l_Array_append___redArg(v___x_2509_, v___y_2556_);
lean_dec_ref(v___y_2556_);
lean_inc(v___y_2548_);
v___x_2558_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2558_, 0, v___y_2548_);
lean_ctor_set(v___x_2558_, 1, v___x_2508_);
lean_ctor_set(v___x_2558_, 2, v___x_2557_);
if (lean_obj_tag(v___y_2547_) == 1)
{
lean_object* v_val_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; 
v_val_2559_ = lean_ctor_get(v___y_2547_, 0);
lean_inc(v_val_2559_);
lean_dec_ref_known(v___y_2547_, 1);
v___x_2560_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_2561_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2560_);
v___x_2562_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___y_2548_, 4);
v___x_2563_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2563_, 0, v___y_2548_);
lean_ctor_set(v___x_2563_, 1, v___x_2562_);
v___x_2564_ = l_Array_append___redArg(v___x_2509_, v_val_2559_);
lean_dec(v_val_2559_);
v___x_2565_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2565_, 0, v___y_2548_);
lean_ctor_set(v___x_2565_, 1, v___x_2508_);
lean_ctor_set(v___x_2565_, 2, v___x_2564_);
v___x_2566_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_2567_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2567_, 0, v___y_2548_);
lean_ctor_set(v___x_2567_, 1, v___x_2566_);
v___x_2568_ = l_Lean_Syntax_node3(v___y_2548_, v___x_2561_, v___x_2563_, v___x_2565_, v___x_2567_);
v___x_2569_ = l_Array_mkArray1___redArg(v___x_2568_);
v___y_2527_ = v___y_2546_;
v___y_2528_ = v___y_2548_;
v___y_2529_ = v___y_2549_;
v___y_2530_ = v___y_2551_;
v___y_2531_ = v___y_2550_;
v___y_2532_ = v___x_2558_;
v___y_2533_ = v___y_2552_;
v___y_2534_ = v___y_2553_;
v___y_2535_ = v___y_2554_;
v___y_2536_ = v___y_2555_;
v___y_2537_ = v___x_2569_;
goto v___jp_2526_;
}
else
{
lean_object* v___x_2570_; 
lean_dec(v___y_2547_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2570_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2527_ = v___y_2546_;
v___y_2528_ = v___y_2548_;
v___y_2529_ = v___y_2549_;
v___y_2530_ = v___y_2551_;
v___y_2531_ = v___y_2550_;
v___y_2532_ = v___x_2558_;
v___y_2533_ = v___y_2552_;
v___y_2534_ = v___y_2553_;
v___y_2535_ = v___y_2554_;
v___y_2536_ = v___y_2555_;
v___y_2537_ = v___x_2570_;
goto v___jp_2526_;
}
}
v___jp_2571_:
{
lean_object* v___x_2583_; lean_object* v___x_2584_; 
v___x_2583_ = l_Array_append___redArg(v___x_2509_, v___y_2582_);
lean_dec_ref(v___y_2582_);
lean_inc(v___y_2574_);
v___x_2584_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2584_, 0, v___y_2574_);
lean_ctor_set(v___x_2584_, 1, v___x_2508_);
lean_ctor_set(v___x_2584_, 2, v___x_2583_);
if (lean_obj_tag(v___y_2575_) == 1)
{
lean_object* v_val_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; 
v_val_2585_ = lean_ctor_get(v___y_2575_, 0);
lean_inc(v_val_2585_);
lean_dec_ref_known(v___y_2575_, 1);
v___x_2586_ = l_Lean_SourceInfo_fromRef(v_val_2585_, v___x_2416_);
lean_dec(v_val_2585_);
v___x_2587_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_2588_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2588_, 0, v___x_2586_);
lean_ctor_set(v___x_2588_, 1, v___x_2587_);
v___x_2589_ = l_Array_mkArray1___redArg(v___x_2588_);
v___y_2546_ = v___y_2572_;
v___y_2547_ = v___y_2573_;
v___y_2548_ = v___y_2574_;
v___y_2549_ = v___y_2576_;
v___y_2550_ = v___y_2578_;
v___y_2551_ = v___y_2577_;
v___y_2552_ = v___y_2579_;
v___y_2553_ = v___y_2580_;
v___y_2554_ = v___y_2581_;
v___y_2555_ = v___x_2584_;
v___y_2556_ = v___x_2589_;
goto v___jp_2545_;
}
else
{
lean_object* v___x_2590_; 
lean_dec(v___y_2575_);
v___x_2590_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2546_ = v___y_2572_;
v___y_2547_ = v___y_2573_;
v___y_2548_ = v___y_2574_;
v___y_2549_ = v___y_2576_;
v___y_2550_ = v___y_2578_;
v___y_2551_ = v___y_2577_;
v___y_2552_ = v___y_2579_;
v___y_2553_ = v___y_2580_;
v___y_2554_ = v___y_2581_;
v___y_2555_ = v___x_2584_;
v___y_2556_ = v___x_2590_;
goto v___jp_2545_;
}
}
v___jp_2591_:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2606_ = l_Array_append___redArg(v___x_2509_, v___y_2605_);
lean_dec_ref(v___y_2605_);
lean_inc_n(v___y_2602_, 3);
v___x_2607_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2607_, 0, v___y_2602_);
lean_ctor_set(v___x_2607_, 1, v___x_2508_);
lean_ctor_set(v___x_2607_, 2, v___x_2606_);
v___x_2608_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__6));
v___x_2609_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2609_, 0, v___y_2602_);
lean_ctor_set(v___x_2609_, 1, v___x_2608_);
v___x_2610_ = l_Lean_Syntax_node6(v___y_2602_, v___y_2604_, v___y_2593_, v___y_2601_, v___y_2592_, v___x_2607_, v___x_2609_, v___y_2599_);
v___x_2611_ = l_Lean_Syntax_node4(v___y_2602_, v___y_2597_, v___y_2595_, v___y_2598_, v___y_2596_, v___x_2610_);
v___y_2474_ = v___y_2594_;
v_stx_2475_ = v___x_2611_;
v___y_2476_ = v___y_2603_;
v___y_2477_ = v___y_2600_;
goto v___jp_2473_;
}
v___jp_2612_:
{
lean_object* v___x_2627_; lean_object* v___x_2628_; 
v___x_2627_ = l_Array_append___redArg(v___x_2509_, v___y_2626_);
lean_dec_ref(v___y_2626_);
lean_inc(v___y_2623_);
v___x_2628_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2628_, 0, v___y_2623_);
lean_ctor_set(v___x_2628_, 1, v___x_2508_);
lean_ctor_set(v___x_2628_, 2, v___x_2627_);
if (lean_obj_tag(v___y_2613_) == 1)
{
lean_object* v_val_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; 
lean_dec(v___x_2415_);
v_val_2629_ = lean_ctor_get(v___y_2613_, 0);
lean_inc(v_val_2629_);
lean_dec_ref_known(v___y_2613_, 1);
v___x_2630_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_2631_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2630_);
v___x_2632_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___y_2623_, 4);
v___x_2633_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2633_, 0, v___y_2623_);
lean_ctor_set(v___x_2633_, 1, v___x_2632_);
v___x_2634_ = l_Array_append___redArg(v___x_2509_, v_val_2629_);
lean_dec(v_val_2629_);
v___x_2635_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2635_, 0, v___y_2623_);
lean_ctor_set(v___x_2635_, 1, v___x_2508_);
lean_ctor_set(v___x_2635_, 2, v___x_2634_);
v___x_2636_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_2637_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___y_2623_);
lean_ctor_set(v___x_2637_, 1, v___x_2636_);
v___x_2638_ = l_Lean_Syntax_node3(v___y_2623_, v___x_2631_, v___x_2633_, v___x_2635_, v___x_2637_);
v___x_2639_ = l_Array_mkArray1___redArg(v___x_2638_);
v___y_2592_ = v___x_2628_;
v___y_2593_ = v___y_2614_;
v___y_2594_ = v___y_2615_;
v___y_2595_ = v___y_2616_;
v___y_2596_ = v___y_2617_;
v___y_2597_ = v___y_2618_;
v___y_2598_ = v___y_2619_;
v___y_2599_ = v___y_2620_;
v___y_2600_ = v___y_2621_;
v___y_2601_ = v___y_2622_;
v___y_2602_ = v___y_2623_;
v___y_2603_ = v___y_2624_;
v___y_2604_ = v___y_2625_;
v___y_2605_ = v___x_2639_;
goto v___jp_2591_;
}
else
{
lean_object* v___x_2640_; 
lean_dec(v___y_2613_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2640_ = lean_mk_empty_array_with_capacity(v___x_2415_);
lean_dec(v___x_2415_);
v___y_2592_ = v___x_2628_;
v___y_2593_ = v___y_2614_;
v___y_2594_ = v___y_2615_;
v___y_2595_ = v___y_2616_;
v___y_2596_ = v___y_2617_;
v___y_2597_ = v___y_2618_;
v___y_2598_ = v___y_2619_;
v___y_2599_ = v___y_2620_;
v___y_2600_ = v___y_2621_;
v___y_2601_ = v___y_2622_;
v___y_2602_ = v___y_2623_;
v___y_2603_ = v___y_2624_;
v___y_2604_ = v___y_2625_;
v___y_2605_ = v___x_2640_;
goto v___jp_2591_;
}
}
v___jp_2641_:
{
lean_object* v___x_2656_; lean_object* v___x_2657_; 
v___x_2656_ = l_Array_append___redArg(v___x_2509_, v___y_2655_);
lean_dec_ref(v___y_2655_);
lean_inc(v___y_2652_);
v___x_2657_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2657_, 0, v___y_2652_);
lean_ctor_set(v___x_2657_, 1, v___x_2508_);
lean_ctor_set(v___x_2657_, 2, v___x_2656_);
if (lean_obj_tag(v___y_2643_) == 1)
{
lean_object* v_val_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
v_val_2658_ = lean_ctor_get(v___y_2643_, 0);
lean_inc(v_val_2658_);
lean_dec_ref_known(v___y_2643_, 1);
v___x_2659_ = l_Lean_SourceInfo_fromRef(v_val_2658_, v___x_2416_);
lean_dec(v_val_2658_);
v___x_2660_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_2661_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2661_, 0, v___x_2659_);
lean_ctor_set(v___x_2661_, 1, v___x_2660_);
v___x_2662_ = l_Array_mkArray1___redArg(v___x_2661_);
v___y_2613_ = v___y_2642_;
v___y_2614_ = v___y_2644_;
v___y_2615_ = v___y_2645_;
v___y_2616_ = v___y_2646_;
v___y_2617_ = v___y_2647_;
v___y_2618_ = v___y_2648_;
v___y_2619_ = v___y_2649_;
v___y_2620_ = v___y_2650_;
v___y_2621_ = v___y_2651_;
v___y_2622_ = v___x_2657_;
v___y_2623_ = v___y_2652_;
v___y_2624_ = v___y_2653_;
v___y_2625_ = v___y_2654_;
v___y_2626_ = v___x_2662_;
goto v___jp_2612_;
}
else
{
lean_object* v___x_2663_; 
lean_dec(v___y_2643_);
v___x_2663_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2613_ = v___y_2642_;
v___y_2614_ = v___y_2644_;
v___y_2615_ = v___y_2645_;
v___y_2616_ = v___y_2646_;
v___y_2617_ = v___y_2647_;
v___y_2618_ = v___y_2648_;
v___y_2619_ = v___y_2649_;
v___y_2620_ = v___y_2650_;
v___y_2621_ = v___y_2651_;
v___y_2622_ = v___x_2657_;
v___y_2623_ = v___y_2652_;
v___y_2624_ = v___y_2653_;
v___y_2625_ = v___y_2654_;
v___y_2626_ = v___x_2663_;
goto v___jp_2612_;
}
}
v___jp_2664_:
{
lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v___x_2676_ = l_Array_append___redArg(v___x_2509_, v___y_2675_);
lean_dec_ref(v___y_2675_);
lean_inc_n(v___y_2670_, 2);
v___x_2677_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2677_, 0, v___y_2670_);
lean_ctor_set(v___x_2677_, 1, v___x_2508_);
lean_ctor_set(v___x_2677_, 2, v___x_2676_);
v___x_2678_ = l_Lean_Syntax_node5(v___y_2670_, v___x_2417_, v___y_2665_, v___y_2672_, v___y_2669_, v___y_2674_, v___x_2677_);
lean_inc(v___y_2673_);
v___x_2679_ = l_Lean_Syntax_node4(v___y_2670_, v___x_2418_, v___y_2671_, v___y_2673_, v___y_2673_, v___x_2678_);
v___y_2474_ = v___y_2667_;
v_stx_2475_ = v___x_2679_;
v___y_2476_ = v___y_2666_;
v___y_2477_ = v___y_2668_;
goto v___jp_2473_;
}
v___jp_2680_:
{
lean_object* v___x_2692_; lean_object* v___x_2693_; 
v___x_2692_ = l_Array_append___redArg(v___x_2509_, v___y_2691_);
lean_dec_ref(v___y_2691_);
lean_inc(v___y_2687_);
v___x_2693_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2693_, 0, v___y_2687_);
lean_ctor_set(v___x_2693_, 1, v___x_2508_);
lean_ctor_set(v___x_2693_, 2, v___x_2692_);
if (lean_obj_tag(v___y_2681_) == 1)
{
lean_object* v_val_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; 
lean_dec(v___x_2415_);
v_val_2694_ = lean_ctor_get(v___y_2681_, 0);
lean_inc(v_val_2694_);
lean_dec_ref_known(v___y_2681_, 1);
v___x_2695_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5));
lean_inc(v___y_2687_);
v___x_2696_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2696_, 0, v___y_2687_);
lean_ctor_set(v___x_2696_, 1, v___x_2695_);
v___x_2697_ = l_Array_mkArray2___redArg(v___x_2696_, v_val_2694_);
v___y_2665_ = v___y_2682_;
v___y_2666_ = v___y_2683_;
v___y_2667_ = v___y_2684_;
v___y_2668_ = v___y_2685_;
v___y_2669_ = v___y_2686_;
v___y_2670_ = v___y_2687_;
v___y_2671_ = v___y_2689_;
v___y_2672_ = v___y_2688_;
v___y_2673_ = v___y_2690_;
v___y_2674_ = v___x_2693_;
v___y_2675_ = v___x_2697_;
goto v___jp_2664_;
}
else
{
lean_object* v___x_2698_; 
lean_dec(v___y_2681_);
v___x_2698_ = lean_mk_empty_array_with_capacity(v___x_2415_);
lean_dec(v___x_2415_);
v___y_2665_ = v___y_2682_;
v___y_2666_ = v___y_2683_;
v___y_2667_ = v___y_2684_;
v___y_2668_ = v___y_2685_;
v___y_2669_ = v___y_2686_;
v___y_2670_ = v___y_2687_;
v___y_2671_ = v___y_2689_;
v___y_2672_ = v___y_2688_;
v___y_2673_ = v___y_2690_;
v___y_2674_ = v___x_2693_;
v___y_2675_ = v___x_2698_;
goto v___jp_2664_;
}
}
v___jp_2699_:
{
lean_object* v___x_2711_; lean_object* v___x_2712_; 
v___x_2711_ = l_Array_append___redArg(v___x_2509_, v___y_2710_);
lean_dec_ref(v___y_2710_);
lean_inc(v___y_2706_);
v___x_2712_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2712_, 0, v___y_2706_);
lean_ctor_set(v___x_2712_, 1, v___x_2508_);
lean_ctor_set(v___x_2712_, 2, v___x_2711_);
if (lean_obj_tag(v___y_2701_) == 1)
{
lean_object* v_val_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; 
v_val_2713_ = lean_ctor_get(v___y_2701_, 0);
lean_inc(v_val_2713_);
lean_dec_ref_known(v___y_2701_, 1);
v___x_2714_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_2715_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2714_);
v___x_2716_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___y_2706_, 4);
v___x_2717_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2717_, 0, v___y_2706_);
lean_ctor_set(v___x_2717_, 1, v___x_2716_);
v___x_2718_ = l_Array_append___redArg(v___x_2509_, v_val_2713_);
lean_dec(v_val_2713_);
v___x_2719_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2719_, 0, v___y_2706_);
lean_ctor_set(v___x_2719_, 1, v___x_2508_);
lean_ctor_set(v___x_2719_, 2, v___x_2718_);
v___x_2720_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_2721_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2721_, 0, v___y_2706_);
lean_ctor_set(v___x_2721_, 1, v___x_2720_);
v___x_2722_ = l_Lean_Syntax_node3(v___y_2706_, v___x_2715_, v___x_2717_, v___x_2719_, v___x_2721_);
v___x_2723_ = l_Array_mkArray1___redArg(v___x_2722_);
v___y_2681_ = v___y_2700_;
v___y_2682_ = v___y_2702_;
v___y_2683_ = v___y_2703_;
v___y_2684_ = v___y_2704_;
v___y_2685_ = v___y_2705_;
v___y_2686_ = v___x_2712_;
v___y_2687_ = v___y_2706_;
v___y_2688_ = v___y_2708_;
v___y_2689_ = v___y_2707_;
v___y_2690_ = v___y_2709_;
v___y_2691_ = v___x_2723_;
goto v___jp_2680_;
}
else
{
lean_object* v___x_2724_; 
lean_dec(v___y_2701_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2724_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2681_ = v___y_2700_;
v___y_2682_ = v___y_2702_;
v___y_2683_ = v___y_2703_;
v___y_2684_ = v___y_2704_;
v___y_2685_ = v___y_2705_;
v___y_2686_ = v___x_2712_;
v___y_2687_ = v___y_2706_;
v___y_2688_ = v___y_2708_;
v___y_2689_ = v___y_2707_;
v___y_2690_ = v___y_2709_;
v___y_2691_ = v___x_2724_;
goto v___jp_2680_;
}
}
v___jp_2725_:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2737_ = l_Array_append___redArg(v___x_2509_, v___y_2736_);
lean_dec_ref(v___y_2736_);
lean_inc(v___y_2733_);
v___x_2738_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2738_, 0, v___y_2733_);
lean_ctor_set(v___x_2738_, 1, v___x_2508_);
lean_ctor_set(v___x_2738_, 2, v___x_2737_);
if (lean_obj_tag(v___y_2728_) == 1)
{
lean_object* v_val_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; 
v_val_2739_ = lean_ctor_get(v___y_2728_, 0);
lean_inc(v_val_2739_);
lean_dec_ref_known(v___y_2728_, 1);
v___x_2740_ = l_Lean_SourceInfo_fromRef(v_val_2739_, v___x_2416_);
lean_dec(v_val_2739_);
v___x_2741_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_2742_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2740_);
lean_ctor_set(v___x_2742_, 1, v___x_2741_);
v___x_2743_ = l_Array_mkArray1___redArg(v___x_2742_);
v___y_2700_ = v___y_2726_;
v___y_2701_ = v___y_2727_;
v___y_2702_ = v___y_2729_;
v___y_2703_ = v___y_2730_;
v___y_2704_ = v___y_2731_;
v___y_2705_ = v___y_2732_;
v___y_2706_ = v___y_2733_;
v___y_2707_ = v___y_2734_;
v___y_2708_ = v___x_2738_;
v___y_2709_ = v___y_2735_;
v___y_2710_ = v___x_2743_;
goto v___jp_2699_;
}
else
{
lean_object* v___x_2744_; 
lean_dec(v___y_2728_);
v___x_2744_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2700_ = v___y_2726_;
v___y_2701_ = v___y_2727_;
v___y_2702_ = v___y_2729_;
v___y_2703_ = v___y_2730_;
v___y_2704_ = v___y_2731_;
v___y_2705_ = v___y_2732_;
v___y_2706_ = v___y_2733_;
v___y_2707_ = v___y_2734_;
v___y_2708_ = v___x_2738_;
v___y_2709_ = v___y_2735_;
v___y_2710_ = v___x_2744_;
goto v___jp_2699_;
}
}
v___jp_2745_:
{
lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2759_ = l_Array_append___redArg(v___x_2509_, v___y_2758_);
lean_dec_ref(v___y_2758_);
lean_inc_n(v___y_2747_, 3);
v___x_2760_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2760_, 0, v___y_2747_);
lean_ctor_set(v___x_2760_, 1, v___x_2508_);
lean_ctor_set(v___x_2760_, 2, v___x_2759_);
v___x_2761_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__6));
v___x_2762_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2762_, 0, v___y_2747_);
lean_ctor_set(v___x_2762_, 1, v___x_2761_);
v___x_2763_ = l_Lean_Syntax_node6(v___y_2747_, v___y_2755_, v___y_2748_, v___y_2751_, v___y_2752_, v___x_2760_, v___x_2762_, v___y_2757_);
lean_inc(v___y_2746_);
v___x_2764_ = l_Lean_Syntax_node4(v___y_2747_, v___y_2753_, v___y_2749_, v___y_2746_, v___y_2746_, v___x_2763_);
v___y_2474_ = v___y_2750_;
v_stx_2475_ = v___x_2764_;
v___y_2476_ = v___y_2756_;
v___y_2477_ = v___y_2754_;
goto v___jp_2473_;
}
v___jp_2765_:
{
lean_object* v___x_2779_; lean_object* v___x_2780_; 
v___x_2779_ = l_Array_append___redArg(v___x_2509_, v___y_2778_);
lean_dec_ref(v___y_2778_);
lean_inc(v___y_2767_);
v___x_2780_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2780_, 0, v___y_2767_);
lean_ctor_set(v___x_2780_, 1, v___x_2508_);
lean_ctor_set(v___x_2780_, 2, v___x_2779_);
if (lean_obj_tag(v___y_2768_) == 1)
{
lean_object* v_val_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; 
lean_dec(v___x_2415_);
v_val_2781_ = lean_ctor_get(v___y_2768_, 0);
lean_inc(v_val_2781_);
lean_dec_ref_known(v___y_2768_, 1);
v___x_2782_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__12));
v___x_2783_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2782_);
v___x_2784_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___y_2767_, 4);
v___x_2785_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2785_, 0, v___y_2767_);
lean_ctor_set(v___x_2785_, 1, v___x_2784_);
v___x_2786_ = l_Array_append___redArg(v___x_2509_, v_val_2781_);
lean_dec(v_val_2781_);
v___x_2787_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2787_, 0, v___y_2767_);
lean_ctor_set(v___x_2787_, 1, v___x_2508_);
lean_ctor_set(v___x_2787_, 2, v___x_2786_);
v___x_2788_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_2789_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2789_, 0, v___y_2767_);
lean_ctor_set(v___x_2789_, 1, v___x_2788_);
v___x_2790_ = l_Lean_Syntax_node3(v___y_2767_, v___x_2783_, v___x_2785_, v___x_2787_, v___x_2789_);
v___x_2791_ = l_Array_mkArray1___redArg(v___x_2790_);
v___y_2746_ = v___y_2766_;
v___y_2747_ = v___y_2767_;
v___y_2748_ = v___y_2769_;
v___y_2749_ = v___y_2770_;
v___y_2750_ = v___y_2771_;
v___y_2751_ = v___y_2772_;
v___y_2752_ = v___x_2780_;
v___y_2753_ = v___y_2773_;
v___y_2754_ = v___y_2774_;
v___y_2755_ = v___y_2775_;
v___y_2756_ = v___y_2776_;
v___y_2757_ = v___y_2777_;
v___y_2758_ = v___x_2791_;
goto v___jp_2745_;
}
else
{
lean_object* v___x_2792_; 
lean_dec(v___y_2768_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2792_ = lean_mk_empty_array_with_capacity(v___x_2415_);
lean_dec(v___x_2415_);
v___y_2746_ = v___y_2766_;
v___y_2747_ = v___y_2767_;
v___y_2748_ = v___y_2769_;
v___y_2749_ = v___y_2770_;
v___y_2750_ = v___y_2771_;
v___y_2751_ = v___y_2772_;
v___y_2752_ = v___x_2780_;
v___y_2753_ = v___y_2773_;
v___y_2754_ = v___y_2774_;
v___y_2755_ = v___y_2775_;
v___y_2756_ = v___y_2776_;
v___y_2757_ = v___y_2777_;
v___y_2758_ = v___x_2792_;
goto v___jp_2745_;
}
}
v___jp_2793_:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; 
v___x_2807_ = l_Array_append___redArg(v___x_2509_, v___y_2806_);
lean_dec_ref(v___y_2806_);
lean_inc(v___y_2795_);
v___x_2808_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2808_, 0, v___y_2795_);
lean_ctor_set(v___x_2808_, 1, v___x_2508_);
lean_ctor_set(v___x_2808_, 2, v___x_2807_);
if (lean_obj_tag(v___y_2799_) == 1)
{
lean_object* v_val_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; 
v_val_2809_ = lean_ctor_get(v___y_2799_, 0);
lean_inc(v_val_2809_);
lean_dec_ref_known(v___y_2799_, 1);
v___x_2810_ = l_Lean_SourceInfo_fromRef(v_val_2809_, v___x_2416_);
lean_dec(v_val_2809_);
v___x_2811_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_2812_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2812_, 0, v___x_2810_);
lean_ctor_set(v___x_2812_, 1, v___x_2811_);
v___x_2813_ = l_Array_mkArray1___redArg(v___x_2812_);
v___y_2766_ = v___y_2794_;
v___y_2767_ = v___y_2795_;
v___y_2768_ = v___y_2796_;
v___y_2769_ = v___y_2797_;
v___y_2770_ = v___y_2798_;
v___y_2771_ = v___y_2800_;
v___y_2772_ = v___x_2808_;
v___y_2773_ = v___y_2801_;
v___y_2774_ = v___y_2802_;
v___y_2775_ = v___y_2803_;
v___y_2776_ = v___y_2804_;
v___y_2777_ = v___y_2805_;
v___y_2778_ = v___x_2813_;
goto v___jp_2765_;
}
else
{
lean_object* v___x_2814_; 
lean_dec(v___y_2799_);
v___x_2814_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2766_ = v___y_2794_;
v___y_2767_ = v___y_2795_;
v___y_2768_ = v___y_2796_;
v___y_2769_ = v___y_2797_;
v___y_2770_ = v___y_2798_;
v___y_2771_ = v___y_2800_;
v___y_2772_ = v___x_2808_;
v___y_2773_ = v___y_2801_;
v___y_2774_ = v___y_2802_;
v___y_2775_ = v___y_2803_;
v___y_2776_ = v___y_2804_;
v___y_2777_ = v___y_2805_;
v___y_2778_ = v___x_2814_;
goto v___jp_2765_;
}
}
v___jp_2815_:
{
if (v___y_2828_ == 0)
{
if (v_useReducible_2419_ == 0)
{
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
if (lean_obj_tag(v___y_2816_) == 0)
{
lean_dec(v___y_2830_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___y_2480_ = v___y_2820_;
v___y_2481_ = v___y_2822_;
v___y_2482_ = v___y_2825_;
v___y_2483_ = v___y_2827_;
v___y_2484_ = v___y_2824_;
v___y_2485_ = v___y_2821_;
v___y_2486_ = v___y_2829_;
v___y_2487_ = v___y_2826_;
v___y_2488_ = v___y_2823_;
goto v___jp_2479_;
}
else
{
lean_object* v_val_2831_; lean_object* v___x_2832_; 
v_val_2831_ = lean_ctor_get(v___y_2816_, 0);
lean_inc(v_val_2831_);
lean_dec_ref_known(v___y_2816_, 1);
lean_inc(v___y_2823_);
lean_inc_ref(v___y_2826_);
v___x_2832_ = lean_apply_9(v___f_2420_, v___y_2822_, v___y_2825_, v___y_2827_, v___y_2824_, v___y_2821_, v___y_2829_, v___y_2826_, v___y_2823_, lean_box(0));
if (lean_obj_tag(v___x_2832_) == 0)
{
lean_object* v_a_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; 
v_a_2833_ = lean_ctor_get(v___x_2832_, 0);
lean_inc_n(v_a_2833_, 3);
lean_dec_ref_known(v___x_2832_, 1);
v___x_2834_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7));
lean_inc_ref_n(v___x_2414_, 2);
lean_inc_ref_n(v___x_2413_, 2);
lean_inc_ref_n(v___x_2412_, 2);
v___x_2835_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2834_);
v___x_2836_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2836_, 0, v_a_2833_);
lean_ctor_set(v___x_2836_, 1, v___x_2421_);
v___x_2837_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2837_, 0, v_a_2833_);
lean_ctor_set(v___x_2837_, 1, v___x_2508_);
lean_ctor_set(v___x_2837_, 2, v___x_2509_);
v___x_2838_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8));
v___x_2839_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2838_);
if (lean_obj_tag(v___y_2830_) == 0)
{
lean_object* v___x_2840_; 
v___x_2840_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2794_ = v___x_2837_;
v___y_2795_ = v_a_2833_;
v___y_2796_ = v___y_2817_;
v___y_2797_ = v___y_2819_;
v___y_2798_ = v___x_2836_;
v___y_2799_ = v___y_2818_;
v___y_2800_ = v___y_2820_;
v___y_2801_ = v___x_2835_;
v___y_2802_ = v___y_2823_;
v___y_2803_ = v___x_2839_;
v___y_2804_ = v___y_2826_;
v___y_2805_ = v_val_2831_;
v___y_2806_ = v___x_2840_;
goto v___jp_2793_;
}
else
{
lean_object* v_val_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; 
v_val_2841_ = lean_ctor_get(v___y_2830_, 0);
lean_inc(v_val_2841_);
lean_dec_ref_known(v___y_2830_, 1);
v___x_2842_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___x_2843_ = lean_array_push(v___x_2842_, v_val_2841_);
v___y_2794_ = v___x_2837_;
v___y_2795_ = v_a_2833_;
v___y_2796_ = v___y_2817_;
v___y_2797_ = v___y_2819_;
v___y_2798_ = v___x_2836_;
v___y_2799_ = v___y_2818_;
v___y_2800_ = v___y_2820_;
v___y_2801_ = v___x_2835_;
v___y_2802_ = v___y_2823_;
v___y_2803_ = v___x_2839_;
v___y_2804_ = v___y_2826_;
v___y_2805_ = v_val_2831_;
v___y_2806_ = v___x_2843_;
goto v___jp_2793_;
}
}
else
{
lean_object* v_a_2844_; lean_object* v___x_2846_; uint8_t v_isShared_2847_; uint8_t v_isSharedCheck_2851_; 
lean_dec(v_val_2831_);
lean_dec(v___y_2830_);
lean_dec_ref(v___y_2826_);
lean_dec(v___y_2823_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec_ref(v___x_2421_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_2844_ = lean_ctor_get(v___x_2832_, 0);
v_isSharedCheck_2851_ = !lean_is_exclusive(v___x_2832_);
if (v_isSharedCheck_2851_ == 0)
{
v___x_2846_ = v___x_2832_;
v_isShared_2847_ = v_isSharedCheck_2851_;
goto v_resetjp_2845_;
}
else
{
lean_inc(v_a_2844_);
lean_dec(v___x_2832_);
v___x_2846_ = lean_box(0);
v_isShared_2847_ = v_isSharedCheck_2851_;
goto v_resetjp_2845_;
}
v_resetjp_2845_:
{
lean_object* v___x_2849_; 
if (v_isShared_2847_ == 0)
{
v___x_2849_ = v___x_2846_;
goto v_reusejp_2848_;
}
else
{
lean_object* v_reuseFailAlloc_2850_; 
v_reuseFailAlloc_2850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2850_, 0, v_a_2844_);
v___x_2849_ = v_reuseFailAlloc_2850_;
goto v_reusejp_2848_;
}
v_reusejp_2848_:
{
return v___x_2849_;
}
}
}
}
}
else
{
lean_object* v___x_2852_; 
lean_inc(v___y_2823_);
lean_inc_ref(v___y_2826_);
v___x_2852_ = lean_apply_9(v___f_2420_, v___y_2822_, v___y_2825_, v___y_2827_, v___y_2824_, v___y_2821_, v___y_2829_, v___y_2826_, v___y_2823_, lean_box(0));
if (lean_obj_tag(v___x_2852_) == 0)
{
lean_object* v_a_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; 
v_a_2853_ = lean_ctor_get(v___x_2852_, 0);
lean_inc_n(v_a_2853_, 3);
lean_dec_ref_known(v___x_2852_, 1);
v___x_2854_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2854_, 0, v_a_2853_);
lean_ctor_set(v___x_2854_, 1, v___x_2421_);
v___x_2855_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2855_, 0, v_a_2853_);
lean_ctor_set(v___x_2855_, 1, v___x_2508_);
lean_ctor_set(v___x_2855_, 2, v___x_2509_);
if (lean_obj_tag(v___y_2830_) == 0)
{
lean_object* v___x_2856_; 
v___x_2856_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2726_ = v___y_2816_;
v___y_2727_ = v___y_2817_;
v___y_2728_ = v___y_2818_;
v___y_2729_ = v___y_2819_;
v___y_2730_ = v___y_2826_;
v___y_2731_ = v___y_2820_;
v___y_2732_ = v___y_2823_;
v___y_2733_ = v_a_2853_;
v___y_2734_ = v___x_2854_;
v___y_2735_ = v___x_2855_;
v___y_2736_ = v___x_2856_;
goto v___jp_2725_;
}
else
{
lean_object* v_val_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; 
v_val_2857_ = lean_ctor_get(v___y_2830_, 0);
lean_inc(v_val_2857_);
lean_dec_ref_known(v___y_2830_, 1);
v___x_2858_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___x_2859_ = lean_array_push(v___x_2858_, v_val_2857_);
v___y_2726_ = v___y_2816_;
v___y_2727_ = v___y_2817_;
v___y_2728_ = v___y_2818_;
v___y_2729_ = v___y_2819_;
v___y_2730_ = v___y_2826_;
v___y_2731_ = v___y_2820_;
v___y_2732_ = v___y_2823_;
v___y_2733_ = v_a_2853_;
v___y_2734_ = v___x_2854_;
v___y_2735_ = v___x_2855_;
v___y_2736_ = v___x_2859_;
goto v___jp_2725_;
}
}
else
{
lean_object* v_a_2860_; lean_object* v___x_2862_; uint8_t v_isShared_2863_; uint8_t v_isSharedCheck_2867_; 
lean_dec(v___y_2830_);
lean_dec_ref(v___y_2826_);
lean_dec(v___y_2823_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec(v___y_2816_);
lean_dec_ref(v___x_2421_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_2860_ = lean_ctor_get(v___x_2852_, 0);
v_isSharedCheck_2867_ = !lean_is_exclusive(v___x_2852_);
if (v_isSharedCheck_2867_ == 0)
{
v___x_2862_ = v___x_2852_;
v_isShared_2863_ = v_isSharedCheck_2867_;
goto v_resetjp_2861_;
}
else
{
lean_inc(v_a_2860_);
lean_dec(v___x_2852_);
v___x_2862_ = lean_box(0);
v_isShared_2863_ = v_isSharedCheck_2867_;
goto v_resetjp_2861_;
}
v_resetjp_2861_:
{
lean_object* v___x_2865_; 
if (v_isShared_2863_ == 0)
{
v___x_2865_ = v___x_2862_;
goto v_reusejp_2864_;
}
else
{
lean_object* v_reuseFailAlloc_2866_; 
v_reuseFailAlloc_2866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2866_, 0, v_a_2860_);
v___x_2865_ = v_reuseFailAlloc_2866_;
goto v_reusejp_2864_;
}
v_reusejp_2864_:
{
return v___x_2865_;
}
}
}
}
}
else
{
lean_dec(v___x_2418_);
if (v_useReducible_2419_ == 0)
{
lean_dec(v___x_2417_);
if (lean_obj_tag(v___y_2816_) == 0)
{
lean_dec(v___y_2830_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___y_2480_ = v___y_2820_;
v___y_2481_ = v___y_2822_;
v___y_2482_ = v___y_2825_;
v___y_2483_ = v___y_2827_;
v___y_2484_ = v___y_2824_;
v___y_2485_ = v___y_2821_;
v___y_2486_ = v___y_2829_;
v___y_2487_ = v___y_2826_;
v___y_2488_ = v___y_2823_;
goto v___jp_2479_;
}
else
{
lean_object* v_val_2868_; lean_object* v___x_2869_; 
v_val_2868_ = lean_ctor_get(v___y_2816_, 0);
lean_inc(v_val_2868_);
lean_dec_ref_known(v___y_2816_, 1);
lean_inc(v___y_2823_);
lean_inc_ref(v___y_2826_);
v___x_2869_ = lean_apply_9(v___f_2420_, v___y_2822_, v___y_2825_, v___y_2827_, v___y_2824_, v___y_2821_, v___y_2829_, v___y_2826_, v___y_2823_, lean_box(0));
if (lean_obj_tag(v___x_2869_) == 0)
{
lean_object* v_a_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; 
v_a_2870_ = lean_ctor_get(v___x_2869_, 0);
lean_inc_n(v_a_2870_, 5);
lean_dec_ref_known(v___x_2869_, 1);
v___x_2871_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__7));
lean_inc_ref_n(v___x_2414_, 2);
lean_inc_ref_n(v___x_2413_, 2);
lean_inc_ref_n(v___x_2412_, 2);
v___x_2872_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2871_);
v___x_2873_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2873_, 0, v_a_2870_);
lean_ctor_set(v___x_2873_, 1, v___x_2421_);
v___x_2874_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2874_, 0, v_a_2870_);
lean_ctor_set(v___x_2874_, 1, v___x_2508_);
lean_ctor_set(v___x_2874_, 2, v___x_2509_);
v___x_2875_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__9));
v___x_2876_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2876_, 0, v_a_2870_);
lean_ctor_set(v___x_2876_, 1, v___x_2875_);
v___x_2877_ = l_Lean_Syntax_node1(v_a_2870_, v___x_2508_, v___x_2876_);
v___x_2878_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__8));
v___x_2879_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2878_);
if (lean_obj_tag(v___y_2830_) == 0)
{
lean_object* v___x_2880_; 
v___x_2880_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2642_ = v___y_2817_;
v___y_2643_ = v___y_2818_;
v___y_2644_ = v___y_2819_;
v___y_2645_ = v___y_2820_;
v___y_2646_ = v___x_2873_;
v___y_2647_ = v___x_2877_;
v___y_2648_ = v___x_2872_;
v___y_2649_ = v___x_2874_;
v___y_2650_ = v_val_2868_;
v___y_2651_ = v___y_2823_;
v___y_2652_ = v_a_2870_;
v___y_2653_ = v___y_2826_;
v___y_2654_ = v___x_2879_;
v___y_2655_ = v___x_2880_;
goto v___jp_2641_;
}
else
{
lean_object* v_val_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; 
v_val_2881_ = lean_ctor_get(v___y_2830_, 0);
lean_inc(v_val_2881_);
lean_dec_ref_known(v___y_2830_, 1);
v___x_2882_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___x_2883_ = lean_array_push(v___x_2882_, v_val_2881_);
v___y_2642_ = v___y_2817_;
v___y_2643_ = v___y_2818_;
v___y_2644_ = v___y_2819_;
v___y_2645_ = v___y_2820_;
v___y_2646_ = v___x_2873_;
v___y_2647_ = v___x_2877_;
v___y_2648_ = v___x_2872_;
v___y_2649_ = v___x_2874_;
v___y_2650_ = v_val_2868_;
v___y_2651_ = v___y_2823_;
v___y_2652_ = v_a_2870_;
v___y_2653_ = v___y_2826_;
v___y_2654_ = v___x_2879_;
v___y_2655_ = v___x_2883_;
goto v___jp_2641_;
}
}
else
{
lean_object* v_a_2884_; lean_object* v___x_2886_; uint8_t v_isShared_2887_; uint8_t v_isSharedCheck_2891_; 
lean_dec(v_val_2868_);
lean_dec(v___y_2830_);
lean_dec_ref(v___y_2826_);
lean_dec(v___y_2823_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec_ref(v___x_2421_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_2884_ = lean_ctor_get(v___x_2869_, 0);
v_isSharedCheck_2891_ = !lean_is_exclusive(v___x_2869_);
if (v_isSharedCheck_2891_ == 0)
{
v___x_2886_ = v___x_2869_;
v_isShared_2887_ = v_isSharedCheck_2891_;
goto v_resetjp_2885_;
}
else
{
lean_inc(v_a_2884_);
lean_dec(v___x_2869_);
v___x_2886_ = lean_box(0);
v_isShared_2887_ = v_isSharedCheck_2891_;
goto v_resetjp_2885_;
}
v_resetjp_2885_:
{
lean_object* v___x_2889_; 
if (v_isShared_2887_ == 0)
{
v___x_2889_ = v___x_2886_;
goto v_reusejp_2888_;
}
else
{
lean_object* v_reuseFailAlloc_2890_; 
v_reuseFailAlloc_2890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2890_, 0, v_a_2884_);
v___x_2889_ = v_reuseFailAlloc_2890_;
goto v_reusejp_2888_;
}
v_reusejp_2888_:
{
return v___x_2889_;
}
}
}
}
}
else
{
lean_object* v___x_2892_; 
lean_dec_ref(v___x_2421_);
lean_inc(v___y_2823_);
lean_inc_ref(v___y_2826_);
v___x_2892_ = lean_apply_9(v___f_2420_, v___y_2822_, v___y_2825_, v___y_2827_, v___y_2824_, v___y_2821_, v___y_2829_, v___y_2826_, v___y_2823_, lean_box(0));
if (lean_obj_tag(v___x_2892_) == 0)
{
lean_object* v_a_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; 
v_a_2893_ = lean_ctor_get(v___x_2892_, 0);
lean_inc_n(v_a_2893_, 2);
lean_dec_ref_known(v___x_2892_, 1);
v___x_2894_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__10));
lean_inc_ref(v___x_2414_);
lean_inc_ref(v___x_2413_);
lean_inc_ref(v___x_2412_);
v___x_2895_ = l_Lean_Name_mkStr4(v___x_2412_, v___x_2413_, v___x_2414_, v___x_2894_);
v___x_2896_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__11));
v___x_2897_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2897_, 0, v_a_2893_);
lean_ctor_set(v___x_2897_, 1, v___x_2896_);
if (lean_obj_tag(v___y_2830_) == 0)
{
lean_object* v___x_2898_; 
v___x_2898_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_2572_ = v___y_2816_;
v___y_2573_ = v___y_2817_;
v___y_2574_ = v_a_2893_;
v___y_2575_ = v___y_2818_;
v___y_2576_ = v___y_2819_;
v___y_2577_ = v___x_2895_;
v___y_2578_ = v___y_2826_;
v___y_2579_ = v___y_2820_;
v___y_2580_ = v___x_2897_;
v___y_2581_ = v___y_2823_;
v___y_2582_ = v___x_2898_;
goto v___jp_2571_;
}
else
{
lean_object* v_val_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; 
v_val_2899_ = lean_ctor_get(v___y_2830_, 0);
lean_inc(v_val_2899_);
lean_dec_ref_known(v___y_2830_, 1);
v___x_2900_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___x_2901_ = lean_array_push(v___x_2900_, v_val_2899_);
v___y_2572_ = v___y_2816_;
v___y_2573_ = v___y_2817_;
v___y_2574_ = v_a_2893_;
v___y_2575_ = v___y_2818_;
v___y_2576_ = v___y_2819_;
v___y_2577_ = v___x_2895_;
v___y_2578_ = v___y_2826_;
v___y_2579_ = v___y_2820_;
v___y_2580_ = v___x_2897_;
v___y_2581_ = v___y_2823_;
v___y_2582_ = v___x_2901_;
goto v___jp_2571_;
}
}
else
{
lean_object* v_a_2902_; lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2909_; 
lean_dec(v___y_2830_);
lean_dec_ref(v___y_2826_);
lean_dec(v___y_2823_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec(v___y_2816_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_2902_ = lean_ctor_get(v___x_2892_, 0);
v_isSharedCheck_2909_ = !lean_is_exclusive(v___x_2892_);
if (v_isSharedCheck_2909_ == 0)
{
v___x_2904_ = v___x_2892_;
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
else
{
lean_inc(v_a_2902_);
lean_dec(v___x_2892_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2909_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2907_; 
if (v_isShared_2905_ == 0)
{
v___x_2907_ = v___x_2904_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v_a_2902_);
v___x_2907_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
return v___x_2907_;
}
}
}
}
}
}
v___jp_2910_:
{
lean_object* v___x_2927_; lean_object* v___x_2928_; uint8_t v___x_2929_; 
v___x_2927_ = lean_unsigned_to_nat(5u);
v___x_2928_ = l_Lean_Syntax_getArg(v___y_2917_, v___x_2927_);
lean_dec(v___y_2917_);
v___x_2929_ = l_Lean_Syntax_matchesNull(v___x_2928_, v___x_2415_);
if (v___x_2929_ == 0)
{
lean_object* v___x_2930_; lean_object* v___x_2931_; 
lean_dec(v_args_2918_);
lean_dec(v___y_2915_);
lean_dec(v___y_2913_);
lean_dec(v___y_2912_);
lean_dec(v___y_2911_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2930_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12);
v___x_2931_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_2930_, v___y_2919_, v___y_2920_, v___y_2921_, v___y_2922_, v___y_2923_, v___y_2924_, v___y_2925_, v___y_2926_);
lean_dec(v___y_2924_);
lean_dec_ref(v___y_2923_);
lean_dec(v___y_2922_);
lean_dec_ref(v___y_2921_);
lean_dec(v___y_2920_);
lean_dec_ref(v___y_2919_);
if (lean_obj_tag(v___x_2931_) == 0)
{
lean_object* v_a_2932_; 
v_a_2932_ = lean_ctor_get(v___x_2931_, 0);
lean_inc(v_a_2932_);
lean_dec_ref_known(v___x_2931_, 1);
v___y_2474_ = v___y_2914_;
v_stx_2475_ = v_a_2932_;
v___y_2476_ = v___y_2925_;
v___y_2477_ = v___y_2926_;
goto v___jp_2473_;
}
else
{
lean_object* v_a_2933_; lean_object* v___x_2935_; uint8_t v_isShared_2936_; uint8_t v_isSharedCheck_2940_; 
lean_dec(v___y_2926_);
lean_dec_ref(v___y_2925_);
lean_dec_ref(v___y_2914_);
lean_dec(v_tk_2411_);
v_a_2933_ = lean_ctor_get(v___x_2931_, 0);
v_isSharedCheck_2940_ = !lean_is_exclusive(v___x_2931_);
if (v_isSharedCheck_2940_ == 0)
{
v___x_2935_ = v___x_2931_;
v_isShared_2936_ = v_isSharedCheck_2940_;
goto v_resetjp_2934_;
}
else
{
lean_inc(v_a_2933_);
lean_dec(v___x_2931_);
v___x_2935_ = lean_box(0);
v_isShared_2936_ = v_isSharedCheck_2940_;
goto v_resetjp_2934_;
}
v_resetjp_2934_:
{
lean_object* v___x_2938_; 
if (v_isShared_2936_ == 0)
{
v___x_2938_ = v___x_2935_;
goto v_reusejp_2937_;
}
else
{
lean_object* v_reuseFailAlloc_2939_; 
v_reuseFailAlloc_2939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2939_, 0, v_a_2933_);
v___x_2938_ = v_reuseFailAlloc_2939_;
goto v_reusejp_2937_;
}
v_reusejp_2937_:
{
return v___x_2938_;
}
}
}
}
else
{
lean_object* v___x_2941_; 
v___x_2941_ = l_Lean_Syntax_getOptional_x3f(v___y_2915_);
lean_dec(v___y_2915_);
if (lean_obj_tag(v___x_2941_) == 0)
{
lean_object* v___x_2942_; 
v___x_2942_ = lean_box(0);
v___y_2816_ = v___y_2911_;
v___y_2817_ = v_args_2918_;
v___y_2818_ = v___y_2913_;
v___y_2819_ = v___y_2912_;
v___y_2820_ = v___y_2914_;
v___y_2821_ = v___y_2923_;
v___y_2822_ = v___y_2919_;
v___y_2823_ = v___y_2926_;
v___y_2824_ = v___y_2922_;
v___y_2825_ = v___y_2920_;
v___y_2826_ = v___y_2925_;
v___y_2827_ = v___y_2921_;
v___y_2828_ = v___y_2916_;
v___y_2829_ = v___y_2924_;
v___y_2830_ = v___x_2942_;
goto v___jp_2815_;
}
else
{
lean_object* v_val_2943_; lean_object* v___x_2945_; uint8_t v_isShared_2946_; uint8_t v_isSharedCheck_2950_; 
v_val_2943_ = lean_ctor_get(v___x_2941_, 0);
v_isSharedCheck_2950_ = !lean_is_exclusive(v___x_2941_);
if (v_isSharedCheck_2950_ == 0)
{
v___x_2945_ = v___x_2941_;
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
else
{
lean_inc(v_val_2943_);
lean_dec(v___x_2941_);
v___x_2945_ = lean_box(0);
v_isShared_2946_ = v_isSharedCheck_2950_;
goto v_resetjp_2944_;
}
v_resetjp_2944_:
{
lean_object* v___x_2948_; 
if (v_isShared_2946_ == 0)
{
v___x_2948_ = v___x_2945_;
goto v_reusejp_2947_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v_val_2943_);
v___x_2948_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2947_;
}
v_reusejp_2947_:
{
v___y_2816_ = v___y_2911_;
v___y_2817_ = v_args_2918_;
v___y_2818_ = v___y_2913_;
v___y_2819_ = v___y_2912_;
v___y_2820_ = v___y_2914_;
v___y_2821_ = v___y_2923_;
v___y_2822_ = v___y_2919_;
v___y_2823_ = v___y_2926_;
v___y_2824_ = v___y_2922_;
v___y_2825_ = v___y_2920_;
v___y_2826_ = v___y_2925_;
v___y_2827_ = v___y_2921_;
v___y_2828_ = v___y_2916_;
v___y_2829_ = v___y_2924_;
v___y_2830_ = v___x_2948_;
goto v___jp_2815_;
}
}
}
}
}
v___jp_2951_:
{
lean_object* v___x_2967_; uint8_t v___x_2968_; 
v___x_2967_ = l_Lean_Syntax_getArg(v___y_2957_, v___x_2422_);
v___x_2968_ = l_Lean_Syntax_isNone(v___x_2967_);
if (v___x_2968_ == 0)
{
uint8_t v___x_2969_; 
lean_inc(v___x_2967_);
v___x_2969_ = l_Lean_Syntax_matchesNull(v___x_2967_, v___x_2423_);
if (v___x_2969_ == 0)
{
lean_object* v___x_2970_; lean_object* v___x_2971_; 
lean_dec(v___x_2967_);
lean_dec(v_only_2958_);
lean_dec(v___y_2957_);
lean_dec(v___y_2955_);
lean_dec(v___y_2953_);
lean_dec(v___y_2952_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2970_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12);
v___x_2971_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_2970_, v___y_2959_, v___y_2960_, v___y_2961_, v___y_2962_, v___y_2963_, v___y_2964_, v___y_2965_, v___y_2966_);
lean_dec(v___y_2964_);
lean_dec_ref(v___y_2963_);
lean_dec(v___y_2962_);
lean_dec_ref(v___y_2961_);
lean_dec(v___y_2960_);
lean_dec_ref(v___y_2959_);
if (lean_obj_tag(v___x_2971_) == 0)
{
lean_object* v_a_2972_; 
v_a_2972_ = lean_ctor_get(v___x_2971_, 0);
lean_inc(v_a_2972_);
lean_dec_ref_known(v___x_2971_, 1);
v___y_2474_ = v___y_2954_;
v_stx_2475_ = v_a_2972_;
v___y_2476_ = v___y_2965_;
v___y_2477_ = v___y_2966_;
goto v___jp_2473_;
}
else
{
lean_object* v_a_2973_; lean_object* v___x_2975_; uint8_t v_isShared_2976_; uint8_t v_isSharedCheck_2980_; 
lean_dec(v___y_2966_);
lean_dec_ref(v___y_2965_);
lean_dec_ref(v___y_2954_);
lean_dec(v_tk_2411_);
v_a_2973_ = lean_ctor_get(v___x_2971_, 0);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2971_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2975_ = v___x_2971_;
v_isShared_2976_ = v_isSharedCheck_2980_;
goto v_resetjp_2974_;
}
else
{
lean_inc(v_a_2973_);
lean_dec(v___x_2971_);
v___x_2975_ = lean_box(0);
v_isShared_2976_ = v_isSharedCheck_2980_;
goto v_resetjp_2974_;
}
v_resetjp_2974_:
{
lean_object* v___x_2978_; 
if (v_isShared_2976_ == 0)
{
v___x_2978_ = v___x_2975_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v_a_2973_);
v___x_2978_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
return v___x_2978_;
}
}
}
}
else
{
lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; 
v___x_2981_ = l_Lean_Syntax_getArg(v___x_2967_, v___x_2424_);
lean_dec(v___x_2424_);
lean_dec(v___x_2967_);
v___x_2982_ = l_Lean_Syntax_getArgs(v___x_2981_);
lean_dec(v___x_2981_);
v___x_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2982_);
v___y_2911_ = v___y_2952_;
v___y_2912_ = v___y_2953_;
v___y_2913_ = v_only_2958_;
v___y_2914_ = v___y_2954_;
v___y_2915_ = v___y_2955_;
v___y_2916_ = v___y_2956_;
v___y_2917_ = v___y_2957_;
v_args_2918_ = v___x_2983_;
v___y_2919_ = v___y_2959_;
v___y_2920_ = v___y_2960_;
v___y_2921_ = v___y_2961_;
v___y_2922_ = v___y_2962_;
v___y_2923_ = v___y_2963_;
v___y_2924_ = v___y_2964_;
v___y_2925_ = v___y_2965_;
v___y_2926_ = v___y_2966_;
goto v___jp_2910_;
}
}
else
{
lean_object* v___x_2984_; 
lean_dec(v___x_2967_);
lean_dec(v___x_2424_);
v___x_2984_ = lean_box(0);
v___y_2911_ = v___y_2952_;
v___y_2912_ = v___y_2953_;
v___y_2913_ = v_only_2958_;
v___y_2914_ = v___y_2954_;
v___y_2915_ = v___y_2955_;
v___y_2916_ = v___y_2956_;
v___y_2917_ = v___y_2957_;
v_args_2918_ = v___x_2984_;
v___y_2919_ = v___y_2959_;
v___y_2920_ = v___y_2960_;
v___y_2921_ = v___y_2961_;
v___y_2922_ = v___y_2962_;
v___y_2923_ = v___y_2963_;
v___y_2924_ = v___y_2964_;
v___y_2925_ = v___y_2965_;
v___y_2926_ = v___y_2966_;
goto v___jp_2910_;
}
}
v___jp_2985_:
{
lean_object* v_usedTheorems_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; 
v_usedTheorems_2990_ = lean_ctor_get(v___y_2986_, 0);
v___x_2991_ = l_Lean_Syntax_unsetTrailing(v___y_2987_);
v___x_2992_ = l_Lean_Elab_Tactic_mkSimpOnly(v___x_2991_, v_usedTheorems_2990_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
if (lean_obj_tag(v___x_2992_) == 0)
{
lean_object* v_a_2993_; uint8_t v___x_2994_; 
v_a_2993_ = lean_ctor_get(v___x_2992_, 0);
lean_inc_n(v_a_2993_, 2);
lean_dec_ref_known(v___x_2992_, 1);
v___x_2994_ = l_Lean_Syntax_isOfKind(v_a_2993_, v___x_2506_);
lean_dec(v___x_2506_);
if (v___x_2994_ == 0)
{
lean_object* v___x_2995_; lean_object* v___x_2996_; 
lean_inc(v_ref_2502_);
lean_dec(v_a_2993_);
lean_dec(v___y_2989_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_2995_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12);
v___x_2996_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_2995_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
if (lean_obj_tag(v___x_2996_) == 0)
{
lean_object* v_a_2997_; 
v_a_2997_ = lean_ctor_get(v___x_2996_, 0);
lean_inc(v_a_2997_);
lean_dec_ref_known(v___x_2996_, 1);
v___y_2451_ = v___y_2986_;
v_stx_2452_ = v_a_2997_;
v___y_2453_ = v___y_2443_;
v_ref_2454_ = v_ref_2502_;
v___y_2455_ = v___y_2444_;
goto v___jp_2450_;
}
else
{
lean_object* v_a_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3005_; 
lean_dec_ref(v___y_2986_);
lean_dec(v_ref_2502_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v_tk_2411_);
v_a_2998_ = lean_ctor_get(v___x_2996_, 0);
v_isSharedCheck_3005_ = !lean_is_exclusive(v___x_2996_);
if (v_isSharedCheck_3005_ == 0)
{
v___x_3000_ = v___x_2996_;
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_a_2998_);
lean_dec(v___x_2996_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3005_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
lean_object* v___x_3003_; 
if (v_isShared_3001_ == 0)
{
v___x_3003_ = v___x_3000_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v_a_2998_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
}
}
else
{
lean_object* v___x_3006_; uint8_t v___x_3007_; 
v___x_3006_ = l_Lean_Syntax_getArg(v_a_2993_, v___x_2424_);
lean_inc(v___x_3006_);
v___x_3007_ = l_Lean_Syntax_isOfKind(v___x_3006_, v___x_2425_);
if (v___x_3007_ == 0)
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
lean_inc(v_ref_2502_);
lean_dec(v___x_3006_);
lean_dec(v_a_2993_);
lean_dec(v___y_2989_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_3008_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12);
v___x_3009_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_3008_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; 
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3010_);
lean_dec_ref_known(v___x_3009_, 1);
v___y_2451_ = v___y_2986_;
v_stx_2452_ = v_a_3010_;
v___y_2453_ = v___y_2443_;
v_ref_2454_ = v_ref_2502_;
v___y_2455_ = v___y_2444_;
goto v___jp_2450_;
}
else
{
lean_object* v_a_3011_; lean_object* v___x_3013_; uint8_t v_isShared_3014_; uint8_t v_isSharedCheck_3018_; 
lean_dec_ref(v___y_2986_);
lean_dec(v_ref_2502_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v_tk_2411_);
v_a_3011_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3018_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3018_ == 0)
{
v___x_3013_ = v___x_3009_;
v_isShared_3014_ = v_isSharedCheck_3018_;
goto v_resetjp_3012_;
}
else
{
lean_inc(v_a_3011_);
lean_dec(v___x_3009_);
v___x_3013_ = lean_box(0);
v_isShared_3014_ = v_isSharedCheck_3018_;
goto v_resetjp_3012_;
}
v_resetjp_3012_:
{
lean_object* v___x_3016_; 
if (v_isShared_3014_ == 0)
{
v___x_3016_ = v___x_3013_;
goto v_reusejp_3015_;
}
else
{
lean_object* v_reuseFailAlloc_3017_; 
v_reuseFailAlloc_3017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3017_, 0, v_a_3011_);
v___x_3016_ = v_reuseFailAlloc_3017_;
goto v_reusejp_3015_;
}
v_reusejp_3015_:
{
return v___x_3016_;
}
}
}
}
else
{
lean_object* v___x_3019_; lean_object* v___x_3020_; uint8_t v___x_3021_; 
v___x_3019_ = l_Lean_Syntax_getArg(v_a_2993_, v___x_2426_);
lean_dec(v___x_2426_);
v___x_3020_ = l_Lean_Syntax_getArg(v_a_2993_, v___x_2423_);
v___x_3021_ = l_Lean_Syntax_isNone(v___x_3020_);
if (v___x_3021_ == 0)
{
uint8_t v___x_3022_; 
lean_inc(v___x_3020_);
v___x_3022_ = l_Lean_Syntax_matchesNull(v___x_3020_, v___x_2424_);
if (v___x_3022_ == 0)
{
lean_object* v___x_3023_; lean_object* v___x_3024_; 
lean_inc(v_ref_2502_);
lean_dec(v___x_3020_);
lean_dec(v___x_3019_);
lean_dec(v___x_3006_);
lean_dec(v_a_2993_);
lean_dec(v___y_2989_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
v___x_3023_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__12);
v___x_3024_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_3023_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
if (lean_obj_tag(v___x_3024_) == 0)
{
lean_object* v_a_3025_; 
v_a_3025_ = lean_ctor_get(v___x_3024_, 0);
lean_inc(v_a_3025_);
lean_dec_ref_known(v___x_3024_, 1);
v___y_2451_ = v___y_2986_;
v_stx_2452_ = v_a_3025_;
v___y_2453_ = v___y_2443_;
v_ref_2454_ = v_ref_2502_;
v___y_2455_ = v___y_2444_;
goto v___jp_2450_;
}
else
{
lean_object* v_a_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3033_; 
lean_dec_ref(v___y_2986_);
lean_dec(v_ref_2502_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v_tk_2411_);
v_a_3026_ = lean_ctor_get(v___x_3024_, 0);
v_isSharedCheck_3033_ = !lean_is_exclusive(v___x_3024_);
if (v_isSharedCheck_3033_ == 0)
{
v___x_3028_ = v___x_3024_;
v_isShared_3029_ = v_isSharedCheck_3033_;
goto v_resetjp_3027_;
}
else
{
lean_inc(v_a_3026_);
lean_dec(v___x_3024_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3033_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
lean_object* v___x_3031_; 
if (v_isShared_3029_ == 0)
{
v___x_3031_ = v___x_3028_;
goto v_reusejp_3030_;
}
else
{
lean_object* v_reuseFailAlloc_3032_; 
v_reuseFailAlloc_3032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3032_, 0, v_a_3026_);
v___x_3031_ = v_reuseFailAlloc_3032_;
goto v_reusejp_3030_;
}
v_reusejp_3030_:
{
return v___x_3031_;
}
}
}
}
else
{
lean_object* v___x_3034_; lean_object* v___x_3035_; 
v___x_3034_ = l_Lean_Syntax_getArg(v___x_3020_, v___x_2415_);
lean_dec(v___x_3020_);
v___x_3035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3035_, 0, v___x_3034_);
v___y_2952_ = v___y_2989_;
v___y_2953_ = v___x_3006_;
v___y_2954_ = v___y_2986_;
v___y_2955_ = v___x_3019_;
v___y_2956_ = v___y_2988_;
v___y_2957_ = v_a_2993_;
v_only_2958_ = v___x_3035_;
v___y_2959_ = v___y_2437_;
v___y_2960_ = v___y_2438_;
v___y_2961_ = v___y_2439_;
v___y_2962_ = v___y_2440_;
v___y_2963_ = v___y_2441_;
v___y_2964_ = v___y_2442_;
v___y_2965_ = v___y_2443_;
v___y_2966_ = v___y_2444_;
goto v___jp_2951_;
}
}
else
{
lean_object* v___x_3036_; 
lean_dec(v___x_3020_);
v___x_3036_ = lean_box(0);
v___y_2952_ = v___y_2989_;
v___y_2953_ = v___x_3006_;
v___y_2954_ = v___y_2986_;
v___y_2955_ = v___x_3019_;
v___y_2956_ = v___y_2988_;
v___y_2957_ = v_a_2993_;
v_only_2958_ = v___x_3036_;
v___y_2959_ = v___y_2437_;
v___y_2960_ = v___y_2438_;
v___y_2961_ = v___y_2439_;
v___y_2962_ = v___y_2440_;
v___y_2963_ = v___y_2441_;
v___y_2964_ = v___y_2442_;
v___y_2965_ = v___y_2443_;
v___y_2966_ = v___y_2444_;
goto v___jp_2951_;
}
}
}
}
else
{
lean_object* v_a_3037_; lean_object* v___x_3039_; uint8_t v_isShared_3040_; uint8_t v_isSharedCheck_3044_; 
lean_dec(v___y_2989_);
lean_dec_ref(v___y_2986_);
lean_dec(v___x_2506_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_3037_ = lean_ctor_get(v___x_2992_, 0);
v_isSharedCheck_3044_ = !lean_is_exclusive(v___x_2992_);
if (v_isSharedCheck_3044_ == 0)
{
v___x_3039_ = v___x_2992_;
v_isShared_3040_ = v_isSharedCheck_3044_;
goto v_resetjp_3038_;
}
else
{
lean_inc(v_a_3037_);
lean_dec(v___x_2992_);
v___x_3039_ = lean_box(0);
v_isShared_3040_ = v_isSharedCheck_3044_;
goto v_resetjp_3038_;
}
v_resetjp_3038_:
{
lean_object* v___x_3042_; 
if (v_isShared_3040_ == 0)
{
v___x_3042_ = v___x_3039_;
goto v_reusejp_3041_;
}
else
{
lean_object* v_reuseFailAlloc_3043_; 
v_reuseFailAlloc_3043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3043_, 0, v_a_3037_);
v___x_3042_ = v_reuseFailAlloc_3043_;
goto v_reusejp_3041_;
}
v_reusejp_3041_:
{
return v___x_3042_;
}
}
}
}
v___jp_3045_:
{
if (lean_obj_tag(v_usingArg_2427_) == 0)
{
v___y_2986_ = v___y_3046_;
v___y_2987_ = v___y_3047_;
v___y_2988_ = v___y_3048_;
v___y_2989_ = v_usingArg_2427_;
goto v___jp_2985_;
}
else
{
lean_object* v_val_3049_; lean_object* v___x_3051_; uint8_t v_isShared_3052_; uint8_t v_isSharedCheck_3057_; 
v_val_3049_ = lean_ctor_get(v_usingArg_2427_, 0);
v_isSharedCheck_3057_ = !lean_is_exclusive(v_usingArg_2427_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3051_ = v_usingArg_2427_;
v_isShared_3052_ = v_isSharedCheck_3057_;
goto v_resetjp_3050_;
}
else
{
lean_inc(v_val_3049_);
lean_dec(v_usingArg_2427_);
v___x_3051_ = lean_box(0);
v_isShared_3052_ = v_isSharedCheck_3057_;
goto v_resetjp_3050_;
}
v_resetjp_3050_:
{
lean_object* v___x_3053_; lean_object* v___x_3055_; 
v___x_3053_ = l_Lean_Syntax_unsetTrailing(v_val_3049_);
if (v_isShared_3052_ == 0)
{
lean_ctor_set(v___x_3051_, 0, v___x_3053_);
v___x_3055_ = v___x_3051_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v___x_3053_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
v___y_2986_ = v___y_3046_;
v___y_2987_ = v___y_3047_;
v___y_2988_ = v___y_3048_;
v___y_2989_ = v___x_3055_;
goto v___jp_2985_;
}
}
}
}
v___jp_3058_:
{
lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___f_3069_; lean_object* v___x_3070_; 
v___x_3064_ = l_Lean_Meta_Simp_Context_setFailIfUnchanged(v___y_3063_, v___x_2503_);
v___x_3065_ = lean_box(v___x_2416_);
v___x_3066_ = lean_box(v___x_2503_);
v___x_3067_ = lean_box(v_useReducible_2419_);
v___x_3068_ = lean_box(v___x_2429_);
lean_inc_ref(v___x_2414_);
lean_inc_ref(v___x_2413_);
lean_inc_ref(v___x_2412_);
lean_inc_ref(v___f_2420_);
lean_inc(v___x_2424_);
lean_inc_ref(v___x_2421_);
lean_inc(v_usingArg_2427_);
lean_inc(v___x_2415_);
lean_inc(v_tk_2411_);
lean_inc(v___x_2426_);
v___f_3069_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__6___boxed), 30, 20);
lean_closure_set(v___f_3069_, 0, v___x_2426_);
lean_closure_set(v___f_3069_, 1, v_tk_2411_);
lean_closure_set(v___f_3069_, 2, v___x_2508_);
lean_closure_set(v___f_3069_, 3, v___x_2415_);
lean_closure_set(v___f_3069_, 4, v___x_3064_);
lean_closure_set(v___f_3069_, 5, v___y_3059_);
lean_closure_set(v___f_3069_, 6, v___x_3065_);
lean_closure_set(v___f_3069_, 7, v_usingArg_2427_);
lean_closure_set(v___f_3069_, 8, v___x_2421_);
lean_closure_set(v___f_3069_, 9, v___x_3066_);
lean_closure_set(v___f_3069_, 10, v___x_3067_);
lean_closure_set(v___f_3069_, 11, v___x_3068_);
lean_closure_set(v___f_3069_, 12, v___x_2424_);
lean_closure_set(v___f_3069_, 13, v___f_2420_);
lean_closure_set(v___f_3069_, 14, v___x_2412_);
lean_closure_set(v___f_3069_, 15, v___x_2413_);
lean_closure_set(v___f_3069_, 16, v___x_2414_);
lean_closure_set(v___f_3069_, 17, v___f_2430_);
lean_closure_set(v___f_3069_, 18, v_a_2501_);
lean_closure_set(v___f_3069_, 19, v_usingTk_x3f_2431_);
v___x_3070_ = l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(v___y_3060_, v___f_3069_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
lean_dec(v___y_3060_);
if (lean_obj_tag(v___x_3070_) == 0)
{
lean_object* v_a_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; uint8_t v___x_3074_; 
v_a_3071_ = lean_ctor_get(v___x_3070_, 0);
lean_inc(v_a_3071_);
lean_dec_ref_known(v___x_3070_, 1);
v___x_3072_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2443_);
v___x_3073_ = l_Lean_Elab_Tactic_tactic_simp_trace;
v___x_3074_ = l_Lean_Option_get___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpConfigAux_evalConfigItem_spec__0_spec__0_spec__2_spec__6(v___x_3072_, v___x_3073_);
lean_dec_ref(v___x_3072_);
if (v___x_3074_ == 0)
{
if (lean_obj_tag(v_squeeze_2432_) == 0)
{
lean_dec(v___y_3061_);
lean_dec(v___x_2506_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v_usingArg_2427_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v___y_2447_ = v_a_3071_;
goto v___jp_2446_;
}
else
{
v___y_3046_ = v_a_3071_;
v___y_3047_ = v___y_3061_;
v___y_3048_ = v___y_3062_;
goto v___jp_3045_;
}
}
else
{
v___y_3046_ = v_a_3071_;
v___y_3047_ = v___y_3061_;
v___y_3048_ = v___y_3062_;
goto v___jp_3045_;
}
}
else
{
lean_object* v_a_3075_; lean_object* v___x_3077_; uint8_t v_isShared_3078_; uint8_t v_isSharedCheck_3082_; 
lean_dec(v___y_3061_);
lean_dec(v___x_2506_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v_usingArg_2427_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_3075_ = lean_ctor_get(v___x_3070_, 0);
v_isSharedCheck_3082_ = !lean_is_exclusive(v___x_3070_);
if (v_isSharedCheck_3082_ == 0)
{
v___x_3077_ = v___x_3070_;
v_isShared_3078_ = v_isSharedCheck_3082_;
goto v_resetjp_3076_;
}
else
{
lean_inc(v_a_3075_);
lean_dec(v___x_3070_);
v___x_3077_ = lean_box(0);
v_isShared_3078_ = v_isSharedCheck_3082_;
goto v_resetjp_3076_;
}
v_resetjp_3076_:
{
lean_object* v___x_3080_; 
if (v_isShared_3078_ == 0)
{
v___x_3080_ = v___x_3077_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v_a_3075_);
v___x_3080_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
return v___x_3080_;
}
}
}
}
v___jp_3083_:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; uint8_t v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3087_ = l_Array_append___redArg(v___x_2509_, v___y_3086_);
lean_dec_ref(v___y_3086_);
lean_inc_n(v___x_2504_, 2);
v___x_3088_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3088_, 0, v___x_2504_);
lean_ctor_set(v___x_3088_, 1, v___x_2508_);
lean_ctor_set(v___x_3088_, 2, v___x_3087_);
v___x_3089_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3089_, 0, v___x_2504_);
lean_ctor_set(v___x_3089_, 1, v___x_2508_);
lean_ctor_set(v___x_3089_, 2, v___x_2509_);
lean_inc(v___x_2506_);
v___x_3090_ = l_Lean_Syntax_node6(v___x_2504_, v___x_2506_, v___x_2507_, v___x_2428_, v___y_3084_, v___y_3085_, v___x_3088_, v___x_3089_);
v___x_3091_ = 0;
v___x_3092_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed), 3, 0);
v___x_3093_ = lean_box(v___x_2503_);
v___x_3094_ = lean_box(v___x_3091_);
v___x_3095_ = lean_box(v___x_2503_);
lean_inc(v___x_3090_);
v___x_3096_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_SimpByKey_0__Lean_Elab_Tactic_mkSimpContextByKey___boxed), 14, 5);
lean_closure_set(v___x_3096_, 0, v___x_3090_);
lean_closure_set(v___x_3096_, 1, v___x_3093_);
lean_closure_set(v___x_3096_, 2, v___x_3094_);
lean_closure_set(v___x_3096_, 3, v___x_3095_);
lean_closure_set(v___x_3096_, 4, v___x_3092_);
v___x_3097_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_3096_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_);
if (lean_obj_tag(v___x_3097_) == 0)
{
lean_object* v_a_3098_; 
v_a_3098_ = lean_ctor_get(v___x_3097_, 0);
lean_inc(v_a_3098_);
lean_dec_ref_known(v___x_3097_, 1);
if (lean_obj_tag(v_unfold_2433_) == 0)
{
lean_object* v_ctx_3099_; lean_object* v_simprocs_3100_; lean_object* v_dischargeWrapper_3101_; 
v_ctx_3099_ = lean_ctor_get(v_a_3098_, 0);
lean_inc_ref(v_ctx_3099_);
v_simprocs_3100_ = lean_ctor_get(v_a_3098_, 1);
lean_inc_ref(v_simprocs_3100_);
v_dischargeWrapper_3101_ = lean_ctor_get(v_a_3098_, 2);
lean_inc(v_dischargeWrapper_3101_);
lean_dec(v_a_3098_);
v___y_3059_ = v_simprocs_3100_;
v___y_3060_ = v_dischargeWrapper_3101_;
v___y_3061_ = v___x_3090_;
v___y_3062_ = v___x_2503_;
v___y_3063_ = v_ctx_3099_;
goto v___jp_3058_;
}
else
{
lean_object* v_ctx_3102_; lean_object* v_simprocs_3103_; lean_object* v_dischargeWrapper_3104_; lean_object* v___x_3105_; 
v_ctx_3102_ = lean_ctor_get(v_a_3098_, 0);
lean_inc_ref(v_ctx_3102_);
v_simprocs_3103_ = lean_ctor_get(v_a_3098_, 1);
lean_inc_ref(v_simprocs_3103_);
v_dischargeWrapper_3104_ = lean_ctor_get(v_a_3098_, 2);
lean_inc(v_dischargeWrapper_3104_);
lean_dec(v_a_3098_);
v___x_3105_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_3102_);
v___y_3059_ = v_simprocs_3103_;
v___y_3060_ = v_dischargeWrapper_3104_;
v___y_3061_ = v___x_3090_;
v___y_3062_ = v___x_2429_;
v___y_3063_ = v___x_3105_;
goto v___jp_3058_;
}
}
else
{
lean_object* v_a_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3113_; 
lean_dec(v___x_3090_);
lean_dec(v___x_2506_);
lean_dec(v_a_2501_);
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v_usingTk_x3f_2431_);
lean_dec_ref(v___f_2430_);
lean_dec(v_usingArg_2427_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_3106_ = lean_ctor_get(v___x_3097_, 0);
v_isSharedCheck_3113_ = !lean_is_exclusive(v___x_3097_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3108_ = v___x_3097_;
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_a_3106_);
lean_dec(v___x_3097_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3111_; 
if (v_isShared_3109_ == 0)
{
v___x_3111_ = v___x_3108_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v_a_3106_);
v___x_3111_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
return v___x_3111_;
}
}
}
}
v___jp_3114_:
{
lean_object* v___x_3117_; lean_object* v___x_3118_; 
v___x_3117_ = l_Array_append___redArg(v___x_2509_, v___y_3116_);
lean_dec_ref(v___y_3116_);
lean_inc(v___x_2504_);
v___x_3118_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3118_, 0, v___x_2504_);
lean_ctor_set(v___x_3118_, 1, v___x_2508_);
lean_ctor_set(v___x_3118_, 2, v___x_3117_);
if (lean_obj_tag(v_args_2434_) == 1)
{
lean_object* v_val_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; 
v_val_3119_ = lean_ctor_get(v_args_2434_, 0);
v___x_3120_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___x_2504_, 3);
v___x_3121_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3121_, 0, v___x_2504_);
lean_ctor_set(v___x_3121_, 1, v___x_3120_);
v___x_3122_ = l_Array_append___redArg(v___x_2509_, v_val_3119_);
v___x_3123_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3123_, 0, v___x_2504_);
lean_ctor_set(v___x_3123_, 1, v___x_2508_);
lean_ctor_set(v___x_3123_, 2, v___x_3122_);
v___x_3124_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_3125_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3125_, 0, v___x_2504_);
lean_ctor_set(v___x_3125_, 1, v___x_3124_);
v___x_3126_ = l_Array_mkArray3___redArg(v___x_3121_, v___x_3123_, v___x_3125_);
v___y_3084_ = v___y_3115_;
v___y_3085_ = v___x_3118_;
v___y_3086_ = v___x_3126_;
goto v___jp_3083_;
}
else
{
lean_object* v___x_3127_; 
v___x_3127_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_3084_ = v___y_3115_;
v___y_3085_ = v___x_3118_;
v___y_3086_ = v___x_3127_;
goto v___jp_3083_;
}
}
v___jp_3128_:
{
lean_object* v___x_3130_; lean_object* v___x_3131_; 
v___x_3130_ = l_Array_append___redArg(v___x_2509_, v___y_3129_);
lean_dec_ref(v___y_3129_);
lean_inc(v___x_2504_);
v___x_3131_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3131_, 0, v___x_2504_);
lean_ctor_set(v___x_3131_, 1, v___x_2508_);
lean_ctor_set(v___x_3131_, 2, v___x_3130_);
if (lean_obj_tag(v_only_2435_) == 1)
{
lean_object* v_val_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v_val_3132_ = lean_ctor_get(v_only_2435_, 0);
v___x_3133_ = l_Lean_SourceInfo_fromRef(v_val_3132_, v___x_2416_);
v___x_3134_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_3135_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3135_, 0, v___x_3133_);
lean_ctor_set(v___x_3135_, 1, v___x_3134_);
v___x_3136_ = l_Array_mkArray1___redArg(v___x_3135_);
v___y_3115_ = v___x_3131_;
v___y_3116_ = v___x_3136_;
goto v___jp_3114_;
}
else
{
lean_object* v___x_3137_; 
v___x_3137_ = lean_mk_empty_array_with_capacity(v___x_2415_);
v___y_3115_ = v___x_3131_;
v___y_3116_ = v___x_3137_;
goto v___jp_3114_;
}
}
}
else
{
lean_object* v_a_3142_; lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3149_; 
lean_dec(v___y_2444_);
lean_dec_ref(v___y_2443_);
lean_dec(v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v___y_2436_);
lean_dec(v_usingTk_x3f_2431_);
lean_dec_ref(v___f_2430_);
lean_dec(v___x_2428_);
lean_dec(v_usingArg_2427_);
lean_dec(v___x_2426_);
lean_dec(v___x_2424_);
lean_dec_ref(v___x_2421_);
lean_dec_ref(v___f_2420_);
lean_dec(v___x_2418_);
lean_dec(v___x_2417_);
lean_dec(v___x_2415_);
lean_dec_ref(v___x_2414_);
lean_dec_ref(v___x_2413_);
lean_dec_ref(v___x_2412_);
lean_dec(v_tk_2411_);
v_a_3142_ = lean_ctor_get(v___x_2500_, 0);
v_isSharedCheck_3149_ = !lean_is_exclusive(v___x_2500_);
if (v_isSharedCheck_3149_ == 0)
{
v___x_3144_ = v___x_2500_;
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
else
{
lean_inc(v_a_3142_);
lean_dec(v___x_2500_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3147_; 
if (v_isShared_3145_ == 0)
{
v___x_3147_ = v___x_3144_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v_a_3142_);
v___x_3147_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
return v___x_3147_;
}
}
}
v___jp_2446_:
{
lean_object* v_diag_2448_; lean_object* v___x_2449_; 
v_diag_2448_ = lean_ctor_get(v___y_2447_, 1);
lean_inc_ref(v_diag_2448_);
lean_dec_ref(v___y_2447_);
v___x_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2449_, 0, v_diag_2448_);
return v___x_2449_;
}
v___jp_2450_:
{
lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; uint8_t v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2456_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_logUnnecessarySimpa___closed__3));
v___x_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2456_);
lean_ctor_set(v___x_2457_, 1, v_stx_2452_);
v___x_2458_ = lean_box(0);
v___x_2459_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2459_, 0, v___x_2457_);
lean_ctor_set(v___x_2459_, 1, v___x_2458_);
lean_ctor_set(v___x_2459_, 2, v___x_2458_);
lean_ctor_set(v___x_2459_, 3, v___x_2458_);
lean_ctor_set(v___x_2459_, 4, v___x_2458_);
lean_ctor_set(v___x_2459_, 5, v___x_2458_);
v___x_2460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2460_, 0, v_ref_2454_);
v___x_2461_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__0));
v___x_2462_ = 4;
v___x_2463_ = l_Lean_MessageData_nil;
v___x_2464_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_2411_, v___x_2459_, v___x_2460_, v___x_2461_, v___x_2458_, v___x_2462_, v___x_2463_, v___y_2453_, v___y_2455_);
lean_dec(v___y_2455_);
lean_dec_ref(v___y_2453_);
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_dec_ref_known(v___x_2464_, 1);
v___y_2447_ = v___y_2451_;
goto v___jp_2446_;
}
else
{
lean_object* v_a_2465_; lean_object* v___x_2467_; uint8_t v_isShared_2468_; uint8_t v_isSharedCheck_2472_; 
lean_dec_ref(v___y_2451_);
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2472_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2472_ == 0)
{
v___x_2467_ = v___x_2464_;
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
else
{
lean_inc(v_a_2465_);
lean_dec(v___x_2464_);
v___x_2467_ = lean_box(0);
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
v_resetjp_2466_:
{
lean_object* v___x_2470_; 
if (v_isShared_2468_ == 0)
{
v___x_2470_ = v___x_2467_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v_a_2465_);
v___x_2470_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
return v___x_2470_;
}
}
}
}
v___jp_2473_:
{
lean_object* v_ref_2478_; 
v_ref_2478_ = lean_ctor_get(v___y_2476_, 2);
lean_inc(v_ref_2478_);
v___y_2451_ = v___y_2474_;
v_stx_2452_ = v_stx_2475_;
v___y_2453_ = v___y_2476_;
v_ref_2454_ = v_ref_2478_;
v___y_2455_ = v___y_2477_;
goto v___jp_2450_;
}
v___jp_2479_:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; 
v___x_2489_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__4);
v___x_2490_ = l_panic___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__4(v___x_2489_, v___y_2481_, v___y_2482_, v___y_2483_, v___y_2484_, v___y_2485_, v___y_2486_, v___y_2487_, v___y_2488_);
lean_dec(v___y_2486_);
lean_dec_ref(v___y_2485_);
lean_dec(v___y_2484_);
lean_dec_ref(v___y_2483_);
lean_dec(v___y_2482_);
lean_dec_ref(v___y_2481_);
if (lean_obj_tag(v___x_2490_) == 0)
{
lean_object* v_a_2491_; 
v_a_2491_ = lean_ctor_get(v___x_2490_, 0);
lean_inc(v_a_2491_);
lean_dec_ref_known(v___x_2490_, 1);
v___y_2474_ = v___y_2480_;
v_stx_2475_ = v_a_2491_;
v___y_2476_ = v___y_2487_;
v___y_2477_ = v___y_2488_;
goto v___jp_2473_;
}
else
{
lean_object* v_a_2492_; lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2499_; 
lean_dec(v___y_2488_);
lean_dec_ref(v___y_2487_);
lean_dec_ref(v___y_2480_);
lean_dec(v_tk_2411_);
v_a_2492_ = lean_ctor_get(v___x_2490_, 0);
v_isSharedCheck_2499_ = !lean_is_exclusive(v___x_2490_);
if (v_isSharedCheck_2499_ == 0)
{
v___x_2494_ = v___x_2490_;
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
else
{
lean_inc(v_a_2492_);
lean_dec(v___x_2490_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2497_; 
if (v_isShared_2495_ == 0)
{
v___x_2497_ = v___x_2494_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_a_2492_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___boxed(lean_object** _args){
lean_object* v_tk_3150_ = _args[0];
lean_object* v___x_3151_ = _args[1];
lean_object* v___x_3152_ = _args[2];
lean_object* v___x_3153_ = _args[3];
lean_object* v___x_3154_ = _args[4];
lean_object* v___x_3155_ = _args[5];
lean_object* v___x_3156_ = _args[6];
lean_object* v___x_3157_ = _args[7];
lean_object* v_useReducible_3158_ = _args[8];
lean_object* v___f_3159_ = _args[9];
lean_object* v___x_3160_ = _args[10];
lean_object* v___x_3161_ = _args[11];
lean_object* v___x_3162_ = _args[12];
lean_object* v___x_3163_ = _args[13];
lean_object* v___x_3164_ = _args[14];
lean_object* v___x_3165_ = _args[15];
lean_object* v_usingArg_3166_ = _args[16];
lean_object* v___x_3167_ = _args[17];
lean_object* v___x_3168_ = _args[18];
lean_object* v___f_3169_ = _args[19];
lean_object* v_usingTk_x3f_3170_ = _args[20];
lean_object* v_squeeze_3171_ = _args[21];
lean_object* v_unfold_3172_ = _args[22];
lean_object* v_args_3173_ = _args[23];
lean_object* v_only_3174_ = _args[24];
lean_object* v___y_3175_ = _args[25];
lean_object* v___y_3176_ = _args[26];
lean_object* v___y_3177_ = _args[27];
lean_object* v___y_3178_ = _args[28];
lean_object* v___y_3179_ = _args[29];
lean_object* v___y_3180_ = _args[30];
lean_object* v___y_3181_ = _args[31];
lean_object* v___y_3182_ = _args[32];
lean_object* v___y_3183_ = _args[33];
lean_object* v___y_3184_ = _args[34];
_start:
{
uint8_t v___x_94073__boxed_3185_; uint8_t v_useReducible_boxed_3186_; uint8_t v___x_94084__boxed_3187_; lean_object* v_res_3188_; 
v___x_94073__boxed_3185_ = lean_unbox(v___x_3155_);
v_useReducible_boxed_3186_ = lean_unbox(v_useReducible_3158_);
v___x_94084__boxed_3187_ = lean_unbox(v___x_3168_);
v_res_3188_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7(v_tk_3150_, v___x_3151_, v___x_3152_, v___x_3153_, v___x_3154_, v___x_94073__boxed_3185_, v___x_3156_, v___x_3157_, v_useReducible_boxed_3186_, v___f_3159_, v___x_3160_, v___x_3161_, v___x_3162_, v___x_3163_, v___x_3164_, v___x_3165_, v_usingArg_3166_, v___x_3167_, v___x_94084__boxed_3187_, v___f_3169_, v_usingTk_x3f_3170_, v_squeeze_3171_, v_unfold_3172_, v_args_3173_, v_only_3174_, v___y_3175_, v___y_3176_, v___y_3177_, v___y_3178_, v___y_3179_, v___y_3180_, v___y_3181_, v___y_3182_, v___y_3183_);
lean_dec(v_only_3174_);
lean_dec(v_args_3173_);
lean_dec(v_unfold_3172_);
lean_dec(v_squeeze_3171_);
lean_dec(v___x_3164_);
lean_dec(v___x_3162_);
lean_dec(v___x_3161_);
return v_res_3188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore(uint8_t v_useReducible_3215_, lean_object* v_stx_3216_, lean_object* v_a_3217_, lean_object* v_a_3218_, lean_object* v_a_3219_, lean_object* v_a_3220_, lean_object* v_a_3221_, lean_object* v_a_3222_, lean_object* v_a_3223_, lean_object* v_a_3224_){
_start:
{
lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; uint8_t v___x_3231_; 
v___x_3226_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn___closed__5_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_));
v___x_3227_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__0));
v___x_3228_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__1));
v___x_3229_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2));
v___x_3230_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3));
lean_inc(v_stx_3216_);
v___x_3231_ = l_Lean_Syntax_isOfKind(v_stx_3216_, v___x_3230_);
if (v___x_3231_ == 0)
{
lean_object* v___x_3232_; 
lean_dec(v_stx_3216_);
v___x_3232_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3232_;
}
else
{
lean_object* v___f_3233_; lean_object* v___x_3234_; lean_object* v_tk_3235_; lean_object* v___x_3236_; lean_object* v___y_3238_; lean_object* v___y_3239_; lean_object* v___y_3240_; lean_object* v___y_3241_; lean_object* v___y_3242_; lean_object* v___y_3243_; lean_object* v___y_3244_; lean_object* v___y_3245_; lean_object* v___y_3246_; uint8_t v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3269_; lean_object* v___y_3270_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; lean_object* v___y_3274_; lean_object* v___y_3275_; lean_object* v___y_3276_; lean_object* v___y_3277_; uint8_t v___y_3278_; lean_object* v___y_3279_; lean_object* v___y_3280_; lean_object* v___y_3281_; lean_object* v___y_3282_; lean_object* v___y_3283_; lean_object* v___y_3284_; lean_object* v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; lean_object* v___y_3288_; lean_object* v_usingTk_x3f_3289_; lean_object* v_usingArg_3290_; lean_object* v___y_3302_; lean_object* v___y_3303_; lean_object* v___y_3304_; lean_object* v___y_3305_; lean_object* v___y_3306_; lean_object* v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3311_; lean_object* v___y_3312_; uint8_t v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v_args_3322_; lean_object* v___y_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; uint8_t v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; lean_object* v_only_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v___y_3368_; lean_object* v___y_3369_; lean_object* v___y_3370_; lean_object* v___y_3371_; lean_object* v___y_3372_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v___y_3375_; lean_object* v___y_3376_; lean_object* v___y_3377_; lean_object* v_unfold_3378_; lean_object* v_squeeze_3397_; lean_object* v___y_3398_; lean_object* v___y_3399_; lean_object* v___y_3400_; lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3403_; lean_object* v___y_3404_; lean_object* v___y_3405_; lean_object* v___x_3414_; uint8_t v___x_3415_; 
v___f_3233_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__4));
v___x_3234_ = lean_unsigned_to_nat(0u);
v_tk_3235_ = l_Lean_Syntax_getArg(v_stx_3216_, v___x_3234_);
v___x_3236_ = lean_unsigned_to_nat(1u);
v___x_3414_ = l_Lean_Syntax_getArg(v_stx_3216_, v___x_3236_);
v___x_3415_ = l_Lean_Syntax_isNone(v___x_3414_);
if (v___x_3415_ == 0)
{
uint8_t v___x_3416_; 
lean_inc(v___x_3414_);
v___x_3416_ = l_Lean_Syntax_matchesNull(v___x_3414_, v___x_3236_);
if (v___x_3416_ == 0)
{
lean_object* v___x_3417_; 
lean_dec(v___x_3414_);
lean_dec(v_tk_3235_);
lean_dec(v_stx_3216_);
v___x_3417_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3417_;
}
else
{
lean_object* v_squeeze_3418_; lean_object* v___x_3419_; 
v_squeeze_3418_ = l_Lean_Syntax_getArg(v___x_3414_, v___x_3234_);
lean_dec(v___x_3414_);
v___x_3419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3419_, 0, v_squeeze_3418_);
v_squeeze_3397_ = v___x_3419_;
v___y_3398_ = v_a_3217_;
v___y_3399_ = v_a_3218_;
v___y_3400_ = v_a_3219_;
v___y_3401_ = v_a_3220_;
v___y_3402_ = v_a_3221_;
v___y_3403_ = v_a_3222_;
v___y_3404_ = v_a_3223_;
v___y_3405_ = v_a_3224_;
goto v___jp_3396_;
}
}
else
{
lean_object* v___x_3420_; 
lean_dec(v___x_3414_);
v___x_3420_ = lean_box(0);
v_squeeze_3397_ = v___x_3420_;
v___y_3398_ = v_a_3217_;
v___y_3399_ = v_a_3218_;
v___y_3400_ = v_a_3219_;
v___y_3401_ = v_a_3220_;
v___y_3402_ = v_a_3221_;
v___y_3403_ = v_a_3222_;
v___y_3404_ = v_a_3223_;
v___y_3405_ = v_a_3224_;
goto v___jp_3396_;
}
v___jp_3237_:
{
lean_object* v___x_3260_; lean_object* v___f_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___f_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; 
v___x_3260_ = lean_box(v___x_3231_);
lean_inc(v___y_3259_);
lean_inc(v___y_3251_);
lean_inc(v___y_3249_);
lean_inc(v___y_3246_);
lean_inc(v___y_3252_);
lean_inc(v___y_3242_);
v___f_3261_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___boxed), 21, 11);
lean_closure_set(v___f_3261_, 0, v___y_3242_);
lean_closure_set(v___f_3261_, 1, v___y_3252_);
lean_closure_set(v___f_3261_, 2, v___x_3226_);
lean_closure_set(v___f_3261_, 3, v___x_3227_);
lean_closure_set(v___f_3261_, 4, v___x_3228_);
lean_closure_set(v___f_3261_, 5, v___y_3246_);
lean_closure_set(v___f_3261_, 6, v___x_3234_);
lean_closure_set(v___f_3261_, 7, v___y_3249_);
lean_closure_set(v___f_3261_, 8, v___y_3251_);
lean_closure_set(v___f_3261_, 9, v___x_3260_);
lean_closure_set(v___f_3261_, 10, v___y_3259_);
v___x_3262_ = lean_box(v___x_3231_);
v___x_3263_ = lean_box(v_useReducible_3215_);
v___x_3264_ = lean_box(v___y_3247_);
lean_inc(v___y_3240_);
lean_inc(v___y_3241_);
v___f_3265_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___boxed), 35, 26);
lean_closure_set(v___f_3265_, 0, v_tk_3235_);
lean_closure_set(v___f_3265_, 1, v___x_3226_);
lean_closure_set(v___f_3265_, 2, v___x_3227_);
lean_closure_set(v___f_3265_, 3, v___x_3228_);
lean_closure_set(v___f_3265_, 4, v___x_3234_);
lean_closure_set(v___f_3265_, 5, v___x_3262_);
lean_closure_set(v___f_3265_, 6, v___y_3241_);
lean_closure_set(v___f_3265_, 7, v___x_3230_);
lean_closure_set(v___f_3265_, 8, v___x_3263_);
lean_closure_set(v___f_3265_, 9, v___f_3233_);
lean_closure_set(v___f_3265_, 10, v___x_3229_);
lean_closure_set(v___f_3265_, 11, v___y_3256_);
lean_closure_set(v___f_3265_, 12, v___y_3254_);
lean_closure_set(v___f_3265_, 13, v___x_3236_);
lean_closure_set(v___f_3265_, 14, v___y_3240_);
lean_closure_set(v___f_3265_, 15, v___y_3244_);
lean_closure_set(v___f_3265_, 16, v___y_3253_);
lean_closure_set(v___f_3265_, 17, v___y_3246_);
lean_closure_set(v___f_3265_, 18, v___x_3264_);
lean_closure_set(v___f_3265_, 19, v___f_3261_);
lean_closure_set(v___f_3265_, 20, v___y_3250_);
lean_closure_set(v___f_3265_, 21, v___y_3242_);
lean_closure_set(v___f_3265_, 22, v___y_3252_);
lean_closure_set(v___f_3265_, 23, v___y_3249_);
lean_closure_set(v___f_3265_, 24, v___y_3251_);
lean_closure_set(v___f_3265_, 25, v___y_3259_);
v___x_3266_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_3266_, 0, v___f_3265_);
v___x_3267_ = l_Lean_Elab_Tactic_focus___redArg(v___x_3266_, v___y_3258_, v___y_3238_, v___y_3239_, v___y_3255_, v___y_3245_, v___y_3243_, v___y_3248_, v___y_3257_);
return v___x_3267_;
}
v___jp_3268_:
{
lean_object* v___x_3291_; 
v___x_3291_ = l_Lean_Syntax_getOptional_x3f(v___y_3281_);
lean_dec(v___y_3281_);
if (lean_obj_tag(v___x_3291_) == 0)
{
lean_object* v___x_3292_; 
v___x_3292_ = lean_box(0);
v___y_3238_ = v___y_3269_;
v___y_3239_ = v___y_3270_;
v___y_3240_ = v___y_3271_;
v___y_3241_ = v___y_3272_;
v___y_3242_ = v___y_3273_;
v___y_3243_ = v___y_3274_;
v___y_3244_ = v___y_3275_;
v___y_3245_ = v___y_3276_;
v___y_3246_ = v___y_3277_;
v___y_3247_ = v___y_3278_;
v___y_3248_ = v___y_3279_;
v___y_3249_ = v___y_3280_;
v___y_3250_ = v_usingTk_x3f_3289_;
v___y_3251_ = v___y_3282_;
v___y_3252_ = v___y_3283_;
v___y_3253_ = v_usingArg_3290_;
v___y_3254_ = v___y_3284_;
v___y_3255_ = v___y_3285_;
v___y_3256_ = v___y_3286_;
v___y_3257_ = v___y_3287_;
v___y_3258_ = v___y_3288_;
v___y_3259_ = v___x_3292_;
goto v___jp_3237_;
}
else
{
lean_object* v_val_3293_; lean_object* v___x_3295_; uint8_t v_isShared_3296_; uint8_t v_isSharedCheck_3300_; 
v_val_3293_ = lean_ctor_get(v___x_3291_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v___x_3291_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3295_ = v___x_3291_;
v_isShared_3296_ = v_isSharedCheck_3300_;
goto v_resetjp_3294_;
}
else
{
lean_inc(v_val_3293_);
lean_dec(v___x_3291_);
v___x_3295_ = lean_box(0);
v_isShared_3296_ = v_isSharedCheck_3300_;
goto v_resetjp_3294_;
}
v_resetjp_3294_:
{
lean_object* v___x_3298_; 
if (v_isShared_3296_ == 0)
{
v___x_3298_ = v___x_3295_;
goto v_reusejp_3297_;
}
else
{
lean_object* v_reuseFailAlloc_3299_; 
v_reuseFailAlloc_3299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3299_, 0, v_val_3293_);
v___x_3298_ = v_reuseFailAlloc_3299_;
goto v_reusejp_3297_;
}
v_reusejp_3297_:
{
v___y_3238_ = v___y_3269_;
v___y_3239_ = v___y_3270_;
v___y_3240_ = v___y_3271_;
v___y_3241_ = v___y_3272_;
v___y_3242_ = v___y_3273_;
v___y_3243_ = v___y_3274_;
v___y_3244_ = v___y_3275_;
v___y_3245_ = v___y_3276_;
v___y_3246_ = v___y_3277_;
v___y_3247_ = v___y_3278_;
v___y_3248_ = v___y_3279_;
v___y_3249_ = v___y_3280_;
v___y_3250_ = v_usingTk_x3f_3289_;
v___y_3251_ = v___y_3282_;
v___y_3252_ = v___y_3283_;
v___y_3253_ = v_usingArg_3290_;
v___y_3254_ = v___y_3284_;
v___y_3255_ = v___y_3285_;
v___y_3256_ = v___y_3286_;
v___y_3257_ = v___y_3287_;
v___y_3258_ = v___y_3288_;
v___y_3259_ = v___x_3298_;
goto v___jp_3237_;
}
}
}
}
v___jp_3301_:
{
lean_object* v___x_3323_; lean_object* v___x_3324_; uint8_t v___x_3325_; 
v___x_3323_ = lean_unsigned_to_nat(4u);
v___x_3324_ = l_Lean_Syntax_getArg(v___y_3302_, v___x_3323_);
lean_dec(v___y_3302_);
v___x_3325_ = l_Lean_Syntax_isNone(v___x_3324_);
if (v___x_3325_ == 0)
{
uint8_t v___x_3326_; 
lean_inc(v___x_3324_);
v___x_3326_ = l_Lean_Syntax_matchesNull(v___x_3324_, v___y_3308_);
lean_dec(v___y_3308_);
if (v___x_3326_ == 0)
{
lean_object* v___x_3327_; 
lean_dec(v___x_3324_);
lean_dec(v_args_3322_);
lean_dec(v___y_3318_);
lean_dec(v___y_3317_);
lean_dec(v___y_3316_);
lean_dec(v___y_3315_);
lean_dec(v___y_3312_);
lean_dec(v___y_3310_);
lean_dec(v___y_3307_);
lean_dec(v_tk_3235_);
v___x_3327_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3327_;
}
else
{
lean_object* v_usingTk_x3f_3328_; lean_object* v_usingArg_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; 
v_usingTk_x3f_3328_ = l_Lean_Syntax_getArg(v___x_3324_, v___x_3234_);
v_usingArg_3329_ = l_Lean_Syntax_getArg(v___x_3324_, v___x_3236_);
lean_dec(v___x_3324_);
v___x_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3330_, 0, v_usingTk_x3f_3328_);
v___x_3331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3331_, 0, v_usingArg_3329_);
v___y_3269_ = v___y_3303_;
v___y_3270_ = v___y_3304_;
v___y_3271_ = v___y_3305_;
v___y_3272_ = v___y_3306_;
v___y_3273_ = v___y_3307_;
v___y_3274_ = v___y_3309_;
v___y_3275_ = v___y_3310_;
v___y_3276_ = v___y_3311_;
v___y_3277_ = v___y_3312_;
v___y_3278_ = v___y_3313_;
v___y_3279_ = v___y_3314_;
v___y_3280_ = v_args_3322_;
v___y_3281_ = v___y_3316_;
v___y_3282_ = v___y_3315_;
v___y_3283_ = v___y_3317_;
v___y_3284_ = v___y_3318_;
v___y_3285_ = v___y_3319_;
v___y_3286_ = v___x_3323_;
v___y_3287_ = v___y_3320_;
v___y_3288_ = v___y_3321_;
v_usingTk_x3f_3289_ = v___x_3330_;
v_usingArg_3290_ = v___x_3331_;
goto v___jp_3268_;
}
}
else
{
lean_object* v___x_3332_; 
lean_dec(v___x_3324_);
lean_dec(v___y_3308_);
v___x_3332_ = lean_box(0);
v___y_3269_ = v___y_3303_;
v___y_3270_ = v___y_3304_;
v___y_3271_ = v___y_3305_;
v___y_3272_ = v___y_3306_;
v___y_3273_ = v___y_3307_;
v___y_3274_ = v___y_3309_;
v___y_3275_ = v___y_3310_;
v___y_3276_ = v___y_3311_;
v___y_3277_ = v___y_3312_;
v___y_3278_ = v___y_3313_;
v___y_3279_ = v___y_3314_;
v___y_3280_ = v_args_3322_;
v___y_3281_ = v___y_3316_;
v___y_3282_ = v___y_3315_;
v___y_3283_ = v___y_3317_;
v___y_3284_ = v___y_3318_;
v___y_3285_ = v___y_3319_;
v___y_3286_ = v___x_3323_;
v___y_3287_ = v___y_3320_;
v___y_3288_ = v___y_3321_;
v_usingTk_x3f_3289_ = v___x_3332_;
v_usingArg_3290_ = v___x_3332_;
goto v___jp_3268_;
}
}
v___jp_3333_:
{
lean_object* v___x_3355_; uint8_t v___x_3356_; 
v___x_3355_ = l_Lean_Syntax_getArg(v___y_3343_, v___y_3344_);
lean_dec(v___y_3344_);
v___x_3356_ = l_Lean_Syntax_isNone(v___x_3355_);
if (v___x_3356_ == 0)
{
uint8_t v___x_3357_; 
lean_inc(v___x_3355_);
v___x_3357_ = l_Lean_Syntax_matchesNull(v___x_3355_, v___x_3236_);
if (v___x_3357_ == 0)
{
lean_object* v___x_3358_; 
lean_dec(v___x_3355_);
lean_dec(v_only_3346_);
lean_dec(v___y_3345_);
lean_dec(v___y_3343_);
lean_dec(v___y_3342_);
lean_dec(v___y_3341_);
lean_dec(v___y_3339_);
lean_dec(v___y_3338_);
lean_dec(v___y_3337_);
lean_dec(v___y_3336_);
lean_dec(v_tk_3235_);
v___x_3358_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3358_;
}
else
{
lean_object* v___x_3359_; lean_object* v___x_3360_; uint8_t v___x_3361_; 
v___x_3359_ = l_Lean_Syntax_getArg(v___x_3355_, v___x_3234_);
lean_dec(v___x_3355_);
v___x_3360_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5));
lean_inc(v___x_3359_);
v___x_3361_ = l_Lean_Syntax_isOfKind(v___x_3359_, v___x_3360_);
if (v___x_3361_ == 0)
{
lean_object* v___x_3362_; 
lean_dec(v___x_3359_);
lean_dec(v_only_3346_);
lean_dec(v___y_3345_);
lean_dec(v___y_3343_);
lean_dec(v___y_3342_);
lean_dec(v___y_3341_);
lean_dec(v___y_3339_);
lean_dec(v___y_3338_);
lean_dec(v___y_3337_);
lean_dec(v___y_3336_);
lean_dec(v_tk_3235_);
v___x_3362_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3362_;
}
else
{
lean_object* v___x_3363_; lean_object* v_args_3364_; lean_object* v___x_3365_; 
v___x_3363_ = l_Lean_Syntax_getArg(v___x_3359_, v___x_3236_);
lean_dec(v___x_3359_);
v_args_3364_ = l_Lean_Syntax_getArgs(v___x_3363_);
lean_dec(v___x_3363_);
v___x_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3365_, 0, v_args_3364_);
v___y_3302_ = v___y_3343_;
v___y_3303_ = v___y_3348_;
v___y_3304_ = v___y_3349_;
v___y_3305_ = v___y_3334_;
v___y_3306_ = v___y_3335_;
v___y_3307_ = v___y_3336_;
v___y_3308_ = v___y_3345_;
v___y_3309_ = v___y_3352_;
v___y_3310_ = v___y_3339_;
v___y_3311_ = v___y_3351_;
v___y_3312_ = v___y_3341_;
v___y_3313_ = v___y_3340_;
v___y_3314_ = v___y_3353_;
v___y_3315_ = v_only_3346_;
v___y_3316_ = v___y_3342_;
v___y_3317_ = v___y_3337_;
v___y_3318_ = v___y_3338_;
v___y_3319_ = v___y_3350_;
v___y_3320_ = v___y_3354_;
v___y_3321_ = v___y_3347_;
v_args_3322_ = v___x_3365_;
goto v___jp_3301_;
}
}
}
else
{
lean_object* v___x_3366_; 
lean_dec(v___x_3355_);
v___x_3366_ = lean_box(0);
v___y_3302_ = v___y_3343_;
v___y_3303_ = v___y_3348_;
v___y_3304_ = v___y_3349_;
v___y_3305_ = v___y_3334_;
v___y_3306_ = v___y_3335_;
v___y_3307_ = v___y_3336_;
v___y_3308_ = v___y_3345_;
v___y_3309_ = v___y_3352_;
v___y_3310_ = v___y_3339_;
v___y_3311_ = v___y_3351_;
v___y_3312_ = v___y_3341_;
v___y_3313_ = v___y_3340_;
v___y_3314_ = v___y_3353_;
v___y_3315_ = v_only_3346_;
v___y_3316_ = v___y_3342_;
v___y_3317_ = v___y_3337_;
v___y_3318_ = v___y_3338_;
v___y_3319_ = v___y_3350_;
v___y_3320_ = v___y_3354_;
v___y_3321_ = v___y_3347_;
v_args_3322_ = v___x_3366_;
goto v___jp_3301_;
}
}
v___jp_3367_:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; uint8_t v___x_3382_; 
v___x_3379_ = lean_unsigned_to_nat(3u);
v___x_3380_ = l_Lean_Syntax_getArg(v_stx_3216_, v___x_3379_);
lean_dec(v_stx_3216_);
v___x_3381_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7));
lean_inc(v___x_3380_);
v___x_3382_ = l_Lean_Syntax_isOfKind(v___x_3380_, v___x_3381_);
if (v___x_3382_ == 0)
{
lean_object* v___x_3383_; 
lean_dec(v___x_3380_);
lean_dec(v_unfold_3378_);
lean_dec(v___y_3375_);
lean_dec(v___y_3371_);
lean_dec(v_tk_3235_);
v___x_3383_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3383_;
}
else
{
lean_object* v___x_3384_; lean_object* v___x_3385_; uint8_t v___x_3386_; 
v___x_3384_ = l_Lean_Syntax_getArg(v___x_3380_, v___x_3234_);
v___x_3385_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9));
lean_inc(v___x_3384_);
v___x_3386_ = l_Lean_Syntax_isOfKind(v___x_3384_, v___x_3385_);
if (v___x_3386_ == 0)
{
lean_object* v___x_3387_; 
lean_dec(v___x_3384_);
lean_dec(v___x_3380_);
lean_dec(v_unfold_3378_);
lean_dec(v___y_3375_);
lean_dec(v___y_3371_);
lean_dec(v_tk_3235_);
v___x_3387_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3387_;
}
else
{
lean_object* v___x_3388_; lean_object* v___x_3389_; uint8_t v___x_3390_; 
v___x_3388_ = l_Lean_Syntax_getArg(v___x_3380_, v___x_3236_);
v___x_3389_ = l_Lean_Syntax_getArg(v___x_3380_, v___y_3375_);
v___x_3390_ = l_Lean_Syntax_isNone(v___x_3389_);
if (v___x_3390_ == 0)
{
uint8_t v___x_3391_; 
lean_inc(v___x_3389_);
v___x_3391_ = l_Lean_Syntax_matchesNull(v___x_3389_, v___x_3236_);
if (v___x_3391_ == 0)
{
lean_object* v___x_3392_; 
lean_dec(v___x_3389_);
lean_dec(v___x_3388_);
lean_dec(v___x_3384_);
lean_dec(v___x_3380_);
lean_dec(v_unfold_3378_);
lean_dec(v___y_3375_);
lean_dec(v___y_3371_);
lean_dec(v_tk_3235_);
v___x_3392_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3392_;
}
else
{
lean_object* v_only_3393_; lean_object* v___x_3394_; 
v_only_3393_ = l_Lean_Syntax_getArg(v___x_3389_, v___x_3234_);
lean_dec(v___x_3389_);
v___x_3394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3394_, 0, v_only_3393_);
lean_inc(v___y_3375_);
v___y_3334_ = v___x_3385_;
v___y_3335_ = v___x_3381_;
v___y_3336_ = v___y_3371_;
v___y_3337_ = v_unfold_3378_;
v___y_3338_ = v___x_3379_;
v___y_3339_ = v___y_3375_;
v___y_3340_ = v___x_3382_;
v___y_3341_ = v___x_3384_;
v___y_3342_ = v___x_3388_;
v___y_3343_ = v___x_3380_;
v___y_3344_ = v___x_3379_;
v___y_3345_ = v___y_3375_;
v_only_3346_ = v___x_3394_;
v___y_3347_ = v___y_3368_;
v___y_3348_ = v___y_3373_;
v___y_3349_ = v___y_3370_;
v___y_3350_ = v___y_3369_;
v___y_3351_ = v___y_3376_;
v___y_3352_ = v___y_3374_;
v___y_3353_ = v___y_3377_;
v___y_3354_ = v___y_3372_;
goto v___jp_3333_;
}
}
else
{
lean_object* v___x_3395_; 
lean_dec(v___x_3389_);
v___x_3395_ = lean_box(0);
lean_inc(v___y_3375_);
v___y_3334_ = v___x_3385_;
v___y_3335_ = v___x_3381_;
v___y_3336_ = v___y_3371_;
v___y_3337_ = v_unfold_3378_;
v___y_3338_ = v___x_3379_;
v___y_3339_ = v___y_3375_;
v___y_3340_ = v___x_3382_;
v___y_3341_ = v___x_3384_;
v___y_3342_ = v___x_3388_;
v___y_3343_ = v___x_3380_;
v___y_3344_ = v___x_3379_;
v___y_3345_ = v___y_3375_;
v_only_3346_ = v___x_3395_;
v___y_3347_ = v___y_3368_;
v___y_3348_ = v___y_3373_;
v___y_3349_ = v___y_3370_;
v___y_3350_ = v___y_3369_;
v___y_3351_ = v___y_3376_;
v___y_3352_ = v___y_3374_;
v___y_3353_ = v___y_3377_;
v___y_3354_ = v___y_3372_;
goto v___jp_3333_;
}
}
}
}
v___jp_3396_:
{
lean_object* v___x_3406_; lean_object* v___x_3407_; uint8_t v___x_3408_; 
v___x_3406_ = lean_unsigned_to_nat(2u);
v___x_3407_ = l_Lean_Syntax_getArg(v_stx_3216_, v___x_3406_);
v___x_3408_ = l_Lean_Syntax_isNone(v___x_3407_);
if (v___x_3408_ == 0)
{
uint8_t v___x_3409_; 
lean_inc(v___x_3407_);
v___x_3409_ = l_Lean_Syntax_matchesNull(v___x_3407_, v___x_3236_);
if (v___x_3409_ == 0)
{
lean_object* v___x_3410_; 
lean_dec(v___x_3407_);
lean_dec(v_squeeze_3397_);
lean_dec(v_tk_3235_);
lean_dec(v_stx_3216_);
v___x_3410_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3410_;
}
else
{
lean_object* v_unfold_3411_; lean_object* v___x_3412_; 
v_unfold_3411_ = l_Lean_Syntax_getArg(v___x_3407_, v___x_3234_);
lean_dec(v___x_3407_);
v___x_3412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3412_, 0, v_unfold_3411_);
v___y_3368_ = v___y_3398_;
v___y_3369_ = v___y_3401_;
v___y_3370_ = v___y_3400_;
v___y_3371_ = v_squeeze_3397_;
v___y_3372_ = v___y_3405_;
v___y_3373_ = v___y_3399_;
v___y_3374_ = v___y_3403_;
v___y_3375_ = v___x_3406_;
v___y_3376_ = v___y_3402_;
v___y_3377_ = v___y_3404_;
v_unfold_3378_ = v___x_3412_;
goto v___jp_3367_;
}
}
else
{
lean_object* v___x_3413_; 
lean_dec(v___x_3407_);
v___x_3413_ = lean_box(0);
v___y_3368_ = v___y_3398_;
v___y_3369_ = v___y_3401_;
v___y_3370_ = v___y_3400_;
v___y_3371_ = v_squeeze_3397_;
v___y_3372_ = v___y_3405_;
v___y_3373_ = v___y_3399_;
v___y_3374_ = v___y_3403_;
v___y_3375_ = v___x_3406_;
v___y_3376_ = v___y_3402_;
v___y_3377_ = v___y_3404_;
v_unfold_3378_ = v___x_3413_;
goto v___jp_3367_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___boxed(lean_object* v_useReducible_3421_, lean_object* v_stx_3422_, lean_object* v_a_3423_, lean_object* v_a_3424_, lean_object* v_a_3425_, lean_object* v_a_3426_, lean_object* v_a_3427_, lean_object* v_a_3428_, lean_object* v_a_3429_, lean_object* v_a_3430_, lean_object* v_a_3431_){
_start:
{
uint8_t v_useReducible_boxed_3432_; lean_object* v_res_3433_; 
v_useReducible_boxed_3432_ = lean_unbox(v_useReducible_3421_);
v_res_3433_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore(v_useReducible_boxed_3432_, v_stx_3422_, v_a_3423_, v_a_3424_, v_a_3425_, v_a_3426_, v_a_3427_, v_a_3428_, v_a_3429_, v_a_3430_);
lean_dec(v_a_3430_);
lean_dec_ref(v_a_3429_);
lean_dec(v_a_3428_);
lean_dec_ref(v_a_3427_);
lean_dec(v_a_3426_);
lean_dec_ref(v_a_3425_);
lean_dec(v_a_3424_);
lean_dec_ref(v_a_3423_);
return v_res_3433_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0(lean_object* v_mvarId_3434_, lean_object* v_val_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_, lean_object* v___y_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_){
_start:
{
lean_object* v___x_3445_; 
v___x_3445_ = l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___redArg(v_mvarId_3434_, v_val_3435_, v___y_3441_);
return v___x_3445_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0___boxed(lean_object* v_mvarId_3446_, lean_object* v_val_3447_, lean_object* v___y_3448_, lean_object* v___y_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_){
_start:
{
lean_object* v_res_3457_; 
v_res_3457_ = l_Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0(v_mvarId_3446_, v_val_3447_, v___y_3448_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_, v___y_3455_);
lean_dec(v___y_3455_);
lean_dec_ref(v___y_3454_);
lean_dec(v___y_3453_);
lean_dec_ref(v___y_3452_);
lean_dec(v___y_3451_);
lean_dec_ref(v___y_3450_);
lean_dec(v___y_3449_);
lean_dec_ref(v___y_3448_);
return v_res_3457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3(lean_object* v_00_u03b1_3458_, lean_object* v_x_3459_, lean_object* v_mkInfoTree_3460_, lean_object* v___y_3461_, lean_object* v___y_3462_, lean_object* v___y_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_){
_start:
{
lean_object* v___x_3470_; 
v___x_3470_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___redArg(v_x_3459_, v_mkInfoTree_3460_, v___y_3461_, v___y_3462_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_);
return v___x_3470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3___boxed(lean_object* v_00_u03b1_3471_, lean_object* v_x_3472_, lean_object* v_mkInfoTree_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_, lean_object* v___y_3481_, lean_object* v___y_3482_){
_start:
{
lean_object* v_res_3483_; 
v_res_3483_ = l_Lean_Elab_withInfoTreeContext___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__3(v_00_u03b1_3471_, v_x_3472_, v_mkInfoTree_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_, v___y_3479_, v___y_3480_, v___y_3481_);
lean_dec(v___y_3481_);
lean_dec_ref(v___y_3480_);
lean_dec(v___y_3479_);
lean_dec_ref(v___y_3478_);
lean_dec(v___y_3477_);
lean_dec_ref(v___y_3476_);
lean_dec(v___y_3475_);
lean_dec_ref(v___y_3474_);
return v_res_3483_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0(lean_object* v_00_u03b2_3484_, lean_object* v_x_3485_, lean_object* v_x_3486_, lean_object* v_x_3487_){
_start:
{
lean_object* v___x_3488_; 
v___x_3488_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0___redArg(v_x_3485_, v_x_3486_, v_x_3487_);
return v___x_3488_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_3489_, lean_object* v_x_3490_, size_t v_x_3491_, size_t v_x_3492_, lean_object* v_x_3493_, lean_object* v_x_3494_){
_start:
{
lean_object* v___x_3495_; 
v___x_3495_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___redArg(v_x_3490_, v_x_3491_, v_x_3492_, v_x_3493_, v_x_3494_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_3496_, lean_object* v_x_3497_, lean_object* v_x_3498_, lean_object* v_x_3499_, lean_object* v_x_3500_, lean_object* v_x_3501_){
_start:
{
size_t v_x_96163__boxed_3502_; size_t v_x_96164__boxed_3503_; lean_object* v_res_3504_; 
v_x_96163__boxed_3502_ = lean_unbox_usize(v_x_3498_);
lean_dec(v_x_3498_);
v_x_96164__boxed_3503_ = lean_unbox_usize(v_x_3499_);
lean_dec(v_x_3499_);
v_res_3504_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3(v_00_u03b2_3496_, v_x_3497_, v_x_96163__boxed_3502_, v_x_96164__boxed_3503_, v_x_3500_, v_x_3501_);
return v_res_3504_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_3505_, lean_object* v_m_3506_, lean_object* v_a_3507_){
_start:
{
uint8_t v___x_3508_; 
v___x_3508_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___redArg(v_m_3506_, v_a_3507_);
return v___x_3508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b2_3509_, lean_object* v_m_3510_, lean_object* v_a_3511_){
_start:
{
uint8_t v_res_3512_; lean_object* v_r_3513_; 
v_res_3512_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6(v_00_u03b2_3509_, v_m_3510_, v_a_3511_);
lean_dec_ref(v_a_3511_);
lean_dec_ref(v_m_3510_);
v_r_3513_ = lean_box(v_res_3512_);
return v_r_3513_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7(lean_object* v_00_u03b2_3514_, lean_object* v_m_3515_, lean_object* v_a_3516_, lean_object* v_b_3517_){
_start:
{
lean_object* v___x_3518_; 
v___x_3518_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7___redArg(v_m_3515_, v_a_3516_, v_b_3517_);
return v___x_3518_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14(lean_object* v_mvarId_3519_, lean_object* v___y_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_, lean_object* v___y_3524_, lean_object* v___y_3525_, lean_object* v___y_3526_, lean_object* v___y_3527_, lean_object* v___y_3528_){
_start:
{
lean_object* v___x_3530_; 
v___x_3530_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___redArg(v_mvarId_3519_, v___y_3520_, v___y_3526_);
return v___x_3530_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14___boxed(lean_object* v_mvarId_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_){
_start:
{
lean_object* v_res_3542_; 
v_res_3542_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__14(v_mvarId_3531_, v___y_3532_, v___y_3533_, v___y_3534_, v___y_3535_, v___y_3536_, v___y_3537_, v___y_3538_, v___y_3539_, v___y_3540_);
lean_dec(v___y_3540_);
lean_dec_ref(v___y_3539_);
lean_dec(v___y_3538_);
lean_dec_ref(v___y_3537_);
lean_dec(v___y_3536_);
lean_dec_ref(v___y_3535_);
lean_dec(v___y_3534_);
lean_dec_ref(v___y_3533_);
lean_dec(v_mvarId_3531_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15(lean_object* v_mvarId_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_){
_start:
{
lean_object* v___x_3554_; 
v___x_3554_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___redArg(v_mvarId_3543_, v___y_3544_, v___y_3550_);
return v___x_3554_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15___boxed(lean_object* v_mvarId_3555_, lean_object* v___y_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_, lean_object* v___y_3560_, lean_object* v___y_3561_, lean_object* v___y_3562_, lean_object* v___y_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_){
_start:
{
lean_object* v_res_3566_; 
v_res_3566_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visitMVar___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__8_spec__15(v_mvarId_3555_, v___y_3556_, v___y_3557_, v___y_3558_, v___y_3559_, v___y_3560_, v___y_3561_, v___y_3562_, v___y_3563_, v___y_3564_);
lean_dec(v___y_3564_);
lean_dec_ref(v___y_3563_);
lean_dec(v___y_3562_);
lean_dec_ref(v___y_3561_);
lean_dec(v___y_3560_);
lean_dec_ref(v___y_3559_);
lean_dec(v___y_3558_);
lean_dec_ref(v___y_3557_);
lean_dec(v_mvarId_3555_);
return v_res_3566_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6(lean_object* v_00_u03b2_3567_, lean_object* v_n_3568_, lean_object* v_k_3569_, lean_object* v_v_3570_){
_start:
{
lean_object* v___x_3571_; 
v___x_3571_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6___redArg(v_n_3568_, v_k_3569_, v_v_3570_);
return v___x_3571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7(lean_object* v_00_u03b2_3572_, size_t v_depth_3573_, lean_object* v_keys_3574_, lean_object* v_vals_3575_, lean_object* v_heq_3576_, lean_object* v_i_3577_, lean_object* v_entries_3578_){
_start:
{
lean_object* v___x_3579_; 
v___x_3579_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___redArg(v_depth_3573_, v_keys_3574_, v_vals_3575_, v_i_3577_, v_entries_3578_);
return v___x_3579_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7___boxed(lean_object* v_00_u03b2_3580_, lean_object* v_depth_3581_, lean_object* v_keys_3582_, lean_object* v_vals_3583_, lean_object* v_heq_3584_, lean_object* v_i_3585_, lean_object* v_entries_3586_){
_start:
{
size_t v_depth_boxed_3587_; lean_object* v_res_3588_; 
v_depth_boxed_3587_ = lean_unbox_usize(v_depth_3581_);
lean_dec(v_depth_3581_);
v_res_3588_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__7(v_00_u03b2_3580_, v_depth_boxed_3587_, v_keys_3582_, v_vals_3583_, v_heq_3584_, v_i_3585_, v_entries_3586_);
lean_dec_ref(v_vals_3583_);
lean_dec_ref(v_keys_3582_);
return v_res_3588_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10(lean_object* v_00_u03b2_3589_, lean_object* v_a_3590_, lean_object* v_x_3591_){
_start:
{
uint8_t v___x_3592_; 
v___x_3592_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___redArg(v_a_3590_, v_x_3591_);
return v___x_3592_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10___boxed(lean_object* v_00_u03b2_3593_, lean_object* v_a_3594_, lean_object* v_x_3595_){
_start:
{
uint8_t v_res_3596_; lean_object* v_r_3597_; 
v_res_3596_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__6_spec__10(v_00_u03b2_3593_, v_a_3594_, v_x_3595_);
lean_dec(v_x_3595_);
lean_dec_ref(v_a_3594_);
v_r_3597_ = lean_box(v_res_3596_);
return v_r_3597_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12(lean_object* v_00_u03b2_3598_, lean_object* v_data_3599_){
_start:
{
lean_object* v___x_3600_; 
v___x_3600_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12___redArg(v_data_3599_);
return v___x_3600_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8(lean_object* v_00_u03b2_3601_, lean_object* v_x_3602_, lean_object* v_x_3603_, lean_object* v_x_3604_, lean_object* v_x_3605_){
_start:
{
lean_object* v___x_3606_; 
v___x_3606_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__0_spec__0_spec__3_spec__6_spec__8___redArg(v_x_3602_, v_x_3603_, v_x_3604_, v_x_3605_);
return v___x_3606_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14(lean_object* v_00_u03b2_3607_, lean_object* v_i_3608_, lean_object* v_source_3609_, lean_object* v_target_3610_){
_start:
{
lean_object* v___x_3611_; 
v___x_3611_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14___redArg(v_i_3608_, v_source_3609_, v_target_3610_);
return v___x_3611_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18(lean_object* v_00_u03b2_3612_, lean_object* v_x_3613_, lean_object* v_x_3614_){
_start:
{
lean_object* v___x_3615_; 
v___x_3615_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Util_OccursCheck_0__Lean_occursCheck_visit___at___00Lean_occursCheck___at___00__private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore_spec__1_spec__2_spec__7_spec__12_spec__14_spec__18___redArg(v_x_3613_, v_x_3614_);
return v___x_3615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpa(lean_object* v_a_3616_, lean_object* v_a_3617_, lean_object* v_a_3618_, lean_object* v_a_3619_, lean_object* v_a_3620_, lean_object* v_a_3621_, lean_object* v_a_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_){
_start:
{
uint8_t v___x_3626_; lean_object* v___x_3627_; 
v___x_3626_ = 1;
v___x_3627_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore(v___x_3626_, v_a_3616_, v_a_3617_, v_a_3618_, v_a_3619_, v_a_3620_, v_a_3621_, v_a_3622_, v_a_3623_, v_a_3624_);
return v___x_3627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpa___boxed(lean_object* v_a_3628_, lean_object* v_a_3629_, lean_object* v_a_3630_, lean_object* v_a_3631_, lean_object* v_a_3632_, lean_object* v_a_3633_, lean_object* v_a_3634_, lean_object* v_a_3635_, lean_object* v_a_3636_, lean_object* v_a_3637_){
_start:
{
lean_object* v_res_3638_; 
v_res_3638_ = l_Lean_Elab_Tactic_Simpa_evalSimpa(v_a_3628_, v_a_3629_, v_a_3630_, v_a_3631_, v_a_3632_, v_a_3633_, v_a_3634_, v_a_3635_, v_a_3636_);
lean_dec(v_a_3636_);
lean_dec_ref(v_a_3635_);
lean_dec(v_a_3634_);
lean_dec_ref(v_a_3633_);
lean_dec(v_a_3632_);
lean_dec_ref(v_a_3631_);
lean_dec(v_a_3630_);
lean_dec_ref(v_a_3629_);
return v_res_3638_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1(){
_start:
{
lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; 
v___x_3649_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_3650_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3));
v___x_3651_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3));
v___x_3652_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Simpa_evalSimpa___boxed), 10, 0);
v___x_3653_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3649_, v___x_3650_, v___x_3651_, v___x_3652_);
return v___x_3653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___boxed(lean_object* v_a_3654_){
_start:
{
lean_object* v_res_3655_; 
v_res_3655_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1();
return v_res_3655_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3(){
_start:
{
lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; 
v___x_3682_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1___closed__3));
v___x_3683_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___closed__6));
v___x_3684_ = l_Lean_addBuiltinDeclarationRanges(v___x_3682_, v___x_3683_);
return v___x_3684_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3___boxed(lean_object* v_a_3685_){
_start:
{
lean_object* v_res_3686_; 
v_res_3686_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3();
return v_res_3686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(lean_object* v_x_3689_){
_start:
{
lean_object* v___x_3690_; 
v___x_3690_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0));
return v___x_3690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___boxed(lean_object* v_x_3691_){
_start:
{
lean_object* v_res_3692_; 
v_res_3692_ = l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(v_x_3691_);
lean_dec(v_x_3691_);
return v_res_3692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang(lean_object* v_stx_3704_, lean_object* v_a_3705_, lean_object* v_a_3706_, lean_object* v_a_3707_, lean_object* v_a_3708_, lean_object* v_a_3709_, lean_object* v_a_3710_, lean_object* v_a_3711_, lean_object* v_a_3712_){
_start:
{
lean_object* v___y_3715_; lean_object* v___y_3716_; lean_object* v___y_3717_; lean_object* v___y_3718_; lean_object* v___y_3719_; lean_object* v___y_3720_; lean_object* v___y_3721_; lean_object* v___y_3722_; lean_object* v___y_3723_; lean_object* v___y_3724_; lean_object* v___y_3725_; uint8_t v___y_3726_; lean_object* v___y_3727_; lean_object* v___y_3728_; lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___y_3731_; lean_object* v___y_3732_; lean_object* v___y_3733_; lean_object* v___y_3734_; lean_object* v___y_3735_; lean_object* v___y_3736_; lean_object* v___x_3745_; uint8_t v___x_3746_; 
v___x_3745_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0));
lean_inc(v_stx_3704_);
v___x_3746_ = l_Lean_Syntax_isOfKind(v_stx_3704_, v___x_3745_);
if (v___x_3746_ == 0)
{
lean_object* v___x_3747_; 
lean_dec(v_stx_3704_);
v___x_3747_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3747_;
}
else
{
lean_object* v___x_3748_; lean_object* v___y_3750_; lean_object* v___y_3751_; lean_object* v___y_3752_; lean_object* v___y_3753_; lean_object* v___y_3754_; lean_object* v___y_3755_; lean_object* v___y_3756_; lean_object* v___y_3757_; lean_object* v___y_3758_; lean_object* v___y_3759_; lean_object* v___y_3760_; uint8_t v___y_3761_; lean_object* v___y_3762_; lean_object* v___y_3763_; lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3766_; lean_object* v___y_3767_; lean_object* v___y_3768_; lean_object* v___y_3769_; lean_object* v___y_3770_; lean_object* v___y_3771_; lean_object* v___y_3786_; lean_object* v___y_3787_; lean_object* v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3791_; lean_object* v___y_3792_; lean_object* v___y_3793_; lean_object* v___y_3794_; lean_object* v___y_3795_; lean_object* v___y_3796_; uint8_t v___y_3797_; lean_object* v___y_3798_; lean_object* v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3817_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3823_; lean_object* v___y_3824_; lean_object* v___y_3825_; lean_object* v___y_3826_; lean_object* v___y_3827_; uint8_t v___y_3828_; lean_object* v___y_3829_; lean_object* v___y_3830_; lean_object* v___y_3831_; lean_object* v___y_3832_; lean_object* v___y_3833_; lean_object* v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3846_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; uint8_t v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3864_; lean_object* v___y_3865_; lean_object* v___y_3866_; lean_object* v_tk_3875_; lean_object* v___y_3877_; lean_object* v___y_3878_; lean_object* v___y_3879_; lean_object* v___y_3880_; lean_object* v___y_3881_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3887_; lean_object* v___y_3888_; lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v___y_3908_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3913_; lean_object* v_args_3914_; lean_object* v___y_3915_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3919_; lean_object* v___y_3920_; lean_object* v___y_3921_; lean_object* v___y_3922_; lean_object* v___x_3935_; lean_object* v___y_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v___y_3940_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v_only_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; lean_object* v___y_3948_; lean_object* v___y_3949_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3965_; lean_object* v___y_3966_; lean_object* v_unfold_3967_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; lean_object* v___y_3974_; lean_object* v___y_3975_; lean_object* v_squeeze_3994_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; lean_object* v___y_3998_; lean_object* v___y_3999_; lean_object* v___y_4000_; lean_object* v___y_4001_; lean_object* v___y_4002_; lean_object* v___x_4011_; uint8_t v___x_4012_; 
v___x_3748_ = lean_unsigned_to_nat(0u);
v_tk_3875_ = l_Lean_Syntax_getArg(v_stx_3704_, v___x_3748_);
v___x_3935_ = lean_unsigned_to_nat(1u);
v___x_4011_ = l_Lean_Syntax_getArg(v_stx_3704_, v___x_3935_);
v___x_4012_ = l_Lean_Syntax_isNone(v___x_4011_);
if (v___x_4012_ == 0)
{
uint8_t v___x_4013_; 
lean_inc(v___x_4011_);
v___x_4013_ = l_Lean_Syntax_matchesNull(v___x_4011_, v___x_3935_);
if (v___x_4013_ == 0)
{
lean_object* v___x_4014_; 
lean_dec(v___x_4011_);
lean_dec(v_tk_3875_);
lean_dec(v_stx_3704_);
v___x_4014_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_4014_;
}
else
{
lean_object* v_squeeze_4015_; lean_object* v___x_4016_; 
v_squeeze_4015_ = l_Lean_Syntax_getArg(v___x_4011_, v___x_3748_);
lean_dec(v___x_4011_);
v___x_4016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4016_, 0, v_squeeze_4015_);
v_squeeze_3994_ = v___x_4016_;
v___y_3995_ = v_a_3705_;
v___y_3996_ = v_a_3706_;
v___y_3997_ = v_a_3707_;
v___y_3998_ = v_a_3708_;
v___y_3999_ = v_a_3709_;
v___y_4000_ = v_a_3710_;
v___y_4001_ = v_a_3711_;
v___y_4002_ = v_a_3712_;
goto v___jp_3993_;
}
}
else
{
lean_object* v___x_4017_; 
lean_dec(v___x_4011_);
v___x_4017_ = lean_box(0);
v_squeeze_3994_ = v___x_4017_;
v___y_3995_ = v_a_3705_;
v___y_3996_ = v_a_3706_;
v___y_3997_ = v_a_3707_;
v___y_3998_ = v_a_3708_;
v___y_3999_ = v_a_3709_;
v___y_4000_ = v_a_3710_;
v___y_4001_ = v_a_3711_;
v___y_4002_ = v_a_3712_;
goto v___jp_3993_;
}
v___jp_3749_:
{
lean_object* v___x_3772_; lean_object* v___x_3773_; 
lean_inc_ref(v___y_3769_);
v___x_3772_ = l_Array_append___redArg(v___y_3769_, v___y_3771_);
lean_dec_ref(v___y_3771_);
lean_inc(v___y_3760_);
lean_inc(v___y_3757_);
v___x_3773_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3773_, 0, v___y_3757_);
lean_ctor_set(v___x_3773_, 1, v___y_3760_);
lean_ctor_set(v___x_3773_, 2, v___x_3772_);
if (lean_obj_tag(v___y_3753_) == 1)
{
lean_object* v_val_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; 
v_val_3774_ = lean_ctor_get(v___y_3753_, 0);
lean_inc(v_val_3774_);
lean_dec_ref_known(v___y_3753_, 1);
v___x_3775_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5));
v___x_3776_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__4));
lean_inc_n(v___y_3757_, 4);
v___x_3777_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3777_, 0, v___y_3757_);
lean_ctor_set(v___x_3777_, 1, v___x_3776_);
lean_inc_ref(v___y_3769_);
v___x_3778_ = l_Array_append___redArg(v___y_3769_, v_val_3774_);
lean_dec(v_val_3774_);
lean_inc(v___y_3760_);
v___x_3779_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3779_, 0, v___y_3757_);
lean_ctor_set(v___x_3779_, 1, v___y_3760_);
lean_ctor_set(v___x_3779_, 2, v___x_3778_);
v___x_3780_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__5));
v___x_3781_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3781_, 0, v___y_3757_);
lean_ctor_set(v___x_3781_, 1, v___x_3780_);
v___x_3782_ = l_Lean_Syntax_node3(v___y_3757_, v___x_3775_, v___x_3777_, v___x_3779_, v___x_3781_);
v___x_3783_ = l_Array_mkArray1___redArg(v___x_3782_);
v___y_3715_ = v___y_3750_;
v___y_3716_ = v___y_3751_;
v___y_3717_ = v___y_3752_;
v___y_3718_ = v___y_3754_;
v___y_3719_ = v___y_3755_;
v___y_3720_ = v___y_3756_;
v___y_3721_ = v___y_3757_;
v___y_3722_ = v___x_3773_;
v___y_3723_ = v___y_3758_;
v___y_3724_ = v___y_3759_;
v___y_3725_ = v___y_3760_;
v___y_3726_ = v___y_3761_;
v___y_3727_ = v___y_3762_;
v___y_3728_ = v___y_3764_;
v___y_3729_ = v___y_3763_;
v___y_3730_ = v___y_3766_;
v___y_3731_ = v___y_3765_;
v___y_3732_ = v___y_3768_;
v___y_3733_ = v___y_3767_;
v___y_3734_ = v___y_3769_;
v___y_3735_ = v___y_3770_;
v___y_3736_ = v___x_3783_;
goto v___jp_3714_;
}
else
{
lean_object* v___x_3784_; 
lean_dec(v___y_3753_);
v___x_3784_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0));
v___y_3715_ = v___y_3750_;
v___y_3716_ = v___y_3751_;
v___y_3717_ = v___y_3752_;
v___y_3718_ = v___y_3754_;
v___y_3719_ = v___y_3755_;
v___y_3720_ = v___y_3756_;
v___y_3721_ = v___y_3757_;
v___y_3722_ = v___x_3773_;
v___y_3723_ = v___y_3758_;
v___y_3724_ = v___y_3759_;
v___y_3725_ = v___y_3760_;
v___y_3726_ = v___y_3761_;
v___y_3727_ = v___y_3762_;
v___y_3728_ = v___y_3764_;
v___y_3729_ = v___y_3763_;
v___y_3730_ = v___y_3766_;
v___y_3731_ = v___y_3765_;
v___y_3732_ = v___y_3768_;
v___y_3733_ = v___y_3767_;
v___y_3734_ = v___y_3769_;
v___y_3735_ = v___y_3770_;
v___y_3736_ = v___x_3784_;
goto v___jp_3714_;
}
}
v___jp_3785_:
{
lean_object* v___x_3808_; lean_object* v___x_3809_; 
lean_inc_ref(v___y_3805_);
v___x_3808_ = l_Array_append___redArg(v___y_3805_, v___y_3807_);
lean_dec_ref(v___y_3807_);
lean_inc(v___y_3798_);
lean_inc(v___y_3794_);
v___x_3809_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3809_, 0, v___y_3794_);
lean_ctor_set(v___x_3809_, 1, v___y_3798_);
lean_ctor_set(v___x_3809_, 2, v___x_3808_);
if (lean_obj_tag(v___y_3793_) == 1)
{
lean_object* v_val_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; 
v_val_3810_ = lean_ctor_get(v___y_3793_, 0);
lean_inc(v_val_3810_);
lean_dec_ref_known(v___y_3793_, 1);
v___x_3811_ = l_Lean_SourceInfo_fromRef(v_val_3810_, v___x_3746_);
lean_dec(v_val_3810_);
v___x_3812_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__6));
v___x_3813_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3813_, 0, v___x_3811_);
lean_ctor_set(v___x_3813_, 1, v___x_3812_);
v___x_3814_ = l_Array_mkArray1___redArg(v___x_3813_);
v___y_3750_ = v___y_3786_;
v___y_3751_ = v___y_3787_;
v___y_3752_ = v___y_3788_;
v___y_3753_ = v___y_3789_;
v___y_3754_ = v___y_3790_;
v___y_3755_ = v___y_3791_;
v___y_3756_ = v___y_3792_;
v___y_3757_ = v___y_3794_;
v___y_3758_ = v___y_3795_;
v___y_3759_ = v___y_3796_;
v___y_3760_ = v___y_3798_;
v___y_3761_ = v___y_3797_;
v___y_3762_ = v___y_3799_;
v___y_3763_ = v___x_3809_;
v___y_3764_ = v___y_3800_;
v___y_3765_ = v___y_3802_;
v___y_3766_ = v___y_3801_;
v___y_3767_ = v___y_3804_;
v___y_3768_ = v___y_3803_;
v___y_3769_ = v___y_3805_;
v___y_3770_ = v___y_3806_;
v___y_3771_ = v___x_3814_;
goto v___jp_3749_;
}
else
{
lean_object* v___x_3815_; 
v___x_3815_ = l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(v___y_3793_);
lean_dec(v___y_3793_);
v___y_3750_ = v___y_3786_;
v___y_3751_ = v___y_3787_;
v___y_3752_ = v___y_3788_;
v___y_3753_ = v___y_3789_;
v___y_3754_ = v___y_3790_;
v___y_3755_ = v___y_3791_;
v___y_3756_ = v___y_3792_;
v___y_3757_ = v___y_3794_;
v___y_3758_ = v___y_3795_;
v___y_3759_ = v___y_3796_;
v___y_3760_ = v___y_3798_;
v___y_3761_ = v___y_3797_;
v___y_3762_ = v___y_3799_;
v___y_3763_ = v___x_3809_;
v___y_3764_ = v___y_3800_;
v___y_3765_ = v___y_3802_;
v___y_3766_ = v___y_3801_;
v___y_3767_ = v___y_3804_;
v___y_3768_ = v___y_3803_;
v___y_3769_ = v___y_3805_;
v___y_3770_ = v___y_3806_;
v___y_3771_ = v___x_3815_;
goto v___jp_3749_;
}
}
v___jp_3816_:
{
lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; 
lean_inc_ref(v___y_3835_);
v___x_3838_ = l_Array_append___redArg(v___y_3835_, v___y_3837_);
lean_dec_ref(v___y_3837_);
lean_inc(v___y_3829_);
lean_inc(v___y_3825_);
v___x_3839_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3839_, 0, v___y_3825_);
lean_ctor_set(v___x_3839_, 1, v___y_3829_);
lean_ctor_set(v___x_3839_, 2, v___x_3838_);
v___x_3840_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__7));
if (lean_obj_tag(v___y_3832_) == 0)
{
lean_object* v___x_3841_; 
v___x_3841_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0));
v___y_3786_ = v___y_3817_;
v___y_3787_ = v___y_3818_;
v___y_3788_ = v___y_3819_;
v___y_3789_ = v___y_3820_;
v___y_3790_ = v___y_3821_;
v___y_3791_ = v___y_3822_;
v___y_3792_ = v___y_3823_;
v___y_3793_ = v___y_3824_;
v___y_3794_ = v___y_3825_;
v___y_3795_ = v___y_3827_;
v___y_3796_ = v___y_3826_;
v___y_3797_ = v___y_3828_;
v___y_3798_ = v___y_3829_;
v___y_3799_ = v___y_3830_;
v___y_3800_ = v___y_3831_;
v___y_3801_ = v___x_3840_;
v___y_3802_ = v___x_3839_;
v___y_3803_ = v___y_3834_;
v___y_3804_ = v___y_3833_;
v___y_3805_ = v___y_3835_;
v___y_3806_ = v___y_3836_;
v___y_3807_ = v___x_3841_;
goto v___jp_3785_;
}
else
{
lean_object* v_val_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; 
v_val_3842_ = lean_ctor_get(v___y_3832_, 0);
lean_inc(v_val_3842_);
lean_dec_ref_known(v___y_3832_, 1);
v___x_3843_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0___closed__0));
v___x_3844_ = lean_array_push(v___x_3843_, v_val_3842_);
v___y_3786_ = v___y_3817_;
v___y_3787_ = v___y_3818_;
v___y_3788_ = v___y_3819_;
v___y_3789_ = v___y_3820_;
v___y_3790_ = v___y_3821_;
v___y_3791_ = v___y_3822_;
v___y_3792_ = v___y_3823_;
v___y_3793_ = v___y_3824_;
v___y_3794_ = v___y_3825_;
v___y_3795_ = v___y_3827_;
v___y_3796_ = v___y_3826_;
v___y_3797_ = v___y_3828_;
v___y_3798_ = v___y_3829_;
v___y_3799_ = v___y_3830_;
v___y_3800_ = v___y_3831_;
v___y_3801_ = v___x_3840_;
v___y_3802_ = v___x_3839_;
v___y_3803_ = v___y_3834_;
v___y_3804_ = v___y_3833_;
v___y_3805_ = v___y_3835_;
v___y_3806_ = v___y_3836_;
v___y_3807_ = v___x_3844_;
goto v___jp_3785_;
}
}
v___jp_3845_:
{
lean_object* v___x_3867_; lean_object* v___x_3868_; 
lean_inc_ref(v___y_3864_);
v___x_3867_ = l_Array_append___redArg(v___y_3864_, v___y_3866_);
lean_dec_ref(v___y_3866_);
lean_inc(v___y_3858_);
lean_inc(v___y_3854_);
v___x_3868_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3868_, 0, v___y_3854_);
lean_ctor_set(v___x_3868_, 1, v___y_3858_);
lean_ctor_set(v___x_3868_, 2, v___x_3867_);
if (lean_obj_tag(v___y_3855_) == 1)
{
lean_object* v_val_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; 
v_val_3869_ = lean_ctor_get(v___y_3855_, 0);
lean_inc(v_val_3869_);
lean_dec_ref_known(v___y_3855_, 1);
v___x_3870_ = l_Lean_SourceInfo_fromRef(v_val_3869_, v___x_3746_);
lean_dec(v_val_3869_);
v___x_3871_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__9));
v___x_3872_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3872_, 0, v___x_3870_);
lean_ctor_set(v___x_3872_, 1, v___x_3871_);
v___x_3873_ = l_Array_mkArray1___redArg(v___x_3872_);
v___y_3817_ = v___y_3846_;
v___y_3818_ = v___y_3847_;
v___y_3819_ = v___y_3848_;
v___y_3820_ = v___y_3849_;
v___y_3821_ = v___y_3850_;
v___y_3822_ = v___y_3851_;
v___y_3823_ = v___y_3852_;
v___y_3824_ = v___y_3853_;
v___y_3825_ = v___y_3854_;
v___y_3826_ = v___x_3868_;
v___y_3827_ = v___y_3856_;
v___y_3828_ = v___y_3857_;
v___y_3829_ = v___y_3858_;
v___y_3830_ = v___y_3859_;
v___y_3831_ = v___y_3860_;
v___y_3832_ = v___y_3861_;
v___y_3833_ = v___y_3863_;
v___y_3834_ = v___y_3862_;
v___y_3835_ = v___y_3864_;
v___y_3836_ = v___y_3865_;
v___y_3837_ = v___x_3873_;
goto v___jp_3816_;
}
else
{
lean_object* v___x_3874_; 
v___x_3874_ = l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(v___y_3855_);
lean_dec(v___y_3855_);
v___y_3817_ = v___y_3846_;
v___y_3818_ = v___y_3847_;
v___y_3819_ = v___y_3848_;
v___y_3820_ = v___y_3849_;
v___y_3821_ = v___y_3850_;
v___y_3822_ = v___y_3851_;
v___y_3823_ = v___y_3852_;
v___y_3824_ = v___y_3853_;
v___y_3825_ = v___y_3854_;
v___y_3826_ = v___x_3868_;
v___y_3827_ = v___y_3856_;
v___y_3828_ = v___y_3857_;
v___y_3829_ = v___y_3858_;
v___y_3830_ = v___y_3859_;
v___y_3831_ = v___y_3860_;
v___y_3832_ = v___y_3861_;
v___y_3833_ = v___y_3863_;
v___y_3834_ = v___y_3862_;
v___y_3835_ = v___y_3864_;
v___y_3836_ = v___y_3865_;
v___y_3837_ = v___x_3874_;
goto v___jp_3816_;
}
}
v___jp_3876_:
{
lean_object* v_ref_3892_; uint8_t v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
v_ref_3892_ = lean_ctor_get(v___y_3878_, 2);
v___x_3893_ = 0;
v___x_3894_ = l_Lean_SourceInfo_fromRef(v_ref_3892_, v___x_3893_);
v___x_3895_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__2));
v___x_3896_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__3));
v___x_3897_ = l_Lean_SourceInfo_fromRef(v_tk_3875_, v___x_3746_);
lean_dec(v_tk_3875_);
v___x_3898_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3898_, 0, v___x_3897_);
lean_ctor_set(v___x_3898_, 1, v___x_3895_);
v___x_3899_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__2));
v___x_3900_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3, &l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3_once, _init_l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__1___closed__3);
if (lean_obj_tag(v___y_3889_) == 1)
{
lean_object* v_val_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; 
v_val_3901_ = lean_ctor_get(v___y_3889_, 0);
lean_inc(v_val_3901_);
lean_dec_ref_known(v___y_3889_, 1);
v___x_3902_ = l_Lean_SourceInfo_fromRef(v_val_3901_, v___x_3746_);
lean_dec(v_val_3901_);
v___x_3903_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__1));
v___x_3904_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3904_, 0, v___x_3902_);
lean_ctor_set(v___x_3904_, 1, v___x_3903_);
v___x_3905_ = l_Array_mkArray1___redArg(v___x_3904_);
v___y_3846_ = v___y_3877_;
v___y_3847_ = v___x_3898_;
v___y_3848_ = v___x_3896_;
v___y_3849_ = v___y_3879_;
v___y_3850_ = v___y_3878_;
v___y_3851_ = v___y_3880_;
v___y_3852_ = v___y_3881_;
v___y_3853_ = v___y_3882_;
v___y_3854_ = v___x_3894_;
v___y_3855_ = v___y_3883_;
v___y_3856_ = v___y_3884_;
v___y_3857_ = v___x_3893_;
v___y_3858_ = v___x_3899_;
v___y_3859_ = v___y_3885_;
v___y_3860_ = v___y_3886_;
v___y_3861_ = v___y_3891_;
v___y_3862_ = v___y_3887_;
v___y_3863_ = v___y_3888_;
v___y_3864_ = v___x_3900_;
v___y_3865_ = v___y_3890_;
v___y_3866_ = v___x_3905_;
goto v___jp_3845_;
}
else
{
lean_object* v___x_3906_; 
v___x_3906_ = l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___lam__0(v___y_3889_);
lean_dec(v___y_3889_);
v___y_3846_ = v___y_3877_;
v___y_3847_ = v___x_3898_;
v___y_3848_ = v___x_3896_;
v___y_3849_ = v___y_3879_;
v___y_3850_ = v___y_3878_;
v___y_3851_ = v___y_3880_;
v___y_3852_ = v___y_3881_;
v___y_3853_ = v___y_3882_;
v___y_3854_ = v___x_3894_;
v___y_3855_ = v___y_3883_;
v___y_3856_ = v___y_3884_;
v___y_3857_ = v___x_3893_;
v___y_3858_ = v___x_3899_;
v___y_3859_ = v___y_3885_;
v___y_3860_ = v___y_3886_;
v___y_3861_ = v___y_3891_;
v___y_3862_ = v___y_3887_;
v___y_3863_ = v___y_3888_;
v___y_3864_ = v___x_3900_;
v___y_3865_ = v___y_3890_;
v___y_3866_ = v___x_3906_;
goto v___jp_3845_;
}
}
v___jp_3907_:
{
lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; 
v___x_3923_ = lean_unsigned_to_nat(5u);
v___x_3924_ = l_Lean_Syntax_getArg(v___y_3909_, v___x_3923_);
lean_dec(v___y_3909_);
v___x_3925_ = l_Lean_Syntax_getOptional_x3f(v___y_3908_);
lean_dec(v___y_3908_);
if (lean_obj_tag(v___x_3925_) == 0)
{
lean_object* v___x_3926_; 
v___x_3926_ = lean_box(0);
v___y_3877_ = v___y_3915_;
v___y_3878_ = v___y_3921_;
v___y_3879_ = v_args_3914_;
v___y_3880_ = v___y_3920_;
v___y_3881_ = v___y_3918_;
v___y_3882_ = v___y_3910_;
v___y_3883_ = v___y_3911_;
v___y_3884_ = v___y_3917_;
v___y_3885_ = v___y_3922_;
v___y_3886_ = v___y_3916_;
v___y_3887_ = v___y_3919_;
v___y_3888_ = v___y_3912_;
v___y_3889_ = v___y_3913_;
v___y_3890_ = v___x_3924_;
v___y_3891_ = v___x_3926_;
goto v___jp_3876_;
}
else
{
lean_object* v_val_3927_; lean_object* v___x_3929_; uint8_t v_isShared_3930_; uint8_t v_isSharedCheck_3934_; 
v_val_3927_ = lean_ctor_get(v___x_3925_, 0);
v_isSharedCheck_3934_ = !lean_is_exclusive(v___x_3925_);
if (v_isSharedCheck_3934_ == 0)
{
v___x_3929_ = v___x_3925_;
v_isShared_3930_ = v_isSharedCheck_3934_;
goto v_resetjp_3928_;
}
else
{
lean_inc(v_val_3927_);
lean_dec(v___x_3925_);
v___x_3929_ = lean_box(0);
v_isShared_3930_ = v_isSharedCheck_3934_;
goto v_resetjp_3928_;
}
v_resetjp_3928_:
{
lean_object* v___x_3932_; 
if (v_isShared_3930_ == 0)
{
v___x_3932_ = v___x_3929_;
goto v_reusejp_3931_;
}
else
{
lean_object* v_reuseFailAlloc_3933_; 
v_reuseFailAlloc_3933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3933_, 0, v_val_3927_);
v___x_3932_ = v_reuseFailAlloc_3933_;
goto v_reusejp_3931_;
}
v_reusejp_3931_:
{
v___y_3877_ = v___y_3915_;
v___y_3878_ = v___y_3921_;
v___y_3879_ = v_args_3914_;
v___y_3880_ = v___y_3920_;
v___y_3881_ = v___y_3918_;
v___y_3882_ = v___y_3910_;
v___y_3883_ = v___y_3911_;
v___y_3884_ = v___y_3917_;
v___y_3885_ = v___y_3922_;
v___y_3886_ = v___y_3916_;
v___y_3887_ = v___y_3919_;
v___y_3888_ = v___y_3912_;
v___y_3889_ = v___y_3913_;
v___y_3890_ = v___x_3924_;
v___y_3891_ = v___x_3932_;
goto v___jp_3876_;
}
}
}
}
v___jp_3936_:
{
lean_object* v___x_3952_; uint8_t v___x_3953_; 
v___x_3952_ = l_Lean_Syntax_getArg(v___y_3938_, v___y_3942_);
v___x_3953_ = l_Lean_Syntax_isNone(v___x_3952_);
if (v___x_3953_ == 0)
{
uint8_t v___x_3954_; 
lean_inc(v___x_3952_);
v___x_3954_ = l_Lean_Syntax_matchesNull(v___x_3952_, v___x_3935_);
if (v___x_3954_ == 0)
{
lean_object* v___x_3955_; 
lean_dec(v___x_3952_);
lean_dec(v_only_3943_);
lean_dec(v___y_3941_);
lean_dec(v___y_3940_);
lean_dec(v___y_3939_);
lean_dec(v___y_3938_);
lean_dec(v___y_3937_);
lean_dec(v_tk_3875_);
v___x_3955_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3955_;
}
else
{
lean_object* v___x_3956_; lean_object* v___x_3957_; uint8_t v___x_3958_; 
v___x_3956_ = l_Lean_Syntax_getArg(v___x_3952_, v___x_3748_);
lean_dec(v___x_3952_);
v___x_3957_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__5));
lean_inc(v___x_3956_);
v___x_3958_ = l_Lean_Syntax_isOfKind(v___x_3956_, v___x_3957_);
if (v___x_3958_ == 0)
{
lean_object* v___x_3959_; 
lean_dec(v___x_3956_);
lean_dec(v_only_3943_);
lean_dec(v___y_3941_);
lean_dec(v___y_3940_);
lean_dec(v___y_3939_);
lean_dec(v___y_3938_);
lean_dec(v___y_3937_);
lean_dec(v_tk_3875_);
v___x_3959_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3959_;
}
else
{
lean_object* v___x_3960_; lean_object* v_args_3961_; lean_object* v___x_3962_; 
v___x_3960_ = l_Lean_Syntax_getArg(v___x_3956_, v___x_3935_);
lean_dec(v___x_3956_);
v_args_3961_ = l_Lean_Syntax_getArgs(v___x_3960_);
lean_dec(v___x_3960_);
v___x_3962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3962_, 0, v_args_3961_);
v___y_3908_ = v___y_3937_;
v___y_3909_ = v___y_3938_;
v___y_3910_ = v_only_3943_;
v___y_3911_ = v___y_3939_;
v___y_3912_ = v___y_3940_;
v___y_3913_ = v___y_3941_;
v_args_3914_ = v___x_3962_;
v___y_3915_ = v___y_3944_;
v___y_3916_ = v___y_3945_;
v___y_3917_ = v___y_3946_;
v___y_3918_ = v___y_3947_;
v___y_3919_ = v___y_3948_;
v___y_3920_ = v___y_3949_;
v___y_3921_ = v___y_3950_;
v___y_3922_ = v___y_3951_;
goto v___jp_3907_;
}
}
}
else
{
lean_object* v___x_3963_; 
lean_dec(v___x_3952_);
v___x_3963_ = lean_box(0);
v___y_3908_ = v___y_3937_;
v___y_3909_ = v___y_3938_;
v___y_3910_ = v_only_3943_;
v___y_3911_ = v___y_3939_;
v___y_3912_ = v___y_3940_;
v___y_3913_ = v___y_3941_;
v_args_3914_ = v___x_3963_;
v___y_3915_ = v___y_3944_;
v___y_3916_ = v___y_3945_;
v___y_3917_ = v___y_3946_;
v___y_3918_ = v___y_3947_;
v___y_3919_ = v___y_3948_;
v___y_3920_ = v___y_3949_;
v___y_3921_ = v___y_3950_;
v___y_3922_ = v___y_3951_;
goto v___jp_3907_;
}
}
v___jp_3964_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; uint8_t v___x_3979_; 
v___x_3976_ = lean_unsigned_to_nat(3u);
v___x_3977_ = l_Lean_Syntax_getArg(v_stx_3704_, v___x_3976_);
lean_dec(v_stx_3704_);
v___x_3978_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__2));
lean_inc(v___x_3977_);
v___x_3979_ = l_Lean_Syntax_isOfKind(v___x_3977_, v___x_3978_);
if (v___x_3979_ == 0)
{
lean_object* v___x_3980_; 
lean_dec(v___x_3977_);
lean_dec(v_unfold_3967_);
lean_dec(v___y_3966_);
lean_dec(v_tk_3875_);
v___x_3980_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3980_;
}
else
{
lean_object* v___x_3981_; lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3981_ = l_Lean_Syntax_getArg(v___x_3977_, v___x_3748_);
v___x_3982_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___closed__9));
lean_inc(v___x_3981_);
v___x_3983_ = l_Lean_Syntax_isOfKind(v___x_3981_, v___x_3982_);
if (v___x_3983_ == 0)
{
lean_object* v___x_3984_; 
lean_dec(v___x_3981_);
lean_dec(v___x_3977_);
lean_dec(v_unfold_3967_);
lean_dec(v___y_3966_);
lean_dec(v_tk_3875_);
v___x_3984_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3984_;
}
else
{
lean_object* v___x_3985_; lean_object* v___x_3986_; uint8_t v___x_3987_; 
v___x_3985_ = l_Lean_Syntax_getArg(v___x_3977_, v___x_3935_);
v___x_3986_ = l_Lean_Syntax_getArg(v___x_3977_, v___y_3965_);
v___x_3987_ = l_Lean_Syntax_isNone(v___x_3986_);
if (v___x_3987_ == 0)
{
uint8_t v___x_3988_; 
lean_inc(v___x_3986_);
v___x_3988_ = l_Lean_Syntax_matchesNull(v___x_3986_, v___x_3935_);
if (v___x_3988_ == 0)
{
lean_object* v___x_3989_; 
lean_dec(v___x_3986_);
lean_dec(v___x_3985_);
lean_dec(v___x_3981_);
lean_dec(v___x_3977_);
lean_dec(v_unfold_3967_);
lean_dec(v___y_3966_);
lean_dec(v_tk_3875_);
v___x_3989_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_3989_;
}
else
{
lean_object* v_only_3990_; lean_object* v___x_3991_; 
v_only_3990_ = l_Lean_Syntax_getArg(v___x_3986_, v___x_3748_);
lean_dec(v___x_3986_);
v___x_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3991_, 0, v_only_3990_);
v___y_3937_ = v___x_3985_;
v___y_3938_ = v___x_3977_;
v___y_3939_ = v_unfold_3967_;
v___y_3940_ = v___x_3981_;
v___y_3941_ = v___y_3966_;
v___y_3942_ = v___x_3976_;
v_only_3943_ = v___x_3991_;
v___y_3944_ = v___y_3968_;
v___y_3945_ = v___y_3969_;
v___y_3946_ = v___y_3970_;
v___y_3947_ = v___y_3971_;
v___y_3948_ = v___y_3972_;
v___y_3949_ = v___y_3973_;
v___y_3950_ = v___y_3974_;
v___y_3951_ = v___y_3975_;
goto v___jp_3936_;
}
}
else
{
lean_object* v___x_3992_; 
lean_dec(v___x_3986_);
v___x_3992_ = lean_box(0);
v___y_3937_ = v___x_3985_;
v___y_3938_ = v___x_3977_;
v___y_3939_ = v_unfold_3967_;
v___y_3940_ = v___x_3981_;
v___y_3941_ = v___y_3966_;
v___y_3942_ = v___x_3976_;
v_only_3943_ = v___x_3992_;
v___y_3944_ = v___y_3968_;
v___y_3945_ = v___y_3969_;
v___y_3946_ = v___y_3970_;
v___y_3947_ = v___y_3971_;
v___y_3948_ = v___y_3972_;
v___y_3949_ = v___y_3973_;
v___y_3950_ = v___y_3974_;
v___y_3951_ = v___y_3975_;
goto v___jp_3936_;
}
}
}
}
v___jp_3993_:
{
lean_object* v___x_4003_; lean_object* v___x_4004_; uint8_t v___x_4005_; 
v___x_4003_ = lean_unsigned_to_nat(2u);
v___x_4004_ = l_Lean_Syntax_getArg(v_stx_3704_, v___x_4003_);
v___x_4005_ = l_Lean_Syntax_isNone(v___x_4004_);
if (v___x_4005_ == 0)
{
uint8_t v___x_4006_; 
lean_inc(v___x_4004_);
v___x_4006_ = l_Lean_Syntax_matchesNull(v___x_4004_, v___x_3935_);
if (v___x_4006_ == 0)
{
lean_object* v___x_4007_; 
lean_dec(v___x_4004_);
lean_dec(v_squeeze_3994_);
lean_dec(v_tk_3875_);
lean_dec(v_stx_3704_);
v___x_4007_ = l_Lean_Elab_throwUnsupportedSyntax___at___00__private_Lean_Elab_Tactic_Simp_0__Lean_Elab_Tactic_elabSimpArg_spec__4___redArg();
return v___x_4007_;
}
else
{
lean_object* v_unfold_4008_; lean_object* v___x_4009_; 
v_unfold_4008_ = l_Lean_Syntax_getArg(v___x_4004_, v___x_3748_);
lean_dec(v___x_4004_);
v___x_4009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4009_, 0, v_unfold_4008_);
v___y_3965_ = v___x_4003_;
v___y_3966_ = v_squeeze_3994_;
v_unfold_3967_ = v___x_4009_;
v___y_3968_ = v___y_3995_;
v___y_3969_ = v___y_3996_;
v___y_3970_ = v___y_3997_;
v___y_3971_ = v___y_3998_;
v___y_3972_ = v___y_3999_;
v___y_3973_ = v___y_4000_;
v___y_3974_ = v___y_4001_;
v___y_3975_ = v___y_4002_;
goto v___jp_3964_;
}
}
else
{
lean_object* v___x_4010_; 
lean_dec(v___x_4004_);
v___x_4010_ = lean_box(0);
v___y_3965_ = v___x_4003_;
v___y_3966_ = v_squeeze_3994_;
v_unfold_3967_ = v___x_4010_;
v___y_3968_ = v___y_3995_;
v___y_3969_ = v___y_3996_;
v___y_3970_ = v___y_3997_;
v___y_3971_ = v___y_3998_;
v___y_3972_ = v___y_3999_;
v___y_3973_ = v___y_4000_;
v___y_3974_ = v___y_4001_;
v___y_3975_ = v___y_4002_;
goto v___jp_3964_;
}
}
}
v___jp_3714_:
{
lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; 
lean_inc_ref(v___y_3734_);
v___x_3737_ = l_Array_append___redArg(v___y_3734_, v___y_3736_);
lean_dec_ref(v___y_3736_);
lean_inc_n(v___y_3725_, 2);
lean_inc_n(v___y_3721_, 4);
v___x_3738_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3738_, 0, v___y_3721_);
lean_ctor_set(v___x_3738_, 1, v___y_3725_);
lean_ctor_set(v___x_3738_, 2, v___x_3737_);
v___x_3739_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore___lam__7___closed__5));
v___x_3740_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3740_, 0, v___y_3721_);
lean_ctor_set(v___x_3740_, 1, v___x_3739_);
v___x_3741_ = l_Lean_Syntax_node2(v___y_3721_, v___y_3725_, v___x_3740_, v___y_3735_);
lean_inc(v___y_3730_);
v___x_3742_ = l_Lean_Syntax_node5(v___y_3721_, v___y_3730_, v___y_3733_, v___y_3729_, v___y_3722_, v___x_3738_, v___x_3741_);
lean_inc(v___y_3717_);
v___x_3743_ = l_Lean_Syntax_node4(v___y_3721_, v___y_3717_, v___y_3716_, v___y_3724_, v___y_3731_, v___x_3742_);
v___x_3744_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaCore(v___y_3726_, v___x_3743_, v___y_3715_, v___y_3728_, v___y_3723_, v___y_3720_, v___y_3732_, v___y_3719_, v___y_3718_, v___y_3727_);
return v___x_3744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___boxed(lean_object* v_stx_4018_, lean_object* v_a_4019_, lean_object* v_a_4020_, lean_object* v_a_4021_, lean_object* v_a_4022_, lean_object* v_a_4023_, lean_object* v_a_4024_, lean_object* v_a_4025_, lean_object* v_a_4026_, lean_object* v_a_4027_){
_start:
{
lean_object* v_res_4028_; 
v_res_4028_ = l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang(v_stx_4018_, v_a_4019_, v_a_4020_, v_a_4021_, v_a_4022_, v_a_4023_, v_a_4024_, v_a_4025_, v_a_4026_);
lean_dec(v_a_4026_);
lean_dec_ref(v_a_4025_);
lean_dec(v_a_4024_);
lean_dec_ref(v_a_4023_);
lean_dec(v_a_4022_);
lean_dec_ref(v_a_4021_);
lean_dec(v_a_4020_);
lean_dec_ref(v_a_4019_);
return v_res_4028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1(){
_start:
{
lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v___x_4037_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_4038_ = ((lean_object*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___closed__0));
v___x_4039_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___closed__1));
v___x_4040_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___boxed), 10, 0);
v___x_4041_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4037_, v___x_4038_, v___x_4039_, v___x_4040_);
return v___x_4041_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1___boxed(lean_object* v_a_4042_){
_start:
{
lean_object* v_res_4043_; 
v_res_4043_ = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1();
return v_res_4043_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_App(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_Simpa(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_Simpa_0__Lean_initFn_00___x40_Lean_Elab_Tactic_Simpa_2098002731____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_linter_unnecessarySimpa = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_linter_unnecessarySimpa);
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpa___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpa_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_Simpa_0__Lean_Elab_Tactic_Simpa_evalSimpaUsingBang___regBuiltin_Lean_Elab_Tactic_Simpa_evalSimpaUsingBang__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_Simpa(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_SimpByKey(uint8_t builtin);
lean_object* initialize_Lean_Elab_App(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_Simpa(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_SimpByKey(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Simpa(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_Simpa(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_Simpa(builtin);
}
#ifdef __cplusplus
}
#endif
