// Lean compiler output
// Module: Lean.Elab.Tactic.Grind.Param
// Imports: public import Lean.Elab.Tactic.Grind.Basic import Lean.Meta.Tactic.Grind.ForallProp import Lean.Elab.Tactic.Grind.Anchor import Lean.Elab.SyntheticMVars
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
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MacroScopesView_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName_x3f(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_Grind_Theorems_mkEmpty___redArg();
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Meta_Grind_CasesTypes_contains(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Elab_getBetterRef(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_pp_macroStack;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
uint8_t l_Lean_getReducibilityStatusCore(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* l_Lean_Elab_Term_elabTerm(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Term_synthesizeSyntheticMVars(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasSyntheticSorry(lean_object*);
lean_object* l_Lean_Expr_eta(lean_object*);
lean_object* l_Lean_Meta_abstractMVars(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Elab_Term_withoutModifyingElabMetaStateWithInfo___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkEMatchTheoremWithKind_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getAttrKindCore(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Meta_Grind_isMatchEqLikeDeclName(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_checkAnchorRefsEMatchTheoremProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Grind_elabAnchorRef(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_ExtensionStateArray_containsWithSamePatterns(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_toAttribute(lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Meta_Grind_EMatchTheorems_getKindsFor(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkEMatchEqTheoremsForDef_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_EMatchTheoremKind_isEqLhs(lean_object*);
uint8_t l_Lean_Meta_Grind_EMatchTheoremKind_isDefault(lean_object*);
lean_object* l_Lean_Meta_Grind_mkEMatchTheoremForDecl(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_backward_grind_inferPattern;
lean_object* l_Lean_Meta_Grind_mkEMatchTheoremAndSuggest(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_findAsync_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Grind_validateCasesAttr(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_CasesTypes_insert(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Meta_Grind_grindExt;
lean_object* l_Lean_Meta_Grind_Extension_getEMatchTheorems___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Theorems_find___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isCasesAttrCandidate_x3f(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isInductivePredicate_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_AsyncConstantInfo_toConstantVal(lean_object*);
lean_object* l_Lean_Meta_whnfR(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Term_checkDeprecatedCore___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_throwInvalidUsrModifier___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isCasesAttrPredicateCandidate_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_SymbolPriorities_insert(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkInjectiveTheorem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState_default;
lean_object* l_Lean_Elab_realizeGlobalConstNoOverloadWithInfo(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getExtension_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_Lean_Meta_Grind_ensureNotBuiltinCases(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_CasesTypes_erase(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Theorems_contains___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Theorems_erase___redArg(lean_object*, lean_object*);
uint8_t l_Lean_wasOriginallyTheorem(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getEqnsFor_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_assertExtra___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Grind_liftGoalM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Grind_getMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Grind_liftGrindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Grind_replaceMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_realizeGlobalConstNoOverload(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isCasesAttrCandidate(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Parser_runParserCategory(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertFunCC(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatchCore(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseInj(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionStateArray_find(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionStateArray_find___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__6_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__7 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__0_value;
static lean_once_cell_t l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__2(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "this parameter is redundant, environment already contains `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "` annotated with `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__4_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Attr"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "grindMod"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__2_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__3_value),LEAN_SCALAR_PTR_LITERAL(166, 252, 83, 80, 136, 168, 19, 119)}};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected modifier "};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__6_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "redundant modifier `!` in `grind` parameter"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_addEMatchTheorem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "failed to generate equation theorems for `"};
static const lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_addEMatchTheorem___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_addEMatchTheorem___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__1;
static const lean_string_object l_Lean_Elab_Tactic_addEMatchTheorem___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "invalid `grind` parameter, `"};
static const lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_addEMatchTheorem___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_addEMatchTheorem___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_addEMatchTheorem___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "` is a definition, the only acceptable (and redundant) modifier is '='"};
static const lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_addEMatchTheorem___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Tactic_addEMatchTheorem___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__5;
static const lean_string_object l_Lean_Elab_Tactic_addEMatchTheorem___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "` is a reducible definition, `grind` automatically unfolds them"};
static const lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_addEMatchTheorem___closed__6_value;
static lean_once_cell_t l_Lean_Elab_Tactic_addEMatchTheorem___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__7;
static const lean_string_object l_Lean_Elab_Tactic_addEMatchTheorem___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "` is not a theorem, definition, or inductive type"};
static const lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_addEMatchTheorem___closed__8_value;
static lean_once_cell_t l_Lean_Elab_Tactic_addEMatchTheorem___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___closed__9;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_addEMatchTheorem(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 8}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 87, .m_capacity = 87, .m_length = 86, .m_data = "invalid `grind` parameter, only global declarations are allowed when `+revert` is used"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0(uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg(uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "extra"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(140, 97, 194, 195, 68, 28, 219, 173)}};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "invalid `grind` parameter, failed to infer patterns"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0;
static const lean_string_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "while expanding"};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__1 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__1_value;
static const lean_ctor_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__1_value)}};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__2 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__2_value;
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "with resulting expansion"};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__0_value)}};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 88, .m_capacity = 88, .m_length = 87, .m_data = "invalid `grind` parameter, parameter type is not a `forall` and is universe polymorphic"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 92, .m_capacity = 92, .m_length = 91, .m_data = "invalid `grind` parameter, modifier is redundant since the parameter type is not a `forall`"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid `grind` parameter, proof term expected"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__4_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "invalid `grind` parameter, only global declarations are allowed with this kind of modifier"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__6_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1(uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17(lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "invalid use of `usr` modifier, `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` does not have patterns specified with the command `grind_pattern`"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "`cases` parameter is not supported here"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__4_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "invalid use of `intro` modifier, `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__6_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "` is not an inductive predicate"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__8 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__8_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "`[grind ext]` cannot be set using parameters"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__10 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__10_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "normalization theorems should be registered using the `@[grind norm]` attribute"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__12 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__12_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 108, .m_capacity = 108, .m_length = 107, .m_data = "declarations to be unfolded during normalization should be registered using the `@[grind unfold]` attribute"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__14 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__14_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "homomorphism rules should be registered using the `@[grind hom]` attribute"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__16 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__16_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "homomorphism predicates should be registered using the `@[grind hom_pred]` attribute"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__18 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__18_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid use of modifier in `grind` attribute `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__20 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__20_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "redundant parameter `"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__22 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__22_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23;
static const lean_string_object l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "`, `grind` uses local hypotheses automatically"};
static const lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__24 = (const lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__24_value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "grindParam"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_1),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 144, 208, 205, 52, 106, 220, 83)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "unexpected `grind` parameter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "grindErase"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_1),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(171, 172, 113, 174, 15, 5, 26, 121)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "grindLemma"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_1),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__6_value),LEAN_SCALAR_PTR_LITERAL(185, 180, 24, 243, 113, 54, 79, 133)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "grindLemmaMin"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_1),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__8_value),LEAN_SCALAR_PTR_LITERAL(65, 124, 255, 191, 121, 182, 88, 219)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "anchor"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__10_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_1),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__10_value),LEAN_SCALAR_PTR_LITERAL(168, 155, 228, 98, 168, 72, 115, 174)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__12_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__12_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__13_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "invalid anchor, `only` modifier expected"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__14_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "invalid `-` occurrence, it can only be used at the `grind` tactic entry point"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__16 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__16_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0(uint8_t, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_elabGrindParams(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_elabGrindParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_Grind_getPreservedParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Grind_getPreservedParams___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Grind_getPreservedParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_getPreservedParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_getPreservedParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___boxed(lean_object**);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes(lean_object* v_params_1_, lean_object* v_declName_2_, uint8_t v_eager_3_){
_start:
{
lean_object* v_config_4_; lean_object* v_extensions_5_; lean_object* v_extra_6_; lean_object* v_extraInj_7_; lean_object* v_extraFacts_8_; lean_object* v_symPrios_9_; lean_object* v_norm_10_; lean_object* v_normProcs_11_; lean_object* v_anchorRefs_x3f_12_; lean_object* v___x_13_; lean_object* v___x_14_; uint8_t v___x_15_; 
v_config_4_ = lean_ctor_get(v_params_1_, 0);
v_extensions_5_ = lean_ctor_get(v_params_1_, 1);
v_extra_6_ = lean_ctor_get(v_params_1_, 2);
v_extraInj_7_ = lean_ctor_get(v_params_1_, 3);
v_extraFacts_8_ = lean_ctor_get(v_params_1_, 4);
v_symPrios_9_ = lean_ctor_get(v_params_1_, 5);
v_norm_10_ = lean_ctor_get(v_params_1_, 6);
v_normProcs_11_ = lean_ctor_get(v_params_1_, 7);
v_anchorRefs_x3f_12_ = lean_ctor_get(v_params_1_, 8);
v___x_13_ = lean_unsigned_to_nat(0u);
v___x_14_ = lean_array_get_size(v_extensions_5_);
v___x_15_ = lean_nat_dec_lt(v___x_13_, v___x_14_);
if (v___x_15_ == 0)
{
lean_dec(v_declName_2_);
return v_params_1_;
}
else
{
lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_39_; 
lean_inc(v_anchorRefs_x3f_12_);
lean_inc_ref(v_normProcs_11_);
lean_inc_ref(v_norm_10_);
lean_inc_ref(v_symPrios_9_);
lean_inc_ref(v_extraFacts_8_);
lean_inc_ref(v_extraInj_7_);
lean_inc_ref(v_extra_6_);
lean_inc_ref(v_extensions_5_);
lean_inc_ref(v_config_4_);
v_isSharedCheck_39_ = !lean_is_exclusive(v_params_1_);
if (v_isSharedCheck_39_ == 0)
{
lean_object* v_unused_40_; lean_object* v_unused_41_; lean_object* v_unused_42_; lean_object* v_unused_43_; lean_object* v_unused_44_; lean_object* v_unused_45_; lean_object* v_unused_46_; lean_object* v_unused_47_; lean_object* v_unused_48_; 
v_unused_40_ = lean_ctor_get(v_params_1_, 8);
lean_dec(v_unused_40_);
v_unused_41_ = lean_ctor_get(v_params_1_, 7);
lean_dec(v_unused_41_);
v_unused_42_ = lean_ctor_get(v_params_1_, 6);
lean_dec(v_unused_42_);
v_unused_43_ = lean_ctor_get(v_params_1_, 5);
lean_dec(v_unused_43_);
v_unused_44_ = lean_ctor_get(v_params_1_, 4);
lean_dec(v_unused_44_);
v_unused_45_ = lean_ctor_get(v_params_1_, 3);
lean_dec(v_unused_45_);
v_unused_46_ = lean_ctor_get(v_params_1_, 2);
lean_dec(v_unused_46_);
v_unused_47_ = lean_ctor_get(v_params_1_, 1);
lean_dec(v_unused_47_);
v_unused_48_ = lean_ctor_get(v_params_1_, 0);
lean_dec(v_unused_48_);
v___x_17_ = v_params_1_;
v_isShared_18_ = v_isSharedCheck_39_;
goto v_resetjp_16_;
}
else
{
lean_dec(v_params_1_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_39_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v_v_19_; lean_object* v_casesTypes_20_; lean_object* v_extThms_21_; lean_object* v_funCC_22_; lean_object* v_ematch_23_; lean_object* v_inj_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_38_; 
v_v_19_ = lean_array_fget(v_extensions_5_, v___x_13_);
v_casesTypes_20_ = lean_ctor_get(v_v_19_, 0);
v_extThms_21_ = lean_ctor_get(v_v_19_, 1);
v_funCC_22_ = lean_ctor_get(v_v_19_, 2);
v_ematch_23_ = lean_ctor_get(v_v_19_, 3);
v_inj_24_ = lean_ctor_get(v_v_19_, 4);
v_isSharedCheck_38_ = !lean_is_exclusive(v_v_19_);
if (v_isSharedCheck_38_ == 0)
{
v___x_26_ = v_v_19_;
v_isShared_27_ = v_isSharedCheck_38_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_inj_24_);
lean_inc(v_ematch_23_);
lean_inc(v_funCC_22_);
lean_inc(v_extThms_21_);
lean_inc(v_casesTypes_20_);
lean_dec(v_v_19_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_38_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v___x_28_; lean_object* v_xs_x27_29_; lean_object* v___x_30_; lean_object* v___x_32_; 
v___x_28_ = lean_box(0);
v_xs_x27_29_ = lean_array_fset(v_extensions_5_, v___x_13_, v___x_28_);
v___x_30_ = l_Lean_Meta_Grind_CasesTypes_insert(v_casesTypes_20_, v_declName_2_, v_eager_3_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 0, v___x_30_);
v___x_32_ = v___x_26_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v___x_30_);
lean_ctor_set(v_reuseFailAlloc_37_, 1, v_extThms_21_);
lean_ctor_set(v_reuseFailAlloc_37_, 2, v_funCC_22_);
lean_ctor_set(v_reuseFailAlloc_37_, 3, v_ematch_23_);
lean_ctor_set(v_reuseFailAlloc_37_, 4, v_inj_24_);
v___x_32_ = v_reuseFailAlloc_37_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = lean_array_fset(v_xs_x27_29_, v___x_13_, v___x_32_);
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 1, v___x_33_);
v___x_35_ = v___x_17_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v_config_4_);
lean_ctor_set(v_reuseFailAlloc_36_, 1, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_36_, 2, v_extra_6_);
lean_ctor_set(v_reuseFailAlloc_36_, 3, v_extraInj_7_);
lean_ctor_set(v_reuseFailAlloc_36_, 4, v_extraFacts_8_);
lean_ctor_set(v_reuseFailAlloc_36_, 5, v_symPrios_9_);
lean_ctor_set(v_reuseFailAlloc_36_, 6, v_norm_10_);
lean_ctor_set(v_reuseFailAlloc_36_, 7, v_normProcs_11_);
lean_ctor_set(v_reuseFailAlloc_36_, 8, v_anchorRefs_x3f_12_);
v___x_35_ = v_reuseFailAlloc_36_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
return v___x_35_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes___boxed(lean_object* v_params_49_, lean_object* v_declName_50_, lean_object* v_eager_51_){
_start:
{
uint8_t v_eager_boxed_52_; lean_object* v_res_53_; 
v_eager_boxed_52_ = lean_unbox(v_eager_51_);
v_res_53_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes(v_params_49_, v_declName_50_, v_eager_boxed_52_);
return v_res_53_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0(lean_object* v_declName_54_, lean_object* v_as_55_, size_t v_i_56_, size_t v_stop_57_){
_start:
{
uint8_t v___x_58_; 
v___x_58_ = lean_usize_dec_eq(v_i_56_, v_stop_57_);
if (v___x_58_ == 0)
{
lean_object* v___x_59_; lean_object* v_casesTypes_60_; uint8_t v___x_61_; 
v___x_59_ = lean_array_uget_borrowed(v_as_55_, v_i_56_);
v_casesTypes_60_ = lean_ctor_get(v___x_59_, 0);
v___x_61_ = l_Lean_Meta_Grind_CasesTypes_contains(v_casesTypes_60_, v_declName_54_);
if (v___x_61_ == 0)
{
size_t v___x_62_; size_t v___x_63_; 
v___x_62_ = ((size_t)1ULL);
v___x_63_ = lean_usize_add(v_i_56_, v___x_62_);
v_i_56_ = v___x_63_;
goto _start;
}
else
{
return v___x_61_;
}
}
else
{
uint8_t v___x_65_; 
v___x_65_ = 0;
return v___x_65_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0___boxed(lean_object* v_declName_66_, lean_object* v_as_67_, lean_object* v_i_68_, lean_object* v_stop_69_){
_start:
{
size_t v_i_boxed_70_; size_t v_stop_boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_i_boxed_70_ = lean_unbox_usize(v_i_68_);
lean_dec(v_i_68_);
v_stop_boxed_71_ = lean_unbox_usize(v_stop_69_);
lean_dec(v_stop_69_);
v_res_72_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0(v_declName_66_, v_as_67_, v_i_boxed_70_, v_stop_boxed_71_);
lean_dec_ref(v_as_67_);
lean_dec(v_declName_66_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes(lean_object* v_params_74_, lean_object* v_declName_75_, lean_object* v_a_76_, lean_object* v_a_77_){
_start:
{
lean_object* v___y_80_; lean_object* v___y_81_; lean_object* v___y_82_; lean_object* v___y_83_; lean_object* v___y_84_; lean_object* v___y_85_; lean_object* v___y_86_; lean_object* v___y_87_; lean_object* v___y_88_; lean_object* v_config_91_; lean_object* v_extensions_92_; lean_object* v_extra_93_; lean_object* v_extraInj_94_; lean_object* v_extraFacts_95_; lean_object* v_symPrios_96_; lean_object* v_norm_97_; lean_object* v_normProcs_98_; lean_object* v_anchorRefs_x3f_99_; lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; 
v_config_91_ = lean_ctor_get(v_params_74_, 0);
lean_inc_ref(v_config_91_);
v_extensions_92_ = lean_ctor_get(v_params_74_, 1);
lean_inc_ref(v_extensions_92_);
v_extra_93_ = lean_ctor_get(v_params_74_, 2);
lean_inc_ref(v_extra_93_);
v_extraInj_94_ = lean_ctor_get(v_params_74_, 3);
lean_inc_ref(v_extraInj_94_);
v_extraFacts_95_ = lean_ctor_get(v_params_74_, 4);
lean_inc_ref(v_extraFacts_95_);
v_symPrios_96_ = lean_ctor_get(v_params_74_, 5);
lean_inc_ref(v_symPrios_96_);
v_norm_97_ = lean_ctor_get(v_params_74_, 6);
lean_inc_ref(v_norm_97_);
v_normProcs_98_ = lean_ctor_get(v_params_74_, 7);
lean_inc_ref(v_normProcs_98_);
v_anchorRefs_x3f_99_ = lean_ctor_get(v_params_74_, 8);
lean_inc(v_anchorRefs_x3f_99_);
lean_dec_ref(v_params_74_);
v___x_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = lean_array_get_size(v_extensions_92_);
v___x_133_ = lean_nat_dec_lt(v___x_131_, v___x_132_);
if (v___x_133_ == 0)
{
goto v___jp_121_;
}
else
{
if (v___x_133_ == 0)
{
goto v___jp_121_;
}
else
{
size_t v___x_134_; size_t v___x_135_; uint8_t v___x_136_; 
v___x_134_ = ((size_t)0ULL);
v___x_135_ = lean_usize_of_nat(v___x_132_);
v___x_136_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes_spec__0(v_declName_75_, v_extensions_92_, v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
goto v___jp_121_;
}
else
{
goto v___jp_100_;
}
}
}
v___jp_79_:
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_89_, 0, v___y_82_);
lean_ctor_set(v___x_89_, 1, v___y_88_);
lean_ctor_set(v___x_89_, 2, v___y_83_);
lean_ctor_set(v___x_89_, 3, v___y_87_);
lean_ctor_set(v___x_89_, 4, v___y_86_);
lean_ctor_set(v___x_89_, 5, v___y_85_);
lean_ctor_set(v___x_89_, 6, v___y_81_);
lean_ctor_set(v___x_89_, 7, v___y_84_);
lean_ctor_set(v___x_89_, 8, v___y_80_);
v___x_90_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
return v___x_90_;
}
v___jp_100_:
{
lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_101_ = lean_unsigned_to_nat(0u);
v___x_102_ = lean_array_get_size(v_extensions_92_);
v___x_103_ = lean_nat_dec_lt(v___x_101_, v___x_102_);
if (v___x_103_ == 0)
{
lean_dec(v_declName_75_);
v___y_80_ = v_anchorRefs_x3f_99_;
v___y_81_ = v_norm_97_;
v___y_82_ = v_config_91_;
v___y_83_ = v_extra_93_;
v___y_84_ = v_normProcs_98_;
v___y_85_ = v_symPrios_96_;
v___y_86_ = v_extraFacts_95_;
v___y_87_ = v_extraInj_94_;
v___y_88_ = v_extensions_92_;
goto v___jp_79_;
}
else
{
lean_object* v_v_104_; lean_object* v_casesTypes_105_; lean_object* v_extThms_106_; lean_object* v_funCC_107_; lean_object* v_ematch_108_; lean_object* v_inj_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_120_; 
v_v_104_ = lean_array_fget(v_extensions_92_, v___x_101_);
v_casesTypes_105_ = lean_ctor_get(v_v_104_, 0);
v_extThms_106_ = lean_ctor_get(v_v_104_, 1);
v_funCC_107_ = lean_ctor_get(v_v_104_, 2);
v_ematch_108_ = lean_ctor_get(v_v_104_, 3);
v_inj_109_ = lean_ctor_get(v_v_104_, 4);
v_isSharedCheck_120_ = !lean_is_exclusive(v_v_104_);
if (v_isSharedCheck_120_ == 0)
{
v___x_111_ = v_v_104_;
v_isShared_112_ = v_isSharedCheck_120_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_inj_109_);
lean_inc(v_ematch_108_);
lean_inc(v_funCC_107_);
lean_inc(v_extThms_106_);
lean_inc(v_casesTypes_105_);
lean_dec(v_v_104_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_120_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; lean_object* v_xs_x27_114_; lean_object* v___x_115_; lean_object* v___x_117_; 
v___x_113_ = lean_box(0);
v_xs_x27_114_ = lean_array_fset(v_extensions_92_, v___x_101_, v___x_113_);
v___x_115_ = l_Lean_Meta_Grind_CasesTypes_erase(v_casesTypes_105_, v_declName_75_);
lean_dec(v_declName_75_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 0, v___x_115_);
v___x_117_ = v___x_111_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_115_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v_extThms_106_);
lean_ctor_set(v_reuseFailAlloc_119_, 2, v_funCC_107_);
lean_ctor_set(v_reuseFailAlloc_119_, 3, v_ematch_108_);
lean_ctor_set(v_reuseFailAlloc_119_, 4, v_inj_109_);
v___x_117_ = v_reuseFailAlloc_119_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
lean_object* v___x_118_; 
v___x_118_ = lean_array_fset(v_xs_x27_114_, v___x_101_, v___x_117_);
v___y_80_ = v_anchorRefs_x3f_99_;
v___y_81_ = v_norm_97_;
v___y_82_ = v_config_91_;
v___y_83_ = v_extra_93_;
v___y_84_ = v_normProcs_98_;
v___y_85_ = v_symPrios_96_;
v___y_86_ = v_extraFacts_95_;
v___y_87_ = v_extraInj_94_;
v___y_88_ = v___x_118_;
goto v___jp_79_;
}
}
}
}
v___jp_121_:
{
lean_object* v___x_122_; 
lean_inc(v_declName_75_);
v___x_122_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_75_, v_a_76_, v_a_77_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_dec_ref_known(v___x_122_, 1);
goto v___jp_100_;
}
else
{
lean_object* v_a_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_130_; 
lean_dec(v_anchorRefs_x3f_99_);
lean_dec_ref(v_normProcs_98_);
lean_dec_ref(v_norm_97_);
lean_dec_ref(v_symPrios_96_);
lean_dec_ref(v_extraFacts_95_);
lean_dec_ref(v_extraInj_94_);
lean_dec_ref(v_extra_93_);
lean_dec_ref(v_extensions_92_);
lean_dec_ref(v_config_91_);
lean_dec(v_declName_75_);
v_a_123_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_130_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_130_ == 0)
{
v___x_125_ = v___x_122_;
v_isShared_126_ = v_isSharedCheck_130_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_a_123_);
lean_dec(v___x_122_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_130_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___x_128_; 
if (v_isShared_126_ == 0)
{
v___x_128_ = v___x_125_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_a_123_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes___boxed(lean_object* v_params_137_, lean_object* v_declName_138_, lean_object* v_a_139_, lean_object* v_a_140_, lean_object* v_a_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes(v_params_137_, v_declName_138_, v_a_139_, v_a_140_);
lean_dec(v_a_140_);
lean_dec_ref(v_a_139_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertFunCC(lean_object* v_params_143_, lean_object* v_declName_144_){
_start:
{
lean_object* v_config_145_; lean_object* v_extensions_146_; lean_object* v_extra_147_; lean_object* v_extraInj_148_; lean_object* v_extraFacts_149_; lean_object* v_symPrios_150_; lean_object* v_norm_151_; lean_object* v_normProcs_152_; lean_object* v_anchorRefs_x3f_153_; lean_object* v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v_config_145_ = lean_ctor_get(v_params_143_, 0);
v_extensions_146_ = lean_ctor_get(v_params_143_, 1);
v_extra_147_ = lean_ctor_get(v_params_143_, 2);
v_extraInj_148_ = lean_ctor_get(v_params_143_, 3);
v_extraFacts_149_ = lean_ctor_get(v_params_143_, 4);
v_symPrios_150_ = lean_ctor_get(v_params_143_, 5);
v_norm_151_ = lean_ctor_get(v_params_143_, 6);
v_normProcs_152_ = lean_ctor_get(v_params_143_, 7);
v_anchorRefs_x3f_153_ = lean_ctor_get(v_params_143_, 8);
v___x_154_ = lean_unsigned_to_nat(0u);
v___x_155_ = lean_array_get_size(v_extensions_146_);
v___x_156_ = lean_nat_dec_lt(v___x_154_, v___x_155_);
if (v___x_156_ == 0)
{
lean_dec(v_declName_144_);
return v_params_143_;
}
else
{
lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_180_; 
lean_inc(v_anchorRefs_x3f_153_);
lean_inc_ref(v_normProcs_152_);
lean_inc_ref(v_norm_151_);
lean_inc_ref(v_symPrios_150_);
lean_inc_ref(v_extraFacts_149_);
lean_inc_ref(v_extraInj_148_);
lean_inc_ref(v_extra_147_);
lean_inc_ref(v_extensions_146_);
lean_inc_ref(v_config_145_);
v_isSharedCheck_180_ = !lean_is_exclusive(v_params_143_);
if (v_isSharedCheck_180_ == 0)
{
lean_object* v_unused_181_; lean_object* v_unused_182_; lean_object* v_unused_183_; lean_object* v_unused_184_; lean_object* v_unused_185_; lean_object* v_unused_186_; lean_object* v_unused_187_; lean_object* v_unused_188_; lean_object* v_unused_189_; 
v_unused_181_ = lean_ctor_get(v_params_143_, 8);
lean_dec(v_unused_181_);
v_unused_182_ = lean_ctor_get(v_params_143_, 7);
lean_dec(v_unused_182_);
v_unused_183_ = lean_ctor_get(v_params_143_, 6);
lean_dec(v_unused_183_);
v_unused_184_ = lean_ctor_get(v_params_143_, 5);
lean_dec(v_unused_184_);
v_unused_185_ = lean_ctor_get(v_params_143_, 4);
lean_dec(v_unused_185_);
v_unused_186_ = lean_ctor_get(v_params_143_, 3);
lean_dec(v_unused_186_);
v_unused_187_ = lean_ctor_get(v_params_143_, 2);
lean_dec(v_unused_187_);
v_unused_188_ = lean_ctor_get(v_params_143_, 1);
lean_dec(v_unused_188_);
v_unused_189_ = lean_ctor_get(v_params_143_, 0);
lean_dec(v_unused_189_);
v___x_158_ = v_params_143_;
v_isShared_159_ = v_isSharedCheck_180_;
goto v_resetjp_157_;
}
else
{
lean_dec(v_params_143_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_180_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v_v_160_; lean_object* v_casesTypes_161_; lean_object* v_extThms_162_; lean_object* v_funCC_163_; lean_object* v_ematch_164_; lean_object* v_inj_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_179_; 
v_v_160_ = lean_array_fget(v_extensions_146_, v___x_154_);
v_casesTypes_161_ = lean_ctor_get(v_v_160_, 0);
v_extThms_162_ = lean_ctor_get(v_v_160_, 1);
v_funCC_163_ = lean_ctor_get(v_v_160_, 2);
v_ematch_164_ = lean_ctor_get(v_v_160_, 3);
v_inj_165_ = lean_ctor_get(v_v_160_, 4);
v_isSharedCheck_179_ = !lean_is_exclusive(v_v_160_);
if (v_isSharedCheck_179_ == 0)
{
v___x_167_ = v_v_160_;
v_isShared_168_ = v_isSharedCheck_179_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_inj_165_);
lean_inc(v_ematch_164_);
lean_inc(v_funCC_163_);
lean_inc(v_extThms_162_);
lean_inc(v_casesTypes_161_);
lean_dec(v_v_160_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_179_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; lean_object* v_xs_x27_170_; lean_object* v___x_171_; lean_object* v___x_173_; 
v___x_169_ = lean_box(0);
v_xs_x27_170_ = lean_array_fset(v_extensions_146_, v___x_154_, v___x_169_);
v___x_171_ = l_Lean_NameSet_insert(v_funCC_163_, v_declName_144_);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 2, v___x_171_);
v___x_173_ = v___x_167_;
goto v_reusejp_172_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v_casesTypes_161_);
lean_ctor_set(v_reuseFailAlloc_178_, 1, v_extThms_162_);
lean_ctor_set(v_reuseFailAlloc_178_, 2, v___x_171_);
lean_ctor_set(v_reuseFailAlloc_178_, 3, v_ematch_164_);
lean_ctor_set(v_reuseFailAlloc_178_, 4, v_inj_165_);
v___x_173_ = v_reuseFailAlloc_178_;
goto v_reusejp_172_;
}
v_reusejp_172_:
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = lean_array_fset(v_xs_x27_170_, v___x_154_, v___x_173_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 1, v___x_174_);
v___x_176_ = v___x_158_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_config_145_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v___x_174_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v_extra_147_);
lean_ctor_set(v_reuseFailAlloc_177_, 3, v_extraInj_148_);
lean_ctor_set(v_reuseFailAlloc_177_, 4, v_extraFacts_149_);
lean_ctor_set(v_reuseFailAlloc_177_, 5, v_symPrios_150_);
lean_ctor_set(v_reuseFailAlloc_177_, 6, v_norm_151_);
lean_ctor_set(v_reuseFailAlloc_177_, 7, v_normProcs_152_);
lean_ctor_set(v_reuseFailAlloc_177_, 8, v_anchorRefs_x3f_153_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0(lean_object* v_declName_190_, lean_object* v_as_191_, size_t v_i_192_, size_t v_stop_193_){
_start:
{
uint8_t v___x_194_; 
v___x_194_ = lean_usize_dec_eq(v_i_192_, v_stop_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; lean_object* v_ematch_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_195_ = lean_array_uget_borrowed(v_as_191_, v_i_192_);
v_ematch_196_ = lean_ctor_get(v___x_195_, 3);
lean_inc(v_declName_190_);
v___x_197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_197_, 0, v_declName_190_);
v___x_198_ = l_Lean_Meta_Grind_Theorems_contains___redArg(v_ematch_196_, v___x_197_);
lean_dec_ref_known(v___x_197_, 1);
v___x_199_ = lean_unbox(v___x_198_);
lean_dec(v___x_198_);
if (v___x_199_ == 0)
{
size_t v___x_200_; size_t v___x_201_; 
v___x_200_ = ((size_t)1ULL);
v___x_201_ = lean_usize_add(v_i_192_, v___x_200_);
v_i_192_ = v___x_201_;
goto _start;
}
else
{
uint8_t v___x_203_; 
lean_dec(v_declName_190_);
v___x_203_ = 1;
return v___x_203_;
}
}
else
{
uint8_t v___x_204_; 
lean_dec(v_declName_190_);
v___x_204_ = 0;
return v___x_204_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0___boxed(lean_object* v_declName_205_, lean_object* v_as_206_, lean_object* v_i_207_, lean_object* v_stop_208_){
_start:
{
size_t v_i_boxed_209_; size_t v_stop_boxed_210_; uint8_t v_res_211_; lean_object* v_r_212_; 
v_i_boxed_209_ = lean_unbox_usize(v_i_207_);
lean_dec(v_i_207_);
v_stop_boxed_210_ = lean_unbox_usize(v_stop_208_);
lean_dec(v_stop_208_);
v_res_211_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0(v_declName_205_, v_as_206_, v_i_boxed_209_, v_stop_boxed_210_);
lean_dec_ref(v_as_206_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch(lean_object* v_params_213_, lean_object* v_declName_214_){
_start:
{
lean_object* v_extensions_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v_extensions_215_ = lean_ctor_get(v_params_213_, 1);
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_array_get_size(v_extensions_215_);
v___x_218_ = lean_nat_dec_lt(v___x_216_, v___x_217_);
if (v___x_218_ == 0)
{
lean_dec(v_declName_214_);
return v___x_218_;
}
else
{
if (v___x_218_ == 0)
{
lean_dec(v_declName_214_);
return v___x_218_;
}
else
{
size_t v___x_219_; size_t v___x_220_; uint8_t v___x_221_; 
v___x_219_ = ((size_t)0ULL);
v___x_220_ = lean_usize_of_nat(v___x_217_);
v___x_221_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch_spec__0(v_declName_214_, v_extensions_215_, v___x_219_, v___x_220_);
return v___x_221_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch___boxed(lean_object* v_params_222_, lean_object* v_declName_223_){
_start:
{
uint8_t v_res_224_; lean_object* v_r_225_; 
v_res_224_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch(v_params_222_, v_declName_223_);
lean_dec_ref(v_params_222_);
v_r_225_ = lean_box(v_res_224_);
return v_r_225_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0(lean_object* v_declName_226_, lean_object* v_as_227_, size_t v_i_228_, size_t v_stop_229_){
_start:
{
uint8_t v___x_230_; 
v___x_230_ = lean_usize_dec_eq(v_i_228_, v_stop_229_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v_inj_232_; lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_231_ = lean_array_uget_borrowed(v_as_227_, v_i_228_);
v_inj_232_ = lean_ctor_get(v___x_231_, 4);
lean_inc(v_declName_226_);
v___x_233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_233_, 0, v_declName_226_);
v___x_234_ = l_Lean_Meta_Grind_Theorems_contains___redArg(v_inj_232_, v___x_233_);
lean_dec_ref_known(v___x_233_, 1);
v___x_235_ = lean_unbox(v___x_234_);
lean_dec(v___x_234_);
if (v___x_235_ == 0)
{
size_t v___x_236_; size_t v___x_237_; 
v___x_236_ = ((size_t)1ULL);
v___x_237_ = lean_usize_add(v_i_228_, v___x_236_);
v_i_228_ = v___x_237_;
goto _start;
}
else
{
uint8_t v___x_239_; 
lean_dec(v_declName_226_);
v___x_239_ = 1;
return v___x_239_;
}
}
else
{
uint8_t v___x_240_; 
lean_dec(v_declName_226_);
v___x_240_ = 0;
return v___x_240_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0___boxed(lean_object* v_declName_241_, lean_object* v_as_242_, lean_object* v_i_243_, lean_object* v_stop_244_){
_start:
{
size_t v_i_boxed_245_; size_t v_stop_boxed_246_; uint8_t v_res_247_; lean_object* v_r_248_; 
v_i_boxed_245_ = lean_unbox_usize(v_i_243_);
lean_dec(v_i_243_);
v_stop_boxed_246_ = lean_unbox_usize(v_stop_244_);
lean_dec(v_stop_244_);
v_res_247_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0(v_declName_241_, v_as_242_, v_i_boxed_245_, v_stop_boxed_246_);
lean_dec_ref(v_as_242_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem(lean_object* v_params_249_, lean_object* v_declName_250_){
_start:
{
lean_object* v_extensions_251_; lean_object* v___x_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
v_extensions_251_ = lean_ctor_get(v_params_249_, 1);
v___x_252_ = lean_unsigned_to_nat(0u);
v___x_253_ = lean_array_get_size(v_extensions_251_);
v___x_254_ = lean_nat_dec_lt(v___x_252_, v___x_253_);
if (v___x_254_ == 0)
{
lean_dec(v_declName_250_);
return v___x_254_;
}
else
{
if (v___x_254_ == 0)
{
lean_dec(v_declName_250_);
return v___x_254_;
}
else
{
size_t v___x_255_; size_t v___x_256_; uint8_t v___x_257_; 
v___x_255_ = ((size_t)0ULL);
v___x_256_ = lean_usize_of_nat(v___x_253_);
v___x_257_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem_spec__0(v_declName_250_, v_extensions_251_, v___x_255_, v___x_256_);
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem___boxed(lean_object* v_params_258_, lean_object* v_declName_259_){
_start:
{
uint8_t v_res_260_; lean_object* v_r_261_; 
v_res_260_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem(v_params_258_, v_declName_259_);
lean_dec_ref(v_params_258_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatchCore(lean_object* v_params_262_, lean_object* v_declName_263_){
_start:
{
lean_object* v_config_264_; lean_object* v_extensions_265_; lean_object* v_extra_266_; lean_object* v_extraInj_267_; lean_object* v_extraFacts_268_; lean_object* v_symPrios_269_; lean_object* v_norm_270_; lean_object* v_normProcs_271_; lean_object* v_anchorRefs_x3f_272_; lean_object* v___x_273_; lean_object* v___x_274_; uint8_t v___x_275_; 
v_config_264_ = lean_ctor_get(v_params_262_, 0);
v_extensions_265_ = lean_ctor_get(v_params_262_, 1);
v_extra_266_ = lean_ctor_get(v_params_262_, 2);
v_extraInj_267_ = lean_ctor_get(v_params_262_, 3);
v_extraFacts_268_ = lean_ctor_get(v_params_262_, 4);
v_symPrios_269_ = lean_ctor_get(v_params_262_, 5);
v_norm_270_ = lean_ctor_get(v_params_262_, 6);
v_normProcs_271_ = lean_ctor_get(v_params_262_, 7);
v_anchorRefs_x3f_272_ = lean_ctor_get(v_params_262_, 8);
v___x_273_ = lean_unsigned_to_nat(0u);
v___x_274_ = lean_array_get_size(v_extensions_265_);
v___x_275_ = lean_nat_dec_lt(v___x_273_, v___x_274_);
if (v___x_275_ == 0)
{
lean_dec(v_declName_263_);
return v_params_262_;
}
else
{
lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_300_; 
lean_inc(v_anchorRefs_x3f_272_);
lean_inc_ref(v_normProcs_271_);
lean_inc_ref(v_norm_270_);
lean_inc_ref(v_symPrios_269_);
lean_inc_ref(v_extraFacts_268_);
lean_inc_ref(v_extraInj_267_);
lean_inc_ref(v_extra_266_);
lean_inc_ref(v_extensions_265_);
lean_inc_ref(v_config_264_);
v_isSharedCheck_300_ = !lean_is_exclusive(v_params_262_);
if (v_isSharedCheck_300_ == 0)
{
lean_object* v_unused_301_; lean_object* v_unused_302_; lean_object* v_unused_303_; lean_object* v_unused_304_; lean_object* v_unused_305_; lean_object* v_unused_306_; lean_object* v_unused_307_; lean_object* v_unused_308_; lean_object* v_unused_309_; 
v_unused_301_ = lean_ctor_get(v_params_262_, 8);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_params_262_, 7);
lean_dec(v_unused_302_);
v_unused_303_ = lean_ctor_get(v_params_262_, 6);
lean_dec(v_unused_303_);
v_unused_304_ = lean_ctor_get(v_params_262_, 5);
lean_dec(v_unused_304_);
v_unused_305_ = lean_ctor_get(v_params_262_, 4);
lean_dec(v_unused_305_);
v_unused_306_ = lean_ctor_get(v_params_262_, 3);
lean_dec(v_unused_306_);
v_unused_307_ = lean_ctor_get(v_params_262_, 2);
lean_dec(v_unused_307_);
v_unused_308_ = lean_ctor_get(v_params_262_, 1);
lean_dec(v_unused_308_);
v_unused_309_ = lean_ctor_get(v_params_262_, 0);
lean_dec(v_unused_309_);
v___x_277_ = v_params_262_;
v_isShared_278_ = v_isSharedCheck_300_;
goto v_resetjp_276_;
}
else
{
lean_dec(v_params_262_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_300_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v_v_279_; lean_object* v_casesTypes_280_; lean_object* v_extThms_281_; lean_object* v_funCC_282_; lean_object* v_ematch_283_; lean_object* v_inj_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_299_; 
v_v_279_ = lean_array_fget(v_extensions_265_, v___x_273_);
v_casesTypes_280_ = lean_ctor_get(v_v_279_, 0);
v_extThms_281_ = lean_ctor_get(v_v_279_, 1);
v_funCC_282_ = lean_ctor_get(v_v_279_, 2);
v_ematch_283_ = lean_ctor_get(v_v_279_, 3);
v_inj_284_ = lean_ctor_get(v_v_279_, 4);
v_isSharedCheck_299_ = !lean_is_exclusive(v_v_279_);
if (v_isSharedCheck_299_ == 0)
{
v___x_286_ = v_v_279_;
v_isShared_287_ = v_isSharedCheck_299_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_inj_284_);
lean_inc(v_ematch_283_);
lean_inc(v_funCC_282_);
lean_inc(v_extThms_281_);
lean_inc(v_casesTypes_280_);
lean_dec(v_v_279_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_299_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_288_; lean_object* v_xs_x27_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_293_; 
v___x_288_ = lean_box(0);
v_xs_x27_289_ = lean_array_fset(v_extensions_265_, v___x_273_, v___x_288_);
v___x_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_290_, 0, v_declName_263_);
v___x_291_ = l_Lean_Meta_Grind_Theorems_erase___redArg(v_ematch_283_, v___x_290_);
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 3, v___x_291_);
v___x_293_ = v___x_286_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_casesTypes_280_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v_extThms_281_);
lean_ctor_set(v_reuseFailAlloc_298_, 2, v_funCC_282_);
lean_ctor_set(v_reuseFailAlloc_298_, 3, v___x_291_);
lean_ctor_set(v_reuseFailAlloc_298_, 4, v_inj_284_);
v___x_293_ = v_reuseFailAlloc_298_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
lean_object* v___x_294_; lean_object* v___x_296_; 
v___x_294_ = lean_array_fset(v_xs_x27_289_, v___x_273_, v___x_293_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 1, v___x_294_);
v___x_296_ = v___x_277_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_config_264_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v___x_294_);
lean_ctor_set(v_reuseFailAlloc_297_, 2, v_extra_266_);
lean_ctor_set(v_reuseFailAlloc_297_, 3, v_extraInj_267_);
lean_ctor_set(v_reuseFailAlloc_297_, 4, v_extraFacts_268_);
lean_ctor_set(v_reuseFailAlloc_297_, 5, v_symPrios_269_);
lean_ctor_set(v_reuseFailAlloc_297_, 6, v_norm_270_);
lean_ctor_set(v_reuseFailAlloc_297_, 7, v_normProcs_271_);
lean_ctor_set(v_reuseFailAlloc_297_, 8, v_anchorRefs_x3f_272_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1(lean_object* v_params_310_, uint8_t v___x_311_, lean_object* v_as_312_, size_t v_i_313_, size_t v_stop_314_){
_start:
{
uint8_t v___x_315_; 
v___x_315_ = lean_usize_dec_eq(v_i_313_, v_stop_314_);
if (v___x_315_ == 0)
{
uint8_t v___x_316_; lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_316_ = 1;
v___x_317_ = lean_array_uget_borrowed(v_as_312_, v_i_313_);
lean_inc(v___x_317_);
v___x_318_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch(v_params_310_, v___x_317_);
if (v___x_318_ == 0)
{
return v___x_316_;
}
else
{
if (v___x_311_ == 0)
{
size_t v___x_319_; size_t v___x_320_; 
v___x_319_ = ((size_t)1ULL);
v___x_320_ = lean_usize_add(v_i_313_, v___x_319_);
v_i_313_ = v___x_320_;
goto _start;
}
else
{
return v___x_316_;
}
}
}
else
{
uint8_t v___x_322_; 
v___x_322_ = 0;
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1___boxed(lean_object* v_params_323_, lean_object* v___x_324_, lean_object* v_as_325_, lean_object* v_i_326_, lean_object* v_stop_327_){
_start:
{
uint8_t v___x_1646__boxed_328_; size_t v_i_boxed_329_; size_t v_stop_boxed_330_; uint8_t v_res_331_; lean_object* v_r_332_; 
v___x_1646__boxed_328_ = lean_unbox(v___x_324_);
v_i_boxed_329_ = lean_unbox_usize(v_i_326_);
lean_dec(v_i_326_);
v_stop_boxed_330_ = lean_unbox_usize(v_stop_327_);
lean_dec(v_stop_327_);
v_res_331_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1(v_params_323_, v___x_1646__boxed_328_, v_as_325_, v_i_boxed_329_, v_stop_boxed_330_);
lean_dec_ref(v_as_325_);
lean_dec_ref(v_params_323_);
v_r_332_ = lean_box(v_res_331_);
return v_r_332_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0(lean_object* v_as_333_, size_t v_i_334_, size_t v_stop_335_, lean_object* v_b_336_){
_start:
{
uint8_t v___x_337_; 
v___x_337_ = lean_usize_dec_eq(v_i_334_, v_stop_335_);
if (v___x_337_ == 0)
{
lean_object* v___x_338_; lean_object* v___x_339_; size_t v___x_340_; size_t v___x_341_; 
v___x_338_ = lean_array_uget_borrowed(v_as_333_, v_i_334_);
lean_inc(v___x_338_);
v___x_339_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatchCore(v_b_336_, v___x_338_);
v___x_340_ = ((size_t)1ULL);
v___x_341_ = lean_usize_add(v_i_334_, v___x_340_);
v_i_334_ = v___x_341_;
v_b_336_ = v___x_339_;
goto _start;
}
else
{
return v_b_336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0___boxed(lean_object* v_as_343_, lean_object* v_i_344_, lean_object* v_stop_345_, lean_object* v_b_346_){
_start:
{
size_t v_i_boxed_347_; size_t v_stop_boxed_348_; lean_object* v_res_349_; 
v_i_boxed_347_ = lean_unbox_usize(v_i_344_);
lean_dec(v_i_344_);
v_stop_boxed_348_ = lean_unbox_usize(v_stop_345_);
lean_dec(v_stop_345_);
v_res_349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0(v_as_343_, v_i_boxed_347_, v_stop_boxed_348_, v_b_346_);
lean_dec_ref(v_as_343_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch(lean_object* v_params_350_, lean_object* v_declName_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_){
_start:
{
lean_object* v___x_360_; lean_object* v_env_361_; uint8_t v___x_362_; 
v___x_360_ = lean_st_ref_get(v_a_355_);
v_env_361_ = lean_ctor_get(v___x_360_, 0);
lean_inc_ref(v_env_361_);
lean_dec(v___x_360_);
lean_inc(v_declName_351_);
v___x_362_ = l_Lean_wasOriginallyTheorem(v_env_361_, v_declName_351_);
if (v___x_362_ == 0)
{
lean_object* v___x_363_; 
lean_inc(v_declName_351_);
v___x_363_ = l_Lean_Meta_getEqnsFor_x3f(v_declName_351_, v_a_352_, v_a_353_, v_a_354_, v_a_355_);
if (lean_obj_tag(v___x_363_) == 0)
{
lean_object* v_a_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_398_; 
v_a_364_ = lean_ctor_get(v___x_363_, 0);
v_isSharedCheck_398_ = !lean_is_exclusive(v___x_363_);
if (v_isSharedCheck_398_ == 0)
{
v___x_366_ = v___x_363_;
v_isShared_367_ = v_isSharedCheck_398_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_a_364_);
lean_dec(v___x_363_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_398_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
if (lean_obj_tag(v_a_364_) == 1)
{
lean_object* v_val_368_; lean_object* v___x_382_; lean_object* v___x_383_; uint8_t v___x_384_; 
v_val_368_ = lean_ctor_get(v_a_364_, 0);
lean_inc(v_val_368_);
lean_dec_ref_known(v_a_364_, 1);
v___x_382_ = lean_unsigned_to_nat(0u);
v___x_383_ = lean_array_get_size(v_val_368_);
v___x_384_ = lean_nat_dec_lt(v___x_382_, v___x_383_);
if (v___x_384_ == 0)
{
lean_dec(v_declName_351_);
goto v___jp_369_;
}
else
{
if (v___x_384_ == 0)
{
lean_dec(v_declName_351_);
goto v___jp_369_;
}
else
{
size_t v___x_385_; size_t v___x_386_; uint8_t v___x_387_; 
v___x_385_ = ((size_t)0ULL);
v___x_386_ = lean_usize_of_nat(v___x_383_);
v___x_387_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__1(v_params_350_, v___x_362_, v_val_368_, v___x_385_, v___x_386_);
if (v___x_387_ == 0)
{
lean_dec(v_declName_351_);
goto v___jp_369_;
}
else
{
lean_object* v___x_388_; 
v___x_388_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_351_, v_a_354_, v_a_355_);
if (lean_obj_tag(v___x_388_) == 0)
{
lean_dec_ref_known(v___x_388_, 1);
goto v___jp_369_;
}
else
{
lean_object* v_a_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_396_; 
lean_dec(v_val_368_);
lean_del_object(v___x_366_);
lean_dec_ref(v_params_350_);
v_a_389_ = lean_ctor_get(v___x_388_, 0);
v_isSharedCheck_396_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_396_ == 0)
{
v___x_391_ = v___x_388_;
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_a_389_);
lean_dec(v___x_388_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_394_; 
if (v_isShared_392_ == 0)
{
v___x_394_ = v___x_391_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_a_389_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
}
}
v___jp_369_:
{
lean_object* v___x_370_; lean_object* v___x_371_; uint8_t v___x_372_; 
v___x_370_ = lean_unsigned_to_nat(0u);
v___x_371_ = lean_array_get_size(v_val_368_);
v___x_372_ = lean_nat_dec_lt(v___x_370_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___x_374_; 
lean_dec(v_val_368_);
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 0, v_params_350_);
v___x_374_ = v___x_366_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_params_350_);
v___x_374_ = v_reuseFailAlloc_375_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
return v___x_374_;
}
}
else
{
size_t v___x_376_; size_t v___x_377_; lean_object* v___x_378_; lean_object* v___x_380_; 
v___x_376_ = ((size_t)0ULL);
v___x_377_ = lean_usize_of_nat(v___x_371_);
v___x_378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch_spec__0(v_val_368_, v___x_376_, v___x_377_, v_params_350_);
lean_dec(v_val_368_);
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 0, v___x_378_);
v___x_380_ = v___x_366_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v___x_378_);
v___x_380_ = v_reuseFailAlloc_381_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
return v___x_380_;
}
}
}
}
else
{
lean_object* v___x_397_; 
lean_del_object(v___x_366_);
lean_dec(v_a_364_);
lean_dec_ref(v_params_350_);
v___x_397_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_351_, v_a_354_, v_a_355_);
return v___x_397_;
}
}
}
else
{
lean_object* v_a_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_406_; 
lean_dec(v_declName_351_);
lean_dec_ref(v_params_350_);
v_a_399_ = lean_ctor_get(v___x_363_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_363_);
if (v_isSharedCheck_406_ == 0)
{
v___x_401_ = v___x_363_;
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_a_399_);
lean_dec(v___x_363_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_404_; 
if (v_isShared_402_ == 0)
{
v___x_404_ = v___x_401_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_a_399_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
}
}
else
{
uint8_t v___x_407_; 
lean_inc(v_declName_351_);
v___x_407_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_containsEMatch(v_params_350_, v_declName_351_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; 
lean_inc(v_declName_351_);
v___x_408_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_351_, v_a_354_, v_a_355_);
if (lean_obj_tag(v___x_408_) == 0)
{
lean_dec_ref_known(v___x_408_, 1);
goto v___jp_357_;
}
else
{
lean_object* v_a_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_416_; 
lean_dec(v_declName_351_);
lean_dec_ref(v_params_350_);
v_a_409_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_416_ == 0)
{
v___x_411_ = v___x_408_;
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_a_409_);
lean_dec(v___x_408_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_414_; 
if (v_isShared_412_ == 0)
{
v___x_414_ = v___x_411_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v_a_409_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
else
{
goto v___jp_357_;
}
}
v___jp_357_:
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatchCore(v_params_350_, v_declName_351_);
v___x_359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
return v___x_359_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch___boxed(lean_object* v_params_417_, lean_object* v_declName_418_, lean_object* v_a_419_, lean_object* v_a_420_, lean_object* v_a_421_, lean_object* v_a_422_, lean_object* v_a_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch(v_params_417_, v_declName_418_, v_a_419_, v_a_420_, v_a_421_, v_a_422_);
lean_dec(v_a_422_);
lean_dec_ref(v_a_421_);
lean_dec(v_a_420_);
lean_dec_ref(v_a_419_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseInj(lean_object* v_params_425_, lean_object* v_declName_426_){
_start:
{
lean_object* v_config_427_; lean_object* v_extensions_428_; lean_object* v_extra_429_; lean_object* v_extraInj_430_; lean_object* v_extraFacts_431_; lean_object* v_symPrios_432_; lean_object* v_norm_433_; lean_object* v_normProcs_434_; lean_object* v_anchorRefs_x3f_435_; lean_object* v___x_436_; lean_object* v___x_437_; uint8_t v___x_438_; 
v_config_427_ = lean_ctor_get(v_params_425_, 0);
v_extensions_428_ = lean_ctor_get(v_params_425_, 1);
v_extra_429_ = lean_ctor_get(v_params_425_, 2);
v_extraInj_430_ = lean_ctor_get(v_params_425_, 3);
v_extraFacts_431_ = lean_ctor_get(v_params_425_, 4);
v_symPrios_432_ = lean_ctor_get(v_params_425_, 5);
v_norm_433_ = lean_ctor_get(v_params_425_, 6);
v_normProcs_434_ = lean_ctor_get(v_params_425_, 7);
v_anchorRefs_x3f_435_ = lean_ctor_get(v_params_425_, 8);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = lean_array_get_size(v_extensions_428_);
v___x_438_ = lean_nat_dec_lt(v___x_436_, v___x_437_);
if (v___x_438_ == 0)
{
lean_dec(v_declName_426_);
return v_params_425_;
}
else
{
lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_463_; 
lean_inc(v_anchorRefs_x3f_435_);
lean_inc_ref(v_normProcs_434_);
lean_inc_ref(v_norm_433_);
lean_inc_ref(v_symPrios_432_);
lean_inc_ref(v_extraFacts_431_);
lean_inc_ref(v_extraInj_430_);
lean_inc_ref(v_extra_429_);
lean_inc_ref(v_extensions_428_);
lean_inc_ref(v_config_427_);
v_isSharedCheck_463_ = !lean_is_exclusive(v_params_425_);
if (v_isSharedCheck_463_ == 0)
{
lean_object* v_unused_464_; lean_object* v_unused_465_; lean_object* v_unused_466_; lean_object* v_unused_467_; lean_object* v_unused_468_; lean_object* v_unused_469_; lean_object* v_unused_470_; lean_object* v_unused_471_; lean_object* v_unused_472_; 
v_unused_464_ = lean_ctor_get(v_params_425_, 8);
lean_dec(v_unused_464_);
v_unused_465_ = lean_ctor_get(v_params_425_, 7);
lean_dec(v_unused_465_);
v_unused_466_ = lean_ctor_get(v_params_425_, 6);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_params_425_, 5);
lean_dec(v_unused_467_);
v_unused_468_ = lean_ctor_get(v_params_425_, 4);
lean_dec(v_unused_468_);
v_unused_469_ = lean_ctor_get(v_params_425_, 3);
lean_dec(v_unused_469_);
v_unused_470_ = lean_ctor_get(v_params_425_, 2);
lean_dec(v_unused_470_);
v_unused_471_ = lean_ctor_get(v_params_425_, 1);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_params_425_, 0);
lean_dec(v_unused_472_);
v___x_440_ = v_params_425_;
v_isShared_441_ = v_isSharedCheck_463_;
goto v_resetjp_439_;
}
else
{
lean_dec(v_params_425_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_463_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v_v_442_; lean_object* v_casesTypes_443_; lean_object* v_extThms_444_; lean_object* v_funCC_445_; lean_object* v_ematch_446_; lean_object* v_inj_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_462_; 
v_v_442_ = lean_array_fget(v_extensions_428_, v___x_436_);
v_casesTypes_443_ = lean_ctor_get(v_v_442_, 0);
v_extThms_444_ = lean_ctor_get(v_v_442_, 1);
v_funCC_445_ = lean_ctor_get(v_v_442_, 2);
v_ematch_446_ = lean_ctor_get(v_v_442_, 3);
v_inj_447_ = lean_ctor_get(v_v_442_, 4);
v_isSharedCheck_462_ = !lean_is_exclusive(v_v_442_);
if (v_isSharedCheck_462_ == 0)
{
v___x_449_ = v_v_442_;
v_isShared_450_ = v_isSharedCheck_462_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_inj_447_);
lean_inc(v_ematch_446_);
lean_inc(v_funCC_445_);
lean_inc(v_extThms_444_);
lean_inc(v_casesTypes_443_);
lean_dec(v_v_442_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_462_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_451_; lean_object* v_xs_x27_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_456_; 
v___x_451_ = lean_box(0);
v_xs_x27_452_ = lean_array_fset(v_extensions_428_, v___x_436_, v___x_451_);
v___x_453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_453_, 0, v_declName_426_);
v___x_454_ = l_Lean_Meta_Grind_Theorems_erase___redArg(v_inj_447_, v___x_453_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 4, v___x_454_);
v___x_456_ = v___x_449_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_casesTypes_443_);
lean_ctor_set(v_reuseFailAlloc_461_, 1, v_extThms_444_);
lean_ctor_set(v_reuseFailAlloc_461_, 2, v_funCC_445_);
lean_ctor_set(v_reuseFailAlloc_461_, 3, v_ematch_446_);
lean_ctor_set(v_reuseFailAlloc_461_, 4, v___x_454_);
v___x_456_ = v_reuseFailAlloc_461_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
lean_object* v___x_457_; lean_object* v___x_459_; 
v___x_457_ = lean_array_fset(v_xs_x27_452_, v___x_436_, v___x_456_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 1, v___x_457_);
v___x_459_ = v___x_440_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_config_427_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v___x_457_);
lean_ctor_set(v_reuseFailAlloc_460_, 2, v_extra_429_);
lean_ctor_set(v_reuseFailAlloc_460_, 3, v_extraInj_430_);
lean_ctor_set(v_reuseFailAlloc_460_, 4, v_extraFacts_431_);
lean_ctor_set(v_reuseFailAlloc_460_, 5, v_symPrios_432_);
lean_ctor_set(v_reuseFailAlloc_460_, 6, v_norm_433_);
lean_ctor_set(v_reuseFailAlloc_460_, 7, v_normProcs_434_);
lean_ctor_set(v_reuseFailAlloc_460_, 8, v_anchorRefs_x3f_435_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0(lean_object* v_origin_473_, lean_object* v_as_474_, size_t v_sz_475_, size_t v_i_476_, lean_object* v_b_477_){
_start:
{
lean_object* v_a_479_; uint8_t v___x_483_; 
v___x_483_ = lean_usize_dec_lt(v_i_476_, v_sz_475_);
if (v___x_483_ == 0)
{
return v_b_477_;
}
else
{
lean_object* v_a_484_; lean_object* v_ematch_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v_a_484_ = lean_array_uget_borrowed(v_as_474_, v_i_476_);
v_ematch_485_ = lean_ctor_get(v_a_484_, 3);
v___x_486_ = l_Lean_Meta_Grind_EMatchTheorems_getKindsFor(v_ematch_485_, v_origin_473_);
v___x_487_ = l_List_isEmpty___redArg(v___x_486_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; 
v___x_488_ = l_List_appendTR___redArg(v_b_477_, v___x_486_);
v_a_479_ = v___x_488_;
goto v___jp_478_;
}
else
{
lean_dec(v___x_486_);
v_a_479_ = v_b_477_;
goto v___jp_478_;
}
}
v___jp_478_:
{
size_t v___x_480_; size_t v___x_481_; 
v___x_480_ = ((size_t)1ULL);
v___x_481_ = lean_usize_add(v_i_476_, v___x_480_);
v_i_476_ = v___x_481_;
v_b_477_ = v_a_479_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0___boxed(lean_object* v_origin_489_, lean_object* v_as_490_, lean_object* v_sz_491_, lean_object* v_i_492_, lean_object* v_b_493_){
_start:
{
size_t v_sz_boxed_494_; size_t v_i_boxed_495_; lean_object* v_res_496_; 
v_sz_boxed_494_ = lean_unbox_usize(v_sz_491_);
lean_dec(v_sz_491_);
v_i_boxed_495_ = lean_unbox_usize(v_i_492_);
lean_dec(v_i_492_);
v_res_496_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0(v_origin_489_, v_as_490_, v_sz_boxed_494_, v_i_boxed_495_, v_b_493_);
lean_dec_ref(v_as_490_);
lean_dec_ref(v_origin_489_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor(lean_object* v_s_497_, lean_object* v_origin_498_){
_start:
{
lean_object* v_result_499_; size_t v_sz_500_; size_t v___x_501_; lean_object* v___x_502_; 
v_result_499_ = lean_box(0);
v_sz_500_ = lean_array_size(v_s_497_);
v___x_501_ = ((size_t)0ULL);
v___x_502_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor_spec__0(v_origin_498_, v_s_497_, v_sz_500_, v___x_501_, v_result_499_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor___boxed(lean_object* v_s_503_, lean_object* v_origin_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor(v_s_503_, v_origin_504_);
lean_dec_ref(v_origin_504_);
lean_dec_ref(v_s_503_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg(lean_object* v_upperBound_506_, lean_object* v_s_507_, lean_object* v_origin_508_, lean_object* v_a_509_, lean_object* v_b_510_){
_start:
{
lean_object* v_a_512_; uint8_t v___x_516_; 
v___x_516_ = lean_nat_dec_lt(v_a_509_, v_upperBound_506_);
if (v___x_516_ == 0)
{
lean_dec(v_a_509_);
return v_b_510_;
}
else
{
lean_object* v___x_517_; lean_object* v_ematch_518_; lean_object* v___x_519_; uint8_t v___x_520_; 
v___x_517_ = lean_array_fget_borrowed(v_s_507_, v_a_509_);
v_ematch_518_ = lean_ctor_get(v___x_517_, 3);
v___x_519_ = l_Lean_Meta_Grind_Theorems_find___redArg(v_ematch_518_, v_origin_508_);
v___x_520_ = l_List_isEmpty___redArg(v___x_519_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; 
v___x_521_ = l_List_appendTR___redArg(v_b_510_, v___x_519_);
v_a_512_ = v___x_521_;
goto v___jp_511_;
}
else
{
lean_dec(v___x_519_);
v_a_512_ = v_b_510_;
goto v___jp_511_;
}
}
v___jp_511_:
{
lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_513_ = lean_unsigned_to_nat(1u);
v___x_514_ = lean_nat_add(v_a_509_, v___x_513_);
lean_dec(v_a_509_);
v_a_509_ = v___x_514_;
v_b_510_ = v_a_512_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg___boxed(lean_object* v_upperBound_522_, lean_object* v_s_523_, lean_object* v_origin_524_, lean_object* v_a_525_, lean_object* v_b_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg(v_upperBound_522_, v_s_523_, v_origin_524_, v_a_525_, v_b_526_);
lean_dec_ref(v_origin_524_);
lean_dec_ref(v_s_523_);
lean_dec(v_upperBound_522_);
return v_res_527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionStateArray_find(lean_object* v_s_528_, lean_object* v_origin_529_){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v_r_532_; lean_object* v___x_533_; 
v___x_530_ = lean_array_get_size(v_s_528_);
v___x_531_ = lean_unsigned_to_nat(0u);
v_r_532_ = lean_box(0);
v___x_533_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg(v___x_530_, v_s_528_, v_origin_529_, v___x_531_, v_r_532_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionStateArray_find___boxed(lean_object* v_s_534_, lean_object* v_origin_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_Meta_Grind_ExtensionStateArray_find(v_s_534_, v_origin_535_);
lean_dec_ref(v_origin_535_);
lean_dec_ref(v_s_534_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0(lean_object* v_upperBound_537_, lean_object* v_s_538_, lean_object* v_origin_539_, lean_object* v_inst_540_, lean_object* v_R_541_, lean_object* v_a_542_, lean_object* v_b_543_, lean_object* v_c_544_){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___redArg(v_upperBound_537_, v_s_538_, v_origin_539_, v_a_542_, v_b_543_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0___boxed(lean_object* v_upperBound_546_, lean_object* v_s_547_, lean_object* v_origin_548_, lean_object* v_inst_549_, lean_object* v_R_550_, lean_object* v_a_551_, lean_object* v_b_552_, lean_object* v_c_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_Grind_ExtensionStateArray_find_spec__0(v_upperBound_546_, v_s_547_, v_origin_548_, v_inst_549_, v_R_550_, v_a_551_, v_b_552_, v_c_553_);
lean_dec_ref(v_origin_548_);
lean_dec_ref(v_s_547_);
lean_dec(v_upperBound_546_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(lean_object* v_msgData_555_, lean_object* v___y_556_, lean_object* v___y_557_, lean_object* v___y_558_, lean_object* v___y_559_){
_start:
{
lean_object* v___x_561_; lean_object* v_env_562_; uint8_t v___x_563_; lean_object* v_env_564_; lean_object* v___x_565_; lean_object* v_toCold_566_; lean_object* v_mctx_567_; lean_object* v_lctx_568_; lean_object* v_options_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_561_ = lean_st_ref_get(v___y_559_);
v_env_562_ = lean_ctor_get(v___x_561_, 0);
lean_inc_ref(v_env_562_);
lean_dec(v___x_561_);
v___x_563_ = 0;
v_env_564_ = l_Lean_Environment_setRecordingDeps(v_env_562_, v___x_563_);
v___x_565_ = lean_st_ref_get(v___y_557_);
v_toCold_566_ = lean_ctor_get(v___y_558_, 0);
v_mctx_567_ = lean_ctor_get(v___x_565_, 0);
lean_inc_ref(v_mctx_567_);
lean_dec(v___x_565_);
v_lctx_568_ = lean_ctor_get(v___y_556_, 2);
v_options_569_ = lean_ctor_get(v_toCold_566_, 2);
lean_inc_ref(v_options_569_);
lean_inc_ref(v_lctx_568_);
v___x_570_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_570_, 0, v_env_564_);
lean_ctor_set(v___x_570_, 1, v_mctx_567_);
lean_ctor_set(v___x_570_, 2, v_lctx_568_);
lean_ctor_set(v___x_570_, 3, v_options_569_);
v___x_571_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
lean_ctor_set(v___x_571_, 1, v_msgData_555_);
v___x_572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_572_, 0, v___x_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_msgData_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_, lean_object* v___y_577_, lean_object* v___y_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(v_msgData_573_, v___y_574_, v___y_575_, v___y_576_, v___y_577_);
lean_dec(v___y_577_);
lean_dec_ref(v___y_576_);
lean_dec(v___y_575_);
lean_dec_ref(v___y_574_);
return v_res_579_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(lean_object* v_opts_580_, lean_object* v_opt_581_){
_start:
{
lean_object* v_name_582_; lean_object* v_defValue_583_; lean_object* v_map_584_; lean_object* v___x_585_; 
v_name_582_ = lean_ctor_get(v_opt_581_, 0);
v_defValue_583_ = lean_ctor_get(v_opt_581_, 1);
v_map_584_ = lean_ctor_get(v_opts_580_, 0);
v___x_585_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_584_, v_name_582_);
if (lean_obj_tag(v___x_585_) == 0)
{
uint8_t v___x_586_; 
v___x_586_ = lean_unbox(v_defValue_583_);
return v___x_586_;
}
else
{
lean_object* v_val_587_; 
v_val_587_ = lean_ctor_get(v___x_585_, 0);
lean_inc(v_val_587_);
lean_dec_ref_known(v___x_585_, 1);
if (lean_obj_tag(v_val_587_) == 1)
{
uint8_t v_v_588_; 
v_v_588_ = lean_ctor_get_uint8(v_val_587_, 0);
lean_dec_ref_known(v_val_587_, 0);
return v_v_588_;
}
else
{
uint8_t v___x_589_; 
lean_dec(v_val_587_);
v___x_589_ = lean_unbox(v_defValue_583_);
return v___x_589_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v_opts_590_, lean_object* v_opt_591_){
_start:
{
uint8_t v_res_592_; lean_object* v_r_593_; 
v_res_592_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v_opts_590_, v_opt_591_);
lean_dec_ref(v_opt_591_);
lean_dec_ref(v_opts_590_);
v_r_593_ = lean_box(v_res_592_);
return v_r_593_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0(uint8_t v_suppressElabErrors_602_, lean_object* v_x_603_){
_start:
{
if (lean_obj_tag(v_x_603_) == 1)
{
lean_object* v_pre_604_; 
v_pre_604_ = lean_ctor_get(v_x_603_, 0);
switch(lean_obj_tag(v_pre_604_))
{
case 1:
{
lean_object* v_pre_605_; 
v_pre_605_ = lean_ctor_get(v_pre_604_, 0);
switch(lean_obj_tag(v_pre_605_))
{
case 0:
{
lean_object* v_str_606_; lean_object* v_str_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v_str_606_ = lean_ctor_get(v_x_603_, 1);
v_str_607_ = lean_ctor_get(v_pre_604_, 1);
v___x_608_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__0));
v___x_609_ = lean_string_dec_eq(v_str_607_, v___x_608_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; uint8_t v___x_611_; 
v___x_610_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__1));
v___x_611_ = lean_string_dec_eq(v_str_607_, v___x_610_);
if (v___x_611_ == 0)
{
return v___x_611_;
}
else
{
lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_612_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__2));
v___x_613_ = lean_string_dec_eq(v_str_606_, v___x_612_);
if (v___x_613_ == 0)
{
return v___x_613_;
}
else
{
return v_suppressElabErrors_602_;
}
}
}
else
{
lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_614_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__3));
v___x_615_ = lean_string_dec_eq(v_str_606_, v___x_614_);
if (v___x_615_ == 0)
{
return v___x_615_;
}
else
{
return v_suppressElabErrors_602_;
}
}
}
case 1:
{
lean_object* v_pre_616_; 
v_pre_616_ = lean_ctor_get(v_pre_605_, 0);
if (lean_obj_tag(v_pre_616_) == 0)
{
lean_object* v_str_617_; lean_object* v_str_618_; lean_object* v_str_619_; lean_object* v___x_620_; uint8_t v___x_621_; 
v_str_617_ = lean_ctor_get(v_x_603_, 1);
v_str_618_ = lean_ctor_get(v_pre_604_, 1);
v_str_619_ = lean_ctor_get(v_pre_605_, 1);
v___x_620_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__4));
v___x_621_ = lean_string_dec_eq(v_str_619_, v___x_620_);
if (v___x_621_ == 0)
{
return v___x_621_;
}
else
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__5));
v___x_623_ = lean_string_dec_eq(v_str_618_, v___x_622_);
if (v___x_623_ == 0)
{
return v___x_623_;
}
else
{
lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_624_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__6));
v___x_625_ = lean_string_dec_eq(v_str_617_, v___x_624_);
if (v___x_625_ == 0)
{
return v___x_625_;
}
else
{
return v_suppressElabErrors_602_;
}
}
}
}
else
{
uint8_t v___x_626_; 
v___x_626_ = 0;
return v___x_626_;
}
}
default: 
{
uint8_t v___x_627_; 
v___x_627_ = 0;
return v___x_627_;
}
}
}
case 0:
{
lean_object* v_str_628_; lean_object* v___x_629_; uint8_t v___x_630_; 
v_str_628_ = lean_ctor_get(v_x_603_, 1);
v___x_629_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___closed__7));
v___x_630_ = lean_string_dec_eq(v_str_628_, v___x_629_);
if (v___x_630_ == 0)
{
return v___x_630_;
}
else
{
return v_suppressElabErrors_602_;
}
}
default: 
{
uint8_t v___x_631_; 
v___x_631_ = 0;
return v___x_631_;
}
}
}
else
{
uint8_t v___x_632_; 
v___x_632_ = 0;
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___boxed(lean_object* v_suppressElabErrors_633_, lean_object* v_x_634_){
_start:
{
uint8_t v_suppressElabErrors_boxed_635_; uint8_t v_res_636_; lean_object* v_r_637_; 
v_suppressElabErrors_boxed_635_ = lean_unbox(v_suppressElabErrors_633_);
v_res_636_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0(v_suppressElabErrors_boxed_635_, v_x_634_);
lean_dec(v_x_634_);
v_r_637_ = lean_box(v_res_636_);
return v_r_637_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1(lean_object* v_ref_639_, lean_object* v_msgData_640_, uint8_t v_severity_641_, uint8_t v_isSilent_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_){
_start:
{
lean_object* v___y_649_; uint8_t v___y_650_; lean_object* v___y_651_; lean_object* v___y_652_; lean_object* v___y_653_; lean_object* v___y_654_; uint8_t v___y_655_; lean_object* v_toCold_656_; lean_object* v___y_657_; lean_object* v___y_686_; lean_object* v___y_687_; uint8_t v___y_688_; lean_object* v___y_689_; uint8_t v___y_690_; lean_object* v___y_691_; uint8_t v___y_692_; lean_object* v___y_693_; lean_object* v___y_713_; lean_object* v___y_714_; uint8_t v___y_715_; uint8_t v___y_716_; lean_object* v___y_717_; uint8_t v___y_718_; lean_object* v___y_719_; uint8_t v___y_723_; uint8_t v___y_724_; uint8_t v___x_734_; uint8_t v___y_736_; uint8_t v___x_742_; 
v___x_734_ = 2;
v___x_742_ = l_Lean_instBEqMessageSeverity_beq(v_severity_641_, v___x_734_);
if (v___x_742_ == 0)
{
v___y_736_ = v___x_742_;
goto v___jp_735_;
}
else
{
uint8_t v___x_743_; 
lean_inc_ref(v_msgData_640_);
v___x_743_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_640_);
if (v___x_743_ == 0)
{
v___y_736_ = v___x_743_;
goto v___jp_735_;
}
else
{
lean_object* v___x_744_; lean_object* v___x_745_; 
lean_dec_ref(v_msgData_640_);
v___x_744_ = lean_box(0);
v___x_745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
return v___x_745_;
}
}
v___jp_648_:
{
lean_object* v_currNamespace_658_; lean_object* v_openDecls_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v_env_664_; lean_object* v_nextMacroScope_665_; lean_object* v_ngen_666_; lean_object* v_auxDeclNGen_667_; lean_object* v_traceState_668_; lean_object* v_cache_669_; lean_object* v_recordedDeps_670_; lean_object* v_messages_671_; lean_object* v_infoState_672_; lean_object* v_snapshotTasks_673_; lean_object* v___x_675_; uint8_t v_isShared_676_; uint8_t v_isSharedCheck_684_; 
v_currNamespace_658_ = lean_ctor_get(v_toCold_656_, 4);
v_openDecls_659_ = lean_ctor_get(v_toCold_656_, 5);
lean_inc(v_openDecls_659_);
lean_inc(v_currNamespace_658_);
v___x_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_660_, 0, v_currNamespace_658_);
lean_ctor_set(v___x_660_, 1, v_openDecls_659_);
v___x_661_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
lean_ctor_set(v___x_661_, 1, v___y_652_);
lean_inc_ref(v___y_654_);
lean_inc_ref(v___y_653_);
v___x_662_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_662_, 0, v___y_653_);
lean_ctor_set(v___x_662_, 1, v___y_651_);
lean_ctor_set(v___x_662_, 2, v___y_649_);
lean_ctor_set(v___x_662_, 3, v___y_654_);
lean_ctor_set(v___x_662_, 4, v___x_661_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*5, v___y_655_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*5 + 1, v___y_650_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*5 + 2, v_isSilent_642_);
v___x_663_ = lean_st_ref_take(v___y_657_);
v_env_664_ = lean_ctor_get(v___x_663_, 0);
v_nextMacroScope_665_ = lean_ctor_get(v___x_663_, 1);
v_ngen_666_ = lean_ctor_get(v___x_663_, 2);
v_auxDeclNGen_667_ = lean_ctor_get(v___x_663_, 3);
v_traceState_668_ = lean_ctor_get(v___x_663_, 4);
v_cache_669_ = lean_ctor_get(v___x_663_, 5);
v_recordedDeps_670_ = lean_ctor_get(v___x_663_, 6);
v_messages_671_ = lean_ctor_get(v___x_663_, 7);
v_infoState_672_ = lean_ctor_get(v___x_663_, 8);
v_snapshotTasks_673_ = lean_ctor_get(v___x_663_, 9);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_663_);
if (v_isSharedCheck_684_ == 0)
{
v___x_675_ = v___x_663_;
v_isShared_676_ = v_isSharedCheck_684_;
goto v_resetjp_674_;
}
else
{
lean_inc(v_snapshotTasks_673_);
lean_inc(v_infoState_672_);
lean_inc(v_messages_671_);
lean_inc(v_recordedDeps_670_);
lean_inc(v_cache_669_);
lean_inc(v_traceState_668_);
lean_inc(v_auxDeclNGen_667_);
lean_inc(v_ngen_666_);
lean_inc(v_nextMacroScope_665_);
lean_inc(v_env_664_);
lean_dec(v___x_663_);
v___x_675_ = lean_box(0);
v_isShared_676_ = v_isSharedCheck_684_;
goto v_resetjp_674_;
}
v_resetjp_674_:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_680_; 
v___x_677_ = lean_box(0);
v___x_678_ = l_Lean_MessageLog_add(v___x_662_, v_messages_671_);
if (v_isShared_676_ == 0)
{
lean_ctor_set(v___x_675_, 7, v___x_678_);
v___x_680_ = v___x_675_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_env_664_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_nextMacroScope_665_);
lean_ctor_set(v_reuseFailAlloc_683_, 2, v_ngen_666_);
lean_ctor_set(v_reuseFailAlloc_683_, 3, v_auxDeclNGen_667_);
lean_ctor_set(v_reuseFailAlloc_683_, 4, v_traceState_668_);
lean_ctor_set(v_reuseFailAlloc_683_, 5, v_cache_669_);
lean_ctor_set(v_reuseFailAlloc_683_, 6, v_recordedDeps_670_);
lean_ctor_set(v_reuseFailAlloc_683_, 7, v___x_678_);
lean_ctor_set(v_reuseFailAlloc_683_, 8, v_infoState_672_);
lean_ctor_set(v_reuseFailAlloc_683_, 9, v_snapshotTasks_673_);
v___x_680_ = v_reuseFailAlloc_683_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_st_ref_put(v___y_657_, v___x_680_);
v___x_682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_682_, 0, v___x_677_);
return v___x_682_;
}
}
}
v___jp_685_:
{
lean_object* v_fileName_694_; lean_object* v_fileMap_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v_a_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_711_; 
v_fileName_694_ = lean_ctor_get(v___y_689_, 0);
v_fileMap_695_ = lean_ctor_get(v___y_689_, 1);
v___x_696_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_640_);
v___x_697_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(v___x_696_, v___y_643_, v___y_644_, v___y_645_, v___y_646_);
v_a_698_ = lean_ctor_get(v___x_697_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_697_);
if (v_isSharedCheck_711_ == 0)
{
v___x_700_ = v___x_697_;
v_isShared_701_ = v_isSharedCheck_711_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_a_698_);
lean_dec(v___x_697_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_711_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
lean_inc_ref_n(v_fileMap_695_, 2);
v___x_702_ = l_Lean_FileMap_toPosition(v_fileMap_695_, v___y_691_);
lean_dec(v___y_691_);
v___x_703_ = l_Lean_FileMap_toPosition(v_fileMap_695_, v___y_693_);
lean_dec(v___y_693_);
v___x_704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_704_, 0, v___x_703_);
v___x_705_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___closed__0));
if (v___y_690_ == 0)
{
lean_del_object(v___x_700_);
lean_dec_ref(v___y_686_);
v___y_649_ = v___x_704_;
v___y_650_ = v___y_688_;
v___y_651_ = v___x_702_;
v___y_652_ = v_a_698_;
v___y_653_ = v_fileName_694_;
v___y_654_ = v___x_705_;
v___y_655_ = v___y_692_;
v_toCold_656_ = v___y_687_;
v___y_657_ = v___y_646_;
goto v___jp_648_;
}
else
{
uint8_t v___x_706_; 
lean_inc(v_a_698_);
v___x_706_ = l_Lean_MessageData_hasTag(v___y_686_, v_a_698_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; lean_object* v___x_709_; 
lean_dec_ref_known(v___x_704_, 1);
lean_dec_ref(v___x_702_);
lean_dec(v_a_698_);
v___x_707_ = lean_box(0);
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 0, v___x_707_);
v___x_709_ = v___x_700_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_707_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
else
{
lean_del_object(v___x_700_);
v___y_649_ = v___x_704_;
v___y_650_ = v___y_688_;
v___y_651_ = v___x_702_;
v___y_652_ = v_a_698_;
v___y_653_ = v_fileName_694_;
v___y_654_ = v___x_705_;
v___y_655_ = v___y_692_;
v_toCold_656_ = v___y_687_;
v___y_657_ = v___y_646_;
goto v___jp_648_;
}
}
}
}
v___jp_712_:
{
lean_object* v___x_720_; 
v___x_720_ = l_Lean_Syntax_getTailPos_x3f(v___y_717_, v___y_718_);
lean_dec(v___y_717_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_inc(v___y_719_);
v___y_686_ = v___y_713_;
v___y_687_ = v___y_714_;
v___y_688_ = v___y_716_;
v___y_689_ = v___y_714_;
v___y_690_ = v___y_715_;
v___y_691_ = v___y_719_;
v___y_692_ = v___y_718_;
v___y_693_ = v___y_719_;
goto v___jp_685_;
}
else
{
lean_object* v_val_721_; 
v_val_721_ = lean_ctor_get(v___x_720_, 0);
lean_inc(v_val_721_);
lean_dec_ref_known(v___x_720_, 1);
v___y_686_ = v___y_713_;
v___y_687_ = v___y_714_;
v___y_688_ = v___y_716_;
v___y_689_ = v___y_714_;
v___y_690_ = v___y_715_;
v___y_691_ = v___y_719_;
v___y_692_ = v___y_718_;
v___y_693_ = v_val_721_;
goto v___jp_685_;
}
}
v___jp_722_:
{
lean_object* v_toCold_725_; lean_object* v_ref_726_; uint8_t v_suppressElabErrors_727_; lean_object* v___x_728_; lean_object* v___f_729_; lean_object* v_ref_730_; lean_object* v___x_731_; 
v_toCold_725_ = lean_ctor_get(v___y_645_, 0);
v_ref_726_ = lean_ctor_get(v___y_645_, 2);
v_suppressElabErrors_727_ = lean_ctor_get_uint8(v___y_645_, sizeof(void*)*3 + 2);
v___x_728_ = lean_box(v_suppressElabErrors_727_);
v___f_729_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_729_, 0, v___x_728_);
v_ref_730_ = l_Lean_replaceRef(v_ref_639_, v_ref_726_);
v___x_731_ = l_Lean_Syntax_getPos_x3f(v_ref_730_, v___y_723_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v___x_732_; 
v___x_732_ = lean_unsigned_to_nat(0u);
v___y_713_ = v___f_729_;
v___y_714_ = v_toCold_725_;
v___y_715_ = v_suppressElabErrors_727_;
v___y_716_ = v___y_724_;
v___y_717_ = v_ref_730_;
v___y_718_ = v___y_723_;
v___y_719_ = v___x_732_;
goto v___jp_712_;
}
else
{
lean_object* v_val_733_; 
v_val_733_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_val_733_);
lean_dec_ref_known(v___x_731_, 1);
v___y_713_ = v___f_729_;
v___y_714_ = v_toCold_725_;
v___y_715_ = v_suppressElabErrors_727_;
v___y_716_ = v___y_724_;
v___y_717_ = v_ref_730_;
v___y_718_ = v___y_723_;
v___y_719_ = v_val_733_;
goto v___jp_712_;
}
}
v___jp_735_:
{
uint8_t v___x_737_; uint8_t v___x_738_; 
v___x_737_ = 1;
v___x_738_ = l_Lean_instBEqMessageSeverity_beq(v_severity_641_, v___x_737_);
if (v___x_738_ == 0)
{
v___y_723_ = v___y_736_;
v___y_724_ = v_severity_641_;
goto v___jp_722_;
}
else
{
lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_739_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_645_);
v___x_740_ = l_Lean_warningAsError;
v___x_741_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v___x_739_, v___x_740_);
lean_dec_ref(v___x_739_);
if (v___x_741_ == 0)
{
v___y_723_ = v___y_736_;
v___y_724_ = v_severity_641_;
goto v___jp_722_;
}
else
{
v___y_723_ = v___y_736_;
v___y_724_ = v___x_734_;
goto v___jp_722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___boxed(lean_object* v_ref_746_, lean_object* v_msgData_747_, lean_object* v_severity_748_, lean_object* v_isSilent_749_, lean_object* v___y_750_, lean_object* v___y_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_){
_start:
{
uint8_t v_severity_boxed_755_; uint8_t v_isSilent_boxed_756_; lean_object* v_res_757_; 
v_severity_boxed_755_ = lean_unbox(v_severity_748_);
v_isSilent_boxed_756_ = lean_unbox(v_isSilent_749_);
v_res_757_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1(v_ref_746_, v_msgData_747_, v_severity_boxed_755_, v_isSilent_boxed_756_, v___y_750_, v___y_751_, v___y_752_, v___y_753_);
lean_dec(v___y_753_);
lean_dec_ref(v___y_752_);
lean_dec(v___y_751_);
lean_dec_ref(v___y_750_);
lean_dec(v_ref_746_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0(lean_object* v_msgData_758_, uint8_t v_severity_759_, uint8_t v_isSilent_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_, lean_object* v___y_764_){
_start:
{
lean_object* v_ref_766_; lean_object* v___x_767_; 
v_ref_766_ = lean_ctor_get(v___y_763_, 2);
v___x_767_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1(v_ref_766_, v_msgData_758_, v_severity_759_, v_isSilent_760_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0___boxed(lean_object* v_msgData_768_, lean_object* v_severity_769_, lean_object* v_isSilent_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_){
_start:
{
uint8_t v_severity_boxed_776_; uint8_t v_isSilent_boxed_777_; lean_object* v_res_778_; 
v_severity_boxed_776_ = lean_unbox(v_severity_769_);
v_isSilent_boxed_777_ = lean_unbox(v_isSilent_770_);
v_res_778_ = l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0(v_msgData_768_, v_severity_boxed_776_, v_isSilent_boxed_777_, v___y_771_, v___y_772_, v___y_773_, v___y_774_);
lean_dec(v___y_774_);
lean_dec_ref(v___y_773_);
lean_dec(v___y_772_);
lean_dec_ref(v___y_771_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0(lean_object* v_msgData_779_, lean_object* v___y_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_){
_start:
{
uint8_t v___x_785_; uint8_t v___x_786_; lean_object* v___x_787_; 
v___x_785_ = 1;
v___x_786_ = 0;
v___x_787_ = l_Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0(v_msgData_779_, v___x_785_, v___x_786_, v___y_780_, v___y_781_, v___y_782_, v___y_783_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0___boxed(lean_object* v_msgData_788_, lean_object* v___y_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0(v_msgData_788_, v___y_789_, v___y_790_, v___y_791_, v___y_792_);
lean_dec(v___y_792_);
lean_dec_ref(v___y_791_);
lean_dec(v___y_790_);
lean_dec_ref(v___y_789_);
return v_res_794_;
}
}
static lean_object* _init_l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1(void){
_start:
{
lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_796_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__0));
v___x_797_ = l_Lean_stringToMessageData(v___x_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1(lean_object* v_a_798_, lean_object* v_a_799_){
_start:
{
if (lean_obj_tag(v_a_798_) == 0)
{
lean_object* v___x_800_; 
v___x_800_ = l_List_reverse___redArg(v_a_799_);
return v___x_800_;
}
else
{
lean_object* v_head_801_; lean_object* v_tail_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_815_; 
v_head_801_ = lean_ctor_get(v_a_798_, 0);
v_tail_802_ = lean_ctor_get(v_a_798_, 1);
v_isSharedCheck_815_ = !lean_is_exclusive(v_a_798_);
if (v_isSharedCheck_815_ == 0)
{
v___x_804_ = v_a_798_;
v_isShared_805_ = v_isSharedCheck_815_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_tail_802_);
lean_inc(v_head_801_);
lean_dec(v_a_798_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_815_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
uint8_t v_minIndexable_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_812_; 
v_minIndexable_806_ = 0;
v___x_807_ = lean_obj_once(&l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1, &l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1_once, _init_l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1);
v___x_808_ = l_Lean_Meta_Grind_EMatchTheoremKind_toAttribute(v_head_801_, v_minIndexable_806_);
lean_dec(v_head_801_);
v___x_809_ = l_Lean_stringToMessageData(v___x_808_);
v___x_810_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_807_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v_a_799_);
lean_ctor_set(v___x_804_, 0, v___x_810_);
v___x_812_ = v___x_804_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_810_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_a_799_);
v___x_812_ = v_reuseFailAlloc_814_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
v_a_798_ = v_tail_802_;
v_a_799_ = v___x_812_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__2(lean_object* v_a_816_, lean_object* v_a_817_){
_start:
{
if (lean_obj_tag(v_a_816_) == 0)
{
lean_object* v___x_818_; 
v___x_818_ = l_List_reverse___redArg(v_a_817_);
return v___x_818_;
}
else
{
lean_object* v_head_819_; lean_object* v_tail_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_828_; 
v_head_819_ = lean_ctor_get(v_a_816_, 0);
v_tail_820_ = lean_ctor_get(v_a_816_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v_a_816_);
if (v_isSharedCheck_828_ == 0)
{
v___x_822_ = v_a_816_;
v_isShared_823_ = v_isSharedCheck_828_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_tail_820_);
lean_inc(v_head_819_);
lean_dec(v_a_816_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_828_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_825_; 
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 1, v_a_817_);
v___x_825_ = v___x_822_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_head_819_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v_a_817_);
v___x_825_ = v_reuseFailAlloc_827_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
v_a_816_ = v_tail_820_;
v_a_817_ = v___x_825_;
goto _start;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__0));
v___x_831_ = l_Lean_stringToMessageData(v___x_830_);
return v___x_831_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3(void){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_833_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__2));
v___x_834_ = l_Lean_stringToMessageData(v___x_833_);
return v___x_834_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5(void){
_start:
{
lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_836_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__4));
v___x_837_ = l_Lean_stringToMessageData(v___x_836_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg(lean_object* v_s_838_, lean_object* v_declName_839_, lean_object* v_a_840_, lean_object* v_a_841_, lean_object* v_a_842_, lean_object* v_a_843_){
_start:
{
lean_object* v_kinds_846_; lean_object* v___y_847_; lean_object* v___y_848_; lean_object* v___y_849_; lean_object* v___y_850_; lean_object* v_ks_861_; lean_object* v___y_862_; lean_object* v___y_863_; lean_object* v___y_864_; lean_object* v___y_865_; lean_object* v___x_870_; lean_object* v___x_871_; 
lean_inc(v_declName_839_);
v___x_870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_870_, 0, v_declName_839_);
v___x_871_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_ExtensionStateArray_getKindsFor(v_s_838_, v___x_870_);
lean_dec_ref_known(v___x_870_, 1);
if (lean_obj_tag(v___x_871_) == 0)
{
lean_object* v___x_872_; lean_object* v___x_873_; 
lean_dec(v_declName_839_);
v___x_872_ = lean_box(0);
v___x_873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
return v___x_873_;
}
else
{
lean_object* v_head_874_; lean_object* v_tail_875_; uint8_t v_minIndexable_876_; uint8_t v_gen_878_; lean_object* v___y_879_; lean_object* v___y_880_; lean_object* v___y_881_; lean_object* v___y_882_; 
v_head_874_ = lean_ctor_get(v___x_871_, 0);
v_tail_875_ = lean_ctor_get(v___x_871_, 1);
v_minIndexable_876_ = 0;
if (lean_obj_tag(v_tail_875_) == 0)
{
lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_897_; 
lean_inc(v_head_874_);
v_isSharedCheck_897_ = !lean_is_exclusive(v___x_871_);
if (v_isSharedCheck_897_ == 0)
{
lean_object* v_unused_898_; lean_object* v_unused_899_; 
v_unused_898_ = lean_ctor_get(v___x_871_, 1);
lean_dec(v_unused_898_);
v_unused_899_ = lean_ctor_get(v___x_871_, 0);
lean_dec(v_unused_899_);
v___x_889_ = v___x_871_;
v_isShared_890_ = v_isSharedCheck_897_;
goto v_resetjp_888_;
}
else
{
lean_dec(v___x_871_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_897_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_895_; 
v___x_891_ = lean_obj_once(&l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1, &l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1_once, _init_l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1);
v___x_892_ = l_Lean_Meta_Grind_EMatchTheoremKind_toAttribute(v_head_874_, v_minIndexable_876_);
lean_dec(v_head_874_);
v___x_893_ = l_Lean_stringToMessageData(v___x_892_);
if (v_isShared_890_ == 0)
{
lean_ctor_set_tag(v___x_889_, 7);
lean_ctor_set(v___x_889_, 1, v___x_893_);
lean_ctor_set(v___x_889_, 0, v___x_891_);
v___x_895_ = v___x_889_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_896_; 
v_reuseFailAlloc_896_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_896_, 0, v___x_891_);
lean_ctor_set(v_reuseFailAlloc_896_, 1, v___x_893_);
v___x_895_ = v_reuseFailAlloc_896_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
v_kinds_846_ = v___x_895_;
v___y_847_ = v_a_840_;
v___y_848_ = v_a_841_;
v___y_849_ = v_a_842_;
v___y_850_ = v_a_843_;
goto v___jp_845_;
}
}
}
else
{
lean_object* v_head_900_; 
v_head_900_ = lean_ctor_get(v_tail_875_, 0);
switch(lean_obj_tag(v_head_900_))
{
case 1:
{
lean_object* v_tail_901_; 
v_tail_901_ = lean_ctor_get(v_tail_875_, 1);
if (lean_obj_tag(v_tail_901_) == 0)
{
if (lean_obj_tag(v_head_874_) == 0)
{
uint8_t v_gen_902_; 
lean_inc_ref(v_head_874_);
lean_dec_ref_known(v___x_871_, 2);
v_gen_902_ = lean_ctor_get_uint8(v_head_874_, 0);
lean_dec_ref_known(v_head_874_, 0);
v_gen_878_ = v_gen_902_;
v___y_879_ = v_a_840_;
v___y_880_ = v_a_841_;
v___y_881_ = v_a_842_;
v___y_882_ = v_a_843_;
goto v___jp_877_;
}
else
{
v_ks_861_ = v___x_871_;
v___y_862_ = v_a_840_;
v___y_863_ = v_a_841_;
v___y_864_ = v_a_842_;
v___y_865_ = v_a_843_;
goto v___jp_860_;
}
}
else
{
v_ks_861_ = v___x_871_;
v___y_862_ = v_a_840_;
v___y_863_ = v_a_841_;
v___y_864_ = v_a_842_;
v___y_865_ = v_a_843_;
goto v___jp_860_;
}
}
case 0:
{
lean_object* v_tail_903_; 
v_tail_903_ = lean_ctor_get(v_tail_875_, 1);
if (lean_obj_tag(v_tail_903_) == 0)
{
if (lean_obj_tag(v_head_874_) == 1)
{
uint8_t v_gen_904_; 
lean_inc_ref(v_head_874_);
lean_dec_ref_known(v___x_871_, 2);
v_gen_904_ = lean_ctor_get_uint8(v_head_874_, 0);
lean_dec_ref_known(v_head_874_, 0);
v_gen_878_ = v_gen_904_;
v___y_879_ = v_a_840_;
v___y_880_ = v_a_841_;
v___y_881_ = v_a_842_;
v___y_882_ = v_a_843_;
goto v___jp_877_;
}
else
{
v_ks_861_ = v___x_871_;
v___y_862_ = v_a_840_;
v___y_863_ = v_a_841_;
v___y_864_ = v_a_842_;
v___y_865_ = v_a_843_;
goto v___jp_860_;
}
}
else
{
v_ks_861_ = v___x_871_;
v___y_862_ = v_a_840_;
v___y_863_ = v_a_841_;
v___y_864_ = v_a_842_;
v___y_865_ = v_a_843_;
goto v___jp_860_;
}
}
default: 
{
v_ks_861_ = v___x_871_;
v___y_862_ = v_a_840_;
v___y_863_ = v_a_841_;
v___y_864_ = v_a_842_;
v___y_865_ = v_a_843_;
goto v___jp_860_;
}
}
}
v___jp_877_:
{
lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_883_ = lean_obj_once(&l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1, &l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1_once, _init_l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1___closed__1);
v___x_884_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_884_, 0, v_gen_878_);
v___x_885_ = l_Lean_Meta_Grind_EMatchTheoremKind_toAttribute(v___x_884_, v_minIndexable_876_);
lean_dec_ref_known(v___x_884_, 0);
v___x_886_ = l_Lean_stringToMessageData(v___x_885_);
v___x_887_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_887_, 0, v___x_883_);
lean_ctor_set(v___x_887_, 1, v___x_886_);
v_kinds_846_ = v___x_887_;
v___y_847_ = v___y_879_;
v___y_848_ = v___y_880_;
v___y_849_ = v___y_881_;
v___y_850_ = v___y_882_;
goto v___jp_845_;
}
}
v___jp_845_:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_851_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__1);
v___x_852_ = l_Lean_MessageData_ofName(v_declName_839_);
v___x_853_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_853_, 0, v___x_851_);
lean_ctor_set(v___x_853_, 1, v___x_852_);
v___x_854_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__3);
v___x_855_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_855_, 0, v___x_853_);
lean_ctor_set(v___x_855_, 1, v___x_854_);
v___x_856_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_856_, 0, v___x_855_);
lean_ctor_set(v___x_856_, 1, v_kinds_846_);
v___x_857_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5);
v___x_858_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_858_, 0, v___x_856_);
lean_ctor_set(v___x_858_, 1, v___x_857_);
v___x_859_ = l_Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0(v___x_858_, v___y_847_, v___y_848_, v___y_849_, v___y_850_);
return v___x_859_;
}
v___jp_860_:
{
lean_object* v___x_866_; lean_object* v_ks_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_866_ = lean_box(0);
v_ks_867_ = l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__1(v_ks_861_, v___x_866_);
v___x_868_ = l_List_mapTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__2(v_ks_867_, v___x_866_);
v___x_869_ = l_Lean_MessageData_ofList(v___x_868_);
v_kinds_846_ = v___x_869_;
v___y_847_ = v___y_862_;
v___y_848_ = v___y_863_;
v___y_849_ = v___y_864_;
v___y_850_ = v___y_865_;
goto v___jp_845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___boxed(lean_object* v_s_905_, lean_object* v_declName_906_, lean_object* v_a_907_, lean_object* v_a_908_, lean_object* v_a_909_, lean_object* v_a_910_, lean_object* v_a_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg(v_s_905_, v_declName_906_, v_a_907_, v_a_908_, v_a_909_, v_a_910_);
lean_dec(v_a_910_);
lean_dec_ref(v_a_909_);
lean_dec(v_a_908_);
lean_dec_ref(v_a_907_);
lean_dec_ref(v_s_905_);
return v_res_912_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_913_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_914_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0);
v___x_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_915_, 0, v___x_914_);
return v___x_915_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_916_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_917_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1);
v___x_918_ = lean_unsigned_to_nat(0u);
v___x_919_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
lean_ctor_set(v___x_919_, 1, v___x_918_);
lean_ctor_set(v___x_919_, 2, v___x_918_);
lean_ctor_set(v___x_919_, 3, v___x_918_);
lean_ctor_set(v___x_919_, 4, v___x_917_);
lean_ctor_set(v___x_919_, 5, v___x_917_);
lean_ctor_set(v___x_919_, 6, v___x_917_);
lean_ctor_set(v___x_919_, 7, v___x_917_);
lean_ctor_set(v___x_919_, 8, v___x_917_);
lean_ctor_set(v___x_919_, 9, v___x_917_);
lean_ctor_set(v___x_919_, 10, v___x_917_);
lean_ctor_set(v___x_919_, 11, v___x_916_);
return v___x_919_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_920_ = lean_unsigned_to_nat(32u);
v___x_921_ = lean_mk_empty_array_with_capacity(v___x_920_);
v___x_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
return v___x_922_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_923_ = ((size_t)5ULL);
v___x_924_ = lean_unsigned_to_nat(0u);
v___x_925_ = lean_unsigned_to_nat(32u);
v___x_926_ = lean_mk_empty_array_with_capacity(v___x_925_);
v___x_927_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__3);
v___x_928_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_928_, 0, v___x_927_);
lean_ctor_set(v___x_928_, 1, v___x_926_);
lean_ctor_set(v___x_928_, 2, v___x_924_);
lean_ctor_set(v___x_928_, 3, v___x_924_);
lean_ctor_set_usize(v___x_928_, 4, v___x_923_);
return v___x_928_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_929_ = lean_box(1);
v___x_930_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__4);
v___x_931_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__1);
v___x_932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_932_, 0, v___x_931_);
lean_ctor_set(v___x_932_, 1, v___x_930_);
lean_ctor_set(v___x_932_, 2, v___x_929_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0(lean_object* v_msgData_933_, lean_object* v___y_934_, lean_object* v___y_935_){
_start:
{
lean_object* v___x_937_; lean_object* v_toCold_938_; lean_object* v_env_939_; lean_object* v_options_940_; uint8_t v___x_941_; lean_object* v_env_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_937_ = lean_st_ref_get(v___y_935_);
v_toCold_938_ = lean_ctor_get(v___y_934_, 0);
v_env_939_ = lean_ctor_get(v___x_937_, 0);
lean_inc_ref(v_env_939_);
lean_dec(v___x_937_);
v_options_940_ = lean_ctor_get(v_toCold_938_, 2);
v___x_941_ = 0;
v_env_942_ = l_Lean_Environment_setRecordingDeps(v_env_939_, v___x_941_);
v___x_943_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2);
v___x_944_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_940_);
v___x_945_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_945_, 0, v_env_942_);
lean_ctor_set(v___x_945_, 1, v___x_943_);
lean_ctor_set(v___x_945_, 2, v___x_944_);
lean_ctor_set(v___x_945_, 3, v_options_940_);
v___x_946_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
lean_ctor_set(v___x_946_, 1, v_msgData_933_);
v___x_947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_947_, 0, v___x_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___boxed(lean_object* v_msgData_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0(v_msgData_948_, v___y_949_, v___y_950_);
lean_dec(v___y_950_);
lean_dec_ref(v___y_949_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(lean_object* v_msg_953_, lean_object* v___y_954_, lean_object* v___y_955_){
_start:
{
lean_object* v_ref_957_; lean_object* v___x_958_; lean_object* v_a_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_967_; 
v_ref_957_ = lean_ctor_get(v___y_954_, 2);
v___x_958_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0(v_msg_953_, v___y_954_, v___y_955_);
v_a_959_ = lean_ctor_get(v___x_958_, 0);
v_isSharedCheck_967_ = !lean_is_exclusive(v___x_958_);
if (v_isSharedCheck_967_ == 0)
{
v___x_961_ = v___x_958_;
v_isShared_962_ = v_isSharedCheck_967_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_a_959_);
lean_dec(v___x_958_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_967_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v___x_963_; lean_object* v___x_965_; 
lean_inc(v_ref_957_);
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v_ref_957_);
lean_ctor_set(v___x_963_, 1, v_a_959_);
if (v_isShared_962_ == 0)
{
lean_ctor_set_tag(v___x_961_, 1);
lean_ctor_set(v___x_961_, 0, v___x_963_);
v___x_965_ = v___x_961_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_963_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg___boxed(lean_object* v_msg_968_, lean_object* v___y_969_, lean_object* v___y_970_, lean_object* v___y_971_){
_start:
{
lean_object* v_res_972_; 
v_res_972_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(v_msg_968_, v___y_969_, v___y_970_);
lean_dec(v___y_970_);
lean_dec_ref(v___y_969_);
return v_res_972_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7(void){
_start:
{
lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_984_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__6));
v___x_985_ = l_Lean_stringToMessageData(v___x_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier(lean_object* v_s_986_, lean_object* v_a_987_, lean_object* v_a_988_){
_start:
{
lean_object* v___x_990_; lean_object* v_env_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_990_ = lean_st_ref_get(v_a_988_);
v_env_991_ = lean_ctor_get(v___x_990_, 0);
lean_inc_ref(v_env_991_);
lean_dec(v___x_990_);
v___x_992_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4));
v___x_993_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__5));
lean_inc_ref(v_s_986_);
v___x_994_ = l_Lean_Parser_runParserCategory(v_env_991_, v___x_992_, v_s_986_, v___x_993_);
if (lean_obj_tag(v___x_994_) == 1)
{
lean_object* v_a_995_; lean_object* v___x_996_; 
lean_dec_ref(v_s_986_);
v_a_995_ = lean_ctor_get(v___x_994_, 0);
lean_inc(v_a_995_);
lean_dec_ref_known(v___x_994_, 1);
v___x_996_ = l_Lean_Meta_Grind_getAttrKindCore(v_a_995_, v_a_987_, v_a_988_);
return v___x_996_;
}
else
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
lean_dec_ref(v___x_994_);
v___x_997_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__7);
v___x_998_ = l_Lean_stringToMessageData(v_s_986_);
v___x_999_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_999_, 0, v___x_997_);
lean_ctor_set(v___x_999_, 1, v___x_998_);
v___x_1000_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(v___x_999_, v_a_987_, v_a_988_);
return v___x_1000_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___boxed(lean_object* v_s_1001_, lean_object* v_a_1002_, lean_object* v_a_1003_, lean_object* v_a_1004_){
_start:
{
lean_object* v_res_1005_; 
v_res_1005_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier(v_s_1001_, v_a_1002_, v_a_1003_);
lean_dec(v_a_1003_);
lean_dec_ref(v_a_1002_);
return v_res_1005_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0(lean_object* v_00_u03b1_1006_, lean_object* v_msg_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(v_msg_1007_, v___y_1008_, v___y_1009_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___boxed(lean_object* v_00_u03b1_1012_, lean_object* v_msg_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0(v_00_u03b1_1012_, v_msg_1013_, v___y_1014_, v___y_1015_);
lean_dec(v___y_1015_);
lean_dec_ref(v___y_1014_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(lean_object* v_msg_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_){
_start:
{
lean_object* v_ref_1024_; lean_object* v___x_1025_; lean_object* v_a_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1034_; 
v_ref_1024_ = lean_ctor_get(v___y_1021_, 2);
v___x_1025_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(v_msg_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_);
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_1028_ = v___x_1025_;
v_isShared_1029_ = v_isSharedCheck_1034_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_a_1026_);
lean_dec(v___x_1025_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1034_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v___x_1030_; lean_object* v___x_1032_; 
lean_inc(v_ref_1024_);
v___x_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_ref_1024_);
lean_ctor_set(v___x_1030_, 1, v_a_1026_);
if (v_isShared_1029_ == 0)
{
lean_ctor_set_tag(v___x_1028_, 1);
lean_ctor_set(v___x_1028_, 0, v___x_1030_);
v___x_1032_ = v___x_1028_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v___x_1030_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg___boxed(lean_object* v_msg_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v_msg_1035_, v___y_1036_, v___y_1037_, v___y_1038_, v___y_1039_);
lean_dec(v___y_1039_);
lean_dec_ref(v___y_1038_);
lean_dec(v___y_1037_);
lean_dec_ref(v___y_1036_);
return v_res_1041_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1(void){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__0));
v___x_1044_ = l_Lean_stringToMessageData(v___x_1043_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(uint8_t v_minIndexable_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_){
_start:
{
if (v_minIndexable_1045_ == 0)
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1051_ = lean_box(0);
v___x_1052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1051_);
return v___x_1052_;
}
else
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1053_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___closed__1);
v___x_1054_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_1053_, v_a_1046_, v_a_1047_, v_a_1048_, v_a_1049_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable___boxed(lean_object* v_minIndexable_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_){
_start:
{
uint8_t v_minIndexable_boxed_1061_; lean_object* v_res_1062_; 
v_minIndexable_boxed_1061_ = lean_unbox(v_minIndexable_1055_);
v_res_1062_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_boxed_1061_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_);
lean_dec(v_a_1059_);
lean_dec_ref(v_a_1058_);
lean_dec(v_a_1057_);
lean_dec_ref(v_a_1056_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0(lean_object* v_00_u03b1_1063_, lean_object* v_msg_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_){
_start:
{
lean_object* v___x_1070_; 
v___x_1070_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v_msg_1064_, v___y_1065_, v___y_1066_, v___y_1067_, v___y_1068_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___boxed(lean_object* v_00_u03b1_1071_, lean_object* v_msg_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0(v_00_u03b1_1071_, v_msg_1072_, v___y_1073_, v___y_1074_, v___y_1075_, v___y_1076_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v___y_1074_);
lean_dec_ref(v___y_1073_);
return v_res_1078_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__0));
v___x_1081_ = l_Lean_stringToMessageData(v___x_1080_);
return v___x_1081_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3(void){
_start:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1083_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__2));
v___x_1084_ = l_Lean_stringToMessageData(v___x_1083_);
return v___x_1084_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5(void){
_start:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; 
v___x_1086_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__4));
v___x_1087_ = l_Lean_stringToMessageData(v___x_1086_);
return v___x_1087_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7(void){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1089_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__6));
v___x_1090_ = l_Lean_stringToMessageData(v___x_1089_);
return v___x_1090_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9(void){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__8));
v___x_1093_ = l_Lean_stringToMessageData(v___x_1092_);
return v___x_1093_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11(void){
_start:
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1095_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__10));
v___x_1096_ = l_Lean_stringToMessageData(v___x_1095_);
return v___x_1096_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13(void){
_start:
{
lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___x_1098_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__12));
v___x_1099_ = l_Lean_stringToMessageData(v___x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_msg_1100_, lean_object* v_declHint_1101_, lean_object* v___y_1102_){
_start:
{
lean_object* v___x_1104_; lean_object* v_env_1105_; uint8_t v___x_1106_; 
v___x_1104_ = lean_st_ref_get(v___y_1102_);
v_env_1105_ = lean_ctor_get(v___x_1104_, 0);
lean_inc_ref(v_env_1105_);
lean_dec(v___x_1104_);
v___x_1106_ = l_Lean_Name_isAnonymous(v_declHint_1101_);
if (v___x_1106_ == 0)
{
uint8_t v_isExporting_1107_; 
v_isExporting_1107_ = lean_ctor_get_uint8(v_env_1105_, sizeof(void*)*13);
if (v_isExporting_1107_ == 0)
{
lean_object* v___x_1108_; 
lean_dec_ref(v_env_1105_);
lean_dec(v_declHint_1101_);
v___x_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1108_, 0, v_msg_1100_);
return v___x_1108_;
}
else
{
lean_object* v___x_1109_; uint8_t v___x_1110_; 
lean_inc_ref(v_env_1105_);
v___x_1109_ = l_Lean_Environment_setExporting(v_env_1105_, v___x_1106_);
lean_inc(v_declHint_1101_);
lean_inc_ref(v___x_1109_);
v___x_1110_ = l_Lean_Environment_contains(v___x_1109_, v_declHint_1101_, v_isExporting_1107_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; 
lean_dec_ref(v___x_1109_);
lean_dec_ref(v_env_1105_);
lean_dec(v_declHint_1101_);
v___x_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1111_, 0, v_msg_1100_);
return v___x_1111_;
}
else
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v_c_1117_; lean_object* v___x_1118_; 
v___x_1112_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__2);
v___x_1113_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__5);
v___x_1114_ = l_Lean_Options_empty;
v___x_1115_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1115_, 0, v___x_1109_);
lean_ctor_set(v___x_1115_, 1, v___x_1112_);
lean_ctor_set(v___x_1115_, 2, v___x_1113_);
lean_ctor_set(v___x_1115_, 3, v___x_1114_);
lean_inc(v_declHint_1101_);
v___x_1116_ = l_Lean_MessageData_ofConstName(v_declHint_1101_, v___x_1106_);
v_c_1117_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_1117_, 0, v___x_1115_);
lean_ctor_set(v_c_1117_, 1, v___x_1116_);
v___x_1118_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1105_, v_declHint_1101_);
lean_dec_ref(v_env_1105_);
if (lean_obj_tag(v___x_1118_) == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
lean_dec(v_declHint_1101_);
v___x_1119_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1);
v___x_1120_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
lean_ctor_set(v___x_1120_, 1, v_c_1117_);
v___x_1121_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__3);
v___x_1122_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1122_, 0, v___x_1120_);
lean_ctor_set(v___x_1122_, 1, v___x_1121_);
v___x_1123_ = l_Lean_MessageData_note(v___x_1122_);
v___x_1124_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1124_, 0, v_msg_1100_);
lean_ctor_set(v___x_1124_, 1, v___x_1123_);
v___x_1125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1124_);
return v___x_1125_;
}
else
{
lean_object* v_val_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1167_; 
v_val_1126_ = lean_ctor_get(v___x_1118_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1118_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1128_ = v___x_1118_;
v_isShared_1129_ = v_isSharedCheck_1167_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_val_1126_);
lean_dec(v___x_1118_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1167_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v_module_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1165_; 
v_module_1130_ = lean_ctor_get(v_val_1126_, 1);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_val_1126_);
if (v_isSharedCheck_1165_ == 0)
{
lean_object* v_unused_1166_; 
v_unused_1166_ = lean_ctor_get(v_val_1126_, 0);
lean_dec(v_unused_1166_);
v___x_1132_ = v_val_1126_;
v_isShared_1133_ = v_isSharedCheck_1165_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_module_1130_);
lean_dec(v_val_1126_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1165_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
uint8_t v___x_1134_; 
v___x_1134_ = l_Lean_isPrivateName(v_declHint_1101_);
lean_dec(v_declHint_1101_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; lean_object* v___x_1137_; 
v___x_1135_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__5);
if (v_isShared_1133_ == 0)
{
lean_ctor_set_tag(v___x_1132_, 7);
lean_ctor_set(v___x_1132_, 1, v_c_1117_);
lean_ctor_set(v___x_1132_, 0, v___x_1135_);
v___x_1137_ = v___x_1132_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v___x_1135_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_c_1117_);
v___x_1137_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1147_; 
v___x_1138_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__7);
v___x_1139_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1137_);
lean_ctor_set(v___x_1139_, 1, v___x_1138_);
v___x_1140_ = l_Lean_MessageData_ofName(v_module_1130_);
v___x_1141_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1141_, 0, v___x_1139_);
lean_ctor_set(v___x_1141_, 1, v___x_1140_);
v___x_1142_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__9);
v___x_1143_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1141_);
lean_ctor_set(v___x_1143_, 1, v___x_1142_);
v___x_1144_ = l_Lean_MessageData_note(v___x_1143_);
v___x_1145_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1145_, 0, v_msg_1100_);
lean_ctor_set(v___x_1145_, 1, v___x_1144_);
if (v_isShared_1129_ == 0)
{
lean_ctor_set_tag(v___x_1128_, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1145_);
v___x_1147_ = v___x_1128_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v___x_1145_);
v___x_1147_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
return v___x_1147_;
}
}
}
else
{
lean_object* v___x_1150_; lean_object* v___x_1152_; 
v___x_1150_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__1);
if (v_isShared_1133_ == 0)
{
lean_ctor_set_tag(v___x_1132_, 7);
lean_ctor_set(v___x_1132_, 1, v_c_1117_);
lean_ctor_set(v___x_1132_, 0, v___x_1150_);
v___x_1152_ = v___x_1132_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v___x_1150_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v_c_1117_);
v___x_1152_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1162_; 
v___x_1153_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__11);
v___x_1154_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1152_);
lean_ctor_set(v___x_1154_, 1, v___x_1153_);
v___x_1155_ = l_Lean_MessageData_ofName(v_module_1130_);
v___x_1156_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1154_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
v___x_1157_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___closed__13);
v___x_1158_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1158_, 0, v___x_1156_);
lean_ctor_set(v___x_1158_, 1, v___x_1157_);
v___x_1159_ = l_Lean_MessageData_note(v___x_1158_);
v___x_1160_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1160_, 0, v_msg_1100_);
lean_ctor_set(v___x_1160_, 1, v___x_1159_);
if (v_isShared_1129_ == 0)
{
lean_ctor_set_tag(v___x_1128_, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1160_);
v___x_1162_ = v___x_1128_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v___x_1160_);
v___x_1162_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
return v___x_1162_;
}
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
lean_object* v___x_1168_; 
lean_dec_ref(v_env_1105_);
lean_dec(v_declHint_1101_);
v___x_1168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1168_, 0, v_msg_1100_);
return v___x_1168_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg___boxed(lean_object* v_msg_1169_, lean_object* v_declHint_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_1169_, v_declHint_1170_, v___y_1171_);
lean_dec(v___y_1171_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5(lean_object* v_msg_1174_, lean_object* v_declHint_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_){
_start:
{
lean_object* v___x_1181_; lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1191_; 
v___x_1181_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_1174_, v_declHint_1175_, v___y_1179_);
v_a_1182_ = lean_ctor_get(v___x_1181_, 0);
v_isSharedCheck_1191_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1184_ = v___x_1181_;
v_isShared_1185_ = v_isSharedCheck_1191_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1181_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1191_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1189_; 
v___x_1186_ = l_Lean_unknownIdentifierMessageTag;
v___x_1187_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1186_);
lean_ctor_set(v___x_1187_, 1, v_a_1182_);
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 0, v___x_1187_);
v___x_1189_ = v___x_1184_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v___x_1187_);
v___x_1189_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
return v___x_1189_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5___boxed(lean_object* v_msg_1192_, lean_object* v_declHint_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5(v_msg_1192_, v_declHint_1193_, v___y_1194_, v___y_1195_, v___y_1196_, v___y_1197_);
lean_dec(v___y_1197_);
lean_dec_ref(v___y_1196_);
lean_dec(v___y_1195_);
lean_dec_ref(v___y_1194_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(lean_object* v_ref_1200_, lean_object* v_msg_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_){
_start:
{
lean_object* v_toCold_1207_; lean_object* v_currRecDepth_1208_; lean_object* v_ref_1209_; uint16_t v_optionFlags_1210_; uint8_t v_suppressElabErrors_1211_; uint8_t v_isRecordingDeps_1212_; lean_object* v_ref_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v_toCold_1207_ = lean_ctor_get(v___y_1204_, 0);
v_currRecDepth_1208_ = lean_ctor_get(v___y_1204_, 1);
v_ref_1209_ = lean_ctor_get(v___y_1204_, 2);
v_optionFlags_1210_ = lean_ctor_get_uint16(v___y_1204_, sizeof(void*)*3);
v_suppressElabErrors_1211_ = lean_ctor_get_uint8(v___y_1204_, sizeof(void*)*3 + 2);
v_isRecordingDeps_1212_ = lean_ctor_get_uint8(v___y_1204_, sizeof(void*)*3 + 3);
v_ref_1213_ = l_Lean_replaceRef(v_ref_1200_, v_ref_1209_);
lean_inc(v_currRecDepth_1208_);
lean_inc_ref(v_toCold_1207_);
v___x_1214_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_1214_, 0, v_toCold_1207_);
lean_ctor_set(v___x_1214_, 1, v_currRecDepth_1208_);
lean_ctor_set(v___x_1214_, 2, v_ref_1213_);
lean_ctor_set_uint16(v___x_1214_, sizeof(void*)*3, v_optionFlags_1210_);
lean_ctor_set_uint8(v___x_1214_, sizeof(void*)*3 + 2, v_suppressElabErrors_1211_);
lean_ctor_set_uint8(v___x_1214_, sizeof(void*)*3 + 3, v_isRecordingDeps_1212_);
v___x_1215_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v_msg_1201_, v___y_1202_, v___y_1203_, v___x_1214_, v___y_1205_);
lean_dec_ref_known(v___x_1214_, 3);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg___boxed(lean_object* v_ref_1216_, lean_object* v_msg_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v_res_1223_; 
v_res_1223_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_1216_, v_msg_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_);
lean_dec(v___y_1221_);
lean_dec_ref(v___y_1220_);
lean_dec(v___y_1219_);
lean_dec_ref(v___y_1218_);
lean_dec(v_ref_1216_);
return v_res_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_ref_1224_, lean_object* v_msg_1225_, lean_object* v_declHint_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_){
_start:
{
lean_object* v___x_1232_; lean_object* v_a_1233_; lean_object* v___x_1234_; 
v___x_1232_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5(v_msg_1225_, v_declHint_1226_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_);
v_a_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_a_1233_);
lean_dec_ref(v___x_1232_);
v___x_1234_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_1224_, v_a_1233_, v___y_1227_, v___y_1228_, v___y_1229_, v___y_1230_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_ref_1235_, lean_object* v_msg_1236_, lean_object* v_declHint_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_, lean_object* v___y_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_1235_, v_msg_1236_, v_declHint_1237_, v___y_1238_, v___y_1239_, v___y_1240_, v___y_1241_);
lean_dec(v___y_1241_);
lean_dec_ref(v___y_1240_);
lean_dec(v___y_1239_);
lean_dec_ref(v___y_1238_);
lean_dec(v_ref_1235_);
return v_res_1243_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__0));
v___x_1246_ = l_Lean_stringToMessageData(v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_1247_, lean_object* v_constName_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_){
_start:
{
lean_object* v___x_1254_; uint8_t v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1254_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___closed__1);
v___x_1255_ = 0;
lean_inc(v_constName_1248_);
v___x_1256_ = l_Lean_MessageData_ofConstName(v_constName_1248_, v___x_1255_);
v___x_1257_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1254_);
lean_ctor_set(v___x_1257_, 1, v___x_1256_);
v___x_1258_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5);
v___x_1259_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1257_);
lean_ctor_set(v___x_1259_, 1, v___x_1258_);
v___x_1260_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_1247_, v___x_1259_, v_constName_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_1261_, lean_object* v_constName_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v_res_1268_; 
v_res_1268_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg(v_ref_1261_, v_constName_1262_, v___y_1263_, v___y_1264_, v___y_1265_, v___y_1266_);
lean_dec(v___y_1266_);
lean_dec_ref(v___y_1265_);
lean_dec(v___y_1264_);
lean_dec_ref(v___y_1263_);
lean_dec(v_ref_1261_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg(lean_object* v_constName_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v_ref_1275_; lean_object* v___x_1276_; 
v_ref_1275_ = lean_ctor_get(v___y_1272_, 2);
v___x_1276_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg(v_ref_1275_, v_constName_1269_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg___boxed(lean_object* v_constName_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg(v_constName_1277_, v___y_1278_, v___y_1279_, v___y_1280_, v___y_1281_);
lean_dec(v___y_1281_);
lean_dec_ref(v___y_1280_);
lean_dec(v___y_1279_);
lean_dec_ref(v___y_1278_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0(lean_object* v_constName_1284_, uint8_t v_skipRealize_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
lean_object* v___x_1291_; lean_object* v_env_1292_; lean_object* v___x_1293_; 
v___x_1291_ = lean_st_ref_get(v___y_1289_);
v_env_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc_ref(v_env_1292_);
lean_dec(v___x_1291_);
lean_inc(v_constName_1284_);
v___x_1293_ = l_Lean_Environment_findAsync_x3f(v_env_1292_, v_constName_1284_, v_skipRealize_1285_);
if (lean_obj_tag(v___x_1293_) == 0)
{
lean_object* v___x_1294_; 
v___x_1294_ = l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg(v_constName_1284_, v___y_1286_, v___y_1287_, v___y_1288_, v___y_1289_);
return v___x_1294_;
}
else
{
lean_object* v_val_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1302_; 
lean_dec(v_constName_1284_);
v_val_1295_ = lean_ctor_get(v___x_1293_, 0);
v_isSharedCheck_1302_ = !lean_is_exclusive(v___x_1293_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1297_ = v___x_1293_;
v_isShared_1298_ = v_isSharedCheck_1302_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_val_1295_);
lean_dec(v___x_1293_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1302_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v___x_1300_; 
if (v_isShared_1298_ == 0)
{
lean_ctor_set_tag(v___x_1297_, 0);
v___x_1300_ = v___x_1297_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v_val_1295_);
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
LEAN_EXPORT lean_object* l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0___boxed(lean_object* v_constName_1303_, lean_object* v_skipRealize_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_){
_start:
{
uint8_t v_skipRealize_boxed_1310_; lean_object* v_res_1311_; 
v_skipRealize_boxed_1310_ = lean_unbox(v_skipRealize_1304_);
v_res_1311_ = l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0(v_constName_1303_, v_skipRealize_boxed_1310_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_);
lean_dec(v___y_1308_);
lean_dec_ref(v___y_1307_);
lean_dec(v___y_1306_);
lean_dec_ref(v___y_1305_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg(lean_object* v_declName_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v___x_1315_; lean_object* v_env_1316_; uint8_t v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1315_ = lean_st_ref_get(v___y_1313_);
v_env_1316_ = lean_ctor_get(v___x_1315_, 0);
lean_inc_ref(v_env_1316_);
lean_dec(v___x_1315_);
v___x_1317_ = l_Lean_getReducibilityStatusCore(v_env_1316_, v_declName_1312_);
v___x_1318_ = lean_box(v___x_1317_);
v___x_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
return v___x_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg___boxed(lean_object* v_declName_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg(v_declName_1320_, v___y_1321_);
lean_dec(v___y_1321_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1(lean_object* v_declName_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_){
_start:
{
lean_object* v___x_1330_; lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1346_; 
v___x_1330_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg(v_declName_1324_, v___y_1328_);
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1333_ = v___x_1330_;
v_isShared_1334_ = v_isSharedCheck_1346_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1330_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1346_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_unbox(v_a_1331_);
lean_dec(v_a_1331_);
if (v___x_1335_ == 0)
{
uint8_t v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1339_; 
v___x_1336_ = 1;
v___x_1337_ = lean_box(v___x_1336_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v___x_1337_);
v___x_1339_ = v___x_1333_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1337_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
else
{
uint8_t v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1344_; 
v___x_1341_ = 0;
v___x_1342_ = lean_box(v___x_1341_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v___x_1342_);
v___x_1344_ = v___x_1333_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v___x_1342_);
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
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1___boxed(lean_object* v_declName_1347_, lean_object* v___y_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_){
_start:
{
lean_object* v_res_1353_; 
v_res_1353_ = l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1(v_declName_1347_, v___y_1348_, v___y_1349_, v___y_1350_, v___y_1351_);
lean_dec(v___y_1351_);
lean_dec_ref(v___y_1350_);
lean_dec(v___y_1349_);
lean_dec_ref(v___y_1348_);
return v_res_1353_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__1(void){
_start:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1355_ = ((lean_object*)(l_Lean_Elab_Tactic_addEMatchTheorem___closed__0));
v___x_1356_ = l_Lean_stringToMessageData(v___x_1355_);
return v___x_1356_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__3(void){
_start:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = ((lean_object*)(l_Lean_Elab_Tactic_addEMatchTheorem___closed__2));
v___x_1359_ = l_Lean_stringToMessageData(v___x_1358_);
return v___x_1359_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__5(void){
_start:
{
lean_object* v___x_1361_; lean_object* v___x_1362_; 
v___x_1361_ = ((lean_object*)(l_Lean_Elab_Tactic_addEMatchTheorem___closed__4));
v___x_1362_ = l_Lean_stringToMessageData(v___x_1361_);
return v___x_1362_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__7(void){
_start:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = ((lean_object*)(l_Lean_Elab_Tactic_addEMatchTheorem___closed__6));
v___x_1365_ = l_Lean_stringToMessageData(v___x_1364_);
return v___x_1365_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__9(void){
_start:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1367_ = ((lean_object*)(l_Lean_Elab_Tactic_addEMatchTheorem___closed__8));
v___x_1368_ = l_Lean_stringToMessageData(v___x_1367_);
return v___x_1368_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_addEMatchTheorem(lean_object* v_params_1369_, lean_object* v_id_1370_, lean_object* v_declName_1371_, lean_object* v_kind_1372_, uint8_t v_minIndexable_1373_, uint8_t v_suggest_1374_, uint8_t v_warn_1375_, lean_object* v_a_1376_, lean_object* v_a_1377_, lean_object* v_a_1378_, lean_object* v_a_1379_){
_start:
{
lean_object* v___y_1382_; lean_object* v_thm_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1422_; lean_object* v___y_1423_; lean_object* v___y_1424_; lean_object* v___y_1425_; lean_object* v___y_1426_; lean_object* v___y_1427_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1431_; lean_object* v___y_1432_; uint8_t v___x_1437_; lean_object* v___y_1439_; lean_object* v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1495_; lean_object* v___y_1496_; lean_object* v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1516_; lean_object* v___y_1517_; lean_object* v___y_1518_; lean_object* v___y_1519_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v___y_1534_; lean_object* v___y_1535_; lean_object* v___y_1551_; lean_object* v___y_1552_; lean_object* v___y_1553_; lean_object* v___y_1554_; lean_object* v___y_1565_; lean_object* v___y_1566_; lean_object* v___y_1567_; lean_object* v___y_1568_; lean_object* v___x_1634_; 
v___x_1437_ = 0;
lean_inc(v_declName_1371_);
v___x_1634_ = l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0(v_declName_1371_, v___x_1437_, v_a_1376_, v_a_1377_, v_a_1378_, v_a_1379_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_a_1635_; uint8_t v_kind_1636_; 
v_a_1635_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_a_1635_);
lean_dec_ref_known(v___x_1634_, 1);
v_kind_1636_ = lean_ctor_get_uint8(v_a_1635_, sizeof(void*)*3);
lean_dec(v_a_1635_);
switch(v_kind_1636_)
{
case 1:
{
v___y_1565_ = v_a_1376_;
v___y_1566_ = v_a_1377_;
v___y_1567_ = v_a_1378_;
v___y_1568_ = v_a_1379_;
goto v___jp_1564_;
}
case 2:
{
v___y_1565_ = v_a_1376_;
v___y_1566_ = v_a_1377_;
v___y_1567_ = v_a_1378_;
v___y_1568_ = v_a_1379_;
goto v___jp_1564_;
}
case 6:
{
v___y_1565_ = v_a_1376_;
v___y_1566_ = v_a_1377_;
v___y_1567_ = v_a_1378_;
v___y_1568_ = v_a_1379_;
goto v___jp_1564_;
}
case 0:
{
lean_object* v___x_1637_; 
lean_dec(v_id_1370_);
lean_inc(v_declName_1371_);
v___x_1637_ = l_Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1(v_declName_1371_, v_a_1376_, v_a_1377_, v_a_1378_, v_a_1379_);
if (lean_obj_tag(v___x_1637_) == 0)
{
lean_object* v_a_1638_; uint8_t v___x_1639_; 
v_a_1638_ = lean_ctor_get(v___x_1637_, 0);
lean_inc(v_a_1638_);
lean_dec_ref_known(v___x_1637_, 1);
v___x_1639_ = lean_unbox(v_a_1638_);
lean_dec(v_a_1638_);
if (v___x_1639_ == 0)
{
v___y_1495_ = v_a_1376_;
v___y_1496_ = v_a_1377_;
v___y_1497_ = v_a_1378_;
v___y_1498_ = v_a_1379_;
goto v___jp_1494_;
}
else
{
lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v_a_1646_; lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1653_; 
lean_dec(v_kind_1372_);
lean_dec_ref(v_params_1369_);
v___x_1640_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5);
v___x_1641_ = l_Lean_MessageData_ofConstName(v_declName_1371_, v___x_1437_);
v___x_1642_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1642_, 0, v___x_1640_);
lean_ctor_set(v___x_1642_, 1, v___x_1641_);
v___x_1643_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__7, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__7_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__7);
v___x_1644_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1644_, 0, v___x_1642_);
lean_ctor_set(v___x_1644_, 1, v___x_1643_);
v___x_1645_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_1644_, v_a_1376_, v_a_1377_, v_a_1378_, v_a_1379_);
v_a_1646_ = lean_ctor_get(v___x_1645_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1645_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1648_ = v___x_1645_;
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
else
{
lean_inc(v_a_1646_);
lean_dec(v___x_1645_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1651_; 
if (v_isShared_1649_ == 0)
{
v___x_1651_ = v___x_1648_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v_a_1646_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
}
}
else
{
lean_object* v_a_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1661_; 
lean_dec(v_kind_1372_);
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1654_ = lean_ctor_get(v___x_1637_, 0);
v_isSharedCheck_1661_ = !lean_is_exclusive(v___x_1637_);
if (v_isSharedCheck_1661_ == 0)
{
v___x_1656_ = v___x_1637_;
v_isShared_1657_ = v_isSharedCheck_1661_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_a_1654_);
lean_dec(v___x_1637_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1661_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v___x_1659_; 
if (v_isShared_1657_ == 0)
{
v___x_1659_ = v___x_1656_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v_a_1654_);
v___x_1659_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
return v___x_1659_;
}
}
}
}
default: 
{
lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
lean_dec(v_kind_1372_);
lean_dec(v_id_1370_);
lean_dec_ref(v_params_1369_);
v___x_1662_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__3, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__3_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__3);
v___x_1663_ = l_Lean_MessageData_ofConstName(v_declName_1371_, v___x_1437_);
v___x_1664_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1664_, 0, v___x_1662_);
lean_ctor_set(v___x_1664_, 1, v___x_1663_);
v___x_1665_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__9, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__9_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__9);
v___x_1666_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1664_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
v___x_1667_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_1666_, v_a_1376_, v_a_1377_, v_a_1378_, v_a_1379_);
return v___x_1667_;
}
}
}
else
{
lean_object* v_a_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1675_; 
lean_dec(v_kind_1372_);
lean_dec(v_declName_1371_);
lean_dec(v_id_1370_);
lean_dec_ref(v_params_1369_);
v_a_1668_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1675_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1670_ = v___x_1634_;
v_isShared_1671_ = v_isSharedCheck_1675_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_a_1668_);
lean_dec(v___x_1634_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1675_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1673_; 
if (v_isShared_1671_ == 0)
{
v___x_1673_ = v___x_1670_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v_a_1668_);
v___x_1673_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
return v___x_1673_;
}
}
}
v___jp_1381_:
{
lean_object* v_config_1383_; lean_object* v_extensions_1384_; lean_object* v_extra_1385_; lean_object* v_extraInj_1386_; lean_object* v_extraFacts_1387_; lean_object* v_symPrios_1388_; lean_object* v_norm_1389_; lean_object* v_normProcs_1390_; lean_object* v_anchorRefs_x3f_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1400_; 
v_config_1383_ = lean_ctor_get(v_params_1369_, 0);
v_extensions_1384_ = lean_ctor_get(v_params_1369_, 1);
v_extra_1385_ = lean_ctor_get(v_params_1369_, 2);
v_extraInj_1386_ = lean_ctor_get(v_params_1369_, 3);
v_extraFacts_1387_ = lean_ctor_get(v_params_1369_, 4);
v_symPrios_1388_ = lean_ctor_get(v_params_1369_, 5);
v_norm_1389_ = lean_ctor_get(v_params_1369_, 6);
v_normProcs_1390_ = lean_ctor_get(v_params_1369_, 7);
v_anchorRefs_x3f_1391_ = lean_ctor_get(v_params_1369_, 8);
v_isSharedCheck_1400_ = !lean_is_exclusive(v_params_1369_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1393_ = v_params_1369_;
v_isShared_1394_ = v_isSharedCheck_1400_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_anchorRefs_x3f_1391_);
lean_inc(v_normProcs_1390_);
lean_inc(v_norm_1389_);
lean_inc(v_symPrios_1388_);
lean_inc(v_extraFacts_1387_);
lean_inc(v_extraInj_1386_);
lean_inc(v_extra_1385_);
lean_inc(v_extensions_1384_);
lean_inc(v_config_1383_);
lean_dec(v_params_1369_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1400_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1395_; lean_object* v___x_1397_; 
v___x_1395_ = l_Lean_PersistentArray_push___redArg(v_extra_1385_, v___y_1382_);
if (v_isShared_1394_ == 0)
{
lean_ctor_set(v___x_1393_, 2, v___x_1395_);
v___x_1397_ = v___x_1393_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_config_1383_);
lean_ctor_set(v_reuseFailAlloc_1399_, 1, v_extensions_1384_);
lean_ctor_set(v_reuseFailAlloc_1399_, 2, v___x_1395_);
lean_ctor_set(v_reuseFailAlloc_1399_, 3, v_extraInj_1386_);
lean_ctor_set(v_reuseFailAlloc_1399_, 4, v_extraFacts_1387_);
lean_ctor_set(v_reuseFailAlloc_1399_, 5, v_symPrios_1388_);
lean_ctor_set(v_reuseFailAlloc_1399_, 6, v_norm_1389_);
lean_ctor_set(v_reuseFailAlloc_1399_, 7, v_normProcs_1390_);
lean_ctor_set(v_reuseFailAlloc_1399_, 8, v_anchorRefs_x3f_1391_);
v___x_1397_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1398_; 
v___x_1398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1398_, 0, v___x_1397_);
return v___x_1398_;
}
}
}
v___jp_1401_:
{
if (v_warn_1375_ == 0)
{
lean_dec(v_declName_1371_);
v___y_1382_ = v_thm_1402_;
goto v___jp_1381_;
}
else
{
lean_object* v_extensions_1407_; lean_object* v_patterns_1408_; lean_object* v_origin_1409_; lean_object* v_cnstrs_1410_; uint8_t v___x_1411_; 
v_extensions_1407_ = lean_ctor_get(v_params_1369_, 1);
v_patterns_1408_ = lean_ctor_get(v_thm_1402_, 3);
v_origin_1409_ = lean_ctor_get(v_thm_1402_, 5);
v_cnstrs_1410_ = lean_ctor_get(v_thm_1402_, 7);
v___x_1411_ = l_Lean_Meta_Grind_ExtensionStateArray_containsWithSamePatterns(v_extensions_1407_, v_origin_1409_, v_patterns_1408_, v_cnstrs_1410_);
if (v___x_1411_ == 0)
{
lean_dec(v_declName_1371_);
v___y_1382_ = v_thm_1402_;
goto v___jp_1381_;
}
else
{
lean_object* v___x_1412_; 
v___x_1412_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg(v_extensions_1407_, v_declName_1371_, v___y_1403_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1412_) == 0)
{
lean_dec_ref_known(v___x_1412_, 1);
v___y_1382_ = v_thm_1402_;
goto v___jp_1381_;
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1420_; 
lean_dec_ref(v_thm_1402_);
lean_dec_ref(v_params_1369_);
v_a_1413_ = lean_ctor_get(v___x_1412_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v___x_1412_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1415_ = v___x_1412_;
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___x_1412_);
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
v___jp_1421_:
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___x_1433_ = l_Lean_PersistentArray_push___redArg(v___y_1425_, v___y_1422_);
v___x_1434_ = l_Lean_PersistentArray_push___redArg(v___x_1433_, v___y_1423_);
v___x_1435_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_1435_, 0, v___y_1424_);
lean_ctor_set(v___x_1435_, 1, v___y_1432_);
lean_ctor_set(v___x_1435_, 2, v___x_1434_);
lean_ctor_set(v___x_1435_, 3, v___y_1429_);
lean_ctor_set(v___x_1435_, 4, v___y_1426_);
lean_ctor_set(v___x_1435_, 5, v___y_1430_);
lean_ctor_set(v___x_1435_, 6, v___y_1431_);
lean_ctor_set(v___x_1435_, 7, v___y_1428_);
lean_ctor_set(v___x_1435_, 8, v___y_1427_);
v___x_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1436_, 0, v___x_1435_);
return v___x_1436_;
}
v___jp_1438_:
{
lean_object* v___x_1443_; 
v___x_1443_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_1373_, v___y_1439_, v___y_1440_, v___y_1441_, v___y_1442_);
if (lean_obj_tag(v___x_1443_) == 0)
{
lean_object* v___x_1444_; 
lean_dec_ref_known(v___x_1443_, 1);
lean_inc(v_declName_1371_);
v___x_1444_ = l_Lean_Meta_Grind_mkEMatchEqTheoremsForDef_x3f(v_declName_1371_, v___x_1437_, v___y_1439_, v___y_1440_, v___y_1441_, v___y_1442_);
if (lean_obj_tag(v___x_1444_) == 0)
{
lean_object* v_a_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1477_; 
v_a_1445_ = lean_ctor_get(v___x_1444_, 0);
v_isSharedCheck_1477_ = !lean_is_exclusive(v___x_1444_);
if (v_isSharedCheck_1477_ == 0)
{
v___x_1447_ = v___x_1444_;
v_isShared_1448_ = v_isSharedCheck_1477_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_a_1445_);
lean_dec(v___x_1444_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1477_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
if (lean_obj_tag(v_a_1445_) == 1)
{
lean_object* v_val_1449_; lean_object* v_config_1450_; lean_object* v_extensions_1451_; lean_object* v_extra_1452_; lean_object* v_extraInj_1453_; lean_object* v_extraFacts_1454_; lean_object* v_symPrios_1455_; lean_object* v_norm_1456_; lean_object* v_normProcs_1457_; lean_object* v_anchorRefs_x3f_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1470_; 
lean_dec(v_declName_1371_);
v_val_1449_ = lean_ctor_get(v_a_1445_, 0);
lean_inc(v_val_1449_);
lean_dec_ref_known(v_a_1445_, 1);
v_config_1450_ = lean_ctor_get(v_params_1369_, 0);
v_extensions_1451_ = lean_ctor_get(v_params_1369_, 1);
v_extra_1452_ = lean_ctor_get(v_params_1369_, 2);
v_extraInj_1453_ = lean_ctor_get(v_params_1369_, 3);
v_extraFacts_1454_ = lean_ctor_get(v_params_1369_, 4);
v_symPrios_1455_ = lean_ctor_get(v_params_1369_, 5);
v_norm_1456_ = lean_ctor_get(v_params_1369_, 6);
v_normProcs_1457_ = lean_ctor_get(v_params_1369_, 7);
v_anchorRefs_x3f_1458_ = lean_ctor_get(v_params_1369_, 8);
v_isSharedCheck_1470_ = !lean_is_exclusive(v_params_1369_);
if (v_isSharedCheck_1470_ == 0)
{
v___x_1460_ = v_params_1369_;
v_isShared_1461_ = v_isSharedCheck_1470_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_anchorRefs_x3f_1458_);
lean_inc(v_normProcs_1457_);
lean_inc(v_norm_1456_);
lean_inc(v_symPrios_1455_);
lean_inc(v_extraFacts_1454_);
lean_inc(v_extraInj_1453_);
lean_inc(v_extra_1452_);
lean_inc(v_extensions_1451_);
lean_inc(v_config_1450_);
lean_dec(v_params_1369_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1470_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1465_; 
v___x_1462_ = l_Lean_Array_toPArray_x27___redArg(v_val_1449_);
lean_dec(v_val_1449_);
v___x_1463_ = l_Lean_PersistentArray_append___redArg(v_extra_1452_, v___x_1462_);
lean_dec_ref(v___x_1462_);
if (v_isShared_1461_ == 0)
{
lean_ctor_set(v___x_1460_, 2, v___x_1463_);
v___x_1465_ = v___x_1460_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1469_; 
v_reuseFailAlloc_1469_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1469_, 0, v_config_1450_);
lean_ctor_set(v_reuseFailAlloc_1469_, 1, v_extensions_1451_);
lean_ctor_set(v_reuseFailAlloc_1469_, 2, v___x_1463_);
lean_ctor_set(v_reuseFailAlloc_1469_, 3, v_extraInj_1453_);
lean_ctor_set(v_reuseFailAlloc_1469_, 4, v_extraFacts_1454_);
lean_ctor_set(v_reuseFailAlloc_1469_, 5, v_symPrios_1455_);
lean_ctor_set(v_reuseFailAlloc_1469_, 6, v_norm_1456_);
lean_ctor_set(v_reuseFailAlloc_1469_, 7, v_normProcs_1457_);
lean_ctor_set(v_reuseFailAlloc_1469_, 8, v_anchorRefs_x3f_1458_);
v___x_1465_ = v_reuseFailAlloc_1469_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
lean_object* v___x_1467_; 
if (v_isShared_1448_ == 0)
{
lean_ctor_set(v___x_1447_, 0, v___x_1465_);
v___x_1467_ = v___x_1447_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v___x_1465_);
v___x_1467_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
return v___x_1467_;
}
}
}
}
else
{
lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; 
lean_del_object(v___x_1447_);
lean_dec(v_a_1445_);
lean_dec_ref(v_params_1369_);
v___x_1471_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__1, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__1_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__1);
v___x_1472_ = l_Lean_MessageData_ofConstName(v_declName_1371_, v___x_1437_);
v___x_1473_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1471_);
lean_ctor_set(v___x_1473_, 1, v___x_1472_);
v___x_1474_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5);
v___x_1475_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1475_, 0, v___x_1473_);
lean_ctor_set(v___x_1475_, 1, v___x_1474_);
v___x_1476_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_1475_, v___y_1439_, v___y_1440_, v___y_1441_, v___y_1442_);
return v___x_1476_;
}
}
}
else
{
lean_object* v_a_1478_; lean_object* v___x_1480_; uint8_t v_isShared_1481_; uint8_t v_isSharedCheck_1485_; 
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1478_ = lean_ctor_get(v___x_1444_, 0);
v_isSharedCheck_1485_ = !lean_is_exclusive(v___x_1444_);
if (v_isSharedCheck_1485_ == 0)
{
v___x_1480_ = v___x_1444_;
v_isShared_1481_ = v_isSharedCheck_1485_;
goto v_resetjp_1479_;
}
else
{
lean_inc(v_a_1478_);
lean_dec(v___x_1444_);
v___x_1480_ = lean_box(0);
v_isShared_1481_ = v_isSharedCheck_1485_;
goto v_resetjp_1479_;
}
v_resetjp_1479_:
{
lean_object* v___x_1483_; 
if (v_isShared_1481_ == 0)
{
v___x_1483_ = v___x_1480_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v_a_1478_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
}
else
{
lean_object* v_a_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1493_; 
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1486_ = lean_ctor_get(v___x_1443_, 0);
v_isSharedCheck_1493_ = !lean_is_exclusive(v___x_1443_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1488_ = v___x_1443_;
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_a_1486_);
lean_dec(v___x_1443_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
lean_object* v___x_1491_; 
if (v_isShared_1489_ == 0)
{
v___x_1491_ = v___x_1488_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_a_1486_);
v___x_1491_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
return v___x_1491_;
}
}
}
}
v___jp_1494_:
{
uint8_t v___x_1499_; 
v___x_1499_ = l_Lean_Meta_Grind_EMatchTheoremKind_isEqLhs(v_kind_1372_);
if (v___x_1499_ == 0)
{
uint8_t v___x_1500_; 
v___x_1500_ = l_Lean_Meta_Grind_EMatchTheoremKind_isDefault(v_kind_1372_);
lean_dec(v_kind_1372_);
if (v___x_1500_ == 0)
{
lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v_a_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1514_; 
lean_dec_ref(v_params_1369_);
v___x_1501_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__3, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__3_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__3);
v___x_1502_ = l_Lean_MessageData_ofConstName(v_declName_1371_, v___x_1437_);
v___x_1503_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1503_, 0, v___x_1501_);
lean_ctor_set(v___x_1503_, 1, v___x_1502_);
v___x_1504_ = lean_obj_once(&l_Lean_Elab_Tactic_addEMatchTheorem___closed__5, &l_Lean_Elab_Tactic_addEMatchTheorem___closed__5_once, _init_l_Lean_Elab_Tactic_addEMatchTheorem___closed__5);
v___x_1505_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1505_, 0, v___x_1503_);
lean_ctor_set(v___x_1505_, 1, v___x_1504_);
v___x_1506_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_1505_, v___y_1495_, v___y_1496_, v___y_1497_, v___y_1498_);
v_a_1507_ = lean_ctor_get(v___x_1506_, 0);
v_isSharedCheck_1514_ = !lean_is_exclusive(v___x_1506_);
if (v_isSharedCheck_1514_ == 0)
{
v___x_1509_ = v___x_1506_;
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_a_1507_);
lean_dec(v___x_1506_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1512_; 
if (v_isShared_1510_ == 0)
{
v___x_1512_ = v___x_1509_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v_a_1507_);
v___x_1512_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
return v___x_1512_;
}
}
}
else
{
v___y_1439_ = v___y_1495_;
v___y_1440_ = v___y_1496_;
v___y_1441_ = v___y_1497_;
v___y_1442_ = v___y_1498_;
goto v___jp_1438_;
}
}
else
{
lean_dec(v_kind_1372_);
v___y_1439_ = v___y_1495_;
v___y_1440_ = v___y_1496_;
v___y_1441_ = v___y_1497_;
v___y_1442_ = v___y_1498_;
goto v___jp_1438_;
}
}
v___jp_1515_:
{
lean_object* v_symPrios_1520_; lean_object* v___x_1521_; 
v_symPrios_1520_ = lean_ctor_get(v_params_1369_, 5);
lean_inc_ref(v_symPrios_1520_);
lean_inc(v_declName_1371_);
v___x_1521_ = l_Lean_Meta_Grind_mkEMatchTheoremForDecl(v_declName_1371_, v_kind_1372_, v_symPrios_1520_, v___x_1437_, v_minIndexable_1373_, v___y_1516_, v___y_1518_, v___y_1517_, v___y_1519_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v_a_1522_; 
v_a_1522_ = lean_ctor_get(v___x_1521_, 0);
lean_inc(v_a_1522_);
lean_dec_ref_known(v___x_1521_, 1);
v_thm_1402_ = v_a_1522_;
v___y_1403_ = v___y_1516_;
v___y_1404_ = v___y_1518_;
v___y_1405_ = v___y_1517_;
v___y_1406_ = v___y_1519_;
goto v___jp_1401_;
}
else
{
lean_object* v_a_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1530_; 
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1523_ = lean_ctor_get(v___x_1521_, 0);
v_isSharedCheck_1530_ = !lean_is_exclusive(v___x_1521_);
if (v_isSharedCheck_1530_ == 0)
{
v___x_1525_ = v___x_1521_;
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_a_1523_);
lean_dec(v___x_1521_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1528_; 
if (v_isShared_1526_ == 0)
{
v___x_1528_ = v___x_1525_;
goto v_reusejp_1527_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v_a_1523_);
v___x_1528_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1527_;
}
v_reusejp_1527_:
{
return v___x_1528_;
}
}
}
}
v___jp_1531_:
{
if (v_suggest_1374_ == 0)
{
lean_dec(v_id_1370_);
v___y_1516_ = v___y_1532_;
v___y_1517_ = v___y_1534_;
v___y_1518_ = v___y_1533_;
v___y_1519_ = v___y_1535_;
goto v___jp_1515_;
}
else
{
lean_object* v___x_1536_; lean_object* v___x_1537_; uint8_t v___x_1538_; 
v___x_1536_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1534_);
v___x_1537_ = l_Lean_Meta_Grind_backward_grind_inferPattern;
v___x_1538_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v___x_1536_, v___x_1537_);
lean_dec_ref(v___x_1536_);
if (v___x_1538_ == 0)
{
lean_object* v_symPrios_1539_; lean_object* v___x_1540_; 
lean_dec(v_kind_1372_);
v_symPrios_1539_ = lean_ctor_get(v_params_1369_, 5);
lean_inc_ref(v_symPrios_1539_);
lean_inc(v_declName_1371_);
v___x_1540_ = l_Lean_Meta_Grind_mkEMatchTheoremAndSuggest(v_id_1370_, v_declName_1371_, v_symPrios_1539_, v_minIndexable_1373_, v_suggest_1374_, v___y_1532_, v___y_1533_, v___y_1534_, v___y_1535_);
if (lean_obj_tag(v___x_1540_) == 0)
{
lean_object* v_a_1541_; 
v_a_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc(v_a_1541_);
lean_dec_ref_known(v___x_1540_, 1);
v_thm_1402_ = v_a_1541_;
v___y_1403_ = v___y_1532_;
v___y_1404_ = v___y_1533_;
v___y_1405_ = v___y_1534_;
v___y_1406_ = v___y_1535_;
goto v___jp_1401_;
}
else
{
lean_object* v_a_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1549_; 
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1542_ = lean_ctor_get(v___x_1540_, 0);
v_isSharedCheck_1549_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1549_ == 0)
{
v___x_1544_ = v___x_1540_;
v_isShared_1545_ = v_isSharedCheck_1549_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_a_1542_);
lean_dec(v___x_1540_);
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
lean_dec(v_id_1370_);
v___y_1516_ = v___y_1532_;
v___y_1517_ = v___y_1534_;
v___y_1518_ = v___y_1533_;
v___y_1519_ = v___y_1535_;
goto v___jp_1515_;
}
}
}
v___jp_1550_:
{
lean_object* v___x_1555_; 
v___x_1555_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_1373_, v___y_1552_, v___y_1554_, v___y_1551_, v___y_1553_);
if (lean_obj_tag(v___x_1555_) == 0)
{
lean_dec_ref_known(v___x_1555_, 1);
v___y_1532_ = v___y_1552_;
v___y_1533_ = v___y_1554_;
v___y_1534_ = v___y_1551_;
v___y_1535_ = v___y_1553_;
goto v___jp_1531_;
}
else
{
lean_object* v_a_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1563_; 
lean_dec(v_kind_1372_);
lean_dec(v_declName_1371_);
lean_dec(v_id_1370_);
lean_dec_ref(v_params_1369_);
v_a_1556_ = lean_ctor_get(v___x_1555_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1555_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1558_ = v___x_1555_;
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_a_1556_);
lean_dec(v___x_1555_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1561_; 
if (v_isShared_1559_ == 0)
{
v___x_1561_ = v___x_1558_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_a_1556_);
v___x_1561_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
return v___x_1561_;
}
}
}
}
v___jp_1564_:
{
if (lean_obj_tag(v_kind_1372_) == 2)
{
uint8_t v_gen_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1633_; 
lean_dec(v_id_1370_);
v_gen_1569_ = lean_ctor_get_uint8(v_kind_1372_, 0);
v_isSharedCheck_1633_ = !lean_is_exclusive(v_kind_1372_);
if (v_isSharedCheck_1633_ == 0)
{
v___x_1571_ = v_kind_1372_;
v_isShared_1572_ = v_isSharedCheck_1633_;
goto v_resetjp_1570_;
}
else
{
lean_dec(v_kind_1372_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1633_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v___x_1573_; 
v___x_1573_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_1373_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
if (lean_obj_tag(v___x_1573_) == 0)
{
lean_object* v_config_1574_; lean_object* v_extensions_1575_; lean_object* v_extra_1576_; lean_object* v_extraInj_1577_; lean_object* v_extraFacts_1578_; lean_object* v_symPrios_1579_; lean_object* v_norm_1580_; lean_object* v_normProcs_1581_; lean_object* v_anchorRefs_x3f_1582_; lean_object* v___x_1584_; 
lean_dec_ref_known(v___x_1573_, 1);
v_config_1574_ = lean_ctor_get(v_params_1369_, 0);
lean_inc_ref(v_config_1574_);
v_extensions_1575_ = lean_ctor_get(v_params_1369_, 1);
lean_inc_ref(v_extensions_1575_);
v_extra_1576_ = lean_ctor_get(v_params_1369_, 2);
lean_inc_ref(v_extra_1576_);
v_extraInj_1577_ = lean_ctor_get(v_params_1369_, 3);
lean_inc_ref(v_extraInj_1577_);
v_extraFacts_1578_ = lean_ctor_get(v_params_1369_, 4);
lean_inc_ref(v_extraFacts_1578_);
v_symPrios_1579_ = lean_ctor_get(v_params_1369_, 5);
lean_inc_ref(v_symPrios_1579_);
v_norm_1580_ = lean_ctor_get(v_params_1369_, 6);
lean_inc_ref(v_norm_1580_);
v_normProcs_1581_ = lean_ctor_get(v_params_1369_, 7);
lean_inc_ref(v_normProcs_1581_);
v_anchorRefs_x3f_1582_ = lean_ctor_get(v_params_1369_, 8);
lean_inc(v_anchorRefs_x3f_1582_);
lean_dec_ref(v_params_1369_);
if (v_isShared_1572_ == 0)
{
lean_ctor_set_tag(v___x_1571_, 0);
v___x_1584_ = v___x_1571_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_1624_, 0, v_gen_1569_);
v___x_1584_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
lean_object* v___x_1585_; 
lean_inc_ref(v_symPrios_1579_);
lean_inc(v_declName_1371_);
v___x_1585_ = l_Lean_Meta_Grind_mkEMatchTheoremForDecl(v_declName_1371_, v___x_1584_, v_symPrios_1579_, v___x_1437_, v___x_1437_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
if (lean_obj_tag(v___x_1585_) == 0)
{
lean_object* v_a_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v_a_1586_ = lean_ctor_get(v___x_1585_, 0);
lean_inc(v_a_1586_);
lean_dec_ref_known(v___x_1585_, 1);
v___x_1587_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1587_, 0, v_gen_1569_);
lean_inc_ref(v_symPrios_1579_);
lean_inc(v_declName_1371_);
v___x_1588_ = l_Lean_Meta_Grind_mkEMatchTheoremForDecl(v_declName_1371_, v___x_1587_, v_symPrios_1579_, v___x_1437_, v___x_1437_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
if (lean_obj_tag(v___x_1588_) == 0)
{
if (v_warn_1375_ == 0)
{
lean_object* v_a_1589_; 
lean_dec(v_declName_1371_);
v_a_1589_ = lean_ctor_get(v___x_1588_, 0);
lean_inc(v_a_1589_);
lean_dec_ref_known(v___x_1588_, 1);
v___y_1422_ = v_a_1586_;
v___y_1423_ = v_a_1589_;
v___y_1424_ = v_config_1574_;
v___y_1425_ = v_extra_1576_;
v___y_1426_ = v_extraFacts_1578_;
v___y_1427_ = v_anchorRefs_x3f_1582_;
v___y_1428_ = v_normProcs_1581_;
v___y_1429_ = v_extraInj_1577_;
v___y_1430_ = v_symPrios_1579_;
v___y_1431_ = v_norm_1580_;
v___y_1432_ = v_extensions_1575_;
goto v___jp_1421_;
}
else
{
lean_object* v_a_1590_; lean_object* v_patterns_1591_; lean_object* v_origin_1592_; lean_object* v_cnstrs_1593_; uint8_t v___x_1594_; 
v_a_1590_ = lean_ctor_get(v___x_1588_, 0);
lean_inc(v_a_1590_);
lean_dec_ref_known(v___x_1588_, 1);
v_patterns_1591_ = lean_ctor_get(v_a_1586_, 3);
v_origin_1592_ = lean_ctor_get(v_a_1586_, 5);
v_cnstrs_1593_ = lean_ctor_get(v_a_1586_, 7);
v___x_1594_ = l_Lean_Meta_Grind_ExtensionStateArray_containsWithSamePatterns(v_extensions_1575_, v_origin_1592_, v_patterns_1591_, v_cnstrs_1593_);
if (v___x_1594_ == 0)
{
lean_dec(v_declName_1371_);
v___y_1422_ = v_a_1586_;
v___y_1423_ = v_a_1590_;
v___y_1424_ = v_config_1574_;
v___y_1425_ = v_extra_1576_;
v___y_1426_ = v_extraFacts_1578_;
v___y_1427_ = v_anchorRefs_x3f_1582_;
v___y_1428_ = v_normProcs_1581_;
v___y_1429_ = v_extraInj_1577_;
v___y_1430_ = v_symPrios_1579_;
v___y_1431_ = v_norm_1580_;
v___y_1432_ = v_extensions_1575_;
goto v___jp_1421_;
}
else
{
lean_object* v_patterns_1595_; lean_object* v_origin_1596_; lean_object* v_cnstrs_1597_; uint8_t v___x_1598_; 
v_patterns_1595_ = lean_ctor_get(v_a_1590_, 3);
v_origin_1596_ = lean_ctor_get(v_a_1590_, 5);
v_cnstrs_1597_ = lean_ctor_get(v_a_1590_, 7);
v___x_1598_ = l_Lean_Meta_Grind_ExtensionStateArray_containsWithSamePatterns(v_extensions_1575_, v_origin_1596_, v_patterns_1595_, v_cnstrs_1597_);
if (v___x_1598_ == 0)
{
lean_dec(v_declName_1371_);
v___y_1422_ = v_a_1586_;
v___y_1423_ = v_a_1590_;
v___y_1424_ = v_config_1574_;
v___y_1425_ = v_extra_1576_;
v___y_1426_ = v_extraFacts_1578_;
v___y_1427_ = v_anchorRefs_x3f_1582_;
v___y_1428_ = v_normProcs_1581_;
v___y_1429_ = v_extraInj_1577_;
v___y_1430_ = v_symPrios_1579_;
v___y_1431_ = v_norm_1580_;
v___y_1432_ = v_extensions_1575_;
goto v___jp_1421_;
}
else
{
lean_object* v___x_1599_; 
v___x_1599_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg(v_extensions_1575_, v_declName_1371_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_dec_ref_known(v___x_1599_, 1);
v___y_1422_ = v_a_1586_;
v___y_1423_ = v_a_1590_;
v___y_1424_ = v_config_1574_;
v___y_1425_ = v_extra_1576_;
v___y_1426_ = v_extraFacts_1578_;
v___y_1427_ = v_anchorRefs_x3f_1582_;
v___y_1428_ = v_normProcs_1581_;
v___y_1429_ = v_extraInj_1577_;
v___y_1430_ = v_symPrios_1579_;
v___y_1431_ = v_norm_1580_;
v___y_1432_ = v_extensions_1575_;
goto v___jp_1421_;
}
else
{
lean_object* v_a_1600_; lean_object* v___x_1602_; uint8_t v_isShared_1603_; uint8_t v_isSharedCheck_1607_; 
lean_dec(v_a_1590_);
lean_dec(v_a_1586_);
lean_dec(v_anchorRefs_x3f_1582_);
lean_dec_ref(v_normProcs_1581_);
lean_dec_ref(v_norm_1580_);
lean_dec_ref(v_symPrios_1579_);
lean_dec_ref(v_extraFacts_1578_);
lean_dec_ref(v_extraInj_1577_);
lean_dec_ref(v_extra_1576_);
lean_dec_ref(v_extensions_1575_);
lean_dec_ref(v_config_1574_);
v_a_1600_ = lean_ctor_get(v___x_1599_, 0);
v_isSharedCheck_1607_ = !lean_is_exclusive(v___x_1599_);
if (v_isSharedCheck_1607_ == 0)
{
v___x_1602_ = v___x_1599_;
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
else
{
lean_inc(v_a_1600_);
lean_dec(v___x_1599_);
v___x_1602_ = lean_box(0);
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
v_resetjp_1601_:
{
lean_object* v___x_1605_; 
if (v_isShared_1603_ == 0)
{
v___x_1605_ = v___x_1602_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v_a_1600_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1615_; 
lean_dec(v_a_1586_);
lean_dec(v_anchorRefs_x3f_1582_);
lean_dec_ref(v_normProcs_1581_);
lean_dec_ref(v_norm_1580_);
lean_dec_ref(v_symPrios_1579_);
lean_dec_ref(v_extraFacts_1578_);
lean_dec_ref(v_extraInj_1577_);
lean_dec_ref(v_extra_1576_);
lean_dec_ref(v_extensions_1575_);
lean_dec_ref(v_config_1574_);
lean_dec(v_declName_1371_);
v_a_1608_ = lean_ctor_get(v___x_1588_, 0);
v_isSharedCheck_1615_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1615_ == 0)
{
v___x_1610_ = v___x_1588_;
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
else
{
lean_inc(v_a_1608_);
lean_dec(v___x_1588_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v___x_1613_; 
if (v_isShared_1611_ == 0)
{
v___x_1613_ = v___x_1610_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v_a_1608_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
else
{
lean_object* v_a_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1623_; 
lean_dec(v_anchorRefs_x3f_1582_);
lean_dec_ref(v_normProcs_1581_);
lean_dec_ref(v_norm_1580_);
lean_dec_ref(v_symPrios_1579_);
lean_dec_ref(v_extraFacts_1578_);
lean_dec_ref(v_extraInj_1577_);
lean_dec_ref(v_extra_1576_);
lean_dec_ref(v_extensions_1575_);
lean_dec_ref(v_config_1574_);
lean_dec(v_declName_1371_);
v_a_1616_ = lean_ctor_get(v___x_1585_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1585_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1618_ = v___x_1585_;
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_a_1616_);
lean_dec(v___x_1585_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1621_; 
if (v_isShared_1619_ == 0)
{
v___x_1621_ = v___x_1618_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v_a_1616_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
}
}
}
else
{
lean_object* v_a_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1632_; 
lean_del_object(v___x_1571_);
lean_dec(v_declName_1371_);
lean_dec_ref(v_params_1369_);
v_a_1625_ = lean_ctor_get(v___x_1573_, 0);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1573_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1627_ = v___x_1573_;
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_a_1625_);
lean_dec(v___x_1573_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1630_; 
if (v_isShared_1628_ == 0)
{
v___x_1630_ = v___x_1627_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v_a_1625_);
v___x_1630_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
return v___x_1630_;
}
}
}
}
}
else
{
switch(lean_obj_tag(v_kind_1372_))
{
case 0:
{
v___y_1551_ = v___y_1567_;
v___y_1552_ = v___y_1565_;
v___y_1553_ = v___y_1568_;
v___y_1554_ = v___y_1566_;
goto v___jp_1550_;
}
case 1:
{
v___y_1551_ = v___y_1567_;
v___y_1552_ = v___y_1565_;
v___y_1553_ = v___y_1568_;
v___y_1554_ = v___y_1566_;
goto v___jp_1550_;
}
default: 
{
v___y_1532_ = v___y_1565_;
v___y_1533_ = v___y_1566_;
v___y_1534_ = v___y_1567_;
v___y_1535_ = v___y_1568_;
goto v___jp_1531_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_addEMatchTheorem___boxed(lean_object* v_params_1676_, lean_object* v_id_1677_, lean_object* v_declName_1678_, lean_object* v_kind_1679_, lean_object* v_minIndexable_1680_, lean_object* v_suggest_1681_, lean_object* v_warn_1682_, lean_object* v_a_1683_, lean_object* v_a_1684_, lean_object* v_a_1685_, lean_object* v_a_1686_, lean_object* v_a_1687_){
_start:
{
uint8_t v_minIndexable_boxed_1688_; uint8_t v_suggest_boxed_1689_; uint8_t v_warn_boxed_1690_; lean_object* v_res_1691_; 
v_minIndexable_boxed_1688_ = lean_unbox(v_minIndexable_1680_);
v_suggest_boxed_1689_ = lean_unbox(v_suggest_1681_);
v_warn_boxed_1690_ = lean_unbox(v_warn_1682_);
v_res_1691_ = l_Lean_Elab_Tactic_addEMatchTheorem(v_params_1676_, v_id_1677_, v_declName_1678_, v_kind_1679_, v_minIndexable_boxed_1688_, v_suggest_boxed_1689_, v_warn_boxed_1690_, v_a_1683_, v_a_1684_, v_a_1685_, v_a_1686_);
lean_dec(v_a_1686_);
lean_dec_ref(v_a_1685_);
lean_dec(v_a_1684_);
lean_dec_ref(v_a_1683_);
return v_res_1691_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2(lean_object* v_declName_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___redArg(v_declName_1692_, v___y_1696_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2___boxed(lean_object* v_declName_1699_, lean_object* v___y_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_){
_start:
{
lean_object* v_res_1705_; 
v_res_1705_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__1_spec__2(v_declName_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1700_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0(lean_object* v_00_u03b1_1706_, lean_object* v_constName_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_){
_start:
{
lean_object* v___x_1713_; 
v___x_1713_ = l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___redArg(v_constName_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_);
return v___x_1713_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1714_, lean_object* v_constName_1715_, lean_object* v___y_1716_, lean_object* v___y_1717_, lean_object* v___y_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_){
_start:
{
lean_object* v_res_1721_; 
v_res_1721_ = l_Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0(v_00_u03b1_1714_, v_constName_1715_, v___y_1716_, v___y_1717_, v___y_1718_, v___y_1719_);
lean_dec(v___y_1719_);
lean_dec_ref(v___y_1718_);
lean_dec(v___y_1717_);
lean_dec_ref(v___y_1716_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1722_, lean_object* v_ref_1723_, lean_object* v_constName_1724_, lean_object* v___y_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_){
_start:
{
lean_object* v___x_1730_; 
v___x_1730_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___redArg(v_ref_1723_, v_constName_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1731_, lean_object* v_ref_1732_, lean_object* v_constName_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_){
_start:
{
lean_object* v_res_1739_; 
v_res_1739_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1(v_00_u03b1_1731_, v_ref_1732_, v_constName_1733_, v___y_1734_, v___y_1735_, v___y_1736_, v___y_1737_);
lean_dec(v___y_1737_);
lean_dec_ref(v___y_1736_);
lean_dec(v___y_1735_);
lean_dec_ref(v___y_1734_);
lean_dec(v_ref_1732_);
return v_res_1739_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_1740_, lean_object* v_ref_1741_, lean_object* v_msg_1742_, lean_object* v_declHint_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_, lean_object* v___y_1746_, lean_object* v___y_1747_){
_start:
{
lean_object* v___x_1749_; 
v___x_1749_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___redArg(v_ref_1741_, v_msg_1742_, v_declHint_1743_, v___y_1744_, v___y_1745_, v___y_1746_, v___y_1747_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_1750_, lean_object* v_ref_1751_, lean_object* v_msg_1752_, lean_object* v_declHint_1753_, lean_object* v___y_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_){
_start:
{
lean_object* v_res_1759_; 
v_res_1759_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4(v_00_u03b1_1750_, v_ref_1751_, v_msg_1752_, v_declHint_1753_, v___y_1754_, v___y_1755_, v___y_1756_, v___y_1757_);
lean_dec(v___y_1757_);
lean_dec_ref(v___y_1756_);
lean_dec(v___y_1755_);
lean_dec_ref(v___y_1754_);
lean_dec(v_ref_1751_);
return v_res_1759_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(lean_object* v_msg_1760_, lean_object* v_declHint_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_){
_start:
{
lean_object* v___x_1767_; 
v___x_1767_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___redArg(v_msg_1760_, v_declHint_1761_, v___y_1765_);
return v___x_1767_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6___boxed(lean_object* v_msg_1768_, lean_object* v_declHint_1769_, lean_object* v___y_1770_, lean_object* v___y_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_){
_start:
{
lean_object* v_res_1775_; 
v_res_1775_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__5_spec__6(v_msg_1768_, v_declHint_1769_, v___y_1770_, v___y_1771_, v___y_1772_, v___y_1773_);
lean_dec(v___y_1773_);
lean_dec_ref(v___y_1772_);
lean_dec(v___y_1771_);
lean_dec_ref(v___y_1770_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6(lean_object* v_00_u03b1_1776_, lean_object* v_ref_1777_, lean_object* v_msg_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_){
_start:
{
lean_object* v___x_1784_; 
v___x_1784_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___redArg(v_ref_1777_, v_msg_1778_, v___y_1779_, v___y_1780_, v___y_1781_, v___y_1782_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6___boxed(lean_object* v_00_u03b1_1785_, lean_object* v_ref_1786_, lean_object* v_msg_1787_, lean_object* v___y_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_, lean_object* v___y_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0_spec__0_spec__1_spec__4_spec__6(v_00_u03b1_1785_, v_ref_1786_, v_msg_1787_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_);
lean_dec(v___y_1791_);
lean_dec_ref(v___y_1790_);
lean_dec(v___y_1789_);
lean_dec_ref(v___y_1788_);
lean_dec(v_ref_1786_);
return v_res_1793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl(lean_object* v_declName_1798_, lean_object* v_symPrios_1799_, lean_object* v_a_1800_, lean_object* v_a_1801_, lean_object* v_a_1802_, lean_object* v_a_1803_){
_start:
{
uint8_t v___x_1805_; lean_object* v___x_1806_; 
v___x_1805_ = 0;
lean_inc(v_declName_1798_);
v___x_1806_ = l_Lean_getAsyncConstInfo___at___00Lean_Elab_Tactic_addEMatchTheorem_spec__0(v_declName_1798_, v___x_1805_, v_a_1800_, v_a_1801_, v_a_1802_, v_a_1803_);
if (lean_obj_tag(v___x_1806_) == 0)
{
lean_object* v_a_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1879_; 
v_a_1807_ = lean_ctor_get(v___x_1806_, 0);
v_isSharedCheck_1879_ = !lean_is_exclusive(v___x_1806_);
if (v_isSharedCheck_1879_ == 0)
{
v___x_1809_ = v___x_1806_;
v_isShared_1810_ = v_isSharedCheck_1879_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_a_1807_);
lean_dec(v___x_1806_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1879_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
uint8_t v_kind_1876_; 
v_kind_1876_ = lean_ctor_get_uint8(v_a_1807_, sizeof(void*)*3);
switch(v_kind_1876_)
{
case 1:
{
goto v___jp_1811_;
}
case 2:
{
goto v___jp_1811_;
}
case 6:
{
goto v___jp_1811_;
}
default: 
{
lean_object* v___x_1877_; lean_object* v___x_1878_; 
lean_del_object(v___x_1809_);
lean_dec(v_a_1807_);
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v___x_1877_ = lean_box(v___x_1805_);
v___x_1878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1878_, 0, v___x_1877_);
return v___x_1878_;
}
}
v___jp_1811_:
{
lean_object* v___x_1812_; lean_object* v_levelParams_1813_; lean_object* v_type_1814_; uint8_t v___x_1815_; 
v___x_1812_ = l_Lean_AsyncConstantInfo_toConstantVal(v_a_1807_);
v_levelParams_1813_ = lean_ctor_get(v___x_1812_, 1);
lean_inc(v_levelParams_1813_);
v_type_1814_ = lean_ctor_get(v___x_1812_, 2);
lean_inc_ref(v_type_1814_);
lean_dec_ref(v___x_1812_);
v___x_1815_ = l_List_isEmpty___redArg(v_levelParams_1813_);
lean_dec(v_levelParams_1813_);
if (v___x_1815_ == 0)
{
lean_object* v___x_1816_; lean_object* v___x_1818_; 
lean_dec_ref(v_type_1814_);
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v___x_1816_ = lean_box(v___x_1805_);
if (v_isShared_1810_ == 0)
{
lean_ctor_set(v___x_1809_, 0, v___x_1816_);
v___x_1818_ = v___x_1809_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1816_);
v___x_1818_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1817_;
}
v_reusejp_1817_:
{
return v___x_1818_;
}
}
else
{
lean_object* v___x_1820_; 
lean_del_object(v___x_1809_);
lean_inc_ref(v_type_1814_);
v___x_1820_ = l_Lean_Meta_whnfR(v_type_1814_, v_a_1800_, v_a_1801_, v_a_1802_, v_a_1803_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1867_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1867_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1867_ == 0)
{
v___x_1823_ = v___x_1820_;
v_isShared_1824_ = v_isSharedCheck_1867_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_a_1821_);
lean_dec(v___x_1820_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1867_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
uint8_t v___x_1825_; 
v___x_1825_ = l_Lean_Expr_isForall(v_a_1821_);
lean_dec(v_a_1821_);
if (v___x_1825_ == 0)
{
lean_object* v___x_1826_; 
lean_del_object(v___x_1823_);
v___x_1826_ = l_Lean_Meta_isProp(v_type_1814_, v_a_1800_, v_a_1801_, v_a_1802_, v_a_1803_);
if (lean_obj_tag(v___x_1826_) == 0)
{
lean_object* v_a_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1862_; 
v_a_1827_ = lean_ctor_get(v___x_1826_, 0);
v_isSharedCheck_1862_ = !lean_is_exclusive(v___x_1826_);
if (v_isSharedCheck_1862_ == 0)
{
v___x_1829_ = v___x_1826_;
v_isShared_1830_ = v_isSharedCheck_1862_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_a_1827_);
lean_dec(v___x_1826_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1862_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
uint8_t v___x_1831_; 
v___x_1831_ = lean_unbox(v_a_1827_);
if (v___x_1831_ == 0)
{
lean_object* v___x_1832_; lean_object* v___x_1834_; 
lean_dec(v_a_1827_);
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v___x_1832_ = lean_box(v___x_1805_);
if (v_isShared_1830_ == 0)
{
lean_ctor_set(v___x_1829_, 0, v___x_1832_);
v___x_1834_ = v___x_1829_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v___x_1832_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
}
}
else
{
lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; 
lean_del_object(v___x_1829_);
lean_inc(v_declName_1798_);
v___x_1836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1836_, 0, v_declName_1798_);
v___x_1837_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__0));
v___x_1838_ = lean_box(0);
v___x_1839_ = l_Lean_mkConst(v_declName_1798_, v___x_1838_);
v___x_1840_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1));
v___x_1841_ = l_Lean_Meta_Grind_mkEMatchTheoremWithKind_x3f(v___x_1836_, v___x_1837_, v___x_1839_, v___x_1840_, v_symPrios_1799_, v___x_1815_, v___x_1805_, v___x_1805_, v_a_1800_, v_a_1801_, v_a_1802_, v_a_1803_);
if (lean_obj_tag(v___x_1841_) == 0)
{
lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1853_; 
v_a_1842_ = lean_ctor_get(v___x_1841_, 0);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1841_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1844_ = v___x_1841_;
v_isShared_1845_ = v_isSharedCheck_1853_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1841_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1853_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
if (lean_obj_tag(v_a_1842_) == 0)
{
lean_object* v___x_1847_; 
if (v_isShared_1845_ == 0)
{
lean_ctor_set(v___x_1844_, 0, v_a_1827_);
v___x_1847_ = v___x_1844_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_a_1827_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
else
{
lean_object* v___x_1849_; lean_object* v___x_1851_; 
lean_dec_ref_known(v_a_1842_, 1);
lean_dec(v_a_1827_);
v___x_1849_ = lean_box(v___x_1825_);
if (v_isShared_1845_ == 0)
{
lean_ctor_set(v___x_1844_, 0, v___x_1849_);
v___x_1851_ = v___x_1844_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1849_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
return v___x_1851_;
}
}
}
}
else
{
lean_object* v_a_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1861_; 
lean_dec(v_a_1827_);
v_a_1854_ = lean_ctor_get(v___x_1841_, 0);
v_isSharedCheck_1861_ = !lean_is_exclusive(v___x_1841_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1856_ = v___x_1841_;
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_a_1854_);
lean_dec(v___x_1841_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1859_; 
if (v_isShared_1857_ == 0)
{
v___x_1859_ = v___x_1856_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v_a_1854_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
return v___x_1859_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
return v___x_1826_;
}
}
else
{
lean_object* v___x_1863_; lean_object* v___x_1865_; 
lean_dec_ref(v_type_1814_);
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v___x_1863_ = lean_box(v___x_1805_);
if (v_isShared_1824_ == 0)
{
lean_ctor_set(v___x_1823_, 0, v___x_1863_);
v___x_1865_ = v___x_1823_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v___x_1863_);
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
lean_object* v_a_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1875_; 
lean_dec_ref(v_type_1814_);
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v_a_1868_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1870_ = v___x_1820_;
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_a_1868_);
lean_dec(v___x_1820_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1873_; 
if (v_isShared_1871_ == 0)
{
v___x_1873_ = v___x_1870_;
goto v_reusejp_1872_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v_a_1868_);
v___x_1873_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1872_;
}
v_reusejp_1872_:
{
return v___x_1873_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1887_; 
lean_dec_ref(v_symPrios_1799_);
lean_dec(v_declName_1798_);
v_a_1880_ = lean_ctor_get(v___x_1806_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1806_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1882_ = v___x_1806_;
v_isShared_1883_ = v_isSharedCheck_1887_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_a_1880_);
lean_dec(v___x_1806_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___boxed(lean_object* v_declName_1888_, lean_object* v_symPrios_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_){
_start:
{
lean_object* v_res_1895_; 
v_res_1895_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl(v_declName_1888_, v_symPrios_1889_, v_a_1890_, v_a_1891_, v_a_1892_, v_a_1893_);
lean_dec(v_a_1893_);
lean_dec_ref(v_a_1892_);
lean_dec(v_a_1891_);
lean_dec_ref(v_a_1890_);
return v_res_1895_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact(lean_object* v_params_1896_, lean_object* v_declName_1897_, uint8_t v_minIndexable_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_){
_start:
{
lean_object* v___x_1904_; 
v___x_1904_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_1898_, v_a_1899_, v_a_1900_, v_a_1901_, v_a_1902_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1930_; 
v_isSharedCheck_1930_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1930_ == 0)
{
lean_object* v_unused_1931_; 
v_unused_1931_ = lean_ctor_get(v___x_1904_, 0);
lean_dec(v_unused_1931_);
v___x_1906_ = v___x_1904_;
v_isShared_1907_ = v_isSharedCheck_1930_;
goto v_resetjp_1905_;
}
else
{
lean_dec(v___x_1904_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1930_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v_config_1908_; lean_object* v_extensions_1909_; lean_object* v_extra_1910_; lean_object* v_extraInj_1911_; lean_object* v_extraFacts_1912_; lean_object* v_symPrios_1913_; lean_object* v_norm_1914_; lean_object* v_normProcs_1915_; lean_object* v_anchorRefs_x3f_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1929_; 
v_config_1908_ = lean_ctor_get(v_params_1896_, 0);
v_extensions_1909_ = lean_ctor_get(v_params_1896_, 1);
v_extra_1910_ = lean_ctor_get(v_params_1896_, 2);
v_extraInj_1911_ = lean_ctor_get(v_params_1896_, 3);
v_extraFacts_1912_ = lean_ctor_get(v_params_1896_, 4);
v_symPrios_1913_ = lean_ctor_get(v_params_1896_, 5);
v_norm_1914_ = lean_ctor_get(v_params_1896_, 6);
v_normProcs_1915_ = lean_ctor_get(v_params_1896_, 7);
v_anchorRefs_x3f_1916_ = lean_ctor_get(v_params_1896_, 8);
v_isSharedCheck_1929_ = !lean_is_exclusive(v_params_1896_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1918_ = v_params_1896_;
v_isShared_1919_ = v_isSharedCheck_1929_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_anchorRefs_x3f_1916_);
lean_inc(v_normProcs_1915_);
lean_inc(v_norm_1914_);
lean_inc(v_symPrios_1913_);
lean_inc(v_extraFacts_1912_);
lean_inc(v_extraInj_1911_);
lean_inc(v_extra_1910_);
lean_inc(v_extensions_1909_);
lean_inc(v_config_1908_);
lean_dec(v_params_1896_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1929_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1924_; 
v___x_1920_ = lean_box(0);
v___x_1921_ = l_Lean_mkConst(v_declName_1897_, v___x_1920_);
v___x_1922_ = l_Lean_PersistentArray_push___redArg(v_extraFacts_1912_, v___x_1921_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 4, v___x_1922_);
v___x_1924_ = v___x_1918_;
goto v_reusejp_1923_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_config_1908_);
lean_ctor_set(v_reuseFailAlloc_1928_, 1, v_extensions_1909_);
lean_ctor_set(v_reuseFailAlloc_1928_, 2, v_extra_1910_);
lean_ctor_set(v_reuseFailAlloc_1928_, 3, v_extraInj_1911_);
lean_ctor_set(v_reuseFailAlloc_1928_, 4, v___x_1922_);
lean_ctor_set(v_reuseFailAlloc_1928_, 5, v_symPrios_1913_);
lean_ctor_set(v_reuseFailAlloc_1928_, 6, v_norm_1914_);
lean_ctor_set(v_reuseFailAlloc_1928_, 7, v_normProcs_1915_);
lean_ctor_set(v_reuseFailAlloc_1928_, 8, v_anchorRefs_x3f_1916_);
v___x_1924_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1923_;
}
v_reusejp_1923_:
{
lean_object* v___x_1926_; 
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 0, v___x_1924_);
v___x_1926_ = v___x_1906_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1924_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
return v___x_1926_;
}
}
}
}
}
else
{
lean_object* v_a_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1939_; 
lean_dec(v_declName_1897_);
lean_dec_ref(v_params_1896_);
v_a_1932_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_1939_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1934_ = v___x_1904_;
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_a_1932_);
lean_dec(v___x_1904_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v___x_1937_; 
if (v_isShared_1935_ == 0)
{
v___x_1937_ = v___x_1934_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v_a_1932_);
v___x_1937_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
return v___x_1937_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact___boxed(lean_object* v_params_1940_, lean_object* v_declName_1941_, lean_object* v_minIndexable_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_){
_start:
{
uint8_t v_minIndexable_boxed_1948_; lean_object* v_res_1949_; 
v_minIndexable_boxed_1948_ = lean_unbox(v_minIndexable_1942_);
v_res_1949_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact(v_params_1940_, v_declName_1941_, v_minIndexable_boxed_1948_, v_a_1943_, v_a_1944_, v_a_1945_, v_a_1946_);
lean_dec(v_a_1946_);
lean_dec_ref(v_a_1945_);
lean_dec(v_a_1944_);
lean_dec_ref(v_a_1943_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor(lean_object* v_params_1952_, lean_object* v_val_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_){
_start:
{
lean_object* v_config_1957_; lean_object* v_extensions_1958_; lean_object* v_extra_1959_; lean_object* v_extraInj_1960_; lean_object* v_extraFacts_1961_; lean_object* v_symPrios_1962_; lean_object* v_norm_1963_; lean_object* v_normProcs_1964_; lean_object* v_anchorRefs_x3f_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1995_; 
v_config_1957_ = lean_ctor_get(v_params_1952_, 0);
v_extensions_1958_ = lean_ctor_get(v_params_1952_, 1);
v_extra_1959_ = lean_ctor_get(v_params_1952_, 2);
v_extraInj_1960_ = lean_ctor_get(v_params_1952_, 3);
v_extraFacts_1961_ = lean_ctor_get(v_params_1952_, 4);
v_symPrios_1962_ = lean_ctor_get(v_params_1952_, 5);
v_norm_1963_ = lean_ctor_get(v_params_1952_, 6);
v_normProcs_1964_ = lean_ctor_get(v_params_1952_, 7);
v_anchorRefs_x3f_1965_ = lean_ctor_get(v_params_1952_, 8);
v_isSharedCheck_1995_ = !lean_is_exclusive(v_params_1952_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1967_ = v_params_1952_;
v_isShared_1968_ = v_isSharedCheck_1995_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_anchorRefs_x3f_1965_);
lean_inc(v_normProcs_1964_);
lean_inc(v_norm_1963_);
lean_inc(v_symPrios_1962_);
lean_inc(v_extraFacts_1961_);
lean_inc(v_extraInj_1960_);
lean_inc(v_extra_1959_);
lean_inc(v_extensions_1958_);
lean_inc(v_config_1957_);
lean_dec(v_params_1952_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1995_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___y_1970_; 
if (lean_obj_tag(v_anchorRefs_x3f_1965_) == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___closed__0));
v___y_1970_ = v___x_1993_;
goto v___jp_1969_;
}
else
{
lean_object* v_val_1994_; 
v_val_1994_ = lean_ctor_get(v_anchorRefs_x3f_1965_, 0);
lean_inc(v_val_1994_);
lean_dec_ref_known(v_anchorRefs_x3f_1965_, 1);
v___y_1970_ = v_val_1994_;
goto v___jp_1969_;
}
v___jp_1969_:
{
lean_object* v___x_1971_; 
v___x_1971_ = l_Lean_Elab_Tactic_Grind_elabAnchorRef(v_val_1953_, v_a_1954_, v_a_1955_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1984_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_1984_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_1984_ == 0)
{
v___x_1974_ = v___x_1971_;
v_isShared_1975_ = v_isSharedCheck_1984_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1971_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1984_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1979_; 
v___x_1976_ = lean_array_push(v___y_1970_, v_a_1972_);
v___x_1977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1977_, 0, v___x_1976_);
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 8, v___x_1977_);
v___x_1979_ = v___x_1967_;
goto v_reusejp_1978_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v_config_1957_);
lean_ctor_set(v_reuseFailAlloc_1983_, 1, v_extensions_1958_);
lean_ctor_set(v_reuseFailAlloc_1983_, 2, v_extra_1959_);
lean_ctor_set(v_reuseFailAlloc_1983_, 3, v_extraInj_1960_);
lean_ctor_set(v_reuseFailAlloc_1983_, 4, v_extraFacts_1961_);
lean_ctor_set(v_reuseFailAlloc_1983_, 5, v_symPrios_1962_);
lean_ctor_set(v_reuseFailAlloc_1983_, 6, v_norm_1963_);
lean_ctor_set(v_reuseFailAlloc_1983_, 7, v_normProcs_1964_);
lean_ctor_set(v_reuseFailAlloc_1983_, 8, v___x_1977_);
v___x_1979_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1978_;
}
v_reusejp_1978_:
{
lean_object* v___x_1981_; 
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 0, v___x_1979_);
v___x_1981_ = v___x_1974_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v___x_1979_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
}
}
else
{
lean_object* v_a_1985_; lean_object* v___x_1987_; uint8_t v_isShared_1988_; uint8_t v_isSharedCheck_1992_; 
lean_dec_ref(v___y_1970_);
lean_del_object(v___x_1967_);
lean_dec_ref(v_normProcs_1964_);
lean_dec_ref(v_norm_1963_);
lean_dec_ref(v_symPrios_1962_);
lean_dec_ref(v_extraFacts_1961_);
lean_dec_ref(v_extraInj_1960_);
lean_dec_ref(v_extra_1959_);
lean_dec_ref(v_extensions_1958_);
lean_dec_ref(v_config_1957_);
v_a_1985_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1987_ = v___x_1971_;
v_isShared_1988_ = v_isSharedCheck_1992_;
goto v_resetjp_1986_;
}
else
{
lean_inc(v_a_1985_);
lean_dec(v___x_1971_);
v___x_1987_ = lean_box(0);
v_isShared_1988_ = v_isSharedCheck_1992_;
goto v_resetjp_1986_;
}
v_resetjp_1986_:
{
lean_object* v___x_1990_; 
if (v_isShared_1988_ == 0)
{
v___x_1990_ = v___x_1987_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v_a_1985_);
v___x_1990_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
return v___x_1990_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor___boxed(lean_object* v_params_1996_, lean_object* v_val_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_){
_start:
{
lean_object* v_res_2001_; 
v_res_2001_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor(v_params_1996_, v_val_1997_, v_a_1998_, v_a_1999_);
lean_dec(v_a_1999_);
lean_dec_ref(v_a_1998_);
lean_dec(v_val_1997_);
return v_res_2001_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1(void){
_start:
{
lean_object* v___x_2003_; lean_object* v___x_2004_; 
v___x_2003_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__0));
v___x_2004_ = l_Lean_stringToMessageData(v___x_2003_);
return v___x_2004_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert(lean_object* v_params_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_){
_start:
{
lean_object* v_config_2009_; uint8_t v_revert_2010_; 
v_config_2009_ = lean_ctor_get(v_params_2005_, 0);
v_revert_2010_ = lean_ctor_get_uint8(v_config_2009_, sizeof(void*)*14 + 31);
if (v_revert_2010_ == 0)
{
lean_object* v___x_2011_; lean_object* v___x_2012_; 
v___x_2011_ = lean_box(0);
v___x_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2012_, 0, v___x_2011_);
return v___x_2012_;
}
else
{
lean_object* v___x_2013_; lean_object* v___x_2014_; 
v___x_2013_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___closed__1);
v___x_2014_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0___redArg(v___x_2013_, v_a_2006_, v_a_2007_);
return v___x_2014_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert___boxed(lean_object* v_params_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_){
_start:
{
lean_object* v_res_2019_; 
v_res_2019_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert(v_params_2015_, v_a_2016_, v_a_2017_);
lean_dec(v_a_2017_);
lean_dec_ref(v_a_2016_);
lean_dec_ref(v_params_2015_);
return v_res_2019_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg(lean_object* v_e_2020_, lean_object* v___y_2021_){
_start:
{
uint8_t v___x_2023_; 
v___x_2023_ = l_Lean_Expr_hasMVar(v_e_2020_);
if (v___x_2023_ == 0)
{
lean_object* v___x_2024_; 
v___x_2024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2024_, 0, v_e_2020_);
return v___x_2024_;
}
else
{
lean_object* v___x_2025_; lean_object* v_mctx_2026_; lean_object* v___x_2027_; lean_object* v_fst_2028_; lean_object* v_snd_2029_; lean_object* v___x_2030_; lean_object* v_cache_2031_; lean_object* v_zetaDeltaFVarIds_2032_; lean_object* v_postponed_2033_; lean_object* v_diag_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2043_; 
v___x_2025_ = lean_st_ref_get(v___y_2021_);
v_mctx_2026_ = lean_ctor_get(v___x_2025_, 0);
lean_inc_ref(v_mctx_2026_);
lean_dec(v___x_2025_);
v___x_2027_ = l_Lean_instantiateMVarsCore(v_mctx_2026_, v_e_2020_);
v_fst_2028_ = lean_ctor_get(v___x_2027_, 0);
lean_inc(v_fst_2028_);
v_snd_2029_ = lean_ctor_get(v___x_2027_, 1);
lean_inc(v_snd_2029_);
lean_dec_ref(v___x_2027_);
v___x_2030_ = lean_st_ref_take(v___y_2021_);
v_cache_2031_ = lean_ctor_get(v___x_2030_, 1);
v_zetaDeltaFVarIds_2032_ = lean_ctor_get(v___x_2030_, 2);
v_postponed_2033_ = lean_ctor_get(v___x_2030_, 3);
v_diag_2034_ = lean_ctor_get(v___x_2030_, 4);
v_isSharedCheck_2043_ = !lean_is_exclusive(v___x_2030_);
if (v_isSharedCheck_2043_ == 0)
{
lean_object* v_unused_2044_; 
v_unused_2044_ = lean_ctor_get(v___x_2030_, 0);
lean_dec(v_unused_2044_);
v___x_2036_ = v___x_2030_;
v_isShared_2037_ = v_isSharedCheck_2043_;
goto v_resetjp_2035_;
}
else
{
lean_inc(v_diag_2034_);
lean_inc(v_postponed_2033_);
lean_inc(v_zetaDeltaFVarIds_2032_);
lean_inc(v_cache_2031_);
lean_dec(v___x_2030_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2043_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v___x_2039_; 
if (v_isShared_2037_ == 0)
{
lean_ctor_set(v___x_2036_, 0, v_snd_2029_);
v___x_2039_ = v___x_2036_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v_snd_2029_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v_cache_2031_);
lean_ctor_set(v_reuseFailAlloc_2042_, 2, v_zetaDeltaFVarIds_2032_);
lean_ctor_set(v_reuseFailAlloc_2042_, 3, v_postponed_2033_);
lean_ctor_set(v_reuseFailAlloc_2042_, 4, v_diag_2034_);
v___x_2039_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
lean_object* v___x_2040_; lean_object* v___x_2041_; 
v___x_2040_ = lean_st_ref_put(v___y_2021_, v___x_2039_);
v___x_2041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_fst_2028_);
return v___x_2041_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg___boxed(lean_object* v_e_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_){
_start:
{
lean_object* v_res_2048_; 
v_res_2048_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg(v_e_2045_, v___y_2046_);
lean_dec(v___y_2046_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0(lean_object* v_e_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_, lean_object* v___y_2052_, lean_object* v___y_2053_, lean_object* v___y_2054_, lean_object* v___y_2055_){
_start:
{
lean_object* v___x_2057_; 
v___x_2057_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg(v_e_2049_, v___y_2053_);
return v___x_2057_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___boxed(lean_object* v_e_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_){
_start:
{
lean_object* v_res_2066_; 
v_res_2066_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0(v_e_2058_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
lean_dec(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec(v___y_2062_);
lean_dec_ref(v___y_2061_);
lean_dec(v___y_2060_);
lean_dec_ref(v___y_2059_);
return v_res_2066_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0(uint8_t v___x_2067_, uint8_t v___x_2068_, uint8_t v_____do__lift_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_){
_start:
{
if (v_____do__lift_2069_ == 0)
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2077_ = lean_box(v___x_2067_);
v___x_2078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2078_, 0, v___x_2077_);
return v___x_2078_;
}
else
{
lean_object* v___x_2079_; lean_object* v___x_2080_; 
v___x_2079_ = lean_box(v___x_2068_);
v___x_2080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2079_);
return v___x_2080_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0___boxed(lean_object* v___x_2081_, lean_object* v___x_2082_, lean_object* v_____do__lift_2083_, lean_object* v___y_2084_, lean_object* v___y_2085_, lean_object* v___y_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_){
_start:
{
uint8_t v___x_14831__boxed_2091_; uint8_t v___x_14832__boxed_2092_; uint8_t v_____do__lift_14833__boxed_2093_; lean_object* v_res_2094_; 
v___x_14831__boxed_2091_ = lean_unbox(v___x_2081_);
v___x_14832__boxed_2092_ = lean_unbox(v___x_2082_);
v_____do__lift_14833__boxed_2093_ = lean_unbox(v_____do__lift_2083_);
v_res_2094_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0(v___x_14831__boxed_2091_, v___x_14832__boxed_2092_, v_____do__lift_14833__boxed_2093_, v___y_2084_, v___y_2085_, v___y_2086_, v___y_2087_, v___y_2088_, v___y_2089_);
lean_dec(v___y_2089_);
lean_dec_ref(v___y_2088_);
lean_dec(v___y_2087_);
lean_dec_ref(v___y_2086_);
lean_dec(v___y_2085_);
lean_dec_ref(v___y_2084_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg(uint8_t v___x_2095_, uint8_t v___x_2096_, lean_object* v_as_2097_, size_t v_i_2098_, size_t v_stop_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_){
_start:
{
uint8_t v___x_2105_; 
v___x_2105_ = lean_usize_dec_eq(v_i_2098_, v_stop_2099_);
if (v___x_2105_ == 0)
{
uint8_t v___x_2106_; uint8_t v_a_2108_; lean_object* v___x_2114_; lean_object* v___x_2115_; 
v___x_2106_ = 1;
v___x_2114_ = lean_array_uget_borrowed(v_as_2097_, v_i_2098_);
lean_inc(v___x_2114_);
v___x_2115_ = l_Lean_Meta_isProof(v___x_2114_, v___y_2100_, v___y_2101_, v___y_2102_, v___y_2103_);
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v_a_2116_; uint8_t v___x_2117_; 
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
lean_inc(v_a_2116_);
lean_dec_ref_known(v___x_2115_, 1);
v___x_2117_ = lean_unbox(v_a_2116_);
lean_dec(v_a_2116_);
if (v___x_2117_ == 0)
{
v_a_2108_ = v___x_2095_;
goto v___jp_2107_;
}
else
{
v_a_2108_ = v___x_2096_;
goto v___jp_2107_;
}
}
else
{
return v___x_2115_;
}
v___jp_2107_:
{
if (v_a_2108_ == 0)
{
size_t v___x_2109_; size_t v___x_2110_; 
v___x_2109_ = ((size_t)1ULL);
v___x_2110_ = lean_usize_add(v_i_2098_, v___x_2109_);
v_i_2098_ = v___x_2110_;
goto _start;
}
else
{
lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2112_ = lean_box(v___x_2106_);
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
return v___x_2113_;
}
}
}
else
{
uint8_t v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; 
v___x_2118_ = 0;
v___x_2119_ = lean_box(v___x_2118_);
v___x_2120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2119_);
return v___x_2120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg___boxed(lean_object* v___x_2121_, lean_object* v___x_2122_, lean_object* v_as_2123_, lean_object* v_i_2124_, lean_object* v_stop_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_){
_start:
{
uint8_t v___x_14869__boxed_2131_; uint8_t v___x_14870__boxed_2132_; size_t v_i_boxed_2133_; size_t v_stop_boxed_2134_; lean_object* v_res_2135_; 
v___x_14869__boxed_2131_ = lean_unbox(v___x_2121_);
v___x_14870__boxed_2132_ = lean_unbox(v___x_2122_);
v_i_boxed_2133_ = lean_unbox_usize(v_i_2124_);
lean_dec(v_i_2124_);
v_stop_boxed_2134_ = lean_unbox_usize(v_stop_2125_);
lean_dec(v_stop_2125_);
v_res_2135_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg(v___x_14869__boxed_2131_, v___x_14870__boxed_2132_, v_as_2123_, v_i_boxed_2133_, v_stop_boxed_2134_, v___y_2126_, v___y_2127_, v___y_2128_, v___y_2129_);
lean_dec(v___y_2129_);
lean_dec_ref(v___y_2128_);
lean_dec(v___y_2127_);
lean_dec_ref(v___y_2126_);
lean_dec_ref(v_as_2123_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1(lean_object* v_p_2136_, lean_object* v_term_2137_, lean_object* v___x_2138_, uint8_t v___x_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_, lean_object* v___y_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_){
_start:
{
lean_object* v_toCold_2147_; lean_object* v_currRecDepth_2148_; lean_object* v_ref_2149_; uint16_t v_optionFlags_2150_; uint8_t v_suppressElabErrors_2151_; uint8_t v_isRecordingDeps_2152_; lean_object* v___x_2154_; uint8_t v_isShared_2155_; uint8_t v_isSharedCheck_2249_; 
v_toCold_2147_ = lean_ctor_get(v___y_2144_, 0);
v_currRecDepth_2148_ = lean_ctor_get(v___y_2144_, 1);
v_ref_2149_ = lean_ctor_get(v___y_2144_, 2);
v_optionFlags_2150_ = lean_ctor_get_uint16(v___y_2144_, sizeof(void*)*3);
v_suppressElabErrors_2151_ = lean_ctor_get_uint8(v___y_2144_, sizeof(void*)*3 + 2);
v_isRecordingDeps_2152_ = lean_ctor_get_uint8(v___y_2144_, sizeof(void*)*3 + 3);
v_isSharedCheck_2249_ = !lean_is_exclusive(v___y_2144_);
if (v_isSharedCheck_2249_ == 0)
{
v___x_2154_ = v___y_2144_;
v_isShared_2155_ = v_isSharedCheck_2249_;
goto v_resetjp_2153_;
}
else
{
lean_inc(v_ref_2149_);
lean_inc(v_currRecDepth_2148_);
lean_inc(v_toCold_2147_);
lean_dec(v___y_2144_);
v___x_2154_ = lean_box(0);
v_isShared_2155_ = v_isSharedCheck_2249_;
goto v_resetjp_2153_;
}
v_resetjp_2153_:
{
lean_object* v_ref_2156_; lean_object* v___x_2158_; 
v_ref_2156_ = l_Lean_replaceRef(v_p_2136_, v_ref_2149_);
lean_dec(v_ref_2149_);
if (v_isShared_2155_ == 0)
{
lean_ctor_set(v___x_2154_, 2, v_ref_2156_);
v___x_2158_ = v___x_2154_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v_toCold_2147_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_currRecDepth_2148_);
lean_ctor_set(v_reuseFailAlloc_2248_, 2, v_ref_2156_);
lean_ctor_set_uint16(v_reuseFailAlloc_2248_, sizeof(void*)*3, v_optionFlags_2150_);
lean_ctor_set_uint8(v_reuseFailAlloc_2248_, sizeof(void*)*3 + 2, v_suppressElabErrors_2151_);
lean_ctor_set_uint8(v_reuseFailAlloc_2248_, sizeof(void*)*3 + 3, v_isRecordingDeps_2152_);
v___x_2158_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
lean_object* v___x_2159_; 
v___x_2159_ = l_Lean_Elab_Term_elabTerm(v_term_2137_, v___x_2138_, v___x_2139_, v___x_2139_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
if (lean_obj_tag(v___x_2159_) == 0)
{
lean_object* v_a_2160_; uint8_t v___x_2161_; lean_object* v___x_2162_; 
v_a_2160_ = lean_ctor_get(v___x_2159_, 0);
lean_inc(v_a_2160_);
lean_dec_ref_known(v___x_2159_, 1);
v___x_2161_ = 1;
v___x_2162_ = l_Lean_Elab_Term_synthesizeSyntheticMVars(v___x_2161_, v___x_2139_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
if (lean_obj_tag(v___x_2162_) == 0)
{
lean_object* v___x_2163_; lean_object* v_a_2164_; lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2231_; 
lean_dec_ref_known(v___x_2162_, 1);
v___x_2163_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__0___redArg(v_a_2160_, v___y_2143_);
v_a_2164_ = lean_ctor_get(v___x_2163_, 0);
v_isSharedCheck_2231_ = !lean_is_exclusive(v___x_2163_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2166_ = v___x_2163_;
v_isShared_2167_ = v_isSharedCheck_2231_;
goto v_resetjp_2165_;
}
else
{
lean_inc(v_a_2164_);
lean_dec(v___x_2163_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2231_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
uint8_t v___x_2168_; 
v___x_2168_ = l_Lean_Expr_hasSyntheticSorry(v_a_2164_);
if (v___x_2168_ == 0)
{
lean_object* v___x_2169_; uint8_t v___x_2170_; 
v___x_2169_ = l_Lean_Expr_eta(v_a_2164_);
v___x_2170_ = l_Lean_Expr_hasMVar(v___x_2169_);
if (v___x_2170_ == 0)
{
lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2177_; 
lean_dec_ref(v___x_2158_);
v___x_2171_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__0));
v___x_2172_ = lean_box(v___x_2170_);
v___x_2173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2173_, 0, v___x_2169_);
lean_ctor_set(v___x_2173_, 1, v___x_2172_);
v___x_2174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2174_, 0, v___x_2171_);
lean_ctor_set(v___x_2174_, 1, v___x_2173_);
v___x_2175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2174_);
if (v_isShared_2167_ == 0)
{
lean_ctor_set(v___x_2166_, 0, v___x_2175_);
v___x_2177_ = v___x_2166_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2178_; 
v_reuseFailAlloc_2178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2178_, 0, v___x_2175_);
v___x_2177_ = v_reuseFailAlloc_2178_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
return v___x_2177_;
}
}
else
{
lean_object* v___x_2179_; 
lean_del_object(v___x_2166_);
v___x_2179_ = l_Lean_Meta_abstractMVars(v___x_2169_, v___x_2139_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2218_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2182_ = v___x_2179_;
v_isShared_2183_ = v_isSharedCheck_2218_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_a_2180_);
lean_dec(v___x_2179_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2218_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
lean_object* v_paramNames_2184_; lean_object* v_mvars_2185_; lean_object* v_expr_2186_; uint8_t v_a_2188_; lean_object* v___y_2197_; lean_object* v___x_2200_; lean_object* v___x_2201_; uint8_t v___x_2202_; 
v_paramNames_2184_ = lean_ctor_get(v_a_2180_, 0);
lean_inc_ref(v_paramNames_2184_);
v_mvars_2185_ = lean_ctor_get(v_a_2180_, 1);
lean_inc_ref(v_mvars_2185_);
v_expr_2186_ = lean_ctor_get(v_a_2180_, 2);
lean_inc_ref(v_expr_2186_);
lean_dec(v_a_2180_);
v___x_2200_ = lean_unsigned_to_nat(0u);
v___x_2201_ = lean_array_get_size(v_mvars_2185_);
v___x_2202_ = lean_nat_dec_lt(v___x_2200_, v___x_2201_);
if (v___x_2202_ == 0)
{
lean_object* v___x_2203_; 
lean_dec_ref(v_mvars_2185_);
v___x_2203_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0(v___x_2170_, v___x_2168_, v___x_2202_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
lean_dec_ref(v___x_2158_);
v___y_2197_ = v___x_2203_;
goto v___jp_2196_;
}
else
{
if (v___x_2202_ == 0)
{
lean_dec_ref(v_mvars_2185_);
lean_dec_ref(v___x_2158_);
v_a_2188_ = v___x_2170_;
goto v___jp_2187_;
}
else
{
size_t v___x_2204_; size_t v___x_2205_; lean_object* v___x_2206_; 
v___x_2204_ = ((size_t)0ULL);
v___x_2205_ = lean_usize_of_nat(v___x_2201_);
v___x_2206_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg(v___x_2170_, v___x_2168_, v_mvars_2185_, v___x_2204_, v___x_2205_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
lean_dec_ref(v_mvars_2185_);
if (lean_obj_tag(v___x_2206_) == 0)
{
lean_object* v_a_2207_; uint8_t v___x_2208_; lean_object* v___x_2209_; 
v_a_2207_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2206_, 1);
v___x_2208_ = lean_unbox(v_a_2207_);
lean_dec(v_a_2207_);
v___x_2209_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__0(v___x_2170_, v___x_2168_, v___x_2208_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_, v___x_2158_, v___y_2145_);
lean_dec_ref(v___x_2158_);
v___y_2197_ = v___x_2209_;
goto v___jp_2196_;
}
else
{
lean_object* v_a_2210_; lean_object* v___x_2212_; uint8_t v_isShared_2213_; uint8_t v_isSharedCheck_2217_; 
lean_dec_ref(v_expr_2186_);
lean_dec_ref(v_paramNames_2184_);
lean_del_object(v___x_2182_);
lean_dec_ref(v___x_2158_);
v_a_2210_ = lean_ctor_get(v___x_2206_, 0);
v_isSharedCheck_2217_ = !lean_is_exclusive(v___x_2206_);
if (v_isSharedCheck_2217_ == 0)
{
v___x_2212_ = v___x_2206_;
v_isShared_2213_ = v_isSharedCheck_2217_;
goto v_resetjp_2211_;
}
else
{
lean_inc(v_a_2210_);
lean_dec(v___x_2206_);
v___x_2212_ = lean_box(0);
v_isShared_2213_ = v_isSharedCheck_2217_;
goto v_resetjp_2211_;
}
v_resetjp_2211_:
{
lean_object* v___x_2215_; 
if (v_isShared_2213_ == 0)
{
v___x_2215_ = v___x_2212_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_a_2210_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
}
}
}
v___jp_2187_:
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2194_; 
v___x_2189_ = lean_box(v_a_2188_);
v___x_2190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2190_, 0, v_expr_2186_);
lean_ctor_set(v___x_2190_, 1, v___x_2189_);
v___x_2191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2191_, 0, v_paramNames_2184_);
lean_ctor_set(v___x_2191_, 1, v___x_2190_);
v___x_2192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2192_, 0, v___x_2191_);
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v___x_2192_);
v___x_2194_ = v___x_2182_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v___x_2192_);
v___x_2194_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
return v___x_2194_;
}
}
v___jp_2196_:
{
lean_object* v_a_2198_; uint8_t v___x_2199_; 
v_a_2198_ = lean_ctor_get(v___y_2197_, 0);
lean_inc(v_a_2198_);
lean_dec_ref(v___y_2197_);
v___x_2199_ = lean_unbox(v_a_2198_);
lean_dec(v_a_2198_);
v_a_2188_ = v___x_2199_;
goto v___jp_2187_;
}
}
}
else
{
lean_object* v_a_2219_; lean_object* v___x_2221_; uint8_t v_isShared_2222_; uint8_t v_isSharedCheck_2226_; 
lean_dec_ref(v___x_2158_);
v_a_2219_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2226_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2226_ == 0)
{
v___x_2221_ = v___x_2179_;
v_isShared_2222_ = v_isSharedCheck_2226_;
goto v_resetjp_2220_;
}
else
{
lean_inc(v_a_2219_);
lean_dec(v___x_2179_);
v___x_2221_ = lean_box(0);
v_isShared_2222_ = v_isSharedCheck_2226_;
goto v_resetjp_2220_;
}
v_resetjp_2220_:
{
lean_object* v___x_2224_; 
if (v_isShared_2222_ == 0)
{
v___x_2224_ = v___x_2221_;
goto v_reusejp_2223_;
}
else
{
lean_object* v_reuseFailAlloc_2225_; 
v_reuseFailAlloc_2225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2225_, 0, v_a_2219_);
v___x_2224_ = v_reuseFailAlloc_2225_;
goto v_reusejp_2223_;
}
v_reusejp_2223_:
{
return v___x_2224_;
}
}
}
}
}
else
{
lean_object* v___x_2227_; lean_object* v___x_2229_; 
lean_dec(v_a_2164_);
lean_dec_ref(v___x_2158_);
v___x_2227_ = lean_box(0);
if (v_isShared_2167_ == 0)
{
lean_ctor_set(v___x_2166_, 0, v___x_2227_);
v___x_2229_ = v___x_2166_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v___x_2227_);
v___x_2229_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2228_;
}
v_reusejp_2228_:
{
return v___x_2229_;
}
}
}
}
else
{
lean_object* v_a_2232_; lean_object* v___x_2234_; uint8_t v_isShared_2235_; uint8_t v_isSharedCheck_2239_; 
lean_dec(v_a_2160_);
lean_dec_ref(v___x_2158_);
v_a_2232_ = lean_ctor_get(v___x_2162_, 0);
v_isSharedCheck_2239_ = !lean_is_exclusive(v___x_2162_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2234_ = v___x_2162_;
v_isShared_2235_ = v_isSharedCheck_2239_;
goto v_resetjp_2233_;
}
else
{
lean_inc(v_a_2232_);
lean_dec(v___x_2162_);
v___x_2234_ = lean_box(0);
v_isShared_2235_ = v_isSharedCheck_2239_;
goto v_resetjp_2233_;
}
v_resetjp_2233_:
{
lean_object* v___x_2237_; 
if (v_isShared_2235_ == 0)
{
v___x_2237_ = v___x_2234_;
goto v_reusejp_2236_;
}
else
{
lean_object* v_reuseFailAlloc_2238_; 
v_reuseFailAlloc_2238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2238_, 0, v_a_2232_);
v___x_2237_ = v_reuseFailAlloc_2238_;
goto v_reusejp_2236_;
}
v_reusejp_2236_:
{
return v___x_2237_;
}
}
}
}
else
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2247_; 
lean_dec_ref(v___x_2158_);
v_a_2240_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2159_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2159_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2245_; 
if (v_isShared_2243_ == 0)
{
v___x_2245_ = v___x_2242_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_a_2240_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1___boxed(lean_object* v_p_2250_, lean_object* v_term_2251_, lean_object* v___x_2252_, lean_object* v___x_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_, lean_object* v___y_2257_, lean_object* v___y_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_){
_start:
{
uint8_t v___x_14926__boxed_2261_; lean_object* v_res_2262_; 
v___x_14926__boxed_2261_ = lean_unbox(v___x_2253_);
v_res_2262_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1(v_p_2250_, v_term_2251_, v___x_2252_, v___x_14926__boxed_2261_, v___y_2254_, v___y_2255_, v___y_2256_, v___y_2257_, v___y_2258_, v___y_2259_);
lean_dec(v___y_2259_);
lean_dec(v___y_2257_);
lean_dec_ref(v___y_2256_);
lean_dec(v___y_2255_);
lean_dec_ref(v___y_2254_);
lean_dec(v_p_2250_);
return v_res_2262_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3(void){
_start:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2267_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__2));
v___x_2268_ = l_Lean_stringToMessageData(v___x_2267_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2(lean_object* v_params_2269_, lean_object* v_p_2270_, lean_object* v_fst_2271_, lean_object* v_fst_2272_, uint8_t v___x_2273_, uint8_t v_minIndexable_2274_, lean_object* v_kind_2275_, lean_object* v_idx_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_){
_start:
{
lean_object* v_symPrios_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; uint8_t v___x_2286_; lean_object* v___x_2287_; 
v_symPrios_2282_ = lean_ctor_get(v_params_2269_, 5);
lean_inc_ref(v_symPrios_2282_);
lean_dec_ref(v_params_2269_);
v___x_2283_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__1));
v___x_2284_ = lean_name_append_index_after(v___x_2283_, v_idx_2276_);
v___x_2285_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
lean_ctor_set(v___x_2285_, 1, v_p_2270_);
v___x_2286_ = 0;
v___x_2287_ = l_Lean_Meta_Grind_mkEMatchTheoremWithKind_x3f(v___x_2285_, v_fst_2271_, v_fst_2272_, v_kind_2275_, v_symPrios_2282_, v___x_2273_, v___x_2286_, v_minIndexable_2274_, v___y_2277_, v___y_2278_, v___y_2279_, v___y_2280_);
if (lean_obj_tag(v___x_2287_) == 0)
{
lean_object* v_a_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2298_; 
v_a_2288_ = lean_ctor_get(v___x_2287_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v___x_2287_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2290_ = v___x_2287_;
v_isShared_2291_ = v_isSharedCheck_2298_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_a_2288_);
lean_dec(v___x_2287_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2298_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
if (lean_obj_tag(v_a_2288_) == 1)
{
lean_object* v_val_2292_; lean_object* v___x_2294_; 
v_val_2292_ = lean_ctor_get(v_a_2288_, 0);
lean_inc(v_val_2292_);
lean_dec_ref_known(v_a_2288_, 1);
if (v_isShared_2291_ == 0)
{
lean_ctor_set(v___x_2290_, 0, v_val_2292_);
v___x_2294_ = v___x_2290_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_val_2292_);
v___x_2294_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
return v___x_2294_;
}
}
else
{
lean_object* v___x_2296_; lean_object* v___x_2297_; 
lean_del_object(v___x_2290_);
lean_dec(v_a_2288_);
v___x_2296_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___closed__3);
v___x_2297_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable_spec__0___redArg(v___x_2296_, v___y_2277_, v___y_2278_, v___y_2279_, v___y_2280_);
return v___x_2297_;
}
}
}
else
{
lean_object* v_a_2299_; lean_object* v___x_2301_; uint8_t v_isShared_2302_; uint8_t v_isSharedCheck_2306_; 
v_a_2299_ = lean_ctor_get(v___x_2287_, 0);
v_isSharedCheck_2306_ = !lean_is_exclusive(v___x_2287_);
if (v_isSharedCheck_2306_ == 0)
{
v___x_2301_ = v___x_2287_;
v_isShared_2302_ = v_isSharedCheck_2306_;
goto v_resetjp_2300_;
}
else
{
lean_inc(v_a_2299_);
lean_dec(v___x_2287_);
v___x_2301_ = lean_box(0);
v_isShared_2302_ = v_isSharedCheck_2306_;
goto v_resetjp_2300_;
}
v_resetjp_2300_:
{
lean_object* v___x_2304_; 
if (v_isShared_2302_ == 0)
{
v___x_2304_ = v___x_2301_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v_a_2299_);
v___x_2304_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
return v___x_2304_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___boxed(lean_object* v_params_2307_, lean_object* v_p_2308_, lean_object* v_fst_2309_, lean_object* v_fst_2310_, lean_object* v___x_2311_, lean_object* v_minIndexable_2312_, lean_object* v_kind_2313_, lean_object* v_idx_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_){
_start:
{
uint8_t v___x_15156__boxed_2320_; uint8_t v_minIndexable_boxed_2321_; lean_object* v_res_2322_; 
v___x_15156__boxed_2320_ = lean_unbox(v___x_2311_);
v_minIndexable_boxed_2321_ = lean_unbox(v_minIndexable_2312_);
v_res_2322_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2(v_params_2307_, v_p_2308_, v_fst_2309_, v_fst_2310_, v___x_15156__boxed_2320_, v_minIndexable_boxed_2321_, v_kind_2313_, v_idx_2314_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_);
lean_dec(v___y_2318_);
lean_dec_ref(v___y_2317_);
lean_dec(v___y_2316_);
lean_dec_ref(v___y_2315_);
return v_res_2322_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2323_; lean_object* v___x_2324_; 
v___x_2323_ = lean_box(1);
v___x_2324_ = l_Lean_MessageData_ofFormat(v___x_2323_);
return v___x_2324_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3(void){
_start:
{
lean_object* v___x_2328_; lean_object* v___x_2329_; 
v___x_2328_ = ((lean_object*)(l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__2));
v___x_2329_ = l_Lean_MessageData_ofFormat(v___x_2328_);
return v___x_2329_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3(lean_object* v_x_2330_, lean_object* v_x_2331_){
_start:
{
if (lean_obj_tag(v_x_2331_) == 0)
{
return v_x_2330_;
}
else
{
lean_object* v_head_2332_; lean_object* v_tail_2333_; lean_object* v___x_2335_; uint8_t v_isShared_2336_; uint8_t v_isSharedCheck_2355_; 
v_head_2332_ = lean_ctor_get(v_x_2331_, 0);
v_tail_2333_ = lean_ctor_get(v_x_2331_, 1);
v_isSharedCheck_2355_ = !lean_is_exclusive(v_x_2331_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2335_ = v_x_2331_;
v_isShared_2336_ = v_isSharedCheck_2355_;
goto v_resetjp_2334_;
}
else
{
lean_inc(v_tail_2333_);
lean_inc(v_head_2332_);
lean_dec(v_x_2331_);
v___x_2335_ = lean_box(0);
v_isShared_2336_ = v_isSharedCheck_2355_;
goto v_resetjp_2334_;
}
v_resetjp_2334_:
{
lean_object* v_before_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2353_; 
v_before_2337_ = lean_ctor_get(v_head_2332_, 0);
v_isSharedCheck_2353_ = !lean_is_exclusive(v_head_2332_);
if (v_isSharedCheck_2353_ == 0)
{
lean_object* v_unused_2354_; 
v_unused_2354_ = lean_ctor_get(v_head_2332_, 1);
lean_dec(v_unused_2354_);
v___x_2339_ = v_head_2332_;
v_isShared_2340_ = v_isSharedCheck_2353_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_before_2337_);
lean_dec(v_head_2332_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2353_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v___x_2341_; lean_object* v___x_2343_; 
v___x_2341_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0);
if (v_isShared_2340_ == 0)
{
lean_ctor_set_tag(v___x_2339_, 7);
lean_ctor_set(v___x_2339_, 1, v___x_2341_);
lean_ctor_set(v___x_2339_, 0, v_x_2330_);
v___x_2343_ = v___x_2339_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2352_; 
v_reuseFailAlloc_2352_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2352_, 0, v_x_2330_);
lean_ctor_set(v_reuseFailAlloc_2352_, 1, v___x_2341_);
v___x_2343_ = v_reuseFailAlloc_2352_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
lean_object* v___x_2344_; lean_object* v___x_2346_; 
v___x_2344_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__3);
if (v_isShared_2336_ == 0)
{
lean_ctor_set_tag(v___x_2335_, 7);
lean_ctor_set(v___x_2335_, 1, v___x_2344_);
lean_ctor_set(v___x_2335_, 0, v___x_2343_);
v___x_2346_ = v___x_2335_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v___x_2343_);
lean_ctor_set(v_reuseFailAlloc_2351_, 1, v___x_2344_);
v___x_2346_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2347_ = l_Lean_MessageData_ofSyntax(v_before_2337_);
v___x_2348_ = l_Lean_indentD(v___x_2347_);
v___x_2349_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2349_, 0, v___x_2346_);
lean_ctor_set(v___x_2349_, 1, v___x_2348_);
v_x_2330_ = v___x_2349_;
v_x_2331_ = v_tail_2333_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; 
v___x_2359_ = ((lean_object*)(l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__1));
v___x_2360_ = l_Lean_MessageData_ofFormat(v___x_2359_);
return v___x_2360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg(lean_object* v_msgData_2361_, lean_object* v_macroStack_2362_, lean_object* v___y_2363_){
_start:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; uint8_t v___x_2367_; 
v___x_2365_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2363_);
v___x_2366_ = l_Lean_Elab_pp_macroStack;
v___x_2367_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v___x_2365_, v___x_2366_);
lean_dec_ref(v___x_2365_);
if (v___x_2367_ == 0)
{
lean_object* v___x_2368_; 
lean_dec(v_macroStack_2362_);
v___x_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2368_, 0, v_msgData_2361_);
return v___x_2368_;
}
else
{
if (lean_obj_tag(v_macroStack_2362_) == 0)
{
lean_object* v___x_2369_; 
v___x_2369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2369_, 0, v_msgData_2361_);
return v___x_2369_;
}
else
{
lean_object* v_head_2370_; lean_object* v_after_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2386_; 
v_head_2370_ = lean_ctor_get(v_macroStack_2362_, 0);
lean_inc(v_head_2370_);
v_after_2371_ = lean_ctor_get(v_head_2370_, 1);
v_isSharedCheck_2386_ = !lean_is_exclusive(v_head_2370_);
if (v_isSharedCheck_2386_ == 0)
{
lean_object* v_unused_2387_; 
v_unused_2387_ = lean_ctor_get(v_head_2370_, 0);
lean_dec(v_unused_2387_);
v___x_2373_ = v_head_2370_;
v_isShared_2374_ = v_isSharedCheck_2386_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_after_2371_);
lean_dec(v_head_2370_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2386_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v___x_2375_; lean_object* v___x_2377_; 
v___x_2375_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3___closed__0);
if (v_isShared_2374_ == 0)
{
lean_ctor_set_tag(v___x_2373_, 7);
lean_ctor_set(v___x_2373_, 1, v___x_2375_);
lean_ctor_set(v___x_2373_, 0, v_msgData_2361_);
v___x_2377_ = v___x_2373_;
goto v_reusejp_2376_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_msgData_2361_);
lean_ctor_set(v_reuseFailAlloc_2385_, 1, v___x_2375_);
v___x_2377_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2376_;
}
v_reusejp_2376_:
{
lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v_msgData_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; 
v___x_2378_ = lean_obj_once(&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2, &l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2_once, _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___closed__2);
v___x_2379_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2379_, 0, v___x_2377_);
lean_ctor_set(v___x_2379_, 1, v___x_2378_);
v___x_2380_ = l_Lean_MessageData_ofSyntax(v_after_2371_);
v___x_2381_ = l_Lean_indentD(v___x_2380_);
v_msgData_2382_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_msgData_2382_, 0, v___x_2379_);
lean_ctor_set(v_msgData_2382_, 1, v___x_2381_);
v___x_2383_ = l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2_spec__3(v_msgData_2382_, v_macroStack_2362_);
v___x_2384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2384_, 0, v___x_2383_);
return v___x_2384_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg___boxed(lean_object* v_msgData_2388_, lean_object* v_macroStack_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_){
_start:
{
lean_object* v_res_2392_; 
v_res_2392_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg(v_msgData_2388_, v_macroStack_2389_, v___y_2390_);
lean_dec_ref(v___y_2390_);
return v_res_2392_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(lean_object* v_msg_2393_, lean_object* v___y_2394_, lean_object* v___y_2395_, lean_object* v___y_2396_, lean_object* v___y_2397_, lean_object* v___y_2398_, lean_object* v___y_2399_){
_start:
{
lean_object* v_ref_2401_; lean_object* v_macroStack_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v_a_2405_; lean_object* v___x_2406_; lean_object* v_a_2407_; lean_object* v___x_2409_; uint8_t v_isShared_2410_; uint8_t v_isSharedCheck_2415_; 
v_ref_2401_ = lean_ctor_get(v___y_2398_, 2);
v_macroStack_2402_ = lean_ctor_get(v___y_2394_, 1);
v___x_2403_ = l_Lean_Elab_getBetterRef(v_ref_2401_, v_macroStack_2402_);
v___x_2404_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(v_msg_2393_, v___y_2396_, v___y_2397_, v___y_2398_, v___y_2399_);
v_a_2405_ = lean_ctor_get(v___x_2404_, 0);
lean_inc(v_a_2405_);
lean_dec_ref(v___x_2404_);
lean_inc(v_macroStack_2402_);
v___x_2406_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg(v_a_2405_, v_macroStack_2402_, v___y_2398_);
v_a_2407_ = lean_ctor_get(v___x_2406_, 0);
v_isSharedCheck_2415_ = !lean_is_exclusive(v___x_2406_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2409_ = v___x_2406_;
v_isShared_2410_ = v_isSharedCheck_2415_;
goto v_resetjp_2408_;
}
else
{
lean_inc(v_a_2407_);
lean_dec(v___x_2406_);
v___x_2409_ = lean_box(0);
v_isShared_2410_ = v_isSharedCheck_2415_;
goto v_resetjp_2408_;
}
v_resetjp_2408_:
{
lean_object* v___x_2411_; lean_object* v___x_2413_; 
v___x_2411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2411_, 0, v___x_2403_);
lean_ctor_set(v___x_2411_, 1, v_a_2407_);
if (v_isShared_2410_ == 0)
{
lean_ctor_set_tag(v___x_2409_, 1);
lean_ctor_set(v___x_2409_, 0, v___x_2411_);
v___x_2413_ = v___x_2409_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2411_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg___boxed(lean_object* v_msg_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_, lean_object* v___y_2421_, lean_object* v___y_2422_, lean_object* v___y_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v_msg_2416_, v___y_2417_, v___y_2418_, v___y_2419_, v___y_2420_, v___y_2421_, v___y_2422_);
lean_dec(v___y_2422_);
lean_dec_ref(v___y_2421_);
lean_dec(v___y_2420_);
lean_dec_ref(v___y_2419_);
lean_dec(v___y_2418_);
lean_dec_ref(v___y_2417_);
return v_res_2424_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1(void){
_start:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; 
v___x_2426_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__0));
v___x_2427_ = l_Lean_stringToMessageData(v___x_2426_);
return v___x_2427_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3(void){
_start:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; 
v___x_2429_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__2));
v___x_2430_ = l_Lean_stringToMessageData(v___x_2429_);
return v___x_2430_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5(void){
_start:
{
lean_object* v___x_2432_; lean_object* v___x_2433_; 
v___x_2432_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__4));
v___x_2433_ = l_Lean_stringToMessageData(v___x_2432_);
return v___x_2433_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7(void){
_start:
{
lean_object* v___x_2435_; lean_object* v___x_2436_; 
v___x_2435_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__6));
v___x_2436_ = l_Lean_stringToMessageData(v___x_2435_);
return v___x_2436_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(lean_object* v_params_2437_, lean_object* v_p_2438_, lean_object* v_mod_x3f_2439_, lean_object* v_term_2440_, uint8_t v_minIndexable_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_, lean_object* v_a_2446_, lean_object* v_a_2447_){
_start:
{
lean_object* v___y_2450_; lean_object* v___y_2470_; lean_object* v___y_2471_; lean_object* v___y_2472_; lean_object* v___y_2473_; lean_object* v___y_2474_; lean_object* v___y_2475_; lean_object* v___y_2476_; lean_object* v___y_2477_; lean_object* v___y_2478_; lean_object* v___y_2495_; lean_object* v___y_2496_; lean_object* v___y_2497_; lean_object* v___y_2498_; lean_object* v___y_2499_; lean_object* v___y_2500_; lean_object* v___y_2501_; lean_object* v___y_2502_; lean_object* v___y_2503_; lean_object* v___y_2504_; lean_object* v___y_2505_; lean_object* v___y_2506_; lean_object* v___y_2507_; lean_object* v___y_2508_; lean_object* v___y_2509_; lean_object* v___y_2510_; lean_object* v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2533_; lean_object* v___y_2534_; lean_object* v___y_2535_; lean_object* v___y_2536_; lean_object* v___y_2537_; lean_object* v___y_2538_; lean_object* v___y_2539_; lean_object* v___y_2540_; lean_object* v___y_2541_; lean_object* v___y_2542_; lean_object* v___y_2543_; lean_object* v___y_2544_; lean_object* v___y_2545_; lean_object* v___y_2546_; lean_object* v___y_2557_; lean_object* v___y_2558_; lean_object* v___y_2559_; lean_object* v___y_2560_; lean_object* v___y_2561_; lean_object* v___y_2562_; lean_object* v___y_2656_; lean_object* v___y_2657_; lean_object* v___y_2658_; lean_object* v___y_2659_; lean_object* v___y_2660_; lean_object* v___y_2661_; lean_object* v___y_2662_; lean_object* v___y_2663_; lean_object* v___y_2664_; uint8_t v___y_2678_; lean_object* v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; lean_object* v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; lean_object* v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v_kind_2695_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___y_2699_; lean_object* v___y_2700_; lean_object* v___y_2701_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v___y_2768_; lean_object* v___y_2769_; lean_object* v___y_2781_; lean_object* v___y_2782_; lean_object* v___y_2783_; lean_object* v___y_2784_; lean_object* v___y_2785_; lean_object* v___y_2786_; lean_object* v___y_2798_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; lean_object* v_toCold_2805_; lean_object* v_currRecDepth_2806_; lean_object* v_ref_2807_; uint16_t v_optionFlags_2808_; uint8_t v_suppressElabErrors_2809_; uint8_t v_isRecordingDeps_2810_; lean_object* v_ref_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; 
v_toCold_2805_ = lean_ctor_get(v_a_2446_, 0);
v_currRecDepth_2806_ = lean_ctor_get(v_a_2446_, 1);
v_ref_2807_ = lean_ctor_get(v_a_2446_, 2);
v_optionFlags_2808_ = lean_ctor_get_uint16(v_a_2446_, sizeof(void*)*3);
v_suppressElabErrors_2809_ = lean_ctor_get_uint8(v_a_2446_, sizeof(void*)*3 + 2);
v_isRecordingDeps_2810_ = lean_ctor_get_uint8(v_a_2446_, sizeof(void*)*3 + 3);
v_ref_2811_ = l_Lean_replaceRef(v_p_2438_, v_ref_2807_);
lean_inc(v_currRecDepth_2806_);
lean_inc_ref(v_toCold_2805_);
v___x_2812_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_2812_, 0, v_toCold_2805_);
lean_ctor_set(v___x_2812_, 1, v_currRecDepth_2806_);
lean_ctor_set(v___x_2812_, 2, v_ref_2811_);
lean_ctor_set_uint16(v___x_2812_, sizeof(void*)*3, v_optionFlags_2808_);
lean_ctor_set_uint8(v___x_2812_, sizeof(void*)*3 + 2, v_suppressElabErrors_2809_);
lean_ctor_set_uint8(v___x_2812_, sizeof(void*)*3 + 3, v_isRecordingDeps_2810_);
v___x_2813_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_checkNoRevert(v_params_2437_, v___x_2812_, v_a_2447_);
if (lean_obj_tag(v___x_2813_) == 0)
{
lean_dec_ref_known(v___x_2813_, 1);
if (lean_obj_tag(v_mod_x3f_2439_) == 1)
{
lean_object* v_val_2814_; lean_object* v___x_2815_; 
v_val_2814_ = lean_ctor_get(v_mod_x3f_2439_, 0);
lean_inc(v_val_2814_);
v___x_2815_ = l_Lean_Meta_Grind_getAttrKindCore(v_val_2814_, v___x_2812_, v_a_2447_);
if (lean_obj_tag(v___x_2815_) == 0)
{
lean_object* v_a_2816_; 
v_a_2816_ = lean_ctor_get(v___x_2815_, 0);
lean_inc(v_a_2816_);
lean_dec_ref_known(v___x_2815_, 1);
switch(lean_obj_tag(v_a_2816_))
{
case 0:
{
lean_object* v_k_2817_; 
v_k_2817_ = lean_ctor_get(v_a_2816_, 0);
lean_inc(v_k_2817_);
lean_dec_ref_known(v_a_2816_, 1);
if (lean_obj_tag(v_k_2817_) == 9)
{
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___y_2764_ = v_a_2442_;
v___y_2765_ = v_a_2443_;
v___y_2766_ = v_a_2444_;
v___y_2767_ = v_a_2445_;
v___y_2768_ = v___x_2812_;
v___y_2769_ = v_a_2447_;
goto v___jp_2763_;
}
else
{
v_kind_2695_ = v_k_2817_;
v___y_2696_ = v_a_2442_;
v___y_2697_ = v_a_2443_;
v___y_2698_ = v_a_2444_;
v___y_2699_ = v_a_2445_;
v___y_2700_ = v___x_2812_;
v___y_2701_ = v_a_2447_;
goto v___jp_2694_;
}
}
case 1:
{
lean_dec_ref_known(v_a_2816_, 0);
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___y_2781_ = v_a_2442_;
v___y_2782_ = v_a_2443_;
v___y_2783_ = v_a_2444_;
v___y_2784_ = v_a_2445_;
v___y_2785_ = v___x_2812_;
v___y_2786_ = v_a_2447_;
goto v___jp_2780_;
}
case 3:
{
v___y_2798_ = v_a_2442_;
v___y_2799_ = v_a_2443_;
v___y_2800_ = v_a_2444_;
v___y_2801_ = v_a_2445_;
v___y_2802_ = v___x_2812_;
v___y_2803_ = v_a_2447_;
goto v___jp_2797_;
}
case 5:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v_a_2820_; lean_object* v___x_2822_; uint8_t v_isShared_2823_; uint8_t v_isSharedCheck_2827_; 
lean_dec_ref_known(v_a_2816_, 1);
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___x_2818_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7);
v___x_2819_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2818_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_, v___x_2812_, v_a_2447_);
lean_dec_ref_known(v___x_2812_, 3);
v_a_2820_ = lean_ctor_get(v___x_2819_, 0);
v_isSharedCheck_2827_ = !lean_is_exclusive(v___x_2819_);
if (v_isSharedCheck_2827_ == 0)
{
v___x_2822_ = v___x_2819_;
v_isShared_2823_ = v_isSharedCheck_2827_;
goto v_resetjp_2821_;
}
else
{
lean_inc(v_a_2820_);
lean_dec(v___x_2819_);
v___x_2822_ = lean_box(0);
v_isShared_2823_ = v_isSharedCheck_2827_;
goto v_resetjp_2821_;
}
v_resetjp_2821_:
{
lean_object* v___x_2825_; 
if (v_isShared_2823_ == 0)
{
v___x_2825_ = v___x_2822_;
goto v_reusejp_2824_;
}
else
{
lean_object* v_reuseFailAlloc_2826_; 
v_reuseFailAlloc_2826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2826_, 0, v_a_2820_);
v___x_2825_ = v_reuseFailAlloc_2826_;
goto v_reusejp_2824_;
}
v_reusejp_2824_:
{
return v___x_2825_;
}
}
}
case 8:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v_a_2830_; lean_object* v___x_2832_; uint8_t v_isShared_2833_; uint8_t v_isSharedCheck_2837_; 
lean_dec_ref_known(v_a_2816_, 0);
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___x_2828_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7);
v___x_2829_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2828_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_, v___x_2812_, v_a_2447_);
lean_dec_ref_known(v___x_2812_, 3);
v_a_2830_ = lean_ctor_get(v___x_2829_, 0);
v_isSharedCheck_2837_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2837_ == 0)
{
v___x_2832_ = v___x_2829_;
v_isShared_2833_ = v_isSharedCheck_2837_;
goto v_resetjp_2831_;
}
else
{
lean_inc(v_a_2830_);
lean_dec(v___x_2829_);
v___x_2832_ = lean_box(0);
v_isShared_2833_ = v_isSharedCheck_2837_;
goto v_resetjp_2831_;
}
v_resetjp_2831_:
{
lean_object* v___x_2835_; 
if (v_isShared_2833_ == 0)
{
v___x_2835_ = v___x_2832_;
goto v_reusejp_2834_;
}
else
{
lean_object* v_reuseFailAlloc_2836_; 
v_reuseFailAlloc_2836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2836_, 0, v_a_2830_);
v___x_2835_ = v_reuseFailAlloc_2836_;
goto v_reusejp_2834_;
}
v_reusejp_2834_:
{
return v___x_2835_;
}
}
}
case 10:
{
lean_dec_ref_known(v_a_2816_, 0);
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___y_2781_ = v_a_2442_;
v___y_2782_ = v_a_2443_;
v___y_2783_ = v_a_2444_;
v___y_2784_ = v_a_2445_;
v___y_2785_ = v___x_2812_;
v___y_2786_ = v_a_2447_;
goto v___jp_2780_;
}
default: 
{
lean_dec(v_a_2816_);
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v___y_2764_ = v_a_2442_;
v___y_2765_ = v_a_2443_;
v___y_2766_ = v_a_2444_;
v___y_2767_ = v_a_2445_;
v___y_2768_ = v___x_2812_;
v___y_2769_ = v_a_2447_;
goto v___jp_2763_;
}
}
}
else
{
lean_object* v_a_2838_; lean_object* v___x_2840_; uint8_t v_isShared_2841_; uint8_t v_isSharedCheck_2845_; 
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec_ref_known(v___x_2812_, 3);
lean_dec(v_term_2440_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v_a_2838_ = lean_ctor_get(v___x_2815_, 0);
v_isSharedCheck_2845_ = !lean_is_exclusive(v___x_2815_);
if (v_isSharedCheck_2845_ == 0)
{
v___x_2840_ = v___x_2815_;
v_isShared_2841_ = v_isSharedCheck_2845_;
goto v_resetjp_2839_;
}
else
{
lean_inc(v_a_2838_);
lean_dec(v___x_2815_);
v___x_2840_ = lean_box(0);
v_isShared_2841_ = v_isSharedCheck_2845_;
goto v_resetjp_2839_;
}
v_resetjp_2839_:
{
lean_object* v___x_2843_; 
if (v_isShared_2841_ == 0)
{
v___x_2843_ = v___x_2840_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v_a_2838_);
v___x_2843_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
return v___x_2843_;
}
}
}
}
else
{
v___y_2798_ = v_a_2442_;
v___y_2799_ = v_a_2443_;
v___y_2800_ = v_a_2444_;
v___y_2801_ = v_a_2445_;
v___y_2802_ = v___x_2812_;
v___y_2803_ = v_a_2447_;
goto v___jp_2797_;
}
}
else
{
lean_object* v_a_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2853_; 
lean_dec_ref_known(v___x_2812_, 3);
lean_dec(v_term_2440_);
lean_dec(v_mod_x3f_2439_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v_a_2846_ = lean_ctor_get(v___x_2813_, 0);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2813_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2848_ = v___x_2813_;
v_isShared_2849_ = v_isSharedCheck_2853_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_a_2846_);
lean_dec(v___x_2813_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2853_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2851_; 
if (v_isShared_2849_ == 0)
{
v___x_2851_ = v___x_2848_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v_a_2846_);
v___x_2851_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
return v___x_2851_;
}
}
}
v___jp_2449_:
{
lean_object* v_config_2451_; lean_object* v_extensions_2452_; lean_object* v_extra_2453_; lean_object* v_extraInj_2454_; lean_object* v_extraFacts_2455_; lean_object* v_symPrios_2456_; lean_object* v_norm_2457_; lean_object* v_normProcs_2458_; lean_object* v_anchorRefs_x3f_2459_; lean_object* v___x_2461_; uint8_t v_isShared_2462_; uint8_t v_isSharedCheck_2468_; 
v_config_2451_ = lean_ctor_get(v_params_2437_, 0);
v_extensions_2452_ = lean_ctor_get(v_params_2437_, 1);
v_extra_2453_ = lean_ctor_get(v_params_2437_, 2);
v_extraInj_2454_ = lean_ctor_get(v_params_2437_, 3);
v_extraFacts_2455_ = lean_ctor_get(v_params_2437_, 4);
v_symPrios_2456_ = lean_ctor_get(v_params_2437_, 5);
v_norm_2457_ = lean_ctor_get(v_params_2437_, 6);
v_normProcs_2458_ = lean_ctor_get(v_params_2437_, 7);
v_anchorRefs_x3f_2459_ = lean_ctor_get(v_params_2437_, 8);
v_isSharedCheck_2468_ = !lean_is_exclusive(v_params_2437_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2461_ = v_params_2437_;
v_isShared_2462_ = v_isSharedCheck_2468_;
goto v_resetjp_2460_;
}
else
{
lean_inc(v_anchorRefs_x3f_2459_);
lean_inc(v_normProcs_2458_);
lean_inc(v_norm_2457_);
lean_inc(v_symPrios_2456_);
lean_inc(v_extraFacts_2455_);
lean_inc(v_extraInj_2454_);
lean_inc(v_extra_2453_);
lean_inc(v_extensions_2452_);
lean_inc(v_config_2451_);
lean_dec(v_params_2437_);
v___x_2461_ = lean_box(0);
v_isShared_2462_ = v_isSharedCheck_2468_;
goto v_resetjp_2460_;
}
v_resetjp_2460_:
{
lean_object* v___x_2463_; lean_object* v___x_2465_; 
v___x_2463_ = l_Lean_PersistentArray_push___redArg(v_extraFacts_2455_, v___y_2450_);
if (v_isShared_2462_ == 0)
{
lean_ctor_set(v___x_2461_, 4, v___x_2463_);
v___x_2465_ = v___x_2461_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_config_2451_);
lean_ctor_set(v_reuseFailAlloc_2467_, 1, v_extensions_2452_);
lean_ctor_set(v_reuseFailAlloc_2467_, 2, v_extra_2453_);
lean_ctor_set(v_reuseFailAlloc_2467_, 3, v_extraInj_2454_);
lean_ctor_set(v_reuseFailAlloc_2467_, 4, v___x_2463_);
lean_ctor_set(v_reuseFailAlloc_2467_, 5, v_symPrios_2456_);
lean_ctor_set(v_reuseFailAlloc_2467_, 6, v_norm_2457_);
lean_ctor_set(v_reuseFailAlloc_2467_, 7, v_normProcs_2458_);
lean_ctor_set(v_reuseFailAlloc_2467_, 8, v_anchorRefs_x3f_2459_);
v___x_2465_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
lean_object* v___x_2466_; 
v___x_2466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2465_);
return v___x_2466_;
}
}
}
v___jp_2469_:
{
lean_object* v___x_2479_; lean_object* v___x_2480_; uint8_t v___x_2481_; 
v___x_2479_ = lean_array_get_size(v___y_2470_);
lean_dec_ref(v___y_2470_);
v___x_2480_ = lean_unsigned_to_nat(0u);
v___x_2481_ = lean_nat_dec_eq(v___x_2479_, v___x_2480_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v_a_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2493_; 
lean_dec_ref(v___y_2471_);
lean_dec_ref(v_params_2437_);
v___x_2482_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__1);
v___x_2483_ = l_Lean_indentExpr(v___y_2472_);
v___x_2484_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2482_);
lean_ctor_set(v___x_2484_, 1, v___x_2483_);
v___x_2485_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2484_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_, v___y_2478_);
lean_dec_ref(v___y_2477_);
v_a_2486_ = lean_ctor_get(v___x_2485_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2488_ = v___x_2485_;
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_a_2486_);
lean_dec(v___x_2485_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v___x_2491_; 
if (v_isShared_2489_ == 0)
{
v___x_2491_ = v___x_2488_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v_a_2486_);
v___x_2491_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
return v___x_2491_;
}
}
}
else
{
lean_dec_ref(v___y_2477_);
lean_dec_ref(v___y_2472_);
v___y_2450_ = v___y_2471_;
goto v___jp_2449_;
}
}
v___jp_2494_:
{
lean_object* v___x_2511_; 
lean_inc(v___y_2510_);
lean_inc(v___y_2508_);
lean_inc_ref(v___y_2507_);
v___x_2511_ = lean_apply_7(v___y_2498_, v___y_2495_, v___y_2506_, v___y_2507_, v___y_2508_, v___y_2509_, v___y_2510_, lean_box(0));
if (lean_obj_tag(v___x_2511_) == 0)
{
lean_object* v_a_2512_; lean_object* v___x_2514_; uint8_t v_isShared_2515_; uint8_t v_isSharedCheck_2521_; 
v_a_2512_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2514_ = v___x_2511_;
v_isShared_2515_ = v_isSharedCheck_2521_;
goto v_resetjp_2513_;
}
else
{
lean_inc(v_a_2512_);
lean_dec(v___x_2511_);
v___x_2514_ = lean_box(0);
v_isShared_2515_ = v_isSharedCheck_2521_;
goto v_resetjp_2513_;
}
v_resetjp_2513_:
{
lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2519_; 
v___x_2516_ = l_Lean_PersistentArray_push___redArg(v___y_2499_, v_a_2512_);
v___x_2517_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2517_, 0, v___y_2503_);
lean_ctor_set(v___x_2517_, 1, v___y_2500_);
lean_ctor_set(v___x_2517_, 2, v___x_2516_);
lean_ctor_set(v___x_2517_, 3, v___y_2502_);
lean_ctor_set(v___x_2517_, 4, v___y_2505_);
lean_ctor_set(v___x_2517_, 5, v___y_2497_);
lean_ctor_set(v___x_2517_, 6, v___y_2501_);
lean_ctor_set(v___x_2517_, 7, v___y_2496_);
lean_ctor_set(v___x_2517_, 8, v___y_2504_);
if (v_isShared_2515_ == 0)
{
lean_ctor_set(v___x_2514_, 0, v___x_2517_);
v___x_2519_ = v___x_2514_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v___x_2517_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
return v___x_2519_;
}
}
}
else
{
lean_object* v_a_2522_; lean_object* v___x_2524_; uint8_t v_isShared_2525_; uint8_t v_isSharedCheck_2529_; 
lean_dec_ref(v___y_2505_);
lean_dec(v___y_2504_);
lean_dec_ref(v___y_2503_);
lean_dec_ref(v___y_2502_);
lean_dec_ref(v___y_2501_);
lean_dec_ref(v___y_2500_);
lean_dec_ref(v___y_2499_);
lean_dec_ref(v___y_2497_);
lean_dec_ref(v___y_2496_);
v_a_2522_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2529_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2529_ == 0)
{
v___x_2524_ = v___x_2511_;
v_isShared_2525_ = v_isSharedCheck_2529_;
goto v_resetjp_2523_;
}
else
{
lean_inc(v_a_2522_);
lean_dec(v___x_2511_);
v___x_2524_ = lean_box(0);
v_isShared_2525_ = v_isSharedCheck_2529_;
goto v_resetjp_2523_;
}
v_resetjp_2523_:
{
lean_object* v___x_2527_; 
if (v_isShared_2525_ == 0)
{
v___x_2527_ = v___x_2524_;
goto v_reusejp_2526_;
}
else
{
lean_object* v_reuseFailAlloc_2528_; 
v_reuseFailAlloc_2528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2528_, 0, v_a_2522_);
v___x_2527_ = v_reuseFailAlloc_2528_;
goto v_reusejp_2526_;
}
v_reusejp_2526_:
{
return v___x_2527_;
}
}
}
}
v___jp_2530_:
{
lean_object* v___x_2547_; 
v___x_2547_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_2441_, v___y_2533_, v___y_2543_, v___y_2536_, v___y_2537_);
if (lean_obj_tag(v___x_2547_) == 0)
{
lean_dec_ref_known(v___x_2547_, 1);
v___y_2495_ = v___y_2531_;
v___y_2496_ = v___y_2532_;
v___y_2497_ = v___y_2534_;
v___y_2498_ = v___y_2535_;
v___y_2499_ = v___y_2538_;
v___y_2500_ = v___y_2544_;
v___y_2501_ = v___y_2540_;
v___y_2502_ = v___y_2545_;
v___y_2503_ = v___y_2539_;
v___y_2504_ = v___y_2542_;
v___y_2505_ = v___y_2541_;
v___y_2506_ = v___y_2546_;
v___y_2507_ = v___y_2533_;
v___y_2508_ = v___y_2543_;
v___y_2509_ = v___y_2536_;
v___y_2510_ = v___y_2537_;
goto v___jp_2494_;
}
else
{
lean_object* v_a_2548_; lean_object* v___x_2550_; uint8_t v_isShared_2551_; uint8_t v_isSharedCheck_2555_; 
lean_dec(v___y_2546_);
lean_dec_ref(v___y_2545_);
lean_dec_ref(v___y_2544_);
lean_dec(v___y_2542_);
lean_dec_ref(v___y_2541_);
lean_dec_ref(v___y_2540_);
lean_dec_ref(v___y_2539_);
lean_dec_ref(v___y_2538_);
lean_dec_ref(v___y_2536_);
lean_dec_ref(v___y_2535_);
lean_dec_ref(v___y_2534_);
lean_dec_ref(v___y_2532_);
lean_dec(v___y_2531_);
v_a_2548_ = lean_ctor_get(v___x_2547_, 0);
v_isSharedCheck_2555_ = !lean_is_exclusive(v___x_2547_);
if (v_isSharedCheck_2555_ == 0)
{
v___x_2550_ = v___x_2547_;
v_isShared_2551_ = v_isSharedCheck_2555_;
goto v_resetjp_2549_;
}
else
{
lean_inc(v_a_2548_);
lean_dec(v___x_2547_);
v___x_2550_ = lean_box(0);
v_isShared_2551_ = v_isSharedCheck_2555_;
goto v_resetjp_2549_;
}
v_resetjp_2549_:
{
lean_object* v___x_2553_; 
if (v_isShared_2551_ == 0)
{
v___x_2553_ = v___x_2550_;
goto v_reusejp_2552_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v_a_2548_);
v___x_2553_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2552_;
}
v_reusejp_2552_:
{
return v___x_2553_;
}
}
}
}
v___jp_2556_:
{
lean_object* v_extra_2563_; 
v_extra_2563_ = lean_ctor_get(v_params_2437_, 2);
lean_inc_ref(v_extra_2563_);
if (lean_obj_tag(v___y_2557_) == 2)
{
lean_object* v_config_2564_; lean_object* v_extensions_2565_; lean_object* v_extraInj_2566_; lean_object* v_extraFacts_2567_; lean_object* v_symPrios_2568_; lean_object* v_norm_2569_; lean_object* v_normProcs_2570_; lean_object* v_anchorRefs_x3f_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2626_; 
v_config_2564_ = lean_ctor_get(v_params_2437_, 0);
v_extensions_2565_ = lean_ctor_get(v_params_2437_, 1);
v_extraInj_2566_ = lean_ctor_get(v_params_2437_, 3);
v_extraFacts_2567_ = lean_ctor_get(v_params_2437_, 4);
v_symPrios_2568_ = lean_ctor_get(v_params_2437_, 5);
v_norm_2569_ = lean_ctor_get(v_params_2437_, 6);
v_normProcs_2570_ = lean_ctor_get(v_params_2437_, 7);
v_anchorRefs_x3f_2571_ = lean_ctor_get(v_params_2437_, 8);
v_isSharedCheck_2626_ = !lean_is_exclusive(v_params_2437_);
if (v_isSharedCheck_2626_ == 0)
{
lean_object* v_unused_2627_; 
v_unused_2627_ = lean_ctor_get(v_params_2437_, 2);
lean_dec(v_unused_2627_);
v___x_2573_ = v_params_2437_;
v_isShared_2574_ = v_isSharedCheck_2626_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_anchorRefs_x3f_2571_);
lean_inc(v_normProcs_2570_);
lean_inc(v_norm_2569_);
lean_inc(v_symPrios_2568_);
lean_inc(v_extraFacts_2567_);
lean_inc(v_extraInj_2566_);
lean_inc(v_extensions_2565_);
lean_inc(v_config_2564_);
lean_dec(v_params_2437_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2626_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v_size_2575_; uint8_t v_gen_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2625_; 
v_size_2575_ = lean_ctor_get(v_extra_2563_, 2);
v_gen_2576_ = lean_ctor_get_uint8(v___y_2557_, 0);
v_isSharedCheck_2625_ = !lean_is_exclusive(v___y_2557_);
if (v_isSharedCheck_2625_ == 0)
{
v___x_2578_ = v___y_2557_;
v_isShared_2579_ = v_isSharedCheck_2625_;
goto v_resetjp_2577_;
}
else
{
lean_dec(v___y_2557_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2625_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v___x_2580_; 
v___x_2580_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_2441_, v___y_2559_, v___y_2558_, v___y_2562_, v___y_2561_);
if (lean_obj_tag(v___x_2580_) == 0)
{
lean_object* v___x_2582_; 
lean_dec_ref_known(v___x_2580_, 1);
if (v_isShared_2579_ == 0)
{
lean_ctor_set_tag(v___x_2578_, 0);
v___x_2582_ = v___x_2578_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2616_; 
v_reuseFailAlloc_2616_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_2616_, 0, v_gen_2576_);
v___x_2582_ = v_reuseFailAlloc_2616_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
lean_object* v___x_2583_; 
lean_inc_ref(v___y_2560_);
lean_inc(v___y_2561_);
lean_inc_ref(v___y_2562_);
lean_inc(v___y_2558_);
lean_inc_ref(v___y_2559_);
lean_inc(v_size_2575_);
v___x_2583_ = lean_apply_7(v___y_2560_, v___x_2582_, v_size_2575_, v___y_2559_, v___y_2558_, v___y_2562_, v___y_2561_, lean_box(0));
if (lean_obj_tag(v___x_2583_) == 0)
{
lean_object* v_a_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v_a_2584_ = lean_ctor_get(v___x_2583_, 0);
lean_inc(v_a_2584_);
lean_dec_ref_known(v___x_2583_, 1);
v___x_2585_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2585_, 0, v_gen_2576_);
lean_inc(v___y_2561_);
lean_inc(v___y_2558_);
lean_inc_ref(v___y_2559_);
lean_inc(v_size_2575_);
v___x_2586_ = lean_apply_7(v___y_2560_, v___x_2585_, v_size_2575_, v___y_2559_, v___y_2558_, v___y_2562_, v___y_2561_, lean_box(0));
if (lean_obj_tag(v___x_2586_) == 0)
{
lean_object* v_a_2587_; lean_object* v___x_2589_; uint8_t v_isShared_2590_; uint8_t v_isSharedCheck_2599_; 
v_a_2587_ = lean_ctor_get(v___x_2586_, 0);
v_isSharedCheck_2599_ = !lean_is_exclusive(v___x_2586_);
if (v_isSharedCheck_2599_ == 0)
{
v___x_2589_ = v___x_2586_;
v_isShared_2590_ = v_isSharedCheck_2599_;
goto v_resetjp_2588_;
}
else
{
lean_inc(v_a_2587_);
lean_dec(v___x_2586_);
v___x_2589_ = lean_box(0);
v_isShared_2590_ = v_isSharedCheck_2599_;
goto v_resetjp_2588_;
}
v_resetjp_2588_:
{
lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2594_; 
v___x_2591_ = l_Lean_PersistentArray_push___redArg(v_extra_2563_, v_a_2584_);
v___x_2592_ = l_Lean_PersistentArray_push___redArg(v___x_2591_, v_a_2587_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 2, v___x_2592_);
v___x_2594_ = v___x_2573_;
goto v_reusejp_2593_;
}
else
{
lean_object* v_reuseFailAlloc_2598_; 
v_reuseFailAlloc_2598_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2598_, 0, v_config_2564_);
lean_ctor_set(v_reuseFailAlloc_2598_, 1, v_extensions_2565_);
lean_ctor_set(v_reuseFailAlloc_2598_, 2, v___x_2592_);
lean_ctor_set(v_reuseFailAlloc_2598_, 3, v_extraInj_2566_);
lean_ctor_set(v_reuseFailAlloc_2598_, 4, v_extraFacts_2567_);
lean_ctor_set(v_reuseFailAlloc_2598_, 5, v_symPrios_2568_);
lean_ctor_set(v_reuseFailAlloc_2598_, 6, v_norm_2569_);
lean_ctor_set(v_reuseFailAlloc_2598_, 7, v_normProcs_2570_);
lean_ctor_set(v_reuseFailAlloc_2598_, 8, v_anchorRefs_x3f_2571_);
v___x_2594_ = v_reuseFailAlloc_2598_;
goto v_reusejp_2593_;
}
v_reusejp_2593_:
{
lean_object* v___x_2596_; 
if (v_isShared_2590_ == 0)
{
lean_ctor_set(v___x_2589_, 0, v___x_2594_);
v___x_2596_ = v___x_2589_;
goto v_reusejp_2595_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v___x_2594_);
v___x_2596_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2595_;
}
v_reusejp_2595_:
{
return v___x_2596_;
}
}
}
}
else
{
lean_object* v_a_2600_; lean_object* v___x_2602_; uint8_t v_isShared_2603_; uint8_t v_isSharedCheck_2607_; 
lean_dec(v_a_2584_);
lean_del_object(v___x_2573_);
lean_dec(v_anchorRefs_x3f_2571_);
lean_dec_ref(v_normProcs_2570_);
lean_dec_ref(v_norm_2569_);
lean_dec_ref(v_symPrios_2568_);
lean_dec_ref(v_extraFacts_2567_);
lean_dec_ref(v_extraInj_2566_);
lean_dec_ref(v_extensions_2565_);
lean_dec_ref(v_config_2564_);
lean_dec_ref(v_extra_2563_);
v_a_2600_ = lean_ctor_get(v___x_2586_, 0);
v_isSharedCheck_2607_ = !lean_is_exclusive(v___x_2586_);
if (v_isSharedCheck_2607_ == 0)
{
v___x_2602_ = v___x_2586_;
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
else
{
lean_inc(v_a_2600_);
lean_dec(v___x_2586_);
v___x_2602_ = lean_box(0);
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
v_resetjp_2601_:
{
lean_object* v___x_2605_; 
if (v_isShared_2603_ == 0)
{
v___x_2605_ = v___x_2602_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v_a_2600_);
v___x_2605_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
return v___x_2605_;
}
}
}
}
else
{
lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2615_; 
lean_del_object(v___x_2573_);
lean_dec(v_anchorRefs_x3f_2571_);
lean_dec_ref(v_normProcs_2570_);
lean_dec_ref(v_norm_2569_);
lean_dec_ref(v_symPrios_2568_);
lean_dec_ref(v_extraFacts_2567_);
lean_dec_ref(v_extraInj_2566_);
lean_dec_ref(v_extensions_2565_);
lean_dec_ref(v_config_2564_);
lean_dec_ref(v_extra_2563_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v___y_2560_);
v_a_2608_ = lean_ctor_get(v___x_2583_, 0);
v_isSharedCheck_2615_ = !lean_is_exclusive(v___x_2583_);
if (v_isSharedCheck_2615_ == 0)
{
v___x_2610_ = v___x_2583_;
v_isShared_2611_ = v_isSharedCheck_2615_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v___x_2583_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2615_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2613_; 
if (v_isShared_2611_ == 0)
{
v___x_2613_ = v___x_2610_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2614_; 
v_reuseFailAlloc_2614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2614_, 0, v_a_2608_);
v___x_2613_ = v_reuseFailAlloc_2614_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
return v___x_2613_;
}
}
}
}
}
else
{
lean_object* v_a_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2624_; 
lean_del_object(v___x_2578_);
lean_del_object(v___x_2573_);
lean_dec(v_anchorRefs_x3f_2571_);
lean_dec_ref(v_normProcs_2570_);
lean_dec_ref(v_norm_2569_);
lean_dec_ref(v_symPrios_2568_);
lean_dec_ref(v_extraFacts_2567_);
lean_dec_ref(v_extraInj_2566_);
lean_dec_ref(v_extensions_2565_);
lean_dec_ref(v_config_2564_);
lean_dec_ref(v_extra_2563_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v___y_2560_);
v_a_2617_ = lean_ctor_get(v___x_2580_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2580_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2619_ = v___x_2580_;
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_a_2617_);
lean_dec(v___x_2580_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
lean_object* v___x_2622_; 
if (v_isShared_2620_ == 0)
{
v___x_2622_ = v___x_2619_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_a_2617_);
v___x_2622_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
return v___x_2622_;
}
}
}
}
}
}
else
{
switch(lean_obj_tag(v___y_2557_))
{
case 0:
{
lean_object* v_config_2628_; lean_object* v_extensions_2629_; lean_object* v_extraInj_2630_; lean_object* v_extraFacts_2631_; lean_object* v_symPrios_2632_; lean_object* v_norm_2633_; lean_object* v_normProcs_2634_; lean_object* v_anchorRefs_x3f_2635_; lean_object* v_size_2636_; 
v_config_2628_ = lean_ctor_get(v_params_2437_, 0);
lean_inc_ref(v_config_2628_);
v_extensions_2629_ = lean_ctor_get(v_params_2437_, 1);
lean_inc_ref(v_extensions_2629_);
v_extraInj_2630_ = lean_ctor_get(v_params_2437_, 3);
lean_inc_ref(v_extraInj_2630_);
v_extraFacts_2631_ = lean_ctor_get(v_params_2437_, 4);
lean_inc_ref(v_extraFacts_2631_);
v_symPrios_2632_ = lean_ctor_get(v_params_2437_, 5);
lean_inc_ref(v_symPrios_2632_);
v_norm_2633_ = lean_ctor_get(v_params_2437_, 6);
lean_inc_ref(v_norm_2633_);
v_normProcs_2634_ = lean_ctor_get(v_params_2437_, 7);
lean_inc_ref(v_normProcs_2634_);
v_anchorRefs_x3f_2635_ = lean_ctor_get(v_params_2437_, 8);
lean_inc(v_anchorRefs_x3f_2635_);
lean_dec_ref(v_params_2437_);
v_size_2636_ = lean_ctor_get(v_extra_2563_, 2);
lean_inc(v_size_2636_);
v___y_2531_ = v___y_2557_;
v___y_2532_ = v_normProcs_2634_;
v___y_2533_ = v___y_2559_;
v___y_2534_ = v_symPrios_2632_;
v___y_2535_ = v___y_2560_;
v___y_2536_ = v___y_2562_;
v___y_2537_ = v___y_2561_;
v___y_2538_ = v_extra_2563_;
v___y_2539_ = v_config_2628_;
v___y_2540_ = v_norm_2633_;
v___y_2541_ = v_extraFacts_2631_;
v___y_2542_ = v_anchorRefs_x3f_2635_;
v___y_2543_ = v___y_2558_;
v___y_2544_ = v_extensions_2629_;
v___y_2545_ = v_extraInj_2630_;
v___y_2546_ = v_size_2636_;
goto v___jp_2530_;
}
case 1:
{
lean_object* v_config_2637_; lean_object* v_extensions_2638_; lean_object* v_extraInj_2639_; lean_object* v_extraFacts_2640_; lean_object* v_symPrios_2641_; lean_object* v_norm_2642_; lean_object* v_normProcs_2643_; lean_object* v_anchorRefs_x3f_2644_; lean_object* v_size_2645_; 
v_config_2637_ = lean_ctor_get(v_params_2437_, 0);
lean_inc_ref(v_config_2637_);
v_extensions_2638_ = lean_ctor_get(v_params_2437_, 1);
lean_inc_ref(v_extensions_2638_);
v_extraInj_2639_ = lean_ctor_get(v_params_2437_, 3);
lean_inc_ref(v_extraInj_2639_);
v_extraFacts_2640_ = lean_ctor_get(v_params_2437_, 4);
lean_inc_ref(v_extraFacts_2640_);
v_symPrios_2641_ = lean_ctor_get(v_params_2437_, 5);
lean_inc_ref(v_symPrios_2641_);
v_norm_2642_ = lean_ctor_get(v_params_2437_, 6);
lean_inc_ref(v_norm_2642_);
v_normProcs_2643_ = lean_ctor_get(v_params_2437_, 7);
lean_inc_ref(v_normProcs_2643_);
v_anchorRefs_x3f_2644_ = lean_ctor_get(v_params_2437_, 8);
lean_inc(v_anchorRefs_x3f_2644_);
lean_dec_ref(v_params_2437_);
v_size_2645_ = lean_ctor_get(v_extra_2563_, 2);
lean_inc(v_size_2645_);
v___y_2531_ = v___y_2557_;
v___y_2532_ = v_normProcs_2643_;
v___y_2533_ = v___y_2559_;
v___y_2534_ = v_symPrios_2641_;
v___y_2535_ = v___y_2560_;
v___y_2536_ = v___y_2562_;
v___y_2537_ = v___y_2561_;
v___y_2538_ = v_extra_2563_;
v___y_2539_ = v_config_2637_;
v___y_2540_ = v_norm_2642_;
v___y_2541_ = v_extraFacts_2640_;
v___y_2542_ = v_anchorRefs_x3f_2644_;
v___y_2543_ = v___y_2558_;
v___y_2544_ = v_extensions_2638_;
v___y_2545_ = v_extraInj_2639_;
v___y_2546_ = v_size_2645_;
goto v___jp_2530_;
}
default: 
{
lean_object* v_config_2646_; lean_object* v_extensions_2647_; lean_object* v_extraInj_2648_; lean_object* v_extraFacts_2649_; lean_object* v_symPrios_2650_; lean_object* v_norm_2651_; lean_object* v_normProcs_2652_; lean_object* v_anchorRefs_x3f_2653_; lean_object* v_size_2654_; 
v_config_2646_ = lean_ctor_get(v_params_2437_, 0);
lean_inc_ref(v_config_2646_);
v_extensions_2647_ = lean_ctor_get(v_params_2437_, 1);
lean_inc_ref(v_extensions_2647_);
v_extraInj_2648_ = lean_ctor_get(v_params_2437_, 3);
lean_inc_ref(v_extraInj_2648_);
v_extraFacts_2649_ = lean_ctor_get(v_params_2437_, 4);
lean_inc_ref(v_extraFacts_2649_);
v_symPrios_2650_ = lean_ctor_get(v_params_2437_, 5);
lean_inc_ref(v_symPrios_2650_);
v_norm_2651_ = lean_ctor_get(v_params_2437_, 6);
lean_inc_ref(v_norm_2651_);
v_normProcs_2652_ = lean_ctor_get(v_params_2437_, 7);
lean_inc_ref(v_normProcs_2652_);
v_anchorRefs_x3f_2653_ = lean_ctor_get(v_params_2437_, 8);
lean_inc(v_anchorRefs_x3f_2653_);
lean_dec_ref(v_params_2437_);
v_size_2654_ = lean_ctor_get(v_extra_2563_, 2);
lean_inc(v_size_2654_);
v___y_2495_ = v___y_2557_;
v___y_2496_ = v_normProcs_2652_;
v___y_2497_ = v_symPrios_2650_;
v___y_2498_ = v___y_2560_;
v___y_2499_ = v_extra_2563_;
v___y_2500_ = v_extensions_2647_;
v___y_2501_ = v_norm_2651_;
v___y_2502_ = v_extraInj_2648_;
v___y_2503_ = v_config_2646_;
v___y_2504_ = v_anchorRefs_x3f_2653_;
v___y_2505_ = v_extraFacts_2649_;
v___y_2506_ = v_size_2654_;
v___y_2507_ = v___y_2559_;
v___y_2508_ = v___y_2558_;
v___y_2509_ = v___y_2562_;
v___y_2510_ = v___y_2561_;
goto v___jp_2494_;
}
}
}
}
v___jp_2655_:
{
if (lean_obj_tag(v_mod_x3f_2439_) == 0)
{
v___y_2470_ = v___y_2656_;
v___y_2471_ = v___y_2658_;
v___y_2472_ = v___y_2664_;
v___y_2473_ = v___y_2663_;
v___y_2474_ = v___y_2662_;
v___y_2475_ = v___y_2659_;
v___y_2476_ = v___y_2657_;
v___y_2477_ = v___y_2661_;
v___y_2478_ = v___y_2660_;
goto v___jp_2469_;
}
else
{
lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2676_; 
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec_ref(v___y_2658_);
lean_dec_ref(v___y_2656_);
lean_dec_ref(v_params_2437_);
v___x_2665_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__3);
v___x_2666_ = l_Lean_indentExpr(v___y_2664_);
v___x_2667_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2665_);
lean_ctor_set(v___x_2667_, 1, v___x_2666_);
v___x_2668_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2667_, v___y_2663_, v___y_2662_, v___y_2659_, v___y_2657_, v___y_2661_, v___y_2660_);
lean_dec_ref(v___y_2661_);
v_a_2669_ = lean_ctor_get(v___x_2668_, 0);
v_isSharedCheck_2676_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2671_ = v___x_2668_;
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v___x_2668_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_a_2669_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
return v___x_2674_;
}
}
}
}
v___jp_2677_:
{
uint8_t v___x_2690_; 
v___x_2690_ = l_Lean_Expr_isForall(v___y_2683_);
if (v___x_2690_ == 0)
{
lean_dec_ref(v___y_2682_);
lean_dec(v___y_2680_);
v___y_2656_ = v___y_2679_;
v___y_2657_ = v___y_2687_;
v___y_2658_ = v___y_2681_;
v___y_2659_ = v___y_2686_;
v___y_2660_ = v___y_2689_;
v___y_2661_ = v___y_2688_;
v___y_2662_ = v___y_2685_;
v___y_2663_ = v___y_2684_;
v___y_2664_ = v___y_2683_;
goto v___jp_2655_;
}
else
{
if (v___y_2678_ == 0)
{
lean_dec_ref(v___y_2683_);
lean_dec_ref(v___y_2681_);
lean_dec_ref(v___y_2679_);
lean_dec(v_mod_x3f_2439_);
v___y_2557_ = v___y_2680_;
v___y_2558_ = v___y_2687_;
v___y_2559_ = v___y_2686_;
v___y_2560_ = v___y_2682_;
v___y_2561_ = v___y_2689_;
v___y_2562_ = v___y_2688_;
goto v___jp_2556_;
}
else
{
lean_object* v___x_2691_; lean_object* v___x_2692_; uint8_t v___x_2693_; 
v___x_2691_ = lean_array_get_size(v___y_2679_);
v___x_2692_ = lean_unsigned_to_nat(0u);
v___x_2693_ = lean_nat_dec_eq(v___x_2691_, v___x_2692_);
if (v___x_2693_ == 0)
{
lean_dec_ref(v___y_2683_);
lean_dec_ref(v___y_2681_);
lean_dec_ref(v___y_2679_);
lean_dec(v_mod_x3f_2439_);
v___y_2557_ = v___y_2680_;
v___y_2558_ = v___y_2687_;
v___y_2559_ = v___y_2686_;
v___y_2560_ = v___y_2682_;
v___y_2561_ = v___y_2689_;
v___y_2562_ = v___y_2688_;
goto v___jp_2556_;
}
else
{
if (lean_obj_tag(v_mod_x3f_2439_) == 0)
{
lean_dec_ref(v___y_2682_);
lean_dec(v___y_2680_);
v___y_2656_ = v___y_2679_;
v___y_2657_ = v___y_2687_;
v___y_2658_ = v___y_2681_;
v___y_2659_ = v___y_2686_;
v___y_2660_ = v___y_2689_;
v___y_2661_ = v___y_2688_;
v___y_2662_ = v___y_2685_;
v___y_2663_ = v___y_2684_;
v___y_2664_ = v___y_2683_;
goto v___jp_2655_;
}
else
{
lean_dec_ref_known(v_mod_x3f_2439_, 1);
lean_dec_ref(v___y_2683_);
lean_dec_ref(v___y_2681_);
lean_dec_ref(v___y_2679_);
v___y_2557_ = v___y_2680_;
v___y_2558_ = v___y_2687_;
v___y_2559_ = v___y_2686_;
v___y_2560_ = v___y_2682_;
v___y_2561_ = v___y_2689_;
v___y_2562_ = v___y_2688_;
goto v___jp_2556_;
}
}
}
}
}
v___jp_2694_:
{
lean_object* v___x_2702_; uint8_t v___x_2703_; lean_object* v___x_2704_; lean_object* v___f_2705_; lean_object* v___x_2706_; 
v___x_2702_ = lean_box(0);
v___x_2703_ = 1;
v___x_2704_ = lean_box(v___x_2703_);
lean_inc(v_p_2438_);
v___f_2705_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__1___boxed), 11, 4);
lean_closure_set(v___f_2705_, 0, v_p_2438_);
lean_closure_set(v___f_2705_, 1, v_term_2440_);
lean_closure_set(v___f_2705_, 2, v___x_2702_);
lean_closure_set(v___f_2705_, 3, v___x_2704_);
v___x_2706_ = l_Lean_Elab_Term_withoutModifyingElabMetaStateWithInfo___redArg(v___f_2705_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
if (lean_obj_tag(v___x_2706_) == 0)
{
lean_object* v_a_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2754_; 
v_a_2707_ = lean_ctor_get(v___x_2706_, 0);
v_isSharedCheck_2754_ = !lean_is_exclusive(v___x_2706_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2709_ = v___x_2706_;
v_isShared_2710_ = v_isSharedCheck_2754_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_a_2707_);
lean_dec(v___x_2706_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2754_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
if (lean_obj_tag(v_a_2707_) == 1)
{
lean_object* v_val_2711_; lean_object* v_snd_2712_; lean_object* v_fst_2713_; lean_object* v_fst_2714_; lean_object* v_snd_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___f_2718_; lean_object* v___x_2719_; 
lean_del_object(v___x_2709_);
v_val_2711_ = lean_ctor_get(v_a_2707_, 0);
lean_inc(v_val_2711_);
lean_dec_ref_known(v_a_2707_, 1);
v_snd_2712_ = lean_ctor_get(v_val_2711_, 1);
lean_inc(v_snd_2712_);
v_fst_2713_ = lean_ctor_get(v_val_2711_, 0);
lean_inc_n(v_fst_2713_, 2);
lean_dec(v_val_2711_);
v_fst_2714_ = lean_ctor_get(v_snd_2712_, 0);
lean_inc_n(v_fst_2714_, 3);
v_snd_2715_ = lean_ctor_get(v_snd_2712_, 1);
lean_inc(v_snd_2715_);
lean_dec(v_snd_2712_);
v___x_2716_ = lean_box(v___x_2703_);
v___x_2717_ = lean_box(v_minIndexable_2441_);
lean_inc_ref(v_params_2437_);
v___f_2718_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___lam__2___boxed), 13, 6);
lean_closure_set(v___f_2718_, 0, v_params_2437_);
lean_closure_set(v___f_2718_, 1, v_p_2438_);
lean_closure_set(v___f_2718_, 2, v_fst_2713_);
lean_closure_set(v___f_2718_, 3, v_fst_2714_);
lean_closure_set(v___f_2718_, 4, v___x_2716_);
lean_closure_set(v___f_2718_, 5, v___x_2717_);
lean_inc(v___y_2701_);
lean_inc_ref(v___y_2700_);
lean_inc(v___y_2699_);
lean_inc_ref(v___y_2698_);
v___x_2719_ = lean_infer_type(v_fst_2714_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v_a_2720_; lean_object* v___x_2721_; 
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
lean_inc_n(v_a_2720_, 2);
lean_dec_ref_known(v___x_2719_, 1);
v___x_2721_ = l_Lean_Meta_isProp(v_a_2720_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v_a_2722_; uint8_t v___x_2723_; 
v_a_2722_ = lean_ctor_get(v___x_2721_, 0);
lean_inc(v_a_2722_);
lean_dec_ref_known(v___x_2721_, 1);
v___x_2723_ = lean_unbox(v_a_2722_);
lean_dec(v_a_2722_);
if (v___x_2723_ == 0)
{
lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v_a_2726_; lean_object* v___x_2728_; uint8_t v_isShared_2729_; uint8_t v_isSharedCheck_2733_; 
lean_dec(v_a_2720_);
lean_dec_ref(v___f_2718_);
lean_dec(v_snd_2715_);
lean_dec(v_fst_2714_);
lean_dec(v_fst_2713_);
lean_dec(v_kind_2695_);
lean_dec(v_mod_x3f_2439_);
lean_dec_ref(v_params_2437_);
v___x_2724_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__5);
v___x_2725_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2724_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
lean_dec_ref(v___y_2700_);
v_a_2726_ = lean_ctor_get(v___x_2725_, 0);
v_isSharedCheck_2733_ = !lean_is_exclusive(v___x_2725_);
if (v_isSharedCheck_2733_ == 0)
{
v___x_2728_ = v___x_2725_;
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
else
{
lean_inc(v_a_2726_);
lean_dec(v___x_2725_);
v___x_2728_ = lean_box(0);
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
v_resetjp_2727_:
{
lean_object* v___x_2731_; 
if (v_isShared_2729_ == 0)
{
v___x_2731_ = v___x_2728_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v_a_2726_);
v___x_2731_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
return v___x_2731_;
}
}
}
else
{
uint8_t v___x_2734_; 
v___x_2734_ = lean_unbox(v_snd_2715_);
lean_dec(v_snd_2715_);
v___y_2678_ = v___x_2734_;
v___y_2679_ = v_fst_2713_;
v___y_2680_ = v_kind_2695_;
v___y_2681_ = v_fst_2714_;
v___y_2682_ = v___f_2718_;
v___y_2683_ = v_a_2720_;
v___y_2684_ = v___y_2696_;
v___y_2685_ = v___y_2697_;
v___y_2686_ = v___y_2698_;
v___y_2687_ = v___y_2699_;
v___y_2688_ = v___y_2700_;
v___y_2689_ = v___y_2701_;
goto v___jp_2677_;
}
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec(v_a_2720_);
lean_dec_ref(v___f_2718_);
lean_dec(v_snd_2715_);
lean_dec(v_fst_2714_);
lean_dec(v_fst_2713_);
lean_dec_ref(v___y_2700_);
lean_dec(v_kind_2695_);
lean_dec(v_mod_x3f_2439_);
lean_dec_ref(v_params_2437_);
v_a_2735_ = lean_ctor_get(v___x_2721_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2721_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2721_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
else
{
lean_object* v_a_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2750_; 
lean_dec_ref(v___f_2718_);
lean_dec(v_snd_2715_);
lean_dec(v_fst_2714_);
lean_dec(v_fst_2713_);
lean_dec_ref(v___y_2700_);
lean_dec(v_kind_2695_);
lean_dec(v_mod_x3f_2439_);
lean_dec_ref(v_params_2437_);
v_a_2743_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2750_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2745_ = v___x_2719_;
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_a_2743_);
lean_dec(v___x_2719_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
lean_object* v___x_2748_; 
if (v_isShared_2746_ == 0)
{
v___x_2748_ = v___x_2745_;
goto v_reusejp_2747_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_a_2743_);
v___x_2748_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2747_;
}
v_reusejp_2747_:
{
return v___x_2748_;
}
}
}
}
else
{
lean_object* v___x_2752_; 
lean_dec(v_a_2707_);
lean_dec_ref(v___y_2700_);
lean_dec(v_kind_2695_);
lean_dec(v_mod_x3f_2439_);
lean_dec(v_p_2438_);
if (v_isShared_2710_ == 0)
{
lean_ctor_set(v___x_2709_, 0, v_params_2437_);
v___x_2752_ = v___x_2709_;
goto v_reusejp_2751_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_params_2437_);
v___x_2752_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2751_;
}
v_reusejp_2751_:
{
return v___x_2752_;
}
}
}
}
else
{
lean_object* v_a_2755_; lean_object* v___x_2757_; uint8_t v_isShared_2758_; uint8_t v_isSharedCheck_2762_; 
lean_dec_ref(v___y_2700_);
lean_dec(v_kind_2695_);
lean_dec(v_mod_x3f_2439_);
lean_dec(v_p_2438_);
lean_dec_ref(v_params_2437_);
v_a_2755_ = lean_ctor_get(v___x_2706_, 0);
v_isSharedCheck_2762_ = !lean_is_exclusive(v___x_2706_);
if (v_isSharedCheck_2762_ == 0)
{
v___x_2757_ = v___x_2706_;
v_isShared_2758_ = v_isSharedCheck_2762_;
goto v_resetjp_2756_;
}
else
{
lean_inc(v_a_2755_);
lean_dec(v___x_2706_);
v___x_2757_ = lean_box(0);
v_isShared_2758_ = v_isSharedCheck_2762_;
goto v_resetjp_2756_;
}
v_resetjp_2756_:
{
lean_object* v___x_2760_; 
if (v_isShared_2758_ == 0)
{
v___x_2760_ = v___x_2757_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v_a_2755_);
v___x_2760_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
return v___x_2760_;
}
}
}
}
v___jp_2763_:
{
lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v_a_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2779_; 
v___x_2770_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7);
v___x_2771_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2770_, v___y_2764_, v___y_2765_, v___y_2766_, v___y_2767_, v___y_2768_, v___y_2769_);
lean_dec_ref(v___y_2768_);
v_a_2772_ = lean_ctor_get(v___x_2771_, 0);
v_isSharedCheck_2779_ = !lean_is_exclusive(v___x_2771_);
if (v_isSharedCheck_2779_ == 0)
{
v___x_2774_ = v___x_2771_;
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_a_2772_);
lean_dec(v___x_2771_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v___x_2777_; 
if (v_isShared_2775_ == 0)
{
v___x_2777_ = v___x_2774_;
goto v_reusejp_2776_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v_a_2772_);
v___x_2777_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2776_;
}
v_reusejp_2776_:
{
return v___x_2777_;
}
}
}
v___jp_2780_:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v_a_2789_; lean_object* v___x_2791_; uint8_t v_isShared_2792_; uint8_t v_isSharedCheck_2796_; 
v___x_2787_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___closed__7);
v___x_2788_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_2787_, v___y_2781_, v___y_2782_, v___y_2783_, v___y_2784_, v___y_2785_, v___y_2786_);
lean_dec_ref(v___y_2785_);
v_a_2789_ = lean_ctor_get(v___x_2788_, 0);
v_isSharedCheck_2796_ = !lean_is_exclusive(v___x_2788_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2791_ = v___x_2788_;
v_isShared_2792_ = v_isSharedCheck_2796_;
goto v_resetjp_2790_;
}
else
{
lean_inc(v_a_2789_);
lean_dec(v___x_2788_);
v___x_2791_ = lean_box(0);
v_isShared_2792_ = v_isSharedCheck_2796_;
goto v_resetjp_2790_;
}
v_resetjp_2790_:
{
lean_object* v___x_2794_; 
if (v_isShared_2792_ == 0)
{
v___x_2794_ = v___x_2791_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2795_; 
v_reuseFailAlloc_2795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2795_, 0, v_a_2789_);
v___x_2794_ = v_reuseFailAlloc_2795_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
return v___x_2794_;
}
}
}
v___jp_2797_:
{
lean_object* v___x_2804_; 
v___x_2804_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1));
v_kind_2695_ = v___x_2804_;
v___y_2696_ = v___y_2798_;
v___y_2697_ = v___y_2799_;
v___y_2698_ = v___y_2800_;
v___y_2699_ = v___y_2801_;
v___y_2700_ = v___y_2802_;
v___y_2701_ = v___y_2803_;
goto v___jp_2694_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam___boxed(lean_object* v_params_2854_, lean_object* v_p_2855_, lean_object* v_mod_x3f_2856_, lean_object* v_term_2857_, lean_object* v_minIndexable_2858_, lean_object* v_a_2859_, lean_object* v_a_2860_, lean_object* v_a_2861_, lean_object* v_a_2862_, lean_object* v_a_2863_, lean_object* v_a_2864_, lean_object* v_a_2865_){
_start:
{
uint8_t v_minIndexable_boxed_2866_; lean_object* v_res_2867_; 
v_minIndexable_boxed_2866_ = lean_unbox(v_minIndexable_2858_);
v_res_2867_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_params_2854_, v_p_2855_, v_mod_x3f_2856_, v_term_2857_, v_minIndexable_boxed_2866_, v_a_2859_, v_a_2860_, v_a_2861_, v_a_2862_, v_a_2863_, v_a_2864_);
lean_dec(v_a_2864_);
lean_dec_ref(v_a_2863_);
lean_dec(v_a_2862_);
lean_dec_ref(v_a_2861_);
lean_dec(v_a_2860_);
lean_dec_ref(v_a_2859_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1(uint8_t v___x_2868_, uint8_t v___x_2869_, lean_object* v_as_2870_, size_t v_i_2871_, size_t v_stop_2872_, lean_object* v___y_2873_, lean_object* v___y_2874_, lean_object* v___y_2875_, lean_object* v___y_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_){
_start:
{
lean_object* v___x_2880_; 
v___x_2880_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___redArg(v___x_2868_, v___x_2869_, v_as_2870_, v_i_2871_, v_stop_2872_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_);
return v___x_2880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1___boxed(lean_object* v___x_2881_, lean_object* v___x_2882_, lean_object* v_as_2883_, lean_object* v_i_2884_, lean_object* v_stop_2885_, lean_object* v___y_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_, lean_object* v___y_2889_, lean_object* v___y_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_){
_start:
{
uint8_t v___x_16187__boxed_2893_; uint8_t v___x_16188__boxed_2894_; size_t v_i_boxed_2895_; size_t v_stop_boxed_2896_; lean_object* v_res_2897_; 
v___x_16187__boxed_2893_ = lean_unbox(v___x_2881_);
v___x_16188__boxed_2894_ = lean_unbox(v___x_2882_);
v_i_boxed_2895_ = lean_unbox_usize(v_i_2884_);
lean_dec(v_i_2884_);
v_stop_boxed_2896_ = lean_unbox_usize(v_stop_2885_);
lean_dec(v_stop_2885_);
v_res_2897_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__1(v___x_16187__boxed_2893_, v___x_16188__boxed_2894_, v_as_2883_, v_i_boxed_2895_, v_stop_boxed_2896_, v___y_2886_, v___y_2887_, v___y_2888_, v___y_2889_, v___y_2890_, v___y_2891_);
lean_dec(v___y_2891_);
lean_dec_ref(v___y_2890_);
lean_dec(v___y_2889_);
lean_dec_ref(v___y_2888_);
lean_dec(v___y_2887_);
lean_dec_ref(v___y_2886_);
lean_dec_ref(v_as_2883_);
return v_res_2897_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2(lean_object* v_00_u03b1_2898_, lean_object* v_msg_2899_, lean_object* v___y_2900_, lean_object* v___y_2901_, lean_object* v___y_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_){
_start:
{
lean_object* v___x_2907_; 
v___x_2907_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v_msg_2899_, v___y_2900_, v___y_2901_, v___y_2902_, v___y_2903_, v___y_2904_, v___y_2905_);
return v___x_2907_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___boxed(lean_object* v_00_u03b1_2908_, lean_object* v_msg_2909_, lean_object* v___y_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_, lean_object* v___y_2915_, lean_object* v___y_2916_){
_start:
{
lean_object* v_res_2917_; 
v_res_2917_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2(v_00_u03b1_2908_, v_msg_2909_, v___y_2910_, v___y_2911_, v___y_2912_, v___y_2913_, v___y_2914_, v___y_2915_);
lean_dec(v___y_2915_);
lean_dec_ref(v___y_2914_);
lean_dec(v___y_2913_);
lean_dec_ref(v___y_2912_);
lean_dec(v___y_2911_);
lean_dec_ref(v___y_2910_);
return v_res_2917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2(lean_object* v_msgData_2918_, lean_object* v_macroStack_2919_, lean_object* v___y_2920_, lean_object* v___y_2921_, lean_object* v___y_2922_, lean_object* v___y_2923_, lean_object* v___y_2924_, lean_object* v___y_2925_){
_start:
{
lean_object* v___x_2927_; 
v___x_2927_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___redArg(v_msgData_2918_, v_macroStack_2919_, v___y_2924_);
return v___x_2927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2___boxed(lean_object* v_msgData_2928_, lean_object* v_macroStack_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_, lean_object* v___y_2935_, lean_object* v___y_2936_){
_start:
{
lean_object* v_res_2937_; 
v_res_2937_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2_spec__2(v_msgData_2928_, v_macroStack_2929_, v___y_2930_, v___y_2931_, v___y_2932_, v___y_2933_, v___y_2934_, v___y_2935_);
lean_dec(v___y_2935_);
lean_dec_ref(v___y_2934_);
lean_dec(v___y_2933_);
lean_dec_ref(v___y_2932_);
lean_dec(v___y_2931_);
lean_dec_ref(v___y_2930_);
return v_res_2937_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0(lean_object* v_params_2938_, lean_object* v_val_2939_, lean_object* v___x_2940_, uint8_t v___x_2941_, lean_object* v_____r_2942_, lean_object* v___y_2943_, lean_object* v___y_2944_, lean_object* v___y_2945_, lean_object* v___y_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_){
_start:
{
lean_object* v___x_2950_; lean_object* v_ext_2951_; lean_object* v_toEnvExtension_2952_; lean_object* v_env_2953_; lean_object* v_config_2954_; lean_object* v_extensions_2955_; lean_object* v_extra_2956_; lean_object* v_extraInj_2957_; lean_object* v_extraFacts_2958_; lean_object* v_symPrios_2959_; lean_object* v_norm_2960_; lean_object* v_normProcs_2961_; lean_object* v_anchorRefs_x3f_2962_; lean_object* v___x_2964_; uint8_t v_isShared_2965_; uint8_t v_isSharedCheck_2974_; 
v___x_2950_ = lean_st_ref_get(v___y_2948_);
v_ext_2951_ = lean_ctor_get(v_val_2939_, 1);
v_toEnvExtension_2952_ = lean_ctor_get(v_ext_2951_, 0);
v_env_2953_ = lean_ctor_get(v___x_2950_, 0);
lean_inc_ref(v_env_2953_);
lean_dec(v___x_2950_);
v_config_2954_ = lean_ctor_get(v_params_2938_, 0);
v_extensions_2955_ = lean_ctor_get(v_params_2938_, 1);
v_extra_2956_ = lean_ctor_get(v_params_2938_, 2);
v_extraInj_2957_ = lean_ctor_get(v_params_2938_, 3);
v_extraFacts_2958_ = lean_ctor_get(v_params_2938_, 4);
v_symPrios_2959_ = lean_ctor_get(v_params_2938_, 5);
v_norm_2960_ = lean_ctor_get(v_params_2938_, 6);
v_normProcs_2961_ = lean_ctor_get(v_params_2938_, 7);
v_anchorRefs_x3f_2962_ = lean_ctor_get(v_params_2938_, 8);
v_isSharedCheck_2974_ = !lean_is_exclusive(v_params_2938_);
if (v_isSharedCheck_2974_ == 0)
{
v___x_2964_ = v_params_2938_;
v_isShared_2965_ = v_isSharedCheck_2974_;
goto v_resetjp_2963_;
}
else
{
lean_inc(v_anchorRefs_x3f_2962_);
lean_inc(v_normProcs_2961_);
lean_inc(v_norm_2960_);
lean_inc(v_symPrios_2959_);
lean_inc(v_extraFacts_2958_);
lean_inc(v_extraInj_2957_);
lean_inc(v_extra_2956_);
lean_inc(v_extensions_2955_);
lean_inc(v_config_2954_);
lean_dec(v_params_2938_);
v___x_2964_ = lean_box(0);
v_isShared_2965_ = v_isSharedCheck_2974_;
goto v_resetjp_2963_;
}
v_resetjp_2963_:
{
lean_object* v_asyncMode_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2970_; 
v_asyncMode_2966_ = lean_ctor_get(v_toEnvExtension_2952_, 2);
lean_inc(v_asyncMode_2966_);
v___x_2967_ = l_Lean_ScopedEnvExtension_getState___redArg(v___x_2940_, v_val_2939_, v_env_2953_, v_asyncMode_2966_, v___x_2941_);
lean_dec(v_asyncMode_2966_);
v___x_2968_ = lean_array_push(v_extensions_2955_, v___x_2967_);
if (v_isShared_2965_ == 0)
{
lean_ctor_set(v___x_2964_, 1, v___x_2968_);
v___x_2970_ = v___x_2964_;
goto v_reusejp_2969_;
}
else
{
lean_object* v_reuseFailAlloc_2973_; 
v_reuseFailAlloc_2973_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2973_, 0, v_config_2954_);
lean_ctor_set(v_reuseFailAlloc_2973_, 1, v___x_2968_);
lean_ctor_set(v_reuseFailAlloc_2973_, 2, v_extra_2956_);
lean_ctor_set(v_reuseFailAlloc_2973_, 3, v_extraInj_2957_);
lean_ctor_set(v_reuseFailAlloc_2973_, 4, v_extraFacts_2958_);
lean_ctor_set(v_reuseFailAlloc_2973_, 5, v_symPrios_2959_);
lean_ctor_set(v_reuseFailAlloc_2973_, 6, v_norm_2960_);
lean_ctor_set(v_reuseFailAlloc_2973_, 7, v_normProcs_2961_);
lean_ctor_set(v_reuseFailAlloc_2973_, 8, v_anchorRefs_x3f_2962_);
v___x_2970_ = v_reuseFailAlloc_2973_;
goto v_reusejp_2969_;
}
v_reusejp_2969_:
{
lean_object* v___x_2971_; lean_object* v___x_2972_; 
v___x_2971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2971_, 0, v___x_2970_);
v___x_2972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2972_, 0, v___x_2971_);
return v___x_2972_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0___boxed(lean_object* v_params_2975_, lean_object* v_val_2976_, lean_object* v___x_2977_, lean_object* v___x_2978_, lean_object* v_____r_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_){
_start:
{
uint8_t v___x_32020__boxed_2987_; lean_object* v_res_2988_; 
v___x_32020__boxed_2987_ = lean_unbox(v___x_2978_);
v_res_2988_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0(v_params_2975_, v_val_2976_, v___x_2977_, v___x_32020__boxed_2987_, v_____r_2979_, v___y_2980_, v___y_2981_, v___y_2982_, v___y_2983_, v___y_2984_, v___y_2985_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2984_);
lean_dec(v___y_2983_);
lean_dec_ref(v___y_2982_);
lean_dec(v___y_2981_);
lean_dec_ref(v___y_2980_);
lean_dec_ref(v___x_2977_);
return v_res_2988_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg(lean_object* v_p_2989_, lean_object* v_id_2990_, uint8_t v_minIndexable_2991_, lean_object* v_as_x27_2992_, lean_object* v_b_2993_, lean_object* v___y_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v___y_2997_){
_start:
{
if (lean_obj_tag(v_as_x27_2992_) == 0)
{
lean_object* v___x_2999_; 
lean_dec(v_id_2990_);
v___x_2999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2999_, 0, v_b_2993_);
return v___x_2999_;
}
else
{
lean_object* v_head_3000_; lean_object* v_tail_3001_; lean_object* v_toCold_3002_; lean_object* v_currRecDepth_3003_; lean_object* v_ref_3004_; uint16_t v_optionFlags_3005_; uint8_t v_suppressElabErrors_3006_; uint8_t v_isRecordingDeps_3007_; uint8_t v___x_3008_; lean_object* v___x_3009_; lean_object* v_ref_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; 
v_head_3000_ = lean_ctor_get(v_as_x27_2992_, 0);
v_tail_3001_ = lean_ctor_get(v_as_x27_2992_, 1);
v_toCold_3002_ = lean_ctor_get(v___y_2996_, 0);
v_currRecDepth_3003_ = lean_ctor_get(v___y_2996_, 1);
v_ref_3004_ = lean_ctor_get(v___y_2996_, 2);
v_optionFlags_3005_ = lean_ctor_get_uint16(v___y_2996_, sizeof(void*)*3);
v_suppressElabErrors_3006_ = lean_ctor_get_uint8(v___y_2996_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3007_ = lean_ctor_get_uint8(v___y_2996_, sizeof(void*)*3 + 3);
v___x_3008_ = 0;
v___x_3009_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1));
v_ref_3010_ = l_Lean_replaceRef(v_p_2989_, v_ref_3004_);
lean_inc(v_currRecDepth_3003_);
lean_inc_ref(v_toCold_3002_);
v___x_3011_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3011_, 0, v_toCold_3002_);
lean_ctor_set(v___x_3011_, 1, v_currRecDepth_3003_);
lean_ctor_set(v___x_3011_, 2, v_ref_3010_);
lean_ctor_set_uint16(v___x_3011_, sizeof(void*)*3, v_optionFlags_3005_);
lean_ctor_set_uint8(v___x_3011_, sizeof(void*)*3 + 2, v_suppressElabErrors_3006_);
lean_ctor_set_uint8(v___x_3011_, sizeof(void*)*3 + 3, v_isRecordingDeps_3007_);
lean_inc(v_head_3000_);
lean_inc(v_id_2990_);
v___x_3012_ = l_Lean_Elab_Tactic_addEMatchTheorem(v_b_2993_, v_id_2990_, v_head_3000_, v___x_3009_, v_minIndexable_2991_, v___x_3008_, v___x_3008_, v___y_2994_, v___y_2995_, v___x_3011_, v___y_2997_);
lean_dec_ref_known(v___x_3011_, 3);
if (lean_obj_tag(v___x_3012_) == 0)
{
lean_object* v_a_3013_; 
v_a_3013_ = lean_ctor_get(v___x_3012_, 0);
lean_inc(v_a_3013_);
lean_dec_ref_known(v___x_3012_, 1);
v_as_x27_2992_ = v_tail_3001_;
v_b_2993_ = v_a_3013_;
goto _start;
}
else
{
lean_dec(v_id_2990_);
return v___x_3012_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg___boxed(lean_object* v_p_3015_, lean_object* v_id_3016_, lean_object* v_minIndexable_3017_, lean_object* v_as_x27_3018_, lean_object* v_b_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_, lean_object* v___y_3022_, lean_object* v___y_3023_, lean_object* v___y_3024_){
_start:
{
uint8_t v_minIndexable_boxed_3025_; lean_object* v_res_3026_; 
v_minIndexable_boxed_3025_ = lean_unbox(v_minIndexable_3017_);
v_res_3026_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg(v_p_3015_, v_id_3016_, v_minIndexable_boxed_3025_, v_as_x27_3018_, v_b_3019_, v___y_3020_, v___y_3021_, v___y_3022_, v___y_3023_);
lean_dec(v___y_3023_);
lean_dec_ref(v___y_3022_);
lean_dec(v___y_3021_);
lean_dec_ref(v___y_3020_);
lean_dec(v_as_x27_3018_);
lean_dec(v_p_3015_);
return v_res_3026_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1(lean_object* v_k_3027_, lean_object* v_a_3028_, lean_object* v_a_3029_){
_start:
{
if (lean_obj_tag(v_a_3028_) == 0)
{
lean_object* v___x_3030_; 
v___x_3030_ = l_List_reverse___redArg(v_a_3029_);
return v___x_3030_;
}
else
{
lean_object* v_head_3031_; lean_object* v_tail_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3043_; 
v_head_3031_ = lean_ctor_get(v_a_3028_, 0);
v_tail_3032_ = lean_ctor_get(v_a_3028_, 1);
v_isSharedCheck_3043_ = !lean_is_exclusive(v_a_3028_);
if (v_isSharedCheck_3043_ == 0)
{
v___x_3034_ = v_a_3028_;
v_isShared_3035_ = v_isSharedCheck_3043_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_tail_3032_);
lean_inc(v_head_3031_);
lean_dec(v_a_3028_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3043_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v_kind_3036_; uint8_t v___x_3037_; 
v_kind_3036_ = lean_ctor_get(v_head_3031_, 6);
v___x_3037_ = l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq(v_kind_3036_, v_k_3027_);
if (v___x_3037_ == 0)
{
lean_del_object(v___x_3034_);
lean_dec(v_head_3031_);
v_a_3028_ = v_tail_3032_;
goto _start;
}
else
{
lean_object* v___x_3040_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v_a_3029_);
v___x_3040_ = v___x_3034_;
goto v_reusejp_3039_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v_head_3031_);
lean_ctor_set(v_reuseFailAlloc_3042_, 1, v_a_3029_);
v___x_3040_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3039_;
}
v_reusejp_3039_:
{
v_a_3028_ = v_tail_3032_;
v_a_3029_ = v___x_3040_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1___boxed(lean_object* v_k_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_){
_start:
{
lean_object* v_res_3047_; 
v_res_3047_ = l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1(v_k_3044_, v_a_3045_, v_a_3046_);
lean_dec(v_k_3044_);
return v_res_3047_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(lean_object* v_ref_3048_, lean_object* v_msg_3049_, lean_object* v___y_3050_, lean_object* v___y_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_){
_start:
{
lean_object* v_toCold_3057_; lean_object* v_currRecDepth_3058_; lean_object* v_ref_3059_; uint16_t v_optionFlags_3060_; uint8_t v_suppressElabErrors_3061_; uint8_t v_isRecordingDeps_3062_; lean_object* v_ref_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; 
v_toCold_3057_ = lean_ctor_get(v___y_3054_, 0);
v_currRecDepth_3058_ = lean_ctor_get(v___y_3054_, 1);
v_ref_3059_ = lean_ctor_get(v___y_3054_, 2);
v_optionFlags_3060_ = lean_ctor_get_uint16(v___y_3054_, sizeof(void*)*3);
v_suppressElabErrors_3061_ = lean_ctor_get_uint8(v___y_3054_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3062_ = lean_ctor_get_uint8(v___y_3054_, sizeof(void*)*3 + 3);
v_ref_3063_ = l_Lean_replaceRef(v_ref_3048_, v_ref_3059_);
lean_inc(v_currRecDepth_3058_);
lean_inc_ref(v_toCold_3057_);
v___x_3064_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3064_, 0, v_toCold_3057_);
lean_ctor_set(v___x_3064_, 1, v_currRecDepth_3058_);
lean_ctor_set(v___x_3064_, 2, v_ref_3063_);
lean_ctor_set_uint16(v___x_3064_, sizeof(void*)*3, v_optionFlags_3060_);
lean_ctor_set_uint8(v___x_3064_, sizeof(void*)*3 + 2, v_suppressElabErrors_3061_);
lean_ctor_set_uint8(v___x_3064_, sizeof(void*)*3 + 3, v_isRecordingDeps_3062_);
v___x_3065_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v_msg_3049_, v___y_3050_, v___y_3051_, v___y_3052_, v___y_3053_, v___x_3064_, v___y_3055_);
lean_dec_ref_known(v___x_3064_, 3);
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg___boxed(lean_object* v_ref_3066_, lean_object* v_msg_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_, lean_object* v___y_3074_){
_start:
{
lean_object* v_res_3075_; 
v_res_3075_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_ref_3066_, v_msg_3067_, v___y_3068_, v___y_3069_, v___y_3070_, v___y_3071_, v___y_3072_, v___y_3073_);
lean_dec(v___y_3073_);
lean_dec_ref(v___y_3072_);
lean_dec(v___y_3071_);
lean_dec_ref(v___y_3070_);
lean_dec(v___y_3069_);
lean_dec_ref(v___y_3068_);
lean_dec(v_ref_3066_);
return v_res_3075_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg(lean_object* v_p_3076_, lean_object* v_id_3077_, uint8_t v_minIndexable_3078_, lean_object* v_as_x27_3079_, lean_object* v_b_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_){
_start:
{
if (lean_obj_tag(v_as_x27_3079_) == 0)
{
lean_object* v___x_3086_; 
lean_dec(v_id_3077_);
v___x_3086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3086_, 0, v_b_3080_);
return v___x_3086_;
}
else
{
lean_object* v_head_3087_; lean_object* v_tail_3088_; lean_object* v_toCold_3089_; lean_object* v_currRecDepth_3090_; lean_object* v_ref_3091_; uint16_t v_optionFlags_3092_; uint8_t v_suppressElabErrors_3093_; uint8_t v_isRecordingDeps_3094_; uint8_t v___x_3095_; uint8_t v___x_3096_; lean_object* v___x_3097_; lean_object* v_ref_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
v_head_3087_ = lean_ctor_get(v_as_x27_3079_, 0);
v_tail_3088_ = lean_ctor_get(v_as_x27_3079_, 1);
v_toCold_3089_ = lean_ctor_get(v___y_3083_, 0);
v_currRecDepth_3090_ = lean_ctor_get(v___y_3083_, 1);
v_ref_3091_ = lean_ctor_get(v___y_3083_, 2);
v_optionFlags_3092_ = lean_ctor_get_uint16(v___y_3083_, sizeof(void*)*3);
v_suppressElabErrors_3093_ = lean_ctor_get_uint8(v___y_3083_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3094_ = lean_ctor_get_uint8(v___y_3083_, sizeof(void*)*3 + 3);
v___x_3095_ = 0;
v___x_3096_ = 1;
v___x_3097_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1));
v_ref_3098_ = l_Lean_replaceRef(v_p_3076_, v_ref_3091_);
lean_inc(v_currRecDepth_3090_);
lean_inc_ref(v_toCold_3089_);
v___x_3099_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3099_, 0, v_toCold_3089_);
lean_ctor_set(v___x_3099_, 1, v_currRecDepth_3090_);
lean_ctor_set(v___x_3099_, 2, v_ref_3098_);
lean_ctor_set_uint16(v___x_3099_, sizeof(void*)*3, v_optionFlags_3092_);
lean_ctor_set_uint8(v___x_3099_, sizeof(void*)*3 + 2, v_suppressElabErrors_3093_);
lean_ctor_set_uint8(v___x_3099_, sizeof(void*)*3 + 3, v_isRecordingDeps_3094_);
lean_inc(v_head_3087_);
lean_inc(v_id_3077_);
v___x_3100_ = l_Lean_Elab_Tactic_addEMatchTheorem(v_b_3080_, v_id_3077_, v_head_3087_, v___x_3097_, v_minIndexable_3078_, v___x_3095_, v___x_3096_, v___y_3081_, v___y_3082_, v___x_3099_, v___y_3084_);
lean_dec_ref_known(v___x_3099_, 3);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; 
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3101_);
lean_dec_ref_known(v___x_3100_, 1);
v_as_x27_3079_ = v_tail_3088_;
v_b_3080_ = v_a_3101_;
goto _start;
}
else
{
lean_dec(v_id_3077_);
return v___x_3100_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg___boxed(lean_object* v_p_3103_, lean_object* v_id_3104_, lean_object* v_minIndexable_3105_, lean_object* v_as_x27_3106_, lean_object* v_b_3107_, lean_object* v___y_3108_, lean_object* v___y_3109_, lean_object* v___y_3110_, lean_object* v___y_3111_, lean_object* v___y_3112_){
_start:
{
uint8_t v_minIndexable_boxed_3113_; lean_object* v_res_3114_; 
v_minIndexable_boxed_3113_ = lean_unbox(v_minIndexable_3105_);
v_res_3114_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg(v_p_3103_, v_id_3104_, v_minIndexable_boxed_3113_, v_as_x27_3106_, v_b_3107_, v___y_3108_, v___y_3109_, v___y_3110_, v___y_3111_);
lean_dec(v___y_3111_);
lean_dec_ref(v___y_3110_);
lean_dec(v___y_3109_);
lean_dec_ref(v___y_3108_);
lean_dec(v_as_x27_3106_);
lean_dec(v_p_3103_);
return v_res_3114_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17(lean_object* v_x_3115_){
_start:
{
if (lean_obj_tag(v_x_3115_) == 0)
{
uint8_t v___x_3116_; 
v___x_3116_ = 0;
return v___x_3116_;
}
else
{
lean_object* v_head_3117_; lean_object* v_tail_3118_; lean_object* v_snd_3119_; uint8_t v___x_3120_; 
v_head_3117_ = lean_ctor_get(v_x_3115_, 0);
v_tail_3118_ = lean_ctor_get(v_x_3115_, 1);
v_snd_3119_ = lean_ctor_get(v_head_3117_, 1);
v___x_3120_ = l_List_isEmpty___redArg(v_snd_3119_);
if (v___x_3120_ == 0)
{
v_x_3115_ = v_tail_3118_;
goto _start;
}
else
{
return v___x_3120_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17___boxed(lean_object* v_x_3122_){
_start:
{
uint8_t v_res_3123_; lean_object* v_r_3124_; 
v_res_3123_ = l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17(v_x_3122_);
lean_dec(v_x_3122_);
v_r_3124_ = lean_box(v_res_3123_);
return v_r_3124_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg(lean_object* v_ref_3125_, lean_object* v_msgData_3126_, uint8_t v_severity_3127_, uint8_t v_isSilent_3128_, lean_object* v___y_3129_, lean_object* v___y_3130_, lean_object* v___y_3131_, lean_object* v___y_3132_){
_start:
{
lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3137_; lean_object* v___y_3138_; uint8_t v___y_3139_; uint8_t v___y_3140_; lean_object* v___y_3141_; lean_object* v_toCold_3142_; lean_object* v___y_3143_; lean_object* v___y_3172_; lean_object* v___y_3173_; uint8_t v___y_3174_; lean_object* v___y_3175_; uint8_t v___y_3176_; lean_object* v___y_3177_; uint8_t v___y_3178_; lean_object* v___y_3179_; lean_object* v___y_3199_; uint8_t v___y_3200_; lean_object* v___y_3201_; uint8_t v___y_3202_; lean_object* v___y_3203_; uint8_t v___y_3204_; lean_object* v___y_3205_; uint8_t v___y_3209_; uint8_t v___y_3210_; uint8_t v___x_3220_; uint8_t v___y_3222_; uint8_t v___x_3228_; 
v___x_3220_ = 2;
v___x_3228_ = l_Lean_instBEqMessageSeverity_beq(v_severity_3127_, v___x_3220_);
if (v___x_3228_ == 0)
{
v___y_3222_ = v___x_3228_;
goto v___jp_3221_;
}
else
{
uint8_t v___x_3229_; 
lean_inc_ref(v_msgData_3126_);
v___x_3229_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_3126_);
if (v___x_3229_ == 0)
{
v___y_3222_ = v___x_3229_;
goto v___jp_3221_;
}
else
{
lean_object* v___x_3230_; lean_object* v___x_3231_; 
lean_dec_ref(v_msgData_3126_);
v___x_3230_ = lean_box(0);
v___x_3231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3231_, 0, v___x_3230_);
return v___x_3231_;
}
}
v___jp_3134_:
{
lean_object* v_currNamespace_3144_; lean_object* v_openDecls_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v_env_3150_; lean_object* v_nextMacroScope_3151_; lean_object* v_ngen_3152_; lean_object* v_auxDeclNGen_3153_; lean_object* v_traceState_3154_; lean_object* v_cache_3155_; lean_object* v_recordedDeps_3156_; lean_object* v_messages_3157_; lean_object* v_infoState_3158_; lean_object* v_snapshotTasks_3159_; lean_object* v___x_3161_; uint8_t v_isShared_3162_; uint8_t v_isSharedCheck_3170_; 
v_currNamespace_3144_ = lean_ctor_get(v_toCold_3142_, 4);
v_openDecls_3145_ = lean_ctor_get(v_toCold_3142_, 5);
lean_inc(v_openDecls_3145_);
lean_inc(v_currNamespace_3144_);
v___x_3146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3146_, 0, v_currNamespace_3144_);
lean_ctor_set(v___x_3146_, 1, v_openDecls_3145_);
v___x_3147_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3147_, 0, v___x_3146_);
lean_ctor_set(v___x_3147_, 1, v___y_3138_);
lean_inc_ref(v___y_3136_);
lean_inc_ref(v___y_3137_);
v___x_3148_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_3148_, 0, v___y_3137_);
lean_ctor_set(v___x_3148_, 1, v___y_3141_);
lean_ctor_set(v___x_3148_, 2, v___y_3135_);
lean_ctor_set(v___x_3148_, 3, v___y_3136_);
lean_ctor_set(v___x_3148_, 4, v___x_3147_);
lean_ctor_set_uint8(v___x_3148_, sizeof(void*)*5, v___y_3139_);
lean_ctor_set_uint8(v___x_3148_, sizeof(void*)*5 + 1, v___y_3140_);
lean_ctor_set_uint8(v___x_3148_, sizeof(void*)*5 + 2, v_isSilent_3128_);
v___x_3149_ = lean_st_ref_take(v___y_3143_);
v_env_3150_ = lean_ctor_get(v___x_3149_, 0);
v_nextMacroScope_3151_ = lean_ctor_get(v___x_3149_, 1);
v_ngen_3152_ = lean_ctor_get(v___x_3149_, 2);
v_auxDeclNGen_3153_ = lean_ctor_get(v___x_3149_, 3);
v_traceState_3154_ = lean_ctor_get(v___x_3149_, 4);
v_cache_3155_ = lean_ctor_get(v___x_3149_, 5);
v_recordedDeps_3156_ = lean_ctor_get(v___x_3149_, 6);
v_messages_3157_ = lean_ctor_get(v___x_3149_, 7);
v_infoState_3158_ = lean_ctor_get(v___x_3149_, 8);
v_snapshotTasks_3159_ = lean_ctor_get(v___x_3149_, 9);
v_isSharedCheck_3170_ = !lean_is_exclusive(v___x_3149_);
if (v_isSharedCheck_3170_ == 0)
{
v___x_3161_ = v___x_3149_;
v_isShared_3162_ = v_isSharedCheck_3170_;
goto v_resetjp_3160_;
}
else
{
lean_inc(v_snapshotTasks_3159_);
lean_inc(v_infoState_3158_);
lean_inc(v_messages_3157_);
lean_inc(v_recordedDeps_3156_);
lean_inc(v_cache_3155_);
lean_inc(v_traceState_3154_);
lean_inc(v_auxDeclNGen_3153_);
lean_inc(v_ngen_3152_);
lean_inc(v_nextMacroScope_3151_);
lean_inc(v_env_3150_);
lean_dec(v___x_3149_);
v___x_3161_ = lean_box(0);
v_isShared_3162_ = v_isSharedCheck_3170_;
goto v_resetjp_3160_;
}
v_resetjp_3160_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3166_; 
v___x_3163_ = lean_box(0);
v___x_3164_ = l_Lean_MessageLog_add(v___x_3148_, v_messages_3157_);
if (v_isShared_3162_ == 0)
{
lean_ctor_set(v___x_3161_, 7, v___x_3164_);
v___x_3166_ = v___x_3161_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v_env_3150_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v_nextMacroScope_3151_);
lean_ctor_set(v_reuseFailAlloc_3169_, 2, v_ngen_3152_);
lean_ctor_set(v_reuseFailAlloc_3169_, 3, v_auxDeclNGen_3153_);
lean_ctor_set(v_reuseFailAlloc_3169_, 4, v_traceState_3154_);
lean_ctor_set(v_reuseFailAlloc_3169_, 5, v_cache_3155_);
lean_ctor_set(v_reuseFailAlloc_3169_, 6, v_recordedDeps_3156_);
lean_ctor_set(v_reuseFailAlloc_3169_, 7, v___x_3164_);
lean_ctor_set(v_reuseFailAlloc_3169_, 8, v_infoState_3158_);
lean_ctor_set(v_reuseFailAlloc_3169_, 9, v_snapshotTasks_3159_);
v___x_3166_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
lean_object* v___x_3167_; lean_object* v___x_3168_; 
v___x_3167_ = lean_st_ref_put(v___y_3143_, v___x_3166_);
v___x_3168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3168_, 0, v___x_3163_);
return v___x_3168_;
}
}
}
v___jp_3171_:
{
lean_object* v_fileName_3180_; lean_object* v_fileMap_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3197_; 
v_fileName_3180_ = lean_ctor_get(v___y_3175_, 0);
v_fileMap_3181_ = lean_ctor_get(v___y_3175_, 1);
v___x_3182_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_3126_);
v___x_3183_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__4(v___x_3182_, v___y_3129_, v___y_3130_, v___y_3131_, v___y_3132_);
v_a_3184_ = lean_ctor_get(v___x_3183_, 0);
v_isSharedCheck_3197_ = !lean_is_exclusive(v___x_3183_);
if (v_isSharedCheck_3197_ == 0)
{
v___x_3186_ = v___x_3183_;
v_isShared_3187_ = v_isSharedCheck_3197_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3183_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3197_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; 
lean_inc_ref_n(v_fileMap_3181_, 2);
v___x_3188_ = l_Lean_FileMap_toPosition(v_fileMap_3181_, v___y_3177_);
lean_dec(v___y_3177_);
v___x_3189_ = l_Lean_FileMap_toPosition(v_fileMap_3181_, v___y_3179_);
lean_dec(v___y_3179_);
v___x_3190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3190_, 0, v___x_3189_);
v___x_3191_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___closed__0));
if (v___y_3174_ == 0)
{
lean_del_object(v___x_3186_);
lean_dec_ref(v___y_3172_);
v___y_3135_ = v___x_3190_;
v___y_3136_ = v___x_3191_;
v___y_3137_ = v_fileName_3180_;
v___y_3138_ = v_a_3184_;
v___y_3139_ = v___y_3176_;
v___y_3140_ = v___y_3178_;
v___y_3141_ = v___x_3188_;
v_toCold_3142_ = v___y_3173_;
v___y_3143_ = v___y_3132_;
goto v___jp_3134_;
}
else
{
uint8_t v___x_3192_; 
lean_inc(v_a_3184_);
v___x_3192_ = l_Lean_MessageData_hasTag(v___y_3172_, v_a_3184_);
if (v___x_3192_ == 0)
{
lean_object* v___x_3193_; lean_object* v___x_3195_; 
lean_dec_ref_known(v___x_3190_, 1);
lean_dec_ref(v___x_3188_);
lean_dec(v_a_3184_);
v___x_3193_ = lean_box(0);
if (v_isShared_3187_ == 0)
{
lean_ctor_set(v___x_3186_, 0, v___x_3193_);
v___x_3195_ = v___x_3186_;
goto v_reusejp_3194_;
}
else
{
lean_object* v_reuseFailAlloc_3196_; 
v_reuseFailAlloc_3196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3196_, 0, v___x_3193_);
v___x_3195_ = v_reuseFailAlloc_3196_;
goto v_reusejp_3194_;
}
v_reusejp_3194_:
{
return v___x_3195_;
}
}
else
{
lean_del_object(v___x_3186_);
v___y_3135_ = v___x_3190_;
v___y_3136_ = v___x_3191_;
v___y_3137_ = v_fileName_3180_;
v___y_3138_ = v_a_3184_;
v___y_3139_ = v___y_3176_;
v___y_3140_ = v___y_3178_;
v___y_3141_ = v___x_3188_;
v_toCold_3142_ = v___y_3173_;
v___y_3143_ = v___y_3132_;
goto v___jp_3134_;
}
}
}
}
v___jp_3198_:
{
lean_object* v___x_3206_; 
v___x_3206_ = l_Lean_Syntax_getTailPos_x3f(v___y_3203_, v___y_3202_);
lean_dec(v___y_3203_);
if (lean_obj_tag(v___x_3206_) == 0)
{
lean_inc(v___y_3205_);
v___y_3172_ = v___y_3199_;
v___y_3173_ = v___y_3201_;
v___y_3174_ = v___y_3200_;
v___y_3175_ = v___y_3201_;
v___y_3176_ = v___y_3202_;
v___y_3177_ = v___y_3205_;
v___y_3178_ = v___y_3204_;
v___y_3179_ = v___y_3205_;
goto v___jp_3171_;
}
else
{
lean_object* v_val_3207_; 
v_val_3207_ = lean_ctor_get(v___x_3206_, 0);
lean_inc(v_val_3207_);
lean_dec_ref_known(v___x_3206_, 1);
v___y_3172_ = v___y_3199_;
v___y_3173_ = v___y_3201_;
v___y_3174_ = v___y_3200_;
v___y_3175_ = v___y_3201_;
v___y_3176_ = v___y_3202_;
v___y_3177_ = v___y_3205_;
v___y_3178_ = v___y_3204_;
v___y_3179_ = v_val_3207_;
goto v___jp_3171_;
}
}
v___jp_3208_:
{
lean_object* v_toCold_3211_; lean_object* v_ref_3212_; uint8_t v_suppressElabErrors_3213_; lean_object* v___x_3214_; lean_object* v___f_3215_; lean_object* v_ref_3216_; lean_object* v___x_3217_; 
v_toCold_3211_ = lean_ctor_get(v___y_3131_, 0);
v_ref_3212_ = lean_ctor_get(v___y_3131_, 2);
v_suppressElabErrors_3213_ = lean_ctor_get_uint8(v___y_3131_, sizeof(void*)*3 + 2);
v___x_3214_ = lean_box(v_suppressElabErrors_3213_);
v___f_3215_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3215_, 0, v___x_3214_);
v_ref_3216_ = l_Lean_replaceRef(v_ref_3125_, v_ref_3212_);
v___x_3217_ = l_Lean_Syntax_getPos_x3f(v_ref_3216_, v___y_3209_);
if (lean_obj_tag(v___x_3217_) == 0)
{
lean_object* v___x_3218_; 
v___x_3218_ = lean_unsigned_to_nat(0u);
v___y_3199_ = v___f_3215_;
v___y_3200_ = v_suppressElabErrors_3213_;
v___y_3201_ = v_toCold_3211_;
v___y_3202_ = v___y_3209_;
v___y_3203_ = v_ref_3216_;
v___y_3204_ = v___y_3210_;
v___y_3205_ = v___x_3218_;
goto v___jp_3198_;
}
else
{
lean_object* v_val_3219_; 
v_val_3219_ = lean_ctor_get(v___x_3217_, 0);
lean_inc(v_val_3219_);
lean_dec_ref_known(v___x_3217_, 1);
v___y_3199_ = v___f_3215_;
v___y_3200_ = v_suppressElabErrors_3213_;
v___y_3201_ = v_toCold_3211_;
v___y_3202_ = v___y_3209_;
v___y_3203_ = v_ref_3216_;
v___y_3204_ = v___y_3210_;
v___y_3205_ = v_val_3219_;
goto v___jp_3198_;
}
}
v___jp_3221_:
{
uint8_t v___x_3223_; uint8_t v___x_3224_; 
v___x_3223_ = 1;
v___x_3224_ = l_Lean_instBEqMessageSeverity_beq(v_severity_3127_, v___x_3223_);
if (v___x_3224_ == 0)
{
v___y_3209_ = v___y_3222_;
v___y_3210_ = v_severity_3127_;
goto v___jp_3208_;
}
else
{
lean_object* v___x_3225_; lean_object* v___x_3226_; uint8_t v___x_3227_; 
v___x_3225_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3131_);
v___x_3226_ = l_Lean_warningAsError;
v___x_3227_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v___x_3225_, v___x_3226_);
lean_dec_ref(v___x_3225_);
if (v___x_3227_ == 0)
{
v___y_3209_ = v___y_3222_;
v___y_3210_ = v_severity_3127_;
goto v___jp_3208_;
}
else
{
v___y_3209_ = v___y_3222_;
v___y_3210_ = v___x_3220_;
goto v___jp_3208_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg___boxed(lean_object* v_ref_3232_, lean_object* v_msgData_3233_, lean_object* v_severity_3234_, lean_object* v_isSilent_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_, lean_object* v___y_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_){
_start:
{
uint8_t v_severity_boxed_3241_; uint8_t v_isSilent_boxed_3242_; lean_object* v_res_3243_; 
v_severity_boxed_3241_ = lean_unbox(v_severity_3234_);
v_isSilent_boxed_3242_ = lean_unbox(v_isSilent_3235_);
v_res_3243_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg(v_ref_3232_, v_msgData_3233_, v_severity_boxed_3241_, v_isSilent_boxed_3242_, v___y_3236_, v___y_3237_, v___y_3238_, v___y_3239_);
lean_dec(v___y_3239_);
lean_dec_ref(v___y_3238_);
lean_dec(v___y_3237_);
lean_dec_ref(v___y_3236_);
lean_dec(v_ref_3232_);
return v_res_3243_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22(lean_object* v_msgData_3244_, uint8_t v_severity_3245_, uint8_t v_isSilent_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_, lean_object* v___y_3251_, lean_object* v___y_3252_){
_start:
{
lean_object* v_ref_3254_; lean_object* v___x_3255_; 
v_ref_3254_ = lean_ctor_get(v___y_3251_, 2);
v___x_3255_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg(v_ref_3254_, v_msgData_3244_, v_severity_3245_, v_isSilent_3246_, v___y_3249_, v___y_3250_, v___y_3251_, v___y_3252_);
return v___x_3255_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22___boxed(lean_object* v_msgData_3256_, lean_object* v_severity_3257_, lean_object* v_isSilent_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_, lean_object* v___y_3265_){
_start:
{
uint8_t v_severity_boxed_3266_; uint8_t v_isSilent_boxed_3267_; lean_object* v_res_3268_; 
v_severity_boxed_3266_ = lean_unbox(v_severity_3257_);
v_isSilent_boxed_3267_ = lean_unbox(v_isSilent_3258_);
v_res_3268_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22(v_msgData_3256_, v_severity_boxed_3266_, v_isSilent_boxed_3267_, v___y_3259_, v___y_3260_, v___y_3261_, v___y_3262_, v___y_3263_, v___y_3264_);
lean_dec(v___y_3264_);
lean_dec_ref(v___y_3263_);
lean_dec(v___y_3262_);
lean_dec_ref(v___y_3261_);
lean_dec(v___y_3260_);
lean_dec_ref(v___y_3259_);
return v_res_3268_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20(lean_object* v_msgData_3269_, lean_object* v___y_3270_, lean_object* v___y_3271_, lean_object* v___y_3272_, lean_object* v___y_3273_, lean_object* v___y_3274_, lean_object* v___y_3275_){
_start:
{
uint8_t v___x_3277_; uint8_t v___x_3278_; lean_object* v___x_3279_; 
v___x_3277_ = 1;
v___x_3278_ = 0;
v___x_3279_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22(v_msgData_3269_, v___x_3277_, v___x_3278_, v___y_3270_, v___y_3271_, v___y_3272_, v___y_3273_, v___y_3274_, v___y_3275_);
return v___x_3279_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20___boxed(lean_object* v_msgData_3280_, lean_object* v___y_3281_, lean_object* v___y_3282_, lean_object* v___y_3283_, lean_object* v___y_3284_, lean_object* v___y_3285_, lean_object* v___y_3286_, lean_object* v___y_3287_){
_start:
{
lean_object* v_res_3288_; 
v_res_3288_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20(v_msgData_3280_, v___y_3281_, v___y_3282_, v___y_3283_, v___y_3284_, v___y_3285_, v___y_3286_);
lean_dec(v___y_3286_);
lean_dec_ref(v___y_3285_);
lean_dec(v___y_3284_);
lean_dec_ref(v___y_3283_);
lean_dec(v___y_3282_);
lean_dec_ref(v___y_3281_);
return v_res_3288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg(lean_object* v_opt_3289_, lean_object* v___y_3290_){
_start:
{
lean_object* v___x_3292_; uint8_t v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; 
v___x_3292_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3290_);
v___x_3293_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg_spec__0_spec__0_spec__1_spec__5(v___x_3292_, v_opt_3289_);
lean_dec_ref(v___x_3292_);
v___x_3294_ = lean_box(v___x_3293_);
v___x_3295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3295_, 0, v___x_3294_);
return v___x_3295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg___boxed(lean_object* v_opt_3296_, lean_object* v___y_3297_, lean_object* v___y_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg(v_opt_3296_, v___y_3297_);
lean_dec_ref(v___y_3297_);
lean_dec_ref(v_opt_3296_);
return v_res_3299_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1(void){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__0));
v___x_3302_ = l_Lean_stringToMessageData(v___x_3301_);
return v___x_3302_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3(void){
_start:
{
lean_object* v___x_3304_; lean_object* v___x_3305_; 
v___x_3304_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__2));
v___x_3305_ = l_Lean_stringToMessageData(v___x_3304_);
return v___x_3305_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18(lean_object* v_id_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_, lean_object* v___y_3311_, lean_object* v___y_3312_){
_start:
{
lean_object* v___x_3314_; lean_object* v_env_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v_a_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3337_; 
v___x_3314_ = lean_st_ref_get(v___y_3312_);
v_env_3315_ = lean_ctor_get(v___x_3314_, 0);
lean_inc_ref(v_env_3315_);
lean_dec(v___x_3314_);
v___x_3316_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_3317_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg(v___x_3316_, v___y_3311_);
v_a_3318_ = lean_ctor_get(v___x_3317_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3317_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3320_ = v___x_3317_;
v_isShared_3321_ = v_isSharedCheck_3337_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_a_3318_);
lean_dec(v___x_3317_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3337_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
uint8_t v_isExporting_3327_; 
v_isExporting_3327_ = lean_ctor_get_uint8(v_env_3315_, sizeof(void*)*13);
lean_dec_ref(v_env_3315_);
if (v_isExporting_3327_ == 0)
{
lean_dec(v_a_3318_);
lean_dec(v_id_3306_);
goto v___jp_3322_;
}
else
{
uint8_t v___x_3328_; 
v___x_3328_ = l_Lean_isPrivateName(v_id_3306_);
if (v___x_3328_ == 0)
{
lean_dec(v_a_3318_);
lean_dec(v_id_3306_);
goto v___jp_3322_;
}
else
{
uint8_t v___x_3329_; 
v___x_3329_ = lean_unbox(v_a_3318_);
lean_dec(v_a_3318_);
if (v___x_3329_ == 0)
{
lean_dec(v_id_3306_);
goto v___jp_3322_;
}
else
{
lean_object* v___x_3330_; uint8_t v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; 
lean_del_object(v___x_3320_);
v___x_3330_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__1);
v___x_3331_ = 0;
v___x_3332_ = l_Lean_MessageData_ofConstName(v_id_3306_, v___x_3331_);
v___x_3333_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3333_, 0, v___x_3330_);
lean_ctor_set(v___x_3333_, 1, v___x_3332_);
v___x_3334_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___closed__3);
v___x_3335_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3333_);
lean_ctor_set(v___x_3335_, 1, v___x_3334_);
v___x_3336_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20(v___x_3335_, v___y_3307_, v___y_3308_, v___y_3309_, v___y_3310_, v___y_3311_, v___y_3312_);
return v___x_3336_;
}
}
}
v___jp_3322_:
{
lean_object* v___x_3323_; lean_object* v___x_3325_; 
v___x_3323_ = lean_box(0);
if (v_isShared_3321_ == 0)
{
lean_ctor_set(v___x_3320_, 0, v___x_3323_);
v___x_3325_ = v___x_3320_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3326_; 
v_reuseFailAlloc_3326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3326_, 0, v___x_3323_);
v___x_3325_ = v_reuseFailAlloc_3326_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
return v___x_3325_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18___boxed(lean_object* v_id_3338_, lean_object* v___y_3339_, lean_object* v___y_3340_, lean_object* v___y_3341_, lean_object* v___y_3342_, lean_object* v___y_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_){
_start:
{
lean_object* v_res_3346_; 
v_res_3346_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18(v_id_3338_, v___y_3339_, v___y_3340_, v___y_3341_, v___y_3342_, v___y_3343_, v___y_3344_);
lean_dec(v___y_3344_);
lean_dec_ref(v___y_3343_);
lean_dec(v___y_3342_);
lean_dec_ref(v___y_3341_);
lean_dec(v___y_3340_);
lean_dec_ref(v___y_3339_);
return v_res_3346_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17(lean_object* v_x_3347_){
_start:
{
if (lean_obj_tag(v_x_3347_) == 0)
{
lean_object* v___x_3348_; 
v___x_3348_ = lean_box(0);
return v___x_3348_;
}
else
{
lean_object* v_head_3349_; lean_object* v_tail_3350_; lean_object* v_fst_3351_; uint8_t v___x_3352_; 
v_head_3349_ = lean_ctor_get(v_x_3347_, 0);
v_tail_3350_ = lean_ctor_get(v_x_3347_, 1);
v_fst_3351_ = lean_ctor_get(v_head_3349_, 0);
v___x_3352_ = l_Lean_isPrivateName(v_fst_3351_);
if (v___x_3352_ == 0)
{
v_x_3347_ = v_tail_3350_;
goto _start;
}
else
{
lean_object* v___x_3354_; 
lean_inc(v_head_3349_);
v___x_3354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3354_, 0, v_head_3349_);
return v___x_3354_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17___boxed(lean_object* v_x_3355_){
_start:
{
lean_object* v_res_3356_; 
v_res_3356_ = l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17(v_x_3355_);
lean_dec(v_x_3355_);
return v_res_3356_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16(lean_object* v_id_3357_, uint8_t v_enableLog_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_, lean_object* v___y_3363_, lean_object* v___y_3364_){
_start:
{
lean_object* v___x_3366_; lean_object* v_toCold_3367_; lean_object* v_env_3368_; lean_object* v_currNamespace_3369_; lean_object* v_openDecls_3370_; lean_object* v___x_3371_; lean_object* v_res_3372_; lean_object* v___x_3373_; 
v___x_3366_ = lean_st_ref_get(v___y_3364_);
v_toCold_3367_ = lean_ctor_get(v___y_3363_, 0);
v_env_3368_ = lean_ctor_get(v___x_3366_, 0);
lean_inc_ref(v_env_3368_);
lean_dec(v___x_3366_);
v_currNamespace_3369_ = lean_ctor_get(v_toCold_3367_, 4);
v_openDecls_3370_ = lean_ctor_get(v_toCold_3367_, 5);
v___x_3371_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3363_);
lean_inc(v_openDecls_3370_);
lean_inc(v_currNamespace_3369_);
v_res_3372_ = l_Lean_ResolveName_resolveGlobalName(v_env_3368_, v___x_3371_, v_currNamespace_3369_, v_openDecls_3370_, v_id_3357_);
lean_dec_ref(v___x_3371_);
v___x_3373_ = lean_st_ref_get(v___y_3364_);
if (v_enableLog_3358_ == 0)
{
lean_object* v___x_3374_; 
lean_dec(v___x_3373_);
v___x_3374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3374_, 0, v_res_3372_);
return v___x_3374_;
}
else
{
lean_object* v_env_3375_; uint8_t v_isExporting_3376_; 
v_env_3375_ = lean_ctor_get(v___x_3373_, 0);
lean_inc_ref(v_env_3375_);
lean_dec(v___x_3373_);
v_isExporting_3376_ = lean_ctor_get_uint8(v_env_3375_, sizeof(void*)*13);
lean_dec_ref(v_env_3375_);
if (v_isExporting_3376_ == 0)
{
lean_object* v___x_3377_; 
v___x_3377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3377_, 0, v_res_3372_);
return v___x_3377_;
}
else
{
lean_object* v___x_3378_; 
v___x_3378_ = l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__17(v_res_3372_);
if (lean_obj_tag(v___x_3378_) == 1)
{
lean_object* v_val_3379_; lean_object* v_fst_3380_; lean_object* v___x_3381_; 
v_val_3379_ = lean_ctor_get(v___x_3378_, 0);
lean_inc(v_val_3379_);
lean_dec_ref_known(v___x_3378_, 1);
v_fst_3380_ = lean_ctor_get(v_val_3379_, 0);
lean_inc(v_fst_3380_);
lean_dec(v_val_3379_);
v___x_3381_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18(v_fst_3380_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v___x_3383_; uint8_t v_isShared_3384_; uint8_t v_isSharedCheck_3388_; 
v_isSharedCheck_3388_ = !lean_is_exclusive(v___x_3381_);
if (v_isSharedCheck_3388_ == 0)
{
lean_object* v_unused_3389_; 
v_unused_3389_ = lean_ctor_get(v___x_3381_, 0);
lean_dec(v_unused_3389_);
v___x_3383_ = v___x_3381_;
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
else
{
lean_dec(v___x_3381_);
v___x_3383_ = lean_box(0);
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
v_resetjp_3382_:
{
lean_object* v___x_3386_; 
if (v_isShared_3384_ == 0)
{
lean_ctor_set(v___x_3383_, 0, v_res_3372_);
v___x_3386_ = v___x_3383_;
goto v_reusejp_3385_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v_res_3372_);
v___x_3386_ = v_reuseFailAlloc_3387_;
goto v_reusejp_3385_;
}
v_reusejp_3385_:
{
return v___x_3386_;
}
}
}
else
{
lean_object* v_a_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3397_; 
lean_dec(v_res_3372_);
v_a_3390_ = lean_ctor_get(v___x_3381_, 0);
v_isSharedCheck_3397_ = !lean_is_exclusive(v___x_3381_);
if (v_isSharedCheck_3397_ == 0)
{
v___x_3392_ = v___x_3381_;
v_isShared_3393_ = v_isSharedCheck_3397_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_a_3390_);
lean_dec(v___x_3381_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3397_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3395_; 
if (v_isShared_3393_ == 0)
{
v___x_3395_ = v___x_3392_;
goto v_reusejp_3394_;
}
else
{
lean_object* v_reuseFailAlloc_3396_; 
v_reuseFailAlloc_3396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3396_, 0, v_a_3390_);
v___x_3395_ = v_reuseFailAlloc_3396_;
goto v_reusejp_3394_;
}
v_reusejp_3394_:
{
return v___x_3395_;
}
}
}
}
else
{
lean_object* v___x_3398_; 
lean_dec(v___x_3378_);
v___x_3398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3398_, 0, v_res_3372_);
return v___x_3398_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16___boxed(lean_object* v_id_3399_, lean_object* v_enableLog_3400_, lean_object* v___y_3401_, lean_object* v___y_3402_, lean_object* v___y_3403_, lean_object* v___y_3404_, lean_object* v___y_3405_, lean_object* v___y_3406_, lean_object* v___y_3407_){
_start:
{
uint8_t v_enableLog_boxed_3408_; lean_object* v_res_3409_; 
v_enableLog_boxed_3408_ = lean_unbox(v_enableLog_3400_);
v_res_3409_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16(v_id_3399_, v_enableLog_boxed_3408_, v___y_3401_, v___y_3402_, v___y_3403_, v___y_3404_, v___y_3405_, v___y_3406_);
lean_dec(v___y_3406_);
lean_dec_ref(v___y_3405_);
lean_dec(v___y_3404_);
lean_dec_ref(v___y_3403_);
lean_dec(v___y_3402_);
lean_dec_ref(v___y_3401_);
return v_res_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13(lean_object* v_view_3410_, lean_object* v_n_3411_, lean_object* v_projs_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_){
_start:
{
if (lean_obj_tag(v_projs_3412_) == 0)
{
uint8_t v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; 
lean_dec(v_n_3411_);
v___x_3420_ = 0;
v___x_3421_ = lean_box(v___x_3420_);
v___x_3422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
return v___x_3422_;
}
else
{
lean_object* v_head_3423_; lean_object* v_tail_3424_; lean_object* v_imported_3425_; lean_object* v_ctx_3426_; lean_object* v_scopes_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; uint8_t v___x_3431_; lean_object* v___x_3432_; 
v_head_3423_ = lean_ctor_get(v_projs_3412_, 0);
lean_inc(v_head_3423_);
v_tail_3424_ = lean_ctor_get(v_projs_3412_, 1);
lean_inc(v_tail_3424_);
lean_dec_ref_known(v_projs_3412_, 2);
v_imported_3425_ = lean_ctor_get(v_view_3410_, 1);
v_ctx_3426_ = lean_ctor_get(v_view_3410_, 2);
v_scopes_3427_ = lean_ctor_get(v_view_3410_, 3);
v___x_3428_ = l_Lean_Name_str___override(v_n_3411_, v_head_3423_);
lean_inc(v_scopes_3427_);
lean_inc(v_ctx_3426_);
lean_inc(v_imported_3425_);
lean_inc(v___x_3428_);
v___x_3429_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3429_, 0, v___x_3428_);
lean_ctor_set(v___x_3429_, 1, v_imported_3425_);
lean_ctor_set(v___x_3429_, 2, v_ctx_3426_);
lean_ctor_set(v___x_3429_, 3, v_scopes_3427_);
v___x_3430_ = l_Lean_MacroScopesView_review(v___x_3429_);
v___x_3431_ = 0;
v___x_3432_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16(v___x_3430_, v___x_3431_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_, v___y_3418_);
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; lean_object* v___x_3435_; uint8_t v_isShared_3436_; uint8_t v_isSharedCheck_3443_; 
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3443_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3443_ == 0)
{
v___x_3435_ = v___x_3432_;
v_isShared_3436_ = v_isSharedCheck_3443_;
goto v_resetjp_3434_;
}
else
{
lean_inc(v_a_3433_);
lean_dec(v___x_3432_);
v___x_3435_ = lean_box(0);
v_isShared_3436_ = v_isSharedCheck_3443_;
goto v_resetjp_3434_;
}
v_resetjp_3434_:
{
uint8_t v___x_3437_; 
v___x_3437_ = l_List_any___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__17(v_a_3433_);
lean_dec(v_a_3433_);
if (v___x_3437_ == 0)
{
lean_del_object(v___x_3435_);
v_n_3411_ = v___x_3428_;
v_projs_3412_ = v_tail_3424_;
goto _start;
}
else
{
lean_object* v___x_3439_; lean_object* v___x_3441_; 
lean_dec(v___x_3428_);
lean_dec(v_tail_3424_);
v___x_3439_ = lean_box(v___x_3437_);
if (v_isShared_3436_ == 0)
{
lean_ctor_set(v___x_3435_, 0, v___x_3439_);
v___x_3441_ = v___x_3435_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v___x_3439_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
return v___x_3441_;
}
}
}
}
else
{
lean_object* v_a_3444_; lean_object* v___x_3446_; uint8_t v_isShared_3447_; uint8_t v_isSharedCheck_3451_; 
lean_dec(v___x_3428_);
lean_dec(v_tail_3424_);
v_a_3444_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3451_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3451_ == 0)
{
v___x_3446_ = v___x_3432_;
v_isShared_3447_ = v_isSharedCheck_3451_;
goto v_resetjp_3445_;
}
else
{
lean_inc(v_a_3444_);
lean_dec(v___x_3432_);
v___x_3446_ = lean_box(0);
v_isShared_3447_ = v_isSharedCheck_3451_;
goto v_resetjp_3445_;
}
v_resetjp_3445_:
{
lean_object* v___x_3449_; 
if (v_isShared_3447_ == 0)
{
v___x_3449_ = v___x_3446_;
goto v_reusejp_3448_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v_a_3444_);
v___x_3449_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3448_;
}
v_reusejp_3448_:
{
return v___x_3449_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13___boxed(lean_object* v_view_3452_, lean_object* v_n_3453_, lean_object* v_projs_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_, lean_object* v___y_3459_, lean_object* v___y_3460_, lean_object* v___y_3461_){
_start:
{
lean_object* v_res_3462_; 
v_res_3462_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13(v_view_3452_, v_n_3453_, v_projs_3454_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_, v___y_3459_, v___y_3460_);
lean_dec(v___y_3460_);
lean_dec_ref(v___y_3459_);
lean_dec(v___y_3458_);
lean_dec_ref(v___y_3457_);
lean_dec(v___y_3456_);
lean_dec_ref(v___y_3455_);
lean_dec_ref(v_view_3452_);
return v_res_3462_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0(lean_object* v_projs_3463_, lean_object* v_00___3464_){
_start:
{
uint8_t v___x_3465_; 
v___x_3465_ = l_List_isEmpty___redArg(v_projs_3463_);
if (v___x_3465_ == 0)
{
uint8_t v___x_3466_; 
v___x_3466_ = 1;
return v___x_3466_;
}
else
{
uint8_t v___x_3467_; 
v___x_3467_ = 0;
return v___x_3467_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0___boxed(lean_object* v_projs_3468_, lean_object* v_00___3469_){
_start:
{
uint8_t v_res_3470_; lean_object* v_r_3471_; 
v_res_3470_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0(v_projs_3468_, v_00___3469_);
lean_dec(v_projs_3468_);
v_r_3471_ = lean_box(v_res_3470_);
return v_r_3471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8(lean_object* v_view_3472_, lean_object* v_findLocalDecl_x3f_3473_, lean_object* v_n_3474_, lean_object* v_projs_3475_, uint8_t v_globalDeclFound_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_, lean_object* v___y_3481_, lean_object* v___y_3482_){
_start:
{
lean_object* v_val_3485_; uint8_t v_globalDeclFound_3491_; lean_object* v___y_3492_; lean_object* v___y_3493_; lean_object* v___y_3494_; lean_object* v___y_3495_; lean_object* v___y_3496_; lean_object* v___y_3497_; uint8_t v_globalDeclFound_3505_; lean_object* v_localDecl_x3f_3506_; lean_object* v___y_3507_; lean_object* v___y_3508_; lean_object* v___y_3509_; lean_object* v___y_3510_; lean_object* v___y_3511_; lean_object* v___y_3512_; lean_object* v_imported_3514_; lean_object* v_ctx_3515_; lean_object* v_scopes_3516_; lean_object* v_givenNameView_3517_; uint8_t v___y_3519_; 
v_imported_3514_ = lean_ctor_get(v_view_3472_, 1);
v_ctx_3515_ = lean_ctor_get(v_view_3472_, 2);
v_scopes_3516_ = lean_ctor_get(v_view_3472_, 3);
lean_inc(v_scopes_3516_);
lean_inc(v_ctx_3515_);
lean_inc(v_imported_3514_);
lean_inc(v_n_3474_);
v_givenNameView_3517_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_givenNameView_3517_, 0, v_n_3474_);
lean_ctor_set(v_givenNameView_3517_, 1, v_imported_3514_);
lean_ctor_set(v_givenNameView_3517_, 2, v_ctx_3515_);
lean_ctor_set(v_givenNameView_3517_, 3, v_scopes_3516_);
if (v_globalDeclFound_3476_ == 0)
{
v___y_3519_ = v_globalDeclFound_3476_;
goto v___jp_3518_;
}
else
{
lean_object* v___x_3539_; uint8_t v___x_3540_; 
v___x_3539_ = lean_box(0);
v___x_3540_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0(v_projs_3475_, v___x_3539_);
v___y_3519_ = v___x_3540_;
goto v___jp_3518_;
}
v___jp_3484_:
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; 
v___x_3486_ = l_Lean_LocalDecl_toExpr(v_val_3485_);
v___x_3487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3487_, 0, v___x_3486_);
lean_ctor_set(v___x_3487_, 1, v_projs_3475_);
v___x_3488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3487_);
v___x_3489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3489_, 0, v___x_3488_);
return v___x_3489_;
}
v___jp_3490_:
{
if (lean_obj_tag(v_n_3474_) == 1)
{
lean_object* v_pre_3498_; lean_object* v_str_3499_; lean_object* v___x_3500_; 
v_pre_3498_ = lean_ctor_get(v_n_3474_, 0);
lean_inc(v_pre_3498_);
v_str_3499_ = lean_ctor_get(v_n_3474_, 1);
lean_inc_ref(v_str_3499_);
lean_dec_ref_known(v_n_3474_, 2);
v___x_3500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3500_, 0, v_str_3499_);
lean_ctor_set(v___x_3500_, 1, v_projs_3475_);
v_n_3474_ = v_pre_3498_;
v_projs_3475_ = v___x_3500_;
v_globalDeclFound_3476_ = v_globalDeclFound_3491_;
v___y_3477_ = v___y_3492_;
v___y_3478_ = v___y_3493_;
v___y_3479_ = v___y_3494_;
v___y_3480_ = v___y_3495_;
v___y_3481_ = v___y_3496_;
v___y_3482_ = v___y_3497_;
goto _start;
}
else
{
lean_object* v___x_3502_; lean_object* v___x_3503_; 
lean_dec(v_projs_3475_);
lean_dec(v_n_3474_);
lean_dec_ref(v_findLocalDecl_x3f_3473_);
v___x_3502_ = lean_box(0);
v___x_3503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3503_, 0, v___x_3502_);
return v___x_3503_;
}
}
v___jp_3504_:
{
if (lean_obj_tag(v_localDecl_x3f_3506_) == 0)
{
v_globalDeclFound_3491_ = v_globalDeclFound_3505_;
v___y_3492_ = v___y_3507_;
v___y_3493_ = v___y_3508_;
v___y_3494_ = v___y_3509_;
v___y_3495_ = v___y_3510_;
v___y_3496_ = v___y_3511_;
v___y_3497_ = v___y_3512_;
goto v___jp_3490_;
}
else
{
lean_object* v_val_3513_; 
lean_dec(v_n_3474_);
lean_dec_ref(v_findLocalDecl_x3f_3473_);
v_val_3513_ = lean_ctor_get(v_localDecl_x3f_3506_, 0);
lean_inc(v_val_3513_);
lean_dec_ref_known(v_localDecl_x3f_3506_, 1);
v_val_3485_ = v_val_3513_;
goto v___jp_3484_;
}
}
v___jp_3518_:
{
lean_object* v___x_3520_; lean_object* v_localDecl_x3f_3521_; 
v___x_3520_ = lean_box(v___y_3519_);
lean_inc_ref(v_findLocalDecl_x3f_3473_);
lean_inc_ref(v_givenNameView_3517_);
v_localDecl_x3f_3521_ = lean_apply_2(v_findLocalDecl_x3f_3473_, v_givenNameView_3517_, v___x_3520_);
if (v_globalDeclFound_3476_ == 0)
{
lean_object* v___x_3522_; uint8_t v___x_3523_; 
v___x_3522_ = lean_box(0);
v___x_3523_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___lam__0(v_projs_3475_, v___x_3522_);
if (v___x_3523_ == 0)
{
lean_dec_ref_known(v_givenNameView_3517_, 4);
v_globalDeclFound_3505_ = v_globalDeclFound_3476_;
v_localDecl_x3f_3506_ = v_localDecl_x3f_3521_;
v___y_3507_ = v___y_3477_;
v___y_3508_ = v___y_3478_;
v___y_3509_ = v___y_3479_;
v___y_3510_ = v___y_3480_;
v___y_3511_ = v___y_3481_;
v___y_3512_ = v___y_3482_;
goto v___jp_3504_;
}
else
{
if (lean_obj_tag(v_localDecl_x3f_3521_) == 0)
{
lean_dec_ref_known(v_givenNameView_3517_, 4);
v_globalDeclFound_3491_ = v_globalDeclFound_3476_;
v___y_3492_ = v___y_3477_;
v___y_3493_ = v___y_3478_;
v___y_3494_ = v___y_3479_;
v___y_3495_ = v___y_3480_;
v___y_3496_ = v___y_3481_;
v___y_3497_ = v___y_3482_;
goto v___jp_3490_;
}
else
{
lean_object* v_val_3524_; uint8_t v___x_3525_; 
v_val_3524_ = lean_ctor_get(v_localDecl_x3f_3521_, 0);
lean_inc(v_val_3524_);
lean_dec_ref_known(v_localDecl_x3f_3521_, 1);
v___x_3525_ = l_Lean_LocalDecl_isAuxDecl(v_val_3524_);
if (v___x_3525_ == 0)
{
lean_dec_ref_known(v_givenNameView_3517_, 4);
lean_dec(v_n_3474_);
lean_dec_ref(v_findLocalDecl_x3f_3473_);
v_val_3485_ = v_val_3524_;
goto v___jp_3484_;
}
else
{
lean_object* v___x_3526_; 
lean_inc(v_projs_3475_);
lean_inc(v_n_3474_);
v___x_3526_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13(v_view_3472_, v_n_3474_, v_projs_3475_, v___y_3477_, v___y_3478_, v___y_3479_, v___y_3480_, v___y_3481_, v___y_3482_);
if (lean_obj_tag(v___x_3526_) == 0)
{
lean_object* v_a_3527_; uint8_t v___x_3528_; 
v_a_3527_ = lean_ctor_get(v___x_3526_, 0);
lean_inc(v_a_3527_);
lean_dec_ref_known(v___x_3526_, 1);
v___x_3528_ = lean_unbox(v_a_3527_);
lean_dec(v_a_3527_);
if (v___x_3528_ == 0)
{
lean_dec_ref_known(v_givenNameView_3517_, 4);
lean_dec(v_n_3474_);
lean_dec_ref(v_findLocalDecl_x3f_3473_);
v_val_3485_ = v_val_3524_;
goto v___jp_3484_;
}
else
{
lean_object* v___x_3529_; lean_object* v_localDecl_x3f_3530_; 
lean_dec(v_val_3524_);
v___x_3529_ = lean_box(v___x_3523_);
lean_inc_ref(v_findLocalDecl_x3f_3473_);
v_localDecl_x3f_3530_ = lean_apply_2(v_findLocalDecl_x3f_3473_, v_givenNameView_3517_, v___x_3529_);
v_globalDeclFound_3505_ = v___x_3523_;
v_localDecl_x3f_3506_ = v_localDecl_x3f_3530_;
v___y_3507_ = v___y_3477_;
v___y_3508_ = v___y_3478_;
v___y_3509_ = v___y_3479_;
v___y_3510_ = v___y_3480_;
v___y_3511_ = v___y_3481_;
v___y_3512_ = v___y_3482_;
goto v___jp_3504_;
}
}
else
{
lean_object* v_a_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3538_; 
lean_dec(v_val_3524_);
lean_dec_ref_known(v_givenNameView_3517_, 4);
lean_dec(v_projs_3475_);
lean_dec(v_n_3474_);
lean_dec_ref(v_findLocalDecl_x3f_3473_);
v_a_3531_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3538_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3533_ = v___x_3526_;
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_a_3531_);
lean_dec(v___x_3526_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___x_3536_; 
if (v_isShared_3534_ == 0)
{
v___x_3536_ = v___x_3533_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3537_; 
v_reuseFailAlloc_3537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3537_, 0, v_a_3531_);
v___x_3536_ = v_reuseFailAlloc_3537_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
return v___x_3536_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_givenNameView_3517_, 4);
v_globalDeclFound_3505_ = v_globalDeclFound_3476_;
v_localDecl_x3f_3506_ = v_localDecl_x3f_3521_;
v___y_3507_ = v___y_3477_;
v___y_3508_ = v___y_3478_;
v___y_3509_ = v___y_3479_;
v___y_3510_ = v___y_3480_;
v___y_3511_ = v___y_3481_;
v___y_3512_ = v___y_3482_;
goto v___jp_3504_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8___boxed(lean_object* v_view_3541_, lean_object* v_findLocalDecl_x3f_3542_, lean_object* v_n_3543_, lean_object* v_projs_3544_, lean_object* v_globalDeclFound_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_){
_start:
{
uint8_t v_globalDeclFound_boxed_3553_; lean_object* v_res_3554_; 
v_globalDeclFound_boxed_3553_ = lean_unbox(v_globalDeclFound_3545_);
v_res_3554_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8(v_view_3541_, v_findLocalDecl_x3f_3542_, v_n_3543_, v_projs_3544_, v_globalDeclFound_boxed_3553_, v___y_3546_, v___y_3547_, v___y_3548_, v___y_3549_, v___y_3550_, v___y_3551_);
lean_dec(v___y_3551_);
lean_dec_ref(v___y_3550_);
lean_dec(v___y_3549_);
lean_dec_ref(v___y_3548_);
lean_dec(v___y_3547_);
lean_dec_ref(v___y_3546_);
lean_dec_ref(v_view_3541_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(lean_object* v_localDecl_x3f_3555_, lean_object* v_givenName_3556_, lean_object* v_as_3557_, lean_object* v_i_3558_){
_start:
{
lean_object* v_zero_3559_; uint8_t v_isZero_3560_; 
v_zero_3559_ = lean_unsigned_to_nat(0u);
v_isZero_3560_ = lean_nat_dec_eq(v_i_3558_, v_zero_3559_);
if (v_isZero_3560_ == 1)
{
lean_object* v___x_3561_; 
lean_dec(v_i_3558_);
v___x_3561_ = lean_box(0);
return v___x_3561_;
}
else
{
lean_object* v_one_3562_; lean_object* v_n_3563_; lean_object* v___x_3564_; 
v_one_3562_ = lean_unsigned_to_nat(1u);
v_n_3563_ = lean_nat_sub(v_i_3558_, v_one_3562_);
lean_dec(v_i_3558_);
v___x_3564_ = lean_array_fget_borrowed(v_as_3557_, v_n_3563_);
if (lean_obj_tag(v___x_3564_) == 0)
{
v_i_3558_ = v_n_3563_;
goto _start;
}
else
{
lean_object* v_val_3566_; uint8_t v___x_3567_; 
v_val_3566_ = lean_ctor_get(v___x_3564_, 0);
v___x_3567_ = l_Lean_LocalDecl_isAuxDecl(v_val_3566_);
if (v___x_3567_ == 0)
{
if (lean_obj_tag(v_localDecl_x3f_3555_) == 0)
{
v_i_3558_ = v_n_3563_;
goto _start;
}
else
{
lean_dec(v_n_3563_);
lean_inc_ref(v_localDecl_x3f_3555_);
return v_localDecl_x3f_3555_;
}
}
else
{
lean_object* v___x_3569_; uint8_t v___x_3570_; 
v___x_3569_ = l_Lean_LocalDecl_userName(v_val_3566_);
v___x_3570_ = lean_name_eq(v___x_3569_, v_givenName_3556_);
lean_dec(v___x_3569_);
if (v___x_3570_ == 0)
{
v_i_3558_ = v_n_3563_;
goto _start;
}
else
{
lean_dec(v_n_3563_);
lean_inc_ref(v___x_3564_);
return v___x_3564_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg___boxed(lean_object* v_localDecl_x3f_3572_, lean_object* v_givenName_3573_, lean_object* v_as_3574_, lean_object* v_i_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(v_localDecl_x3f_3572_, v_givenName_3573_, v_as_3574_, v_i_3575_);
lean_dec_ref(v_as_3574_);
lean_dec(v_givenName_3573_);
lean_dec(v_localDecl_x3f_3572_);
return v_res_3576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg(lean_object* v_localDecl_x3f_3577_, lean_object* v_givenName_3578_, lean_object* v_as_3579_, lean_object* v_i_3580_){
_start:
{
lean_object* v_zero_3581_; uint8_t v_isZero_3582_; 
v_zero_3581_ = lean_unsigned_to_nat(0u);
v_isZero_3582_ = lean_nat_dec_eq(v_i_3580_, v_zero_3581_);
if (v_isZero_3582_ == 1)
{
lean_object* v___x_3583_; 
lean_dec(v_i_3580_);
v___x_3583_ = lean_box(0);
return v___x_3583_;
}
else
{
lean_object* v_one_3584_; lean_object* v_n_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; 
v_one_3584_ = lean_unsigned_to_nat(1u);
v_n_3585_ = lean_nat_sub(v_i_3580_, v_one_3584_);
lean_dec(v_i_3580_);
v___x_3586_ = lean_array_fget_borrowed(v_as_3579_, v_n_3585_);
v___x_3587_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11(v_localDecl_x3f_3577_, v_givenName_3578_, v___x_3586_);
if (lean_obj_tag(v___x_3587_) == 0)
{
v_i_3580_ = v_n_3585_;
goto _start;
}
else
{
lean_dec(v_n_3585_);
return v___x_3587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11(lean_object* v_localDecl_x3f_3589_, lean_object* v_givenName_3590_, lean_object* v_x_3591_){
_start:
{
if (lean_obj_tag(v_x_3591_) == 0)
{
lean_object* v_cs_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; 
v_cs_3592_ = lean_ctor_get(v_x_3591_, 0);
v___x_3593_ = lean_array_get_size(v_cs_3592_);
v___x_3594_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg(v_localDecl_x3f_3589_, v_givenName_3590_, v_cs_3592_, v___x_3593_);
return v___x_3594_;
}
else
{
lean_object* v_vs_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; 
v_vs_3595_ = lean_ctor_get(v_x_3591_, 0);
v___x_3596_ = lean_array_get_size(v_vs_3595_);
v___x_3597_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(v_localDecl_x3f_3589_, v_givenName_3590_, v_vs_3595_, v___x_3596_);
return v___x_3597_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11___boxed(lean_object* v_localDecl_x3f_3598_, lean_object* v_givenName_3599_, lean_object* v_x_3600_){
_start:
{
lean_object* v_res_3601_; 
v_res_3601_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11(v_localDecl_x3f_3598_, v_givenName_3599_, v_x_3600_);
lean_dec_ref(v_x_3600_);
lean_dec(v_givenName_3599_);
lean_dec(v_localDecl_x3f_3598_);
return v_res_3601_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg___boxed(lean_object* v_localDecl_x3f_3602_, lean_object* v_givenName_3603_, lean_object* v_as_3604_, lean_object* v_i_3605_){
_start:
{
lean_object* v_res_3606_; 
v_res_3606_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg(v_localDecl_x3f_3602_, v_givenName_3603_, v_as_3604_, v_i_3605_);
lean_dec_ref(v_as_3604_);
lean_dec(v_givenName_3603_);
lean_dec(v_localDecl_x3f_3602_);
return v_res_3606_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7(lean_object* v_localDecl_x3f_3607_, lean_object* v_givenName_3608_, lean_object* v_t_3609_){
_start:
{
lean_object* v_root_3610_; lean_object* v_tail_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; 
v_root_3610_ = lean_ctor_get(v_t_3609_, 0);
v_tail_3611_ = lean_ctor_get(v_t_3609_, 1);
v___x_3612_ = lean_array_get_size(v_tail_3611_);
v___x_3613_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(v_localDecl_x3f_3607_, v_givenName_3608_, v_tail_3611_, v___x_3612_);
if (lean_obj_tag(v___x_3613_) == 0)
{
lean_object* v___x_3614_; 
v___x_3614_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11(v_localDecl_x3f_3607_, v_givenName_3608_, v_root_3610_);
return v___x_3614_;
}
else
{
return v___x_3613_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7___boxed(lean_object* v_localDecl_x3f_3615_, lean_object* v_givenName_3616_, lean_object* v_t_3617_){
_start:
{
lean_object* v_res_3618_; 
v_res_3618_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7(v_localDecl_x3f_3615_, v_givenName_3616_, v_t_3617_);
lean_dec_ref(v_t_3617_);
lean_dec(v_givenName_3616_);
lean_dec(v_localDecl_x3f_3615_);
return v_res_3618_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg(lean_object* v_t_3619_, lean_object* v_k_3620_){
_start:
{
if (lean_obj_tag(v_t_3619_) == 0)
{
lean_object* v_k_3621_; lean_object* v_v_3622_; lean_object* v_l_3623_; lean_object* v_r_3624_; uint8_t v___x_3625_; 
v_k_3621_ = lean_ctor_get(v_t_3619_, 1);
v_v_3622_ = lean_ctor_get(v_t_3619_, 2);
v_l_3623_ = lean_ctor_get(v_t_3619_, 3);
v_r_3624_ = lean_ctor_get(v_t_3619_, 4);
v___x_3625_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_3620_, v_k_3621_);
switch(v___x_3625_)
{
case 0:
{
v_t_3619_ = v_l_3623_;
goto _start;
}
case 1:
{
lean_object* v___x_3627_; 
lean_inc(v_v_3622_);
v___x_3627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3627_, 0, v_v_3622_);
return v___x_3627_;
}
default: 
{
v_t_3619_ = v_r_3624_;
goto _start;
}
}
}
else
{
lean_object* v___x_3629_; 
v___x_3629_ = lean_box(0);
return v___x_3629_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg___boxed(lean_object* v_t_3630_, lean_object* v_k_3631_){
_start:
{
lean_object* v_res_3632_; 
v_res_3632_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg(v_t_3630_, v_k_3631_);
lean_dec(v_k_3631_);
lean_dec(v_t_3630_);
return v_res_3632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0(lean_object* v_localDecl_3633_, lean_object* v_givenName_3634_){
_start:
{
lean_object* v___x_3635_; uint8_t v___x_3636_; 
v___x_3635_ = l_Lean_LocalDecl_userName(v_localDecl_3633_);
v___x_3636_ = lean_name_eq(v___x_3635_, v_givenName_3634_);
lean_dec(v___x_3635_);
if (v___x_3636_ == 0)
{
lean_object* v___x_3637_; 
lean_dec_ref(v_localDecl_3633_);
v___x_3637_ = lean_box(0);
return v___x_3637_;
}
else
{
lean_object* v___x_3638_; 
v___x_3638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3638_, 0, v_localDecl_3633_);
return v___x_3638_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0___boxed(lean_object* v_localDecl_3639_, lean_object* v_givenName_3640_){
_start:
{
lean_object* v_res_3641_; 
v_res_3641_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0(v_localDecl_3639_, v_givenName_3640_);
lean_dec(v_givenName_3640_);
return v_res_3641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(lean_object* v_givenName_3642_, uint8_t v_skipAuxDecl_3643_, lean_object* v_auxDeclToFullName_3644_, lean_object* v___x_3645_, lean_object* v_givenNameView_3646_, lean_object* v_as_3647_, lean_object* v_i_3648_){
_start:
{
lean_object* v_zero_3649_; uint8_t v_isZero_3650_; 
v_zero_3649_ = lean_unsigned_to_nat(0u);
v_isZero_3650_ = lean_nat_dec_eq(v_i_3648_, v_zero_3649_);
if (v_isZero_3650_ == 1)
{
lean_object* v___x_3651_; 
lean_dec(v_i_3648_);
lean_dec_ref(v_givenNameView_3646_);
lean_dec(v___x_3645_);
v___x_3651_ = lean_box(0);
return v___x_3651_;
}
else
{
lean_object* v_one_3652_; lean_object* v_n_3653_; lean_object* v___y_3655_; lean_object* v___x_3657_; 
v_one_3652_ = lean_unsigned_to_nat(1u);
v_n_3653_ = lean_nat_sub(v_i_3648_, v_one_3652_);
lean_dec(v_i_3648_);
v___x_3657_ = lean_array_fget_borrowed(v_as_3647_, v_n_3653_);
if (lean_obj_tag(v___x_3657_) == 0)
{
v_i_3648_ = v_n_3653_;
goto _start;
}
else
{
lean_object* v_val_3659_; uint8_t v___x_3660_; 
v_val_3659_ = lean_ctor_get(v___x_3657_, 0);
v___x_3660_ = l_Lean_LocalDecl_isAuxDecl(v_val_3659_);
if (v___x_3660_ == 0)
{
lean_object* v___x_3661_; 
lean_inc(v_val_3659_);
v___x_3661_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0(v_val_3659_, v_givenName_3642_);
v___y_3655_ = v___x_3661_;
goto v___jp_3654_;
}
else
{
if (v_skipAuxDecl_3643_ == 0)
{
lean_object* v___x_3662_; lean_object* v___x_3663_; 
v___x_3662_ = l_Lean_LocalDecl_fvarId(v_val_3659_);
v___x_3663_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg(v_auxDeclToFullName_3644_, v___x_3662_);
lean_dec(v___x_3662_);
if (lean_obj_tag(v___x_3663_) == 1)
{
lean_object* v_val_3664_; lean_object* v_fullDeclView_3665_; lean_object* v_name_3666_; lean_object* v_imported_3667_; lean_object* v_ctx_3668_; lean_object* v_scopes_3669_; lean_object* v___x_3671_; uint8_t v_isShared_3672_; uint8_t v_isSharedCheck_3689_; 
v_val_3664_ = lean_ctor_get(v___x_3663_, 0);
lean_inc(v_val_3664_);
lean_dec_ref_known(v___x_3663_, 1);
v_fullDeclView_3665_ = l_Lean_extractMacroScopes(v_val_3664_);
v_name_3666_ = lean_ctor_get(v_fullDeclView_3665_, 0);
v_imported_3667_ = lean_ctor_get(v_fullDeclView_3665_, 1);
v_ctx_3668_ = lean_ctor_get(v_fullDeclView_3665_, 2);
v_scopes_3669_ = lean_ctor_get(v_fullDeclView_3665_, 3);
v_isSharedCheck_3689_ = !lean_is_exclusive(v_fullDeclView_3665_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3671_ = v_fullDeclView_3665_;
v_isShared_3672_ = v_isSharedCheck_3689_;
goto v_resetjp_3670_;
}
else
{
lean_inc(v_scopes_3669_);
lean_inc(v_ctx_3668_);
lean_inc(v_imported_3667_);
lean_inc(v_name_3666_);
lean_dec(v_fullDeclView_3665_);
v___x_3671_ = lean_box(0);
v_isShared_3672_ = v_isSharedCheck_3689_;
goto v_resetjp_3670_;
}
v_resetjp_3670_:
{
lean_object* v___y_3674_; lean_object* v___x_3687_; 
lean_inc(v_name_3666_);
v___x_3687_ = l_Lean_privateToUserName_x3f(v_name_3666_);
if (lean_obj_tag(v___x_3687_) == 0)
{
v___y_3674_ = v_name_3666_;
goto v___jp_3673_;
}
else
{
lean_object* v_val_3688_; 
lean_dec(v_name_3666_);
v_val_3688_ = lean_ctor_get(v___x_3687_, 0);
lean_inc(v_val_3688_);
lean_dec_ref_known(v___x_3687_, 1);
v___y_3674_ = v_val_3688_;
goto v___jp_3673_;
}
v___jp_3673_:
{
lean_object* v_fullDeclView_3676_; 
if (v_isShared_3672_ == 0)
{
lean_ctor_set(v___x_3671_, 0, v___y_3674_);
v_fullDeclView_3676_ = v___x_3671_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3686_; 
v_reuseFailAlloc_3686_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3686_, 0, v___y_3674_);
lean_ctor_set(v_reuseFailAlloc_3686_, 1, v_imported_3667_);
lean_ctor_set(v_reuseFailAlloc_3686_, 2, v_ctx_3668_);
lean_ctor_set(v_reuseFailAlloc_3686_, 3, v_scopes_3669_);
v_fullDeclView_3676_ = v_reuseFailAlloc_3686_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
lean_object* v_fullDeclName_3677_; uint8_t v___x_3678_; 
lean_inc_ref(v_fullDeclView_3676_);
v_fullDeclName_3677_ = l_Lean_MacroScopesView_review(v_fullDeclView_3676_);
v___x_3678_ = l_Lean_Name_isPrefixOf(v___x_3645_, v_fullDeclName_3677_);
if (v___x_3678_ == 0)
{
lean_object* v___x_3679_; 
lean_dec_ref(v_fullDeclView_3676_);
lean_inc(v___x_3645_);
lean_inc_ref(v_givenNameView_3646_);
lean_inc(v_val_3659_);
v___x_3679_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_go(v_val_3659_, v_givenNameView_3646_, v_fullDeclName_3677_, v___x_3645_);
lean_dec(v_fullDeclName_3677_);
v___y_3655_ = v___x_3679_;
goto v___jp_3654_;
}
else
{
lean_object* v___x_3680_; lean_object* v_localDeclNameView_3681_; uint8_t v___x_3682_; 
lean_dec(v_fullDeclName_3677_);
v___x_3680_ = l_Lean_LocalDecl_userName(v_val_3659_);
v_localDeclNameView_3681_ = l_Lean_extractMacroScopes(v___x_3680_);
v___x_3682_ = l_Lean_MacroScopesView_isSuffixOf(v_localDeclNameView_3681_, v_givenNameView_3646_);
lean_dec_ref(v_localDeclNameView_3681_);
if (v___x_3682_ == 0)
{
lean_dec_ref(v_fullDeclView_3676_);
v_i_3648_ = v_n_3653_;
goto _start;
}
else
{
uint8_t v___x_3684_; 
v___x_3684_ = l_Lean_MacroScopesView_isSuffixOf(v_givenNameView_3646_, v_fullDeclView_3676_);
lean_dec_ref(v_fullDeclView_3676_);
if (v___x_3684_ == 0)
{
v_i_3648_ = v_n_3653_;
goto _start;
}
else
{
lean_dec(v_n_3653_);
lean_dec_ref(v_givenNameView_3646_);
lean_dec(v___x_3645_);
lean_inc_ref(v___x_3657_);
return v___x_3657_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3690_; 
lean_dec(v___x_3663_);
lean_inc(v_val_3659_);
v___x_3690_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___lam__0(v_val_3659_, v_givenName_3642_);
v___y_3655_ = v___x_3690_;
goto v___jp_3654_;
}
}
else
{
v_i_3648_ = v_n_3653_;
goto _start;
}
}
}
v___jp_3654_:
{
if (lean_obj_tag(v___y_3655_) == 0)
{
v_i_3648_ = v_n_3653_;
goto _start;
}
else
{
lean_dec(v_n_3653_);
lean_dec_ref(v_givenNameView_3646_);
lean_dec(v___x_3645_);
return v___y_3655_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_givenName_3692_, lean_object* v_skipAuxDecl_3693_, lean_object* v_auxDeclToFullName_3694_, lean_object* v___x_3695_, lean_object* v_givenNameView_3696_, lean_object* v_as_3697_, lean_object* v_i_3698_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3699_; lean_object* v_res_3700_; 
v_skipAuxDecl_boxed_3699_ = lean_unbox(v_skipAuxDecl_3693_);
v_res_3700_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(v_givenName_3692_, v_skipAuxDecl_boxed_3699_, v_auxDeclToFullName_3694_, v___x_3695_, v_givenNameView_3696_, v_as_3697_, v_i_3698_);
lean_dec_ref(v_as_3697_);
lean_dec(v_auxDeclToFullName_3694_);
lean_dec(v_givenName_3692_);
return v_res_3700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg(lean_object* v_givenName_3701_, uint8_t v_skipAuxDecl_3702_, lean_object* v_auxDeclToFullName_3703_, lean_object* v___x_3704_, lean_object* v_givenNameView_3705_, lean_object* v_as_3706_, lean_object* v_i_3707_){
_start:
{
lean_object* v_zero_3708_; uint8_t v_isZero_3709_; 
v_zero_3708_ = lean_unsigned_to_nat(0u);
v_isZero_3709_ = lean_nat_dec_eq(v_i_3707_, v_zero_3708_);
if (v_isZero_3709_ == 1)
{
lean_object* v___x_3710_; 
lean_dec(v_i_3707_);
lean_dec_ref(v_givenNameView_3705_);
lean_dec(v___x_3704_);
v___x_3710_ = lean_box(0);
return v___x_3710_;
}
else
{
lean_object* v_one_3711_; lean_object* v_n_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v_one_3711_ = lean_unsigned_to_nat(1u);
v_n_3712_ = lean_nat_sub(v_i_3707_, v_one_3711_);
lean_dec(v_i_3707_);
v___x_3713_ = lean_array_fget_borrowed(v_as_3706_, v_n_3712_);
lean_inc_ref(v_givenNameView_3705_);
lean_inc(v___x_3704_);
v___x_3714_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8(v_givenName_3701_, v_skipAuxDecl_3702_, v_auxDeclToFullName_3703_, v___x_3704_, v_givenNameView_3705_, v___x_3713_);
if (lean_obj_tag(v___x_3714_) == 0)
{
v_i_3707_ = v_n_3712_;
goto _start;
}
else
{
lean_dec(v_n_3712_);
lean_dec_ref(v_givenNameView_3705_);
lean_dec(v___x_3704_);
return v___x_3714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8(lean_object* v_givenName_3716_, uint8_t v_skipAuxDecl_3717_, lean_object* v_auxDeclToFullName_3718_, lean_object* v___x_3719_, lean_object* v_givenNameView_3720_, lean_object* v_x_3721_){
_start:
{
if (lean_obj_tag(v_x_3721_) == 0)
{
lean_object* v_cs_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; 
v_cs_3722_ = lean_ctor_get(v_x_3721_, 0);
v___x_3723_ = lean_array_get_size(v_cs_3722_);
v___x_3724_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg(v_givenName_3716_, v_skipAuxDecl_3717_, v_auxDeclToFullName_3718_, v___x_3719_, v_givenNameView_3720_, v_cs_3722_, v___x_3723_);
return v___x_3724_;
}
else
{
lean_object* v_vs_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; 
v_vs_3725_ = lean_ctor_get(v_x_3721_, 0);
v___x_3726_ = lean_array_get_size(v_vs_3725_);
v___x_3727_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(v_givenName_3716_, v_skipAuxDecl_3717_, v_auxDeclToFullName_3718_, v___x_3719_, v_givenNameView_3720_, v_vs_3725_, v___x_3726_);
return v___x_3727_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8___boxed(lean_object* v_givenName_3728_, lean_object* v_skipAuxDecl_3729_, lean_object* v_auxDeclToFullName_3730_, lean_object* v___x_3731_, lean_object* v_givenNameView_3732_, lean_object* v_x_3733_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3734_; lean_object* v_res_3735_; 
v_skipAuxDecl_boxed_3734_ = lean_unbox(v_skipAuxDecl_3729_);
v_res_3735_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8(v_givenName_3728_, v_skipAuxDecl_boxed_3734_, v_auxDeclToFullName_3730_, v___x_3731_, v_givenNameView_3732_, v_x_3733_);
lean_dec_ref(v_x_3733_);
lean_dec(v_auxDeclToFullName_3730_);
lean_dec(v_givenName_3728_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg___boxed(lean_object* v_givenName_3736_, lean_object* v_skipAuxDecl_3737_, lean_object* v_auxDeclToFullName_3738_, lean_object* v___x_3739_, lean_object* v_givenNameView_3740_, lean_object* v_as_3741_, lean_object* v_i_3742_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3743_; lean_object* v_res_3744_; 
v_skipAuxDecl_boxed_3743_ = lean_unbox(v_skipAuxDecl_3737_);
v_res_3744_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg(v_givenName_3736_, v_skipAuxDecl_boxed_3743_, v_auxDeclToFullName_3738_, v___x_3739_, v_givenNameView_3740_, v_as_3741_, v_i_3742_);
lean_dec_ref(v_as_3741_);
lean_dec(v_auxDeclToFullName_3738_);
lean_dec(v_givenName_3736_);
return v_res_3744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6(lean_object* v_givenName_3745_, uint8_t v_skipAuxDecl_3746_, lean_object* v_auxDeclToFullName_3747_, lean_object* v___x_3748_, lean_object* v_givenNameView_3749_, lean_object* v_t_3750_){
_start:
{
lean_object* v_root_3751_; lean_object* v_tail_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; 
v_root_3751_ = lean_ctor_get(v_t_3750_, 0);
v_tail_3752_ = lean_ctor_get(v_t_3750_, 1);
v___x_3753_ = lean_array_get_size(v_tail_3752_);
lean_inc_ref(v_givenNameView_3749_);
lean_inc(v___x_3748_);
v___x_3754_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(v_givenName_3745_, v_skipAuxDecl_3746_, v_auxDeclToFullName_3747_, v___x_3748_, v_givenNameView_3749_, v_tail_3752_, v___x_3753_);
if (lean_obj_tag(v___x_3754_) == 0)
{
lean_object* v___x_3755_; 
v___x_3755_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8(v_givenName_3745_, v_skipAuxDecl_3746_, v_auxDeclToFullName_3747_, v___x_3748_, v_givenNameView_3749_, v_root_3751_);
return v___x_3755_;
}
else
{
lean_dec_ref(v_givenNameView_3749_);
lean_dec(v___x_3748_);
return v___x_3754_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6___boxed(lean_object* v_givenName_3756_, lean_object* v_skipAuxDecl_3757_, lean_object* v_auxDeclToFullName_3758_, lean_object* v___x_3759_, lean_object* v_givenNameView_3760_, lean_object* v_t_3761_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3762_; lean_object* v_res_3763_; 
v_skipAuxDecl_boxed_3762_ = lean_unbox(v_skipAuxDecl_3757_);
v_res_3763_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6(v_givenName_3756_, v_skipAuxDecl_boxed_3762_, v_auxDeclToFullName_3758_, v___x_3759_, v_givenNameView_3760_, v_t_3761_);
lean_dec_ref(v_t_3761_);
lean_dec(v_auxDeclToFullName_3758_);
lean_dec(v_givenName_3756_);
return v_res_3763_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0(lean_object* v_auxDeclToFullName_3764_, lean_object* v_currNamespace_3765_, lean_object* v_decls_3766_, lean_object* v_givenNameView_3767_, uint8_t v_skipAuxDecl_3768_){
_start:
{
lean_object* v_givenName_3769_; lean_object* v_localDecl_x3f_3770_; 
lean_inc_ref(v_givenNameView_3767_);
v_givenName_3769_ = l_Lean_MacroScopesView_review(v_givenNameView_3767_);
v_localDecl_x3f_3770_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6(v_givenName_3769_, v_skipAuxDecl_3768_, v_auxDeclToFullName_3764_, v_currNamespace_3765_, v_givenNameView_3767_, v_decls_3766_);
if (lean_obj_tag(v_localDecl_x3f_3770_) == 0)
{
if (v_skipAuxDecl_3768_ == 0)
{
lean_object* v___x_3771_; 
v___x_3771_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7(v_localDecl_x3f_3770_, v_givenName_3769_, v_decls_3766_);
lean_dec(v_givenName_3769_);
return v___x_3771_;
}
else
{
lean_dec(v_givenName_3769_);
return v_localDecl_x3f_3770_;
}
}
else
{
lean_dec(v_givenName_3769_);
return v_localDecl_x3f_3770_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0___boxed(lean_object* v_auxDeclToFullName_3772_, lean_object* v_currNamespace_3773_, lean_object* v_decls_3774_, lean_object* v_givenNameView_3775_, lean_object* v_skipAuxDecl_3776_){
_start:
{
uint8_t v_skipAuxDecl_boxed_3777_; lean_object* v_res_3778_; 
v_skipAuxDecl_boxed_3777_ = lean_unbox(v_skipAuxDecl_3776_);
v_res_3778_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0(v_auxDeclToFullName_3772_, v_currNamespace_3773_, v_decls_3774_, v_givenNameView_3775_, v_skipAuxDecl_boxed_3777_);
lean_dec_ref(v_decls_3774_);
lean_dec(v_auxDeclToFullName_3772_);
return v_res_3778_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(lean_object* v_n_3779_, lean_object* v___y_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_, lean_object* v___y_3785_){
_start:
{
lean_object* v_lctx_3787_; lean_object* v_toCold_3788_; lean_object* v_decls_3789_; lean_object* v_auxDeclToFullName_3790_; lean_object* v_currNamespace_3791_; lean_object* v_view_3792_; lean_object* v_name_3793_; lean_object* v_findLocalDecl_x3f_3794_; lean_object* v___x_3795_; uint8_t v___x_3796_; lean_object* v___x_3797_; 
v_lctx_3787_ = lean_ctor_get(v___y_3782_, 2);
v_toCold_3788_ = lean_ctor_get(v___y_3784_, 0);
v_decls_3789_ = lean_ctor_get(v_lctx_3787_, 1);
v_auxDeclToFullName_3790_ = lean_ctor_get(v_lctx_3787_, 2);
v_currNamespace_3791_ = lean_ctor_get(v_toCold_3788_, 4);
v_view_3792_ = l_Lean_extractMacroScopes(v_n_3779_);
v_name_3793_ = lean_ctor_get(v_view_3792_, 0);
lean_inc(v_name_3793_);
lean_inc_ref(v_decls_3789_);
lean_inc(v_currNamespace_3791_);
lean_inc(v_auxDeclToFullName_3790_);
v_findLocalDecl_x3f_3794_ = lean_alloc_closure((void*)(l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___lam__0___boxed), 5, 3);
lean_closure_set(v_findLocalDecl_x3f_3794_, 0, v_auxDeclToFullName_3790_);
lean_closure_set(v_findLocalDecl_x3f_3794_, 1, v_currNamespace_3791_);
lean_closure_set(v_findLocalDecl_x3f_3794_, 2, v_decls_3789_);
v___x_3795_ = lean_box(0);
v___x_3796_ = 0;
v___x_3797_ = l___private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8(v_view_3792_, v_findLocalDecl_x3f_3794_, v_name_3793_, v___x_3795_, v___x_3796_, v___y_3780_, v___y_3781_, v___y_3782_, v___y_3783_, v___y_3784_, v___y_3785_);
lean_dec_ref(v_view_3792_);
return v___x_3797_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5___boxed(lean_object* v_n_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_){
_start:
{
lean_object* v_res_3806_; 
v_res_3806_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(v_n_3798_, v___y_3799_, v___y_3800_, v___y_3801_, v___y_3802_, v___y_3803_, v___y_3804_);
lean_dec(v___y_3804_);
lean_dec_ref(v___y_3803_);
lean_dec(v___y_3802_);
lean_dec_ref(v___y_3801_);
lean_dec(v___y_3800_);
lean_dec_ref(v___y_3799_);
return v_res_3806_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg(lean_object* v_as_x27_3807_, lean_object* v_b_3808_){
_start:
{
if (lean_obj_tag(v_as_x27_3807_) == 0)
{
lean_object* v___x_3810_; 
v___x_3810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3810_, 0, v_b_3808_);
return v___x_3810_;
}
else
{
lean_object* v_head_3811_; lean_object* v_tail_3812_; lean_object* v_config_3813_; lean_object* v_extensions_3814_; lean_object* v_extra_3815_; lean_object* v_extraInj_3816_; lean_object* v_extraFacts_3817_; lean_object* v_symPrios_3818_; lean_object* v_norm_3819_; lean_object* v_normProcs_3820_; lean_object* v_anchorRefs_x3f_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3830_; 
v_head_3811_ = lean_ctor_get(v_as_x27_3807_, 0);
v_tail_3812_ = lean_ctor_get(v_as_x27_3807_, 1);
v_config_3813_ = lean_ctor_get(v_b_3808_, 0);
v_extensions_3814_ = lean_ctor_get(v_b_3808_, 1);
v_extra_3815_ = lean_ctor_get(v_b_3808_, 2);
v_extraInj_3816_ = lean_ctor_get(v_b_3808_, 3);
v_extraFacts_3817_ = lean_ctor_get(v_b_3808_, 4);
v_symPrios_3818_ = lean_ctor_get(v_b_3808_, 5);
v_norm_3819_ = lean_ctor_get(v_b_3808_, 6);
v_normProcs_3820_ = lean_ctor_get(v_b_3808_, 7);
v_anchorRefs_x3f_3821_ = lean_ctor_get(v_b_3808_, 8);
v_isSharedCheck_3830_ = !lean_is_exclusive(v_b_3808_);
if (v_isSharedCheck_3830_ == 0)
{
v___x_3823_ = v_b_3808_;
v_isShared_3824_ = v_isSharedCheck_3830_;
goto v_resetjp_3822_;
}
else
{
lean_inc(v_anchorRefs_x3f_3821_);
lean_inc(v_normProcs_3820_);
lean_inc(v_norm_3819_);
lean_inc(v_symPrios_3818_);
lean_inc(v_extraFacts_3817_);
lean_inc(v_extraInj_3816_);
lean_inc(v_extra_3815_);
lean_inc(v_extensions_3814_);
lean_inc(v_config_3813_);
lean_dec(v_b_3808_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3830_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
lean_object* v___x_3825_; lean_object* v___x_3827_; 
lean_inc(v_head_3811_);
v___x_3825_ = l_Lean_PersistentArray_push___redArg(v_extra_3815_, v_head_3811_);
if (v_isShared_3824_ == 0)
{
lean_ctor_set(v___x_3823_, 2, v___x_3825_);
v___x_3827_ = v___x_3823_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3829_; 
v_reuseFailAlloc_3829_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_3829_, 0, v_config_3813_);
lean_ctor_set(v_reuseFailAlloc_3829_, 1, v_extensions_3814_);
lean_ctor_set(v_reuseFailAlloc_3829_, 2, v___x_3825_);
lean_ctor_set(v_reuseFailAlloc_3829_, 3, v_extraInj_3816_);
lean_ctor_set(v_reuseFailAlloc_3829_, 4, v_extraFacts_3817_);
lean_ctor_set(v_reuseFailAlloc_3829_, 5, v_symPrios_3818_);
lean_ctor_set(v_reuseFailAlloc_3829_, 6, v_norm_3819_);
lean_ctor_set(v_reuseFailAlloc_3829_, 7, v_normProcs_3820_);
lean_ctor_set(v_reuseFailAlloc_3829_, 8, v_anchorRefs_x3f_3821_);
v___x_3827_ = v_reuseFailAlloc_3829_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
v_as_x27_3807_ = v_tail_3812_;
v_b_3808_ = v___x_3827_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg___boxed(lean_object* v_as_x27_3831_, lean_object* v_b_3832_, lean_object* v___y_3833_){
_start:
{
lean_object* v_res_3834_; 
v_res_3834_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg(v_as_x27_3831_, v_b_3832_);
lean_dec(v_as_x27_3831_);
return v_res_3834_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1(void){
_start:
{
lean_object* v___x_3836_; lean_object* v___x_3837_; 
v___x_3836_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__0));
v___x_3837_ = l_Lean_stringToMessageData(v___x_3836_);
return v___x_3837_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3(void){
_start:
{
lean_object* v___x_3839_; lean_object* v___x_3840_; 
v___x_3839_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__2));
v___x_3840_ = l_Lean_stringToMessageData(v___x_3839_);
return v___x_3840_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5(void){
_start:
{
lean_object* v___x_3842_; lean_object* v___x_3843_; 
v___x_3842_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__4));
v___x_3843_ = l_Lean_stringToMessageData(v___x_3842_);
return v___x_3843_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7(void){
_start:
{
lean_object* v___x_3845_; lean_object* v___x_3846_; 
v___x_3845_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__6));
v___x_3846_ = l_Lean_stringToMessageData(v___x_3845_);
return v___x_3846_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9(void){
_start:
{
lean_object* v___x_3848_; lean_object* v___x_3849_; 
v___x_3848_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__8));
v___x_3849_ = l_Lean_stringToMessageData(v___x_3848_);
return v___x_3849_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11(void){
_start:
{
lean_object* v___x_3851_; lean_object* v___x_3852_; 
v___x_3851_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__10));
v___x_3852_ = l_Lean_stringToMessageData(v___x_3851_);
return v___x_3852_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13(void){
_start:
{
lean_object* v___x_3854_; lean_object* v___x_3855_; 
v___x_3854_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__12));
v___x_3855_ = l_Lean_stringToMessageData(v___x_3854_);
return v___x_3855_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15(void){
_start:
{
lean_object* v___x_3857_; lean_object* v___x_3858_; 
v___x_3857_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__14));
v___x_3858_ = l_Lean_stringToMessageData(v___x_3857_);
return v___x_3858_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17(void){
_start:
{
lean_object* v___x_3860_; lean_object* v___x_3861_; 
v___x_3860_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__16));
v___x_3861_ = l_Lean_stringToMessageData(v___x_3860_);
return v___x_3861_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19(void){
_start:
{
lean_object* v___x_3863_; lean_object* v___x_3864_; 
v___x_3863_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__18));
v___x_3864_ = l_Lean_stringToMessageData(v___x_3863_);
return v___x_3864_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21(void){
_start:
{
lean_object* v___x_3866_; lean_object* v___x_3867_; 
v___x_3866_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__20));
v___x_3867_ = l_Lean_stringToMessageData(v___x_3866_);
return v___x_3867_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23(void){
_start:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; 
v___x_3869_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__22));
v___x_3870_ = l_Lean_stringToMessageData(v___x_3869_);
return v___x_3870_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25(void){
_start:
{
lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3872_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__24));
v___x_3873_ = l_Lean_stringToMessageData(v___x_3872_);
return v___x_3873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam(lean_object* v_params_3874_, lean_object* v_p_3875_, lean_object* v_mod_x3f_3876_, lean_object* v_id_3877_, uint8_t v_minIndexable_3878_, uint8_t v_only_3879_, uint8_t v_incremental_3880_, lean_object* v_a_3881_, lean_object* v_a_3882_, lean_object* v_a_3883_, lean_object* v_a_3884_, lean_object* v_a_3885_, lean_object* v_a_3886_){
_start:
{
lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3893_; lean_object* v___y_3894_; lean_object* v___y_3895_; uint8_t v___y_3899_; lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; lean_object* v___y_3948_; uint8_t v___y_3991_; lean_object* v___y_3992_; lean_object* v___y_3993_; lean_object* v___y_3994_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; lean_object* v___y_3998_; lean_object* v_a_4064_; lean_object* v___y_4289_; lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; 
v___x_4300_ = l_Lean_Meta_Grind_instInhabitedExtensionState_default;
v___x_4301_ = lean_box(0);
lean_inc(v_id_3877_);
v___x_4302_ = l_Lean_Elab_realizeGlobalConstNoOverloadWithInfo(v_id_3877_, v___x_4301_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4302_) == 0)
{
lean_object* v_a_4303_; 
v_a_4303_ = lean_ctor_get(v___x_4302_, 0);
lean_inc(v_a_4303_);
lean_dec_ref_known(v___x_4302_, 1);
v_a_4064_ = v_a_4303_;
goto v___jp_4063_;
}
else
{
lean_object* v_a_4304_; lean_object* v___x_4306_; uint8_t v_isShared_4307_; uint8_t v_isSharedCheck_4379_; 
v_a_4304_ = lean_ctor_get(v___x_4302_, 0);
v_isSharedCheck_4379_ = !lean_is_exclusive(v___x_4302_);
if (v_isSharedCheck_4379_ == 0)
{
v___x_4306_ = v___x_4302_;
v_isShared_4307_ = v_isSharedCheck_4379_;
goto v_resetjp_4305_;
}
else
{
lean_inc(v_a_4304_);
lean_dec(v___x_4302_);
v___x_4306_ = lean_box(0);
v_isShared_4307_ = v_isSharedCheck_4379_;
goto v_resetjp_4305_;
}
v_resetjp_4305_:
{
uint8_t v___x_4308_; 
v___x_4308_ = l_Lean_Exception_isInterrupt(v_a_4304_);
if (v___x_4308_ == 0)
{
uint8_t v___x_4309_; 
lean_inc(v_a_4304_);
v___x_4309_ = l_Lean_Exception_isRuntime(v_a_4304_);
if (v___x_4309_ == 0)
{
lean_object* v___x_4310_; lean_object* v___x_4311_; 
lean_del_object(v___x_4306_);
v___x_4310_ = l_Lean_TSyntax_getId(v_id_3877_);
lean_inc(v___x_4310_);
v___x_4311_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(v___x_4310_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4311_) == 0)
{
lean_object* v_a_4312_; 
v_a_4312_ = lean_ctor_get(v___x_4311_, 0);
lean_inc(v_a_4312_);
lean_dec_ref_known(v___x_4311_, 1);
if (lean_obj_tag(v_a_4312_) == 0)
{
lean_object* v___x_4313_; 
v___x_4313_ = l_Lean_Meta_Grind_getExtension_x3f(v___x_4310_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4313_) == 0)
{
lean_object* v_a_4314_; lean_object* v___x_4316_; uint8_t v_isShared_4317_; uint8_t v_isSharedCheck_4342_; 
v_a_4314_ = lean_ctor_get(v___x_4313_, 0);
v_isSharedCheck_4342_ = !lean_is_exclusive(v___x_4313_);
if (v_isSharedCheck_4342_ == 0)
{
v___x_4316_ = v___x_4313_;
v_isShared_4317_ = v_isSharedCheck_4342_;
goto v_resetjp_4315_;
}
else
{
lean_inc(v_a_4314_);
lean_dec(v___x_4313_);
v___x_4316_ = lean_box(0);
v_isShared_4317_ = v_isSharedCheck_4342_;
goto v_resetjp_4315_;
}
v_resetjp_4315_:
{
if (lean_obj_tag(v_a_4314_) == 1)
{
lean_del_object(v___x_4316_);
lean_dec(v_a_4304_);
if (lean_obj_tag(v_mod_x3f_3876_) == 1)
{
lean_object* v_val_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v_a_4325_; lean_object* v___x_4327_; uint8_t v_isShared_4328_; uint8_t v_isSharedCheck_4332_; 
lean_dec_ref_known(v_a_4314_, 1);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_val_4318_ = lean_ctor_get(v_mod_x3f_3876_, 0);
lean_inc(v_val_4318_);
lean_dec_ref_known(v_mod_x3f_3876_, 1);
v___x_4319_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__21);
v___x_4320_ = l_Lean_MessageData_ofName(v___x_4310_);
v___x_4321_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4321_, 0, v___x_4319_);
lean_ctor_set(v___x_4321_, 1, v___x_4320_);
v___x_4322_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_warnRedundantEMatchArg___closed__5);
v___x_4323_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4323_, 0, v___x_4321_);
lean_ctor_set(v___x_4323_, 1, v___x_4322_);
v___x_4324_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_val_4318_, v___x_4323_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
lean_dec(v_val_4318_);
v_a_4325_ = lean_ctor_get(v___x_4324_, 0);
v_isSharedCheck_4332_ = !lean_is_exclusive(v___x_4324_);
if (v_isSharedCheck_4332_ == 0)
{
v___x_4327_ = v___x_4324_;
v_isShared_4328_ = v_isSharedCheck_4332_;
goto v_resetjp_4326_;
}
else
{
lean_inc(v_a_4325_);
lean_dec(v___x_4324_);
v___x_4327_ = lean_box(0);
v_isShared_4328_ = v_isSharedCheck_4332_;
goto v_resetjp_4326_;
}
v_resetjp_4326_:
{
lean_object* v___x_4330_; 
if (v_isShared_4328_ == 0)
{
v___x_4330_ = v___x_4327_;
goto v_reusejp_4329_;
}
else
{
lean_object* v_reuseFailAlloc_4331_; 
v_reuseFailAlloc_4331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4331_, 0, v_a_4325_);
v___x_4330_ = v_reuseFailAlloc_4331_;
goto v_reusejp_4329_;
}
v_reusejp_4329_:
{
return v___x_4330_;
}
}
}
else
{
lean_object* v_val_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; 
lean_dec(v___x_4310_);
v_val_4333_ = lean_ctor_get(v_a_4314_, 0);
lean_inc(v_val_4333_);
lean_dec_ref_known(v_a_4314_, 1);
v___x_4334_ = lean_box(0);
lean_inc_ref(v_params_3874_);
v___x_4335_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___lam__0(v_params_3874_, v_val_4333_, v___x_4300_, v___x_4309_, v___x_4334_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v___y_4289_ = v___x_4335_;
goto v___jp_4288_;
}
}
else
{
lean_object* v___x_4336_; uint8_t v___x_4337_; 
lean_dec(v_a_4314_);
v___x_4336_ = l_Lean_Name_getPrefix(v___x_4310_);
lean_dec(v___x_4310_);
v___x_4337_ = l_Lean_Name_isAnonymous(v___x_4336_);
lean_dec(v___x_4336_);
if (v___x_4337_ == 0)
{
lean_object* v___x_4338_; 
lean_del_object(v___x_4316_);
lean_dec(v_a_4304_);
v___x_4338_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_params_3874_, v_p_3875_, v_mod_x3f_3876_, v_id_3877_, v_minIndexable_3878_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
return v___x_4338_;
}
else
{
lean_object* v___x_4340_; 
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
if (v_isShared_4317_ == 0)
{
lean_ctor_set_tag(v___x_4316_, 1);
lean_ctor_set(v___x_4316_, 0, v_a_4304_);
v___x_4340_ = v___x_4316_;
goto v_reusejp_4339_;
}
else
{
lean_object* v_reuseFailAlloc_4341_; 
v_reuseFailAlloc_4341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4341_, 0, v_a_4304_);
v___x_4340_ = v_reuseFailAlloc_4341_;
goto v_reusejp_4339_;
}
v_reusejp_4339_:
{
return v___x_4340_;
}
}
}
}
}
else
{
lean_object* v_a_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4350_; 
lean_dec(v___x_4310_);
lean_dec(v_a_4304_);
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4343_ = lean_ctor_get(v___x_4313_, 0);
v_isSharedCheck_4350_ = !lean_is_exclusive(v___x_4313_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4345_ = v___x_4313_;
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_a_4343_);
lean_dec(v___x_4313_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v___x_4348_; 
if (v_isShared_4346_ == 0)
{
v___x_4348_ = v___x_4345_;
goto v_reusejp_4347_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v_a_4343_);
v___x_4348_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4347_;
}
v_reusejp_4347_:
{
return v___x_4348_;
}
}
}
}
else
{
lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v_a_4357_; lean_object* v___x_4359_; uint8_t v_isShared_4360_; uint8_t v_isSharedCheck_4364_; 
lean_dec_ref_known(v_a_4312_, 1);
lean_dec(v___x_4310_);
lean_dec(v_a_4304_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4351_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__23);
lean_inc(v_id_3877_);
v___x_4352_ = l_Lean_MessageData_ofSyntax(v_id_3877_);
v___x_4353_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4353_, 0, v___x_4351_);
lean_ctor_set(v___x_4353_, 1, v___x_4352_);
v___x_4354_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__25);
v___x_4355_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4355_, 0, v___x_4353_);
lean_ctor_set(v___x_4355_, 1, v___x_4354_);
v___x_4356_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_id_3877_, v___x_4355_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
lean_dec(v_id_3877_);
v_a_4357_ = lean_ctor_get(v___x_4356_, 0);
v_isSharedCheck_4364_ = !lean_is_exclusive(v___x_4356_);
if (v_isSharedCheck_4364_ == 0)
{
v___x_4359_ = v___x_4356_;
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
else
{
lean_inc(v_a_4357_);
lean_dec(v___x_4356_);
v___x_4359_ = lean_box(0);
v_isShared_4360_ = v_isSharedCheck_4364_;
goto v_resetjp_4358_;
}
v_resetjp_4358_:
{
lean_object* v___x_4362_; 
if (v_isShared_4360_ == 0)
{
v___x_4362_ = v___x_4359_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4363_; 
v_reuseFailAlloc_4363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4363_, 0, v_a_4357_);
v___x_4362_ = v_reuseFailAlloc_4363_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
return v___x_4362_;
}
}
}
}
else
{
lean_object* v_a_4365_; lean_object* v___x_4367_; uint8_t v_isShared_4368_; uint8_t v_isSharedCheck_4372_; 
lean_dec(v___x_4310_);
lean_dec(v_a_4304_);
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4365_ = lean_ctor_get(v___x_4311_, 0);
v_isSharedCheck_4372_ = !lean_is_exclusive(v___x_4311_);
if (v_isSharedCheck_4372_ == 0)
{
v___x_4367_ = v___x_4311_;
v_isShared_4368_ = v_isSharedCheck_4372_;
goto v_resetjp_4366_;
}
else
{
lean_inc(v_a_4365_);
lean_dec(v___x_4311_);
v___x_4367_ = lean_box(0);
v_isShared_4368_ = v_isSharedCheck_4372_;
goto v_resetjp_4366_;
}
v_resetjp_4366_:
{
lean_object* v___x_4370_; 
if (v_isShared_4368_ == 0)
{
v___x_4370_ = v___x_4367_;
goto v_reusejp_4369_;
}
else
{
lean_object* v_reuseFailAlloc_4371_; 
v_reuseFailAlloc_4371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4371_, 0, v_a_4365_);
v___x_4370_ = v_reuseFailAlloc_4371_;
goto v_reusejp_4369_;
}
v_reusejp_4369_:
{
return v___x_4370_;
}
}
}
}
else
{
lean_object* v___x_4374_; 
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
if (v_isShared_4307_ == 0)
{
v___x_4374_ = v___x_4306_;
goto v_reusejp_4373_;
}
else
{
lean_object* v_reuseFailAlloc_4375_; 
v_reuseFailAlloc_4375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4375_, 0, v_a_4304_);
v___x_4374_ = v_reuseFailAlloc_4375_;
goto v_reusejp_4373_;
}
v_reusejp_4373_:
{
return v___x_4374_;
}
}
}
else
{
lean_object* v___x_4377_; 
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
if (v_isShared_4307_ == 0)
{
v___x_4377_ = v___x_4306_;
goto v_reusejp_4376_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v_a_4304_);
v___x_4377_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4376_;
}
v_reusejp_4376_:
{
return v___x_4377_;
}
}
}
}
v___jp_3888_:
{
lean_object* v_ctors_3896_; lean_object* v___x_3897_; 
v_ctors_3896_ = lean_ctor_get(v___y_3889_, 4);
lean_inc(v_ctors_3896_);
lean_dec_ref(v___y_3889_);
v___x_3897_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg(v_p_3875_, v_id_3877_, v_minIndexable_3878_, v_ctors_3896_, v_params_3874_, v___y_3892_, v___y_3893_, v___y_3894_, v___y_3895_);
lean_dec(v_ctors_3896_);
lean_dec(v_p_3875_);
return v___x_3897_;
}
v___jp_3898_:
{
lean_object* v___x_3905_; 
v___x_3905_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_3878_, v___y_3901_, v___y_3902_, v___y_3903_, v___y_3904_);
if (lean_obj_tag(v___x_3905_) == 0)
{
lean_object* v_toCold_3906_; lean_object* v_currRecDepth_3907_; lean_object* v_ref_3908_; uint16_t v_optionFlags_3909_; uint8_t v_suppressElabErrors_3910_; uint8_t v_isRecordingDeps_3911_; lean_object* v_ref_3912_; lean_object* v___x_3913_; lean_object* v___x_3914_; 
lean_dec_ref_known(v___x_3905_, 1);
v_toCold_3906_ = lean_ctor_get(v___y_3903_, 0);
v_currRecDepth_3907_ = lean_ctor_get(v___y_3903_, 1);
v_ref_3908_ = lean_ctor_get(v___y_3903_, 2);
v_optionFlags_3909_ = lean_ctor_get_uint16(v___y_3903_, sizeof(void*)*3);
v_suppressElabErrors_3910_ = lean_ctor_get_uint8(v___y_3903_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3911_ = lean_ctor_get_uint8(v___y_3903_, sizeof(void*)*3 + 3);
v_ref_3912_ = l_Lean_replaceRef(v_p_3875_, v_ref_3908_);
lean_dec(v_p_3875_);
lean_inc(v_currRecDepth_3907_);
lean_inc_ref(v_toCold_3906_);
v___x_3913_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3913_, 0, v_toCold_3906_);
lean_ctor_set(v___x_3913_, 1, v_currRecDepth_3907_);
lean_ctor_set(v___x_3913_, 2, v_ref_3912_);
lean_ctor_set_uint16(v___x_3913_, sizeof(void*)*3, v_optionFlags_3909_);
lean_ctor_set_uint8(v___x_3913_, sizeof(void*)*3 + 2, v_suppressElabErrors_3910_);
lean_ctor_set_uint8(v___x_3913_, sizeof(void*)*3 + 3, v_isRecordingDeps_3911_);
lean_inc(v___y_3900_);
v___x_3914_ = l_Lean_Meta_Grind_validateCasesAttr(v___y_3900_, v___y_3899_, v___x_3913_, v___y_3904_);
lean_dec_ref_known(v___x_3913_, 3);
if (lean_obj_tag(v___x_3914_) == 0)
{
lean_object* v___x_3916_; uint8_t v_isShared_3917_; uint8_t v_isSharedCheck_3922_; 
v_isSharedCheck_3922_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3922_ == 0)
{
lean_object* v_unused_3923_; 
v_unused_3923_ = lean_ctor_get(v___x_3914_, 0);
lean_dec(v_unused_3923_);
v___x_3916_ = v___x_3914_;
v_isShared_3917_ = v_isSharedCheck_3922_;
goto v_resetjp_3915_;
}
else
{
lean_dec(v___x_3914_);
v___x_3916_ = lean_box(0);
v_isShared_3917_ = v_isSharedCheck_3922_;
goto v_resetjp_3915_;
}
v_resetjp_3915_:
{
lean_object* v___x_3918_; lean_object* v___x_3920_; 
v___x_3918_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes(v_params_3874_, v___y_3900_, v___y_3899_);
if (v_isShared_3917_ == 0)
{
lean_ctor_set(v___x_3916_, 0, v___x_3918_);
v___x_3920_ = v___x_3916_;
goto v_reusejp_3919_;
}
else
{
lean_object* v_reuseFailAlloc_3921_; 
v_reuseFailAlloc_3921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3921_, 0, v___x_3918_);
v___x_3920_ = v_reuseFailAlloc_3921_;
goto v_reusejp_3919_;
}
v_reusejp_3919_:
{
return v___x_3920_;
}
}
}
else
{
lean_object* v_a_3924_; lean_object* v___x_3926_; uint8_t v_isShared_3927_; uint8_t v_isSharedCheck_3931_; 
lean_dec(v___y_3900_);
lean_dec_ref(v_params_3874_);
v_a_3924_ = lean_ctor_get(v___x_3914_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3926_ = v___x_3914_;
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
else
{
lean_inc(v_a_3924_);
lean_dec(v___x_3914_);
v___x_3926_ = lean_box(0);
v_isShared_3927_ = v_isSharedCheck_3931_;
goto v_resetjp_3925_;
}
v_resetjp_3925_:
{
lean_object* v___x_3929_; 
if (v_isShared_3927_ == 0)
{
v___x_3929_ = v___x_3926_;
goto v_reusejp_3928_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v_a_3924_);
v___x_3929_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3928_;
}
v_reusejp_3928_:
{
return v___x_3929_;
}
}
}
}
else
{
lean_object* v_a_3932_; lean_object* v___x_3934_; uint8_t v_isShared_3935_; uint8_t v_isSharedCheck_3939_; 
lean_dec(v___y_3900_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_3932_ = lean_ctor_get(v___x_3905_, 0);
v_isSharedCheck_3939_ = !lean_is_exclusive(v___x_3905_);
if (v_isSharedCheck_3939_ == 0)
{
v___x_3934_ = v___x_3905_;
v_isShared_3935_ = v_isSharedCheck_3939_;
goto v_resetjp_3933_;
}
else
{
lean_inc(v_a_3932_);
lean_dec(v___x_3905_);
v___x_3934_ = lean_box(0);
v_isShared_3935_ = v_isSharedCheck_3939_;
goto v_resetjp_3933_;
}
v_resetjp_3933_:
{
lean_object* v___x_3937_; 
if (v_isShared_3935_ == 0)
{
v___x_3937_ = v___x_3934_;
goto v_reusejp_3936_;
}
else
{
lean_object* v_reuseFailAlloc_3938_; 
v_reuseFailAlloc_3938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3938_, 0, v_a_3932_);
v___x_3937_ = v_reuseFailAlloc_3938_;
goto v_reusejp_3936_;
}
v_reusejp_3936_:
{
return v___x_3937_;
}
}
}
}
v___jp_3940_:
{
lean_object* v___x_3949_; 
v___x_3949_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_3878_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_);
if (lean_obj_tag(v___x_3949_) == 0)
{
lean_object* v___x_3950_; lean_object* v___x_3951_; 
lean_dec_ref_known(v___x_3949_, 1);
v___x_3950_ = l_Lean_Meta_Grind_grindExt;
v___x_3951_ = l_Lean_Meta_Grind_Extension_getEMatchTheorems___redArg(v___x_3950_, v___y_3948_);
if (lean_obj_tag(v___x_3951_) == 0)
{
lean_object* v_a_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; uint8_t v___x_3957_; 
v_a_3952_ = lean_ctor_get(v___x_3951_, 0);
lean_inc(v_a_3952_);
lean_dec_ref_known(v___x_3951_, 1);
lean_inc(v___y_3942_);
v___x_3953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3953_, 0, v___y_3942_);
v___x_3954_ = l_Lean_Meta_Grind_Theorems_find___redArg(v_a_3952_, v___x_3953_);
lean_dec_ref_known(v___x_3953_, 1);
lean_dec(v_a_3952_);
v___x_3955_ = lean_box(0);
v___x_3956_ = l_List_filterTR_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__1(v___y_3941_, v___x_3954_, v___x_3955_);
lean_dec(v___y_3941_);
v___x_3957_ = l_List_isEmpty___redArg(v___x_3956_);
if (v___x_3957_ == 0)
{
lean_object* v___x_3958_; 
lean_dec(v___y_3942_);
lean_dec(v_p_3875_);
v___x_3958_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg(v___x_3956_, v_params_3874_);
lean_dec(v___x_3956_);
return v___x_3958_;
}
else
{
lean_object* v___x_3959_; uint8_t v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v_a_3966_; lean_object* v___x_3968_; uint8_t v_isShared_3969_; uint8_t v_isSharedCheck_3973_; 
lean_dec(v___x_3956_);
lean_dec_ref(v_params_3874_);
v___x_3959_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__1);
v___x_3960_ = 0;
v___x_3961_ = l_Lean_MessageData_ofConstName(v___y_3942_, v___x_3960_);
v___x_3962_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3959_);
lean_ctor_set(v___x_3962_, 1, v___x_3961_);
v___x_3963_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__3);
v___x_3964_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3964_, 0, v___x_3962_);
lean_ctor_set(v___x_3964_, 1, v___x_3963_);
v___x_3965_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_p_3875_, v___x_3964_, v___y_3943_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_);
lean_dec(v_p_3875_);
v_a_3966_ = lean_ctor_get(v___x_3965_, 0);
v_isSharedCheck_3973_ = !lean_is_exclusive(v___x_3965_);
if (v_isSharedCheck_3973_ == 0)
{
v___x_3968_ = v___x_3965_;
v_isShared_3969_ = v_isSharedCheck_3973_;
goto v_resetjp_3967_;
}
else
{
lean_inc(v_a_3966_);
lean_dec(v___x_3965_);
v___x_3968_ = lean_box(0);
v_isShared_3969_ = v_isSharedCheck_3973_;
goto v_resetjp_3967_;
}
v_resetjp_3967_:
{
lean_object* v___x_3971_; 
if (v_isShared_3969_ == 0)
{
v___x_3971_ = v___x_3968_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v_a_3966_);
v___x_3971_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
return v___x_3971_;
}
}
}
}
else
{
lean_object* v_a_3974_; lean_object* v___x_3976_; uint8_t v_isShared_3977_; uint8_t v_isSharedCheck_3981_; 
lean_dec(v___y_3942_);
lean_dec(v___y_3941_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_3974_ = lean_ctor_get(v___x_3951_, 0);
v_isSharedCheck_3981_ = !lean_is_exclusive(v___x_3951_);
if (v_isSharedCheck_3981_ == 0)
{
v___x_3976_ = v___x_3951_;
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
else
{
lean_inc(v_a_3974_);
lean_dec(v___x_3951_);
v___x_3976_ = lean_box(0);
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
v_resetjp_3975_:
{
lean_object* v___x_3979_; 
if (v_isShared_3977_ == 0)
{
v___x_3979_ = v___x_3976_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_a_3974_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
}
else
{
lean_object* v_a_3982_; lean_object* v___x_3984_; uint8_t v_isShared_3985_; uint8_t v_isSharedCheck_3989_; 
lean_dec(v___y_3942_);
lean_dec(v___y_3941_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_3982_ = lean_ctor_get(v___x_3949_, 0);
v_isSharedCheck_3989_ = !lean_is_exclusive(v___x_3949_);
if (v_isSharedCheck_3989_ == 0)
{
v___x_3984_ = v___x_3949_;
v_isShared_3985_ = v_isSharedCheck_3989_;
goto v_resetjp_3983_;
}
else
{
lean_inc(v_a_3982_);
lean_dec(v___x_3949_);
v___x_3984_ = lean_box(0);
v_isShared_3985_ = v_isSharedCheck_3989_;
goto v_resetjp_3983_;
}
v_resetjp_3983_:
{
lean_object* v___x_3987_; 
if (v_isShared_3985_ == 0)
{
v___x_3987_ = v___x_3984_;
goto v_reusejp_3986_;
}
else
{
lean_object* v_reuseFailAlloc_3988_; 
v_reuseFailAlloc_3988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3988_, 0, v_a_3982_);
v___x_3987_ = v_reuseFailAlloc_3988_;
goto v_reusejp_3986_;
}
v_reusejp_3986_:
{
return v___x_3987_;
}
}
}
}
v___jp_3990_:
{
uint8_t v___x_3999_; lean_object* v___x_4000_; 
v___x_3999_ = 0;
lean_inc(v___y_3992_);
v___x_4000_ = l_Lean_Meta_Grind_isCasesAttrCandidate_x3f(v___y_3992_, v___x_3999_, v___y_3997_, v___y_3998_);
if (lean_obj_tag(v___x_4000_) == 0)
{
lean_object* v_a_4001_; 
v_a_4001_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_a_4001_);
lean_dec_ref_known(v___x_4000_, 1);
if (lean_obj_tag(v_a_4001_) == 1)
{
lean_object* v_val_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; 
lean_dec(v___y_3992_);
v_val_4002_ = lean_ctor_get(v_a_4001_, 0);
lean_inc_n(v_val_4002_, 2);
lean_dec_ref_known(v_a_4001_, 1);
v___x_4003_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertCasesTypes(v_params_3874_, v_val_4002_, v___x_3999_);
v___x_4004_ = l_Lean_Meta_isInductivePredicate_x3f(v_val_4002_, v___y_3995_, v___y_3996_, v___y_3997_, v___y_3998_);
if (lean_obj_tag(v___x_4004_) == 0)
{
lean_object* v_a_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4015_; 
v_a_4005_ = lean_ctor_get(v___x_4004_, 0);
v_isSharedCheck_4015_ = !lean_is_exclusive(v___x_4004_);
if (v_isSharedCheck_4015_ == 0)
{
v___x_4007_ = v___x_4004_;
v_isShared_4008_ = v_isSharedCheck_4015_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_a_4005_);
lean_dec(v___x_4004_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4015_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
if (lean_obj_tag(v_a_4005_) == 1)
{
lean_object* v_val_4009_; lean_object* v_ctors_4010_; lean_object* v___x_4011_; 
lean_del_object(v___x_4007_);
v_val_4009_ = lean_ctor_get(v_a_4005_, 0);
lean_inc(v_val_4009_);
lean_dec_ref_known(v_a_4005_, 1);
v_ctors_4010_ = lean_ctor_get(v_val_4009_, 4);
lean_inc(v_ctors_4010_);
lean_dec(v_val_4009_);
v___x_4011_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg(v_p_3875_, v_id_3877_, v_minIndexable_3878_, v_ctors_4010_, v___x_4003_, v___y_3995_, v___y_3996_, v___y_3997_, v___y_3998_);
lean_dec(v_ctors_4010_);
lean_dec(v_p_3875_);
return v___x_4011_;
}
else
{
lean_object* v___x_4013_; 
lean_dec(v_a_4005_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
if (v_isShared_4008_ == 0)
{
lean_ctor_set(v___x_4007_, 0, v___x_4003_);
v___x_4013_ = v___x_4007_;
goto v_reusejp_4012_;
}
else
{
lean_object* v_reuseFailAlloc_4014_; 
v_reuseFailAlloc_4014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4014_, 0, v___x_4003_);
v___x_4013_ = v_reuseFailAlloc_4014_;
goto v_reusejp_4012_;
}
v_reusejp_4012_:
{
return v___x_4013_;
}
}
}
}
else
{
lean_object* v_a_4016_; lean_object* v___x_4018_; uint8_t v_isShared_4019_; uint8_t v_isSharedCheck_4023_; 
lean_dec_ref(v___x_4003_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
v_a_4016_ = lean_ctor_get(v___x_4004_, 0);
v_isSharedCheck_4023_ = !lean_is_exclusive(v___x_4004_);
if (v_isSharedCheck_4023_ == 0)
{
v___x_4018_ = v___x_4004_;
v_isShared_4019_ = v_isSharedCheck_4023_;
goto v_resetjp_4017_;
}
else
{
lean_inc(v_a_4016_);
lean_dec(v___x_4004_);
v___x_4018_ = lean_box(0);
v_isShared_4019_ = v_isSharedCheck_4023_;
goto v_resetjp_4017_;
}
v_resetjp_4017_:
{
lean_object* v___x_4021_; 
if (v_isShared_4019_ == 0)
{
v___x_4021_ = v___x_4018_;
goto v_reusejp_4020_;
}
else
{
lean_object* v_reuseFailAlloc_4022_; 
v_reuseFailAlloc_4022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4022_, 0, v_a_4016_);
v___x_4021_ = v_reuseFailAlloc_4022_;
goto v_reusejp_4020_;
}
v_reusejp_4020_:
{
return v___x_4021_;
}
}
}
}
else
{
lean_object* v_symPrios_4024_; lean_object* v___x_4025_; 
lean_dec(v_a_4001_);
v_symPrios_4024_ = lean_ctor_get(v_params_3874_, 5);
lean_inc_ref(v_symPrios_4024_);
lean_inc(v___y_3992_);
v___x_4025_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl(v___y_3992_, v_symPrios_4024_, v___y_3995_, v___y_3996_, v___y_3997_, v___y_3998_);
if (lean_obj_tag(v___x_4025_) == 0)
{
lean_object* v_a_4026_; uint8_t v___x_4027_; 
v_a_4026_ = lean_ctor_get(v___x_4025_, 0);
lean_inc(v_a_4026_);
lean_dec_ref_known(v___x_4025_, 1);
v___x_4027_ = lean_unbox(v_a_4026_);
lean_dec(v_a_4026_);
if (v___x_4027_ == 0)
{
lean_object* v_toCold_4028_; lean_object* v_currRecDepth_4029_; lean_object* v_ref_4030_; uint16_t v_optionFlags_4031_; uint8_t v_suppressElabErrors_4032_; uint8_t v_isRecordingDeps_4033_; lean_object* v___x_4034_; lean_object* v_ref_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; 
v_toCold_4028_ = lean_ctor_get(v___y_3997_, 0);
v_currRecDepth_4029_ = lean_ctor_get(v___y_3997_, 1);
v_ref_4030_ = lean_ctor_get(v___y_3997_, 2);
v_optionFlags_4031_ = lean_ctor_get_uint16(v___y_3997_, sizeof(void*)*3);
v_suppressElabErrors_4032_ = lean_ctor_get_uint8(v___y_3997_, sizeof(void*)*3 + 2);
v_isRecordingDeps_4033_ = lean_ctor_get_uint8(v___y_3997_, sizeof(void*)*3 + 3);
v___x_4034_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl___closed__1));
v_ref_4035_ = l_Lean_replaceRef(v_p_3875_, v_ref_4030_);
lean_dec(v_p_3875_);
lean_inc(v_currRecDepth_4029_);
lean_inc_ref(v_toCold_4028_);
v___x_4036_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4036_, 0, v_toCold_4028_);
lean_ctor_set(v___x_4036_, 1, v_currRecDepth_4029_);
lean_ctor_set(v___x_4036_, 2, v_ref_4035_);
lean_ctor_set_uint16(v___x_4036_, sizeof(void*)*3, v_optionFlags_4031_);
lean_ctor_set_uint8(v___x_4036_, sizeof(void*)*3 + 2, v_suppressElabErrors_4032_);
lean_ctor_set_uint8(v___x_4036_, sizeof(void*)*3 + 3, v_isRecordingDeps_4033_);
v___x_4037_ = l_Lean_Elab_Tactic_addEMatchTheorem(v_params_3874_, v_id_3877_, v___y_3992_, v___x_4034_, v_minIndexable_3878_, v___y_3991_, v___y_3991_, v___y_3995_, v___y_3996_, v___x_4036_, v___y_3998_);
lean_dec_ref_known(v___x_4036_, 3);
return v___x_4037_;
}
else
{
lean_object* v_toCold_4038_; lean_object* v_currRecDepth_4039_; lean_object* v_ref_4040_; uint16_t v_optionFlags_4041_; uint8_t v_suppressElabErrors_4042_; uint8_t v_isRecordingDeps_4043_; lean_object* v_ref_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; 
lean_dec(v_id_3877_);
v_toCold_4038_ = lean_ctor_get(v___y_3997_, 0);
v_currRecDepth_4039_ = lean_ctor_get(v___y_3997_, 1);
v_ref_4040_ = lean_ctor_get(v___y_3997_, 2);
v_optionFlags_4041_ = lean_ctor_get_uint16(v___y_3997_, sizeof(void*)*3);
v_suppressElabErrors_4042_ = lean_ctor_get_uint8(v___y_3997_, sizeof(void*)*3 + 2);
v_isRecordingDeps_4043_ = lean_ctor_get_uint8(v___y_3997_, sizeof(void*)*3 + 3);
v_ref_4044_ = l_Lean_replaceRef(v_p_3875_, v_ref_4040_);
lean_dec(v_p_3875_);
lean_inc(v_currRecDepth_4039_);
lean_inc_ref(v_toCold_4038_);
v___x_4045_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4045_, 0, v_toCold_4038_);
lean_ctor_set(v___x_4045_, 1, v_currRecDepth_4039_);
lean_ctor_set(v___x_4045_, 2, v_ref_4044_);
lean_ctor_set_uint16(v___x_4045_, sizeof(void*)*3, v_optionFlags_4041_);
lean_ctor_set_uint8(v___x_4045_, sizeof(void*)*3 + 2, v_suppressElabErrors_4042_);
lean_ctor_set_uint8(v___x_4045_, sizeof(void*)*3 + 3, v_isRecordingDeps_4043_);
v___x_4046_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_addFact(v_params_3874_, v___y_3992_, v_minIndexable_3878_, v___y_3995_, v___y_3996_, v___x_4045_, v___y_3998_);
lean_dec_ref_known(v___x_4045_, 3);
return v___x_4046_;
}
}
else
{
lean_object* v_a_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4054_; 
lean_dec(v___y_3992_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4047_ = lean_ctor_get(v___x_4025_, 0);
v_isSharedCheck_4054_ = !lean_is_exclusive(v___x_4025_);
if (v_isSharedCheck_4054_ == 0)
{
v___x_4049_ = v___x_4025_;
v_isShared_4050_ = v_isSharedCheck_4054_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_a_4047_);
lean_dec(v___x_4025_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4054_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v___x_4052_; 
if (v_isShared_4050_ == 0)
{
v___x_4052_ = v___x_4049_;
goto v_reusejp_4051_;
}
else
{
lean_object* v_reuseFailAlloc_4053_; 
v_reuseFailAlloc_4053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4053_, 0, v_a_4047_);
v___x_4052_ = v_reuseFailAlloc_4053_;
goto v_reusejp_4051_;
}
v_reusejp_4051_:
{
return v___x_4052_;
}
}
}
}
}
else
{
lean_object* v_a_4055_; lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4062_; 
lean_dec(v___y_3992_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4055_ = lean_ctor_get(v___x_4000_, 0);
v_isSharedCheck_4062_ = !lean_is_exclusive(v___x_4000_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4057_ = v___x_4000_;
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
else
{
lean_inc(v_a_4055_);
lean_dec(v___x_4000_);
v___x_4057_ = lean_box(0);
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
v_resetjp_4056_:
{
lean_object* v___x_4060_; 
if (v_isShared_4058_ == 0)
{
v___x_4060_ = v___x_4057_;
goto v_reusejp_4059_;
}
else
{
lean_object* v_reuseFailAlloc_4061_; 
v_reuseFailAlloc_4061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4061_, 0, v_a_4055_);
v___x_4060_ = v_reuseFailAlloc_4061_;
goto v_reusejp_4059_;
}
v_reusejp_4059_:
{
return v___x_4060_;
}
}
}
}
v___jp_4063_:
{
uint8_t v___x_4065_; lean_object* v___x_4066_; 
v___x_4065_ = 1;
lean_inc(v_a_4064_);
v___x_4066_ = l_Lean_Elab_Term_checkDeprecatedCore___redArg(v_a_4064_, v___x_4065_, v_a_3881_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4066_) == 0)
{
lean_dec_ref_known(v___x_4066_, 1);
if (lean_obj_tag(v_mod_x3f_3876_) == 1)
{
lean_object* v_val_4067_; lean_object* v___x_4068_; 
v_val_4067_ = lean_ctor_get(v_mod_x3f_3876_, 0);
lean_inc(v_val_4067_);
lean_dec_ref_known(v_mod_x3f_3876_, 1);
v___x_4068_ = l_Lean_Meta_Grind_getAttrKindCore(v_val_4067_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4068_) == 0)
{
lean_object* v_a_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4271_; 
v_a_4069_ = lean_ctor_get(v___x_4068_, 0);
v_isSharedCheck_4271_ = !lean_is_exclusive(v___x_4068_);
if (v_isSharedCheck_4271_ == 0)
{
v___x_4071_ = v___x_4068_;
v_isShared_4072_ = v_isSharedCheck_4271_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_a_4069_);
lean_dec(v___x_4068_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4271_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
switch(lean_obj_tag(v_a_4069_))
{
case 0:
{
lean_object* v_k_4073_; 
lean_del_object(v___x_4071_);
v_k_4073_ = lean_ctor_get(v_a_4069_, 0);
lean_inc(v_k_4073_);
lean_dec_ref_known(v_a_4069_, 1);
if (lean_obj_tag(v_k_4073_) == 9)
{
lean_dec(v_id_3877_);
if (v_only_3879_ == 0)
{
lean_object* v_toCold_4074_; lean_object* v_currRecDepth_4075_; lean_object* v_ref_4076_; uint16_t v_optionFlags_4077_; uint8_t v_suppressElabErrors_4078_; uint8_t v_isRecordingDeps_4079_; lean_object* v_ref_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; 
v_toCold_4074_ = lean_ctor_get(v_a_3885_, 0);
v_currRecDepth_4075_ = lean_ctor_get(v_a_3885_, 1);
v_ref_4076_ = lean_ctor_get(v_a_3885_, 2);
v_optionFlags_4077_ = lean_ctor_get_uint16(v_a_3885_, sizeof(void*)*3);
v_suppressElabErrors_4078_ = lean_ctor_get_uint8(v_a_3885_, sizeof(void*)*3 + 2);
v_isRecordingDeps_4079_ = lean_ctor_get_uint8(v_a_3885_, sizeof(void*)*3 + 3);
v_ref_4080_ = l_Lean_replaceRef(v_p_3875_, v_ref_4076_);
lean_inc(v_currRecDepth_4075_);
lean_inc_ref(v_toCold_4074_);
v___x_4081_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4081_, 0, v_toCold_4074_);
lean_ctor_set(v___x_4081_, 1, v_currRecDepth_4075_);
lean_ctor_set(v___x_4081_, 2, v_ref_4080_);
lean_ctor_set_uint16(v___x_4081_, sizeof(void*)*3, v_optionFlags_4077_);
lean_ctor_set_uint8(v___x_4081_, sizeof(void*)*3 + 2, v_suppressElabErrors_4078_);
lean_ctor_set_uint8(v___x_4081_, sizeof(void*)*3 + 3, v_isRecordingDeps_4079_);
v___x_4082_ = l_Lean_Meta_Grind_throwInvalidUsrModifier___redArg(v___x_4081_, v_a_3886_);
lean_dec_ref_known(v___x_4081_, 3);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_dec_ref_known(v___x_4082_, 1);
v___y_3941_ = v_k_4073_;
v___y_3942_ = v_a_4064_;
v___y_3943_ = v_a_3881_;
v___y_3944_ = v_a_3882_;
v___y_3945_ = v_a_3883_;
v___y_3946_ = v_a_3884_;
v___y_3947_ = v_a_3885_;
v___y_3948_ = v_a_3886_;
goto v___jp_3940_;
}
else
{
lean_object* v_a_4083_; lean_object* v___x_4085_; uint8_t v_isShared_4086_; uint8_t v_isSharedCheck_4090_; 
lean_dec(v_a_4064_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4083_ = lean_ctor_get(v___x_4082_, 0);
v_isSharedCheck_4090_ = !lean_is_exclusive(v___x_4082_);
if (v_isSharedCheck_4090_ == 0)
{
v___x_4085_ = v___x_4082_;
v_isShared_4086_ = v_isSharedCheck_4090_;
goto v_resetjp_4084_;
}
else
{
lean_inc(v_a_4083_);
lean_dec(v___x_4082_);
v___x_4085_ = lean_box(0);
v_isShared_4086_ = v_isSharedCheck_4090_;
goto v_resetjp_4084_;
}
v_resetjp_4084_:
{
lean_object* v___x_4088_; 
if (v_isShared_4086_ == 0)
{
v___x_4088_ = v___x_4085_;
goto v_reusejp_4087_;
}
else
{
lean_object* v_reuseFailAlloc_4089_; 
v_reuseFailAlloc_4089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4089_, 0, v_a_4083_);
v___x_4088_ = v_reuseFailAlloc_4089_;
goto v_reusejp_4087_;
}
v_reusejp_4087_:
{
return v___x_4088_;
}
}
}
}
else
{
v___y_3941_ = v_k_4073_;
v___y_3942_ = v_a_4064_;
v___y_3943_ = v_a_3881_;
v___y_3944_ = v_a_3882_;
v___y_3945_ = v_a_3883_;
v___y_3946_ = v_a_3884_;
v___y_3947_ = v_a_3885_;
v___y_3948_ = v_a_3886_;
goto v___jp_3940_;
}
}
else
{
lean_object* v_toCold_4091_; lean_object* v_currRecDepth_4092_; lean_object* v_ref_4093_; uint16_t v_optionFlags_4094_; uint8_t v_suppressElabErrors_4095_; uint8_t v_isRecordingDeps_4096_; uint8_t v___x_4097_; lean_object* v_ref_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; 
v_toCold_4091_ = lean_ctor_get(v_a_3885_, 0);
v_currRecDepth_4092_ = lean_ctor_get(v_a_3885_, 1);
v_ref_4093_ = lean_ctor_get(v_a_3885_, 2);
v_optionFlags_4094_ = lean_ctor_get_uint16(v_a_3885_, sizeof(void*)*3);
v_suppressElabErrors_4095_ = lean_ctor_get_uint8(v_a_3885_, sizeof(void*)*3 + 2);
v_isRecordingDeps_4096_ = lean_ctor_get_uint8(v_a_3885_, sizeof(void*)*3 + 3);
v___x_4097_ = 0;
v_ref_4098_ = l_Lean_replaceRef(v_p_3875_, v_ref_4093_);
lean_dec(v_p_3875_);
lean_inc(v_currRecDepth_4092_);
lean_inc_ref(v_toCold_4091_);
v___x_4099_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4099_, 0, v_toCold_4091_);
lean_ctor_set(v___x_4099_, 1, v_currRecDepth_4092_);
lean_ctor_set(v___x_4099_, 2, v_ref_4098_);
lean_ctor_set_uint16(v___x_4099_, sizeof(void*)*3, v_optionFlags_4094_);
lean_ctor_set_uint8(v___x_4099_, sizeof(void*)*3 + 2, v_suppressElabErrors_4095_);
lean_ctor_set_uint8(v___x_4099_, sizeof(void*)*3 + 3, v_isRecordingDeps_4096_);
v___x_4100_ = l_Lean_Elab_Tactic_addEMatchTheorem(v_params_3874_, v_id_3877_, v_a_4064_, v_k_4073_, v_minIndexable_3878_, v___x_4097_, v___x_4065_, v_a_3883_, v_a_3884_, v___x_4099_, v_a_3886_);
lean_dec_ref_known(v___x_4099_, 3);
return v___x_4100_;
}
}
case 1:
{
lean_del_object(v___x_4071_);
lean_dec(v_id_3877_);
if (v_incremental_3880_ == 0)
{
uint8_t v_eager_4101_; 
v_eager_4101_ = lean_ctor_get_uint8(v_a_4069_, 0);
lean_dec_ref_known(v_a_4069_, 0);
v___y_3899_ = v_eager_4101_;
v___y_3900_ = v_a_4064_;
v___y_3901_ = v_a_3883_;
v___y_3902_ = v_a_3884_;
v___y_3903_ = v_a_3885_;
v___y_3904_ = v_a_3886_;
goto v___jp_3898_;
}
else
{
lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v_a_4104_; lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4111_; 
lean_dec_ref_known(v_a_4069_, 0);
lean_dec(v_a_4064_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4102_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5);
v___x_4103_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4102_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4104_ = lean_ctor_get(v___x_4103_, 0);
v_isSharedCheck_4111_ = !lean_is_exclusive(v___x_4103_);
if (v_isSharedCheck_4111_ == 0)
{
v___x_4106_ = v___x_4103_;
v_isShared_4107_ = v_isSharedCheck_4111_;
goto v_resetjp_4105_;
}
else
{
lean_inc(v_a_4104_);
lean_dec(v___x_4103_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4111_;
goto v_resetjp_4105_;
}
v_resetjp_4105_:
{
lean_object* v___x_4109_; 
if (v_isShared_4107_ == 0)
{
v___x_4109_ = v___x_4106_;
goto v_reusejp_4108_;
}
else
{
lean_object* v_reuseFailAlloc_4110_; 
v_reuseFailAlloc_4110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4110_, 0, v_a_4104_);
v___x_4109_ = v_reuseFailAlloc_4110_;
goto v_reusejp_4108_;
}
v_reusejp_4108_:
{
return v___x_4109_;
}
}
}
}
case 2:
{
uint8_t v___x_4112_; lean_object* v___x_4113_; 
lean_del_object(v___x_4071_);
v___x_4112_ = 0;
lean_inc(v_a_4064_);
v___x_4113_ = l_Lean_Meta_Grind_isCasesAttrPredicateCandidate_x3f(v_a_4064_, v___x_4112_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4113_) == 0)
{
lean_object* v_a_4114_; 
v_a_4114_ = lean_ctor_get(v___x_4113_, 0);
lean_inc(v_a_4114_);
lean_dec_ref_known(v___x_4113_, 1);
if (lean_obj_tag(v_a_4114_) == 1)
{
lean_dec(v_a_4064_);
if (v_incremental_3880_ == 0)
{
lean_object* v_val_4115_; 
v_val_4115_ = lean_ctor_get(v_a_4114_, 0);
lean_inc(v_val_4115_);
lean_dec_ref_known(v_a_4114_, 1);
v___y_3889_ = v_val_4115_;
v___y_3890_ = v_a_3881_;
v___y_3891_ = v_a_3882_;
v___y_3892_ = v_a_3883_;
v___y_3893_ = v_a_3884_;
v___y_3894_ = v_a_3885_;
v___y_3895_ = v_a_3886_;
goto v___jp_3888_;
}
else
{
lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v_a_4118_; lean_object* v___x_4120_; uint8_t v_isShared_4121_; uint8_t v_isSharedCheck_4125_; 
lean_dec_ref_known(v_a_4114_, 1);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4116_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__5);
v___x_4117_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4116_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4118_ = lean_ctor_get(v___x_4117_, 0);
v_isSharedCheck_4125_ = !lean_is_exclusive(v___x_4117_);
if (v_isSharedCheck_4125_ == 0)
{
v___x_4120_ = v___x_4117_;
v_isShared_4121_ = v_isSharedCheck_4125_;
goto v_resetjp_4119_;
}
else
{
lean_inc(v_a_4118_);
lean_dec(v___x_4117_);
v___x_4120_ = lean_box(0);
v_isShared_4121_ = v_isSharedCheck_4125_;
goto v_resetjp_4119_;
}
v_resetjp_4119_:
{
lean_object* v___x_4123_; 
if (v_isShared_4121_ == 0)
{
v___x_4123_ = v___x_4120_;
goto v_reusejp_4122_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v_a_4118_);
v___x_4123_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4122_;
}
v_reusejp_4122_:
{
return v___x_4123_;
}
}
}
}
else
{
lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v_a_4132_; lean_object* v___x_4134_; uint8_t v_isShared_4135_; uint8_t v_isSharedCheck_4139_; 
lean_dec(v_a_4114_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4126_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__7);
v___x_4127_ = l_Lean_MessageData_ofConstName(v_a_4064_, v___x_4112_);
v___x_4128_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4126_);
lean_ctor_set(v___x_4128_, 1, v___x_4127_);
v___x_4129_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__9);
v___x_4130_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4130_, 0, v___x_4128_);
lean_ctor_set(v___x_4130_, 1, v___x_4129_);
v___x_4131_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4130_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4132_ = lean_ctor_get(v___x_4131_, 0);
v_isSharedCheck_4139_ = !lean_is_exclusive(v___x_4131_);
if (v_isSharedCheck_4139_ == 0)
{
v___x_4134_ = v___x_4131_;
v_isShared_4135_ = v_isSharedCheck_4139_;
goto v_resetjp_4133_;
}
else
{
lean_inc(v_a_4132_);
lean_dec(v___x_4131_);
v___x_4134_ = lean_box(0);
v_isShared_4135_ = v_isSharedCheck_4139_;
goto v_resetjp_4133_;
}
v_resetjp_4133_:
{
lean_object* v___x_4137_; 
if (v_isShared_4135_ == 0)
{
v___x_4137_ = v___x_4134_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4138_; 
v_reuseFailAlloc_4138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4138_, 0, v_a_4132_);
v___x_4137_ = v_reuseFailAlloc_4138_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
return v___x_4137_;
}
}
}
}
else
{
lean_object* v_a_4140_; lean_object* v___x_4142_; uint8_t v_isShared_4143_; uint8_t v_isSharedCheck_4147_; 
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4140_ = lean_ctor_get(v___x_4113_, 0);
v_isSharedCheck_4147_ = !lean_is_exclusive(v___x_4113_);
if (v_isSharedCheck_4147_ == 0)
{
v___x_4142_ = v___x_4113_;
v_isShared_4143_ = v_isSharedCheck_4147_;
goto v_resetjp_4141_;
}
else
{
lean_inc(v_a_4140_);
lean_dec(v___x_4113_);
v___x_4142_ = lean_box(0);
v_isShared_4143_ = v_isSharedCheck_4147_;
goto v_resetjp_4141_;
}
v_resetjp_4141_:
{
lean_object* v___x_4145_; 
if (v_isShared_4143_ == 0)
{
v___x_4145_ = v___x_4142_;
goto v_reusejp_4144_;
}
else
{
lean_object* v_reuseFailAlloc_4146_; 
v_reuseFailAlloc_4146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4146_, 0, v_a_4140_);
v___x_4145_ = v_reuseFailAlloc_4146_;
goto v_reusejp_4144_;
}
v_reusejp_4144_:
{
return v___x_4145_;
}
}
}
}
case 3:
{
lean_del_object(v___x_4071_);
v___y_3991_ = v___x_4065_;
v___y_3992_ = v_a_4064_;
v___y_3993_ = v_a_3881_;
v___y_3994_ = v_a_3882_;
v___y_3995_ = v_a_3883_;
v___y_3996_ = v_a_3884_;
v___y_3997_ = v_a_3885_;
v___y_3998_ = v_a_3886_;
goto v___jp_3990_;
}
case 4:
{
lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v_a_4150_; lean_object* v___x_4152_; uint8_t v_isShared_4153_; uint8_t v_isSharedCheck_4157_; 
lean_del_object(v___x_4071_);
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4148_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__11);
v___x_4149_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4148_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4150_ = lean_ctor_get(v___x_4149_, 0);
v_isSharedCheck_4157_ = !lean_is_exclusive(v___x_4149_);
if (v_isSharedCheck_4157_ == 0)
{
v___x_4152_ = v___x_4149_;
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
else
{
lean_inc(v_a_4150_);
lean_dec(v___x_4149_);
v___x_4152_ = lean_box(0);
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
v_resetjp_4151_:
{
lean_object* v___x_4155_; 
if (v_isShared_4153_ == 0)
{
v___x_4155_ = v___x_4152_;
goto v_reusejp_4154_;
}
else
{
lean_object* v_reuseFailAlloc_4156_; 
v_reuseFailAlloc_4156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4156_, 0, v_a_4150_);
v___x_4155_ = v_reuseFailAlloc_4156_;
goto v_reusejp_4154_;
}
v_reusejp_4154_:
{
return v___x_4155_;
}
}
}
case 5:
{
lean_object* v_prio_4158_; lean_object* v___x_4159_; 
lean_del_object(v___x_4071_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
v_prio_4158_ = lean_ctor_get(v_a_4069_, 0);
lean_inc(v_prio_4158_);
lean_dec_ref_known(v_a_4069_, 1);
v___x_4159_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_ensureNoMinIndexable(v_minIndexable_3878_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4159_) == 0)
{
lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4183_; 
v_isSharedCheck_4183_ = !lean_is_exclusive(v___x_4159_);
if (v_isSharedCheck_4183_ == 0)
{
lean_object* v_unused_4184_; 
v_unused_4184_ = lean_ctor_get(v___x_4159_, 0);
lean_dec(v_unused_4184_);
v___x_4161_ = v___x_4159_;
v_isShared_4162_ = v_isSharedCheck_4183_;
goto v_resetjp_4160_;
}
else
{
lean_dec(v___x_4159_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4183_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v_config_4163_; lean_object* v_extensions_4164_; lean_object* v_extra_4165_; lean_object* v_extraInj_4166_; lean_object* v_extraFacts_4167_; lean_object* v_symPrios_4168_; lean_object* v_norm_4169_; lean_object* v_normProcs_4170_; lean_object* v_anchorRefs_x3f_4171_; lean_object* v___x_4173_; uint8_t v_isShared_4174_; uint8_t v_isSharedCheck_4182_; 
v_config_4163_ = lean_ctor_get(v_params_3874_, 0);
v_extensions_4164_ = lean_ctor_get(v_params_3874_, 1);
v_extra_4165_ = lean_ctor_get(v_params_3874_, 2);
v_extraInj_4166_ = lean_ctor_get(v_params_3874_, 3);
v_extraFacts_4167_ = lean_ctor_get(v_params_3874_, 4);
v_symPrios_4168_ = lean_ctor_get(v_params_3874_, 5);
v_norm_4169_ = lean_ctor_get(v_params_3874_, 6);
v_normProcs_4170_ = lean_ctor_get(v_params_3874_, 7);
v_anchorRefs_x3f_4171_ = lean_ctor_get(v_params_3874_, 8);
v_isSharedCheck_4182_ = !lean_is_exclusive(v_params_3874_);
if (v_isSharedCheck_4182_ == 0)
{
v___x_4173_ = v_params_3874_;
v_isShared_4174_ = v_isSharedCheck_4182_;
goto v_resetjp_4172_;
}
else
{
lean_inc(v_anchorRefs_x3f_4171_);
lean_inc(v_normProcs_4170_);
lean_inc(v_norm_4169_);
lean_inc(v_symPrios_4168_);
lean_inc(v_extraFacts_4167_);
lean_inc(v_extraInj_4166_);
lean_inc(v_extra_4165_);
lean_inc(v_extensions_4164_);
lean_inc(v_config_4163_);
lean_dec(v_params_3874_);
v___x_4173_ = lean_box(0);
v_isShared_4174_ = v_isSharedCheck_4182_;
goto v_resetjp_4172_;
}
v_resetjp_4172_:
{
lean_object* v___x_4175_; lean_object* v___x_4177_; 
v___x_4175_ = l_Lean_Meta_Grind_SymbolPriorities_insert(v_symPrios_4168_, v_a_4064_, v_prio_4158_);
if (v_isShared_4174_ == 0)
{
lean_ctor_set(v___x_4173_, 5, v___x_4175_);
v___x_4177_ = v___x_4173_;
goto v_reusejp_4176_;
}
else
{
lean_object* v_reuseFailAlloc_4181_; 
v_reuseFailAlloc_4181_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_4181_, 0, v_config_4163_);
lean_ctor_set(v_reuseFailAlloc_4181_, 1, v_extensions_4164_);
lean_ctor_set(v_reuseFailAlloc_4181_, 2, v_extra_4165_);
lean_ctor_set(v_reuseFailAlloc_4181_, 3, v_extraInj_4166_);
lean_ctor_set(v_reuseFailAlloc_4181_, 4, v_extraFacts_4167_);
lean_ctor_set(v_reuseFailAlloc_4181_, 5, v___x_4175_);
lean_ctor_set(v_reuseFailAlloc_4181_, 6, v_norm_4169_);
lean_ctor_set(v_reuseFailAlloc_4181_, 7, v_normProcs_4170_);
lean_ctor_set(v_reuseFailAlloc_4181_, 8, v_anchorRefs_x3f_4171_);
v___x_4177_ = v_reuseFailAlloc_4181_;
goto v_reusejp_4176_;
}
v_reusejp_4176_:
{
lean_object* v___x_4179_; 
if (v_isShared_4162_ == 0)
{
lean_ctor_set(v___x_4161_, 0, v___x_4177_);
v___x_4179_ = v___x_4161_;
goto v_reusejp_4178_;
}
else
{
lean_object* v_reuseFailAlloc_4180_; 
v_reuseFailAlloc_4180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4180_, 0, v___x_4177_);
v___x_4179_ = v_reuseFailAlloc_4180_;
goto v_reusejp_4178_;
}
v_reusejp_4178_:
{
return v___x_4179_;
}
}
}
}
}
else
{
lean_object* v_a_4185_; lean_object* v___x_4187_; uint8_t v_isShared_4188_; uint8_t v_isSharedCheck_4192_; 
lean_dec(v_prio_4158_);
lean_dec(v_a_4064_);
lean_dec_ref(v_params_3874_);
v_a_4185_ = lean_ctor_get(v___x_4159_, 0);
v_isSharedCheck_4192_ = !lean_is_exclusive(v___x_4159_);
if (v_isSharedCheck_4192_ == 0)
{
v___x_4187_ = v___x_4159_;
v_isShared_4188_ = v_isSharedCheck_4192_;
goto v_resetjp_4186_;
}
else
{
lean_inc(v_a_4185_);
lean_dec(v___x_4159_);
v___x_4187_ = lean_box(0);
v_isShared_4188_ = v_isSharedCheck_4192_;
goto v_resetjp_4186_;
}
v_resetjp_4186_:
{
lean_object* v___x_4190_; 
if (v_isShared_4188_ == 0)
{
v___x_4190_ = v___x_4187_;
goto v_reusejp_4189_;
}
else
{
lean_object* v_reuseFailAlloc_4191_; 
v_reuseFailAlloc_4191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4191_, 0, v_a_4185_);
v___x_4190_ = v_reuseFailAlloc_4191_;
goto v_reusejp_4189_;
}
v_reusejp_4189_:
{
return v___x_4190_;
}
}
}
}
case 6:
{
lean_object* v___x_4193_; 
lean_del_object(v___x_4071_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
v___x_4193_ = l_Lean_Meta_Grind_mkInjectiveTheorem(v_a_4064_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
if (lean_obj_tag(v___x_4193_) == 0)
{
lean_object* v_a_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4218_; 
v_a_4194_ = lean_ctor_get(v___x_4193_, 0);
v_isSharedCheck_4218_ = !lean_is_exclusive(v___x_4193_);
if (v_isSharedCheck_4218_ == 0)
{
v___x_4196_ = v___x_4193_;
v_isShared_4197_ = v_isSharedCheck_4218_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_a_4194_);
lean_dec(v___x_4193_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4218_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v_config_4198_; lean_object* v_extensions_4199_; lean_object* v_extra_4200_; lean_object* v_extraInj_4201_; lean_object* v_extraFacts_4202_; lean_object* v_symPrios_4203_; lean_object* v_norm_4204_; lean_object* v_normProcs_4205_; lean_object* v_anchorRefs_x3f_4206_; lean_object* v___x_4208_; uint8_t v_isShared_4209_; uint8_t v_isSharedCheck_4217_; 
v_config_4198_ = lean_ctor_get(v_params_3874_, 0);
v_extensions_4199_ = lean_ctor_get(v_params_3874_, 1);
v_extra_4200_ = lean_ctor_get(v_params_3874_, 2);
v_extraInj_4201_ = lean_ctor_get(v_params_3874_, 3);
v_extraFacts_4202_ = lean_ctor_get(v_params_3874_, 4);
v_symPrios_4203_ = lean_ctor_get(v_params_3874_, 5);
v_norm_4204_ = lean_ctor_get(v_params_3874_, 6);
v_normProcs_4205_ = lean_ctor_get(v_params_3874_, 7);
v_anchorRefs_x3f_4206_ = lean_ctor_get(v_params_3874_, 8);
v_isSharedCheck_4217_ = !lean_is_exclusive(v_params_3874_);
if (v_isSharedCheck_4217_ == 0)
{
v___x_4208_ = v_params_3874_;
v_isShared_4209_ = v_isSharedCheck_4217_;
goto v_resetjp_4207_;
}
else
{
lean_inc(v_anchorRefs_x3f_4206_);
lean_inc(v_normProcs_4205_);
lean_inc(v_norm_4204_);
lean_inc(v_symPrios_4203_);
lean_inc(v_extraFacts_4202_);
lean_inc(v_extraInj_4201_);
lean_inc(v_extra_4200_);
lean_inc(v_extensions_4199_);
lean_inc(v_config_4198_);
lean_dec(v_params_3874_);
v___x_4208_ = lean_box(0);
v_isShared_4209_ = v_isSharedCheck_4217_;
goto v_resetjp_4207_;
}
v_resetjp_4207_:
{
lean_object* v___x_4210_; lean_object* v___x_4212_; 
v___x_4210_ = l_Lean_PersistentArray_push___redArg(v_extraInj_4201_, v_a_4194_);
if (v_isShared_4209_ == 0)
{
lean_ctor_set(v___x_4208_, 3, v___x_4210_);
v___x_4212_ = v___x_4208_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4216_; 
v_reuseFailAlloc_4216_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_4216_, 0, v_config_4198_);
lean_ctor_set(v_reuseFailAlloc_4216_, 1, v_extensions_4199_);
lean_ctor_set(v_reuseFailAlloc_4216_, 2, v_extra_4200_);
lean_ctor_set(v_reuseFailAlloc_4216_, 3, v___x_4210_);
lean_ctor_set(v_reuseFailAlloc_4216_, 4, v_extraFacts_4202_);
lean_ctor_set(v_reuseFailAlloc_4216_, 5, v_symPrios_4203_);
lean_ctor_set(v_reuseFailAlloc_4216_, 6, v_norm_4204_);
lean_ctor_set(v_reuseFailAlloc_4216_, 7, v_normProcs_4205_);
lean_ctor_set(v_reuseFailAlloc_4216_, 8, v_anchorRefs_x3f_4206_);
v___x_4212_ = v_reuseFailAlloc_4216_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
lean_object* v___x_4214_; 
if (v_isShared_4197_ == 0)
{
lean_ctor_set(v___x_4196_, 0, v___x_4212_);
v___x_4214_ = v___x_4196_;
goto v_reusejp_4213_;
}
else
{
lean_object* v_reuseFailAlloc_4215_; 
v_reuseFailAlloc_4215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4215_, 0, v___x_4212_);
v___x_4214_ = v_reuseFailAlloc_4215_;
goto v_reusejp_4213_;
}
v_reusejp_4213_:
{
return v___x_4214_;
}
}
}
}
}
else
{
lean_object* v_a_4219_; lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4226_; 
lean_dec_ref(v_params_3874_);
v_a_4219_ = lean_ctor_get(v___x_4193_, 0);
v_isSharedCheck_4226_ = !lean_is_exclusive(v___x_4193_);
if (v_isSharedCheck_4226_ == 0)
{
v___x_4221_ = v___x_4193_;
v_isShared_4222_ = v_isSharedCheck_4226_;
goto v_resetjp_4220_;
}
else
{
lean_inc(v_a_4219_);
lean_dec(v___x_4193_);
v___x_4221_ = lean_box(0);
v_isShared_4222_ = v_isSharedCheck_4226_;
goto v_resetjp_4220_;
}
v_resetjp_4220_:
{
lean_object* v___x_4224_; 
if (v_isShared_4222_ == 0)
{
v___x_4224_ = v___x_4221_;
goto v_reusejp_4223_;
}
else
{
lean_object* v_reuseFailAlloc_4225_; 
v_reuseFailAlloc_4225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4225_, 0, v_a_4219_);
v___x_4224_ = v_reuseFailAlloc_4225_;
goto v_reusejp_4223_;
}
v_reusejp_4223_:
{
return v___x_4224_;
}
}
}
}
case 7:
{
lean_object* v___x_4227_; lean_object* v___x_4229_; 
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
v___x_4227_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_insertFunCC(v_params_3874_, v_a_4064_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set(v___x_4071_, 0, v___x_4227_);
v___x_4229_ = v___x_4071_;
goto v_reusejp_4228_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v___x_4227_);
v___x_4229_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4228_;
}
v_reusejp_4228_:
{
return v___x_4229_;
}
}
case 8:
{
lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v_a_4233_; lean_object* v___x_4235_; uint8_t v_isShared_4236_; uint8_t v_isSharedCheck_4240_; 
lean_dec_ref_known(v_a_4069_, 0);
lean_del_object(v___x_4071_);
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4231_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__13);
v___x_4232_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4231_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4233_ = lean_ctor_get(v___x_4232_, 0);
v_isSharedCheck_4240_ = !lean_is_exclusive(v___x_4232_);
if (v_isSharedCheck_4240_ == 0)
{
v___x_4235_ = v___x_4232_;
v_isShared_4236_ = v_isSharedCheck_4240_;
goto v_resetjp_4234_;
}
else
{
lean_inc(v_a_4233_);
lean_dec(v___x_4232_);
v___x_4235_ = lean_box(0);
v_isShared_4236_ = v_isSharedCheck_4240_;
goto v_resetjp_4234_;
}
v_resetjp_4234_:
{
lean_object* v___x_4238_; 
if (v_isShared_4236_ == 0)
{
v___x_4238_ = v___x_4235_;
goto v_reusejp_4237_;
}
else
{
lean_object* v_reuseFailAlloc_4239_; 
v_reuseFailAlloc_4239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4239_, 0, v_a_4233_);
v___x_4238_ = v_reuseFailAlloc_4239_;
goto v_reusejp_4237_;
}
v_reusejp_4237_:
{
return v___x_4238_;
}
}
}
case 9:
{
lean_object* v___x_4241_; lean_object* v___x_4242_; lean_object* v_a_4243_; lean_object* v___x_4245_; uint8_t v_isShared_4246_; uint8_t v_isSharedCheck_4250_; 
lean_del_object(v___x_4071_);
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4241_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__15);
v___x_4242_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4241_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4243_ = lean_ctor_get(v___x_4242_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v___x_4242_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4245_ = v___x_4242_;
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
else
{
lean_inc(v_a_4243_);
lean_dec(v___x_4242_);
v___x_4245_ = lean_box(0);
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
v_resetjp_4244_:
{
lean_object* v___x_4248_; 
if (v_isShared_4246_ == 0)
{
v___x_4248_ = v___x_4245_;
goto v_reusejp_4247_;
}
else
{
lean_object* v_reuseFailAlloc_4249_; 
v_reuseFailAlloc_4249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4249_, 0, v_a_4243_);
v___x_4248_ = v_reuseFailAlloc_4249_;
goto v_reusejp_4247_;
}
v_reusejp_4247_:
{
return v___x_4248_;
}
}
}
case 10:
{
lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v_a_4253_; lean_object* v___x_4255_; uint8_t v_isShared_4256_; uint8_t v_isSharedCheck_4260_; 
lean_dec_ref_known(v_a_4069_, 0);
lean_del_object(v___x_4071_);
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4251_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__17);
v___x_4252_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4251_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4253_ = lean_ctor_get(v___x_4252_, 0);
v_isSharedCheck_4260_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4260_ == 0)
{
v___x_4255_ = v___x_4252_;
v_isShared_4256_ = v_isSharedCheck_4260_;
goto v_resetjp_4254_;
}
else
{
lean_inc(v_a_4253_);
lean_dec(v___x_4252_);
v___x_4255_ = lean_box(0);
v_isShared_4256_ = v_isSharedCheck_4260_;
goto v_resetjp_4254_;
}
v_resetjp_4254_:
{
lean_object* v___x_4258_; 
if (v_isShared_4256_ == 0)
{
v___x_4258_ = v___x_4255_;
goto v_reusejp_4257_;
}
else
{
lean_object* v_reuseFailAlloc_4259_; 
v_reuseFailAlloc_4259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4259_, 0, v_a_4253_);
v___x_4258_ = v_reuseFailAlloc_4259_;
goto v_reusejp_4257_;
}
v_reusejp_4257_:
{
return v___x_4258_;
}
}
}
default: 
{
lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v_a_4263_; lean_object* v___x_4265_; uint8_t v_isShared_4266_; uint8_t v_isSharedCheck_4270_; 
lean_del_object(v___x_4071_);
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v___x_4261_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___closed__19);
v___x_4262_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_4261_, v_a_3881_, v_a_3882_, v_a_3883_, v_a_3884_, v_a_3885_, v_a_3886_);
v_a_4263_ = lean_ctor_get(v___x_4262_, 0);
v_isSharedCheck_4270_ = !lean_is_exclusive(v___x_4262_);
if (v_isSharedCheck_4270_ == 0)
{
v___x_4265_ = v___x_4262_;
v_isShared_4266_ = v_isSharedCheck_4270_;
goto v_resetjp_4264_;
}
else
{
lean_inc(v_a_4263_);
lean_dec(v___x_4262_);
v___x_4265_ = lean_box(0);
v_isShared_4266_ = v_isSharedCheck_4270_;
goto v_resetjp_4264_;
}
v_resetjp_4264_:
{
lean_object* v___x_4268_; 
if (v_isShared_4266_ == 0)
{
v___x_4268_ = v___x_4265_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4269_; 
v_reuseFailAlloc_4269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4269_, 0, v_a_4263_);
v___x_4268_ = v_reuseFailAlloc_4269_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
return v___x_4268_;
}
}
}
}
}
}
else
{
lean_object* v_a_4272_; lean_object* v___x_4274_; uint8_t v_isShared_4275_; uint8_t v_isSharedCheck_4279_; 
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4272_ = lean_ctor_get(v___x_4068_, 0);
v_isSharedCheck_4279_ = !lean_is_exclusive(v___x_4068_);
if (v_isSharedCheck_4279_ == 0)
{
v___x_4274_ = v___x_4068_;
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
else
{
lean_inc(v_a_4272_);
lean_dec(v___x_4068_);
v___x_4274_ = lean_box(0);
v_isShared_4275_ = v_isSharedCheck_4279_;
goto v_resetjp_4273_;
}
v_resetjp_4273_:
{
lean_object* v___x_4277_; 
if (v_isShared_4275_ == 0)
{
v___x_4277_ = v___x_4274_;
goto v_reusejp_4276_;
}
else
{
lean_object* v_reuseFailAlloc_4278_; 
v_reuseFailAlloc_4278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4278_, 0, v_a_4272_);
v___x_4277_ = v_reuseFailAlloc_4278_;
goto v_reusejp_4276_;
}
v_reusejp_4276_:
{
return v___x_4277_;
}
}
}
}
else
{
lean_dec(v_mod_x3f_3876_);
v___y_3991_ = v___x_4065_;
v___y_3992_ = v_a_4064_;
v___y_3993_ = v_a_3881_;
v___y_3994_ = v_a_3882_;
v___y_3995_ = v_a_3883_;
v___y_3996_ = v_a_3884_;
v___y_3997_ = v_a_3885_;
v___y_3998_ = v_a_3886_;
goto v___jp_3990_;
}
}
else
{
lean_object* v_a_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4287_; 
lean_dec(v_a_4064_);
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4280_ = lean_ctor_get(v___x_4066_, 0);
v_isSharedCheck_4287_ = !lean_is_exclusive(v___x_4066_);
if (v_isSharedCheck_4287_ == 0)
{
v___x_4282_ = v___x_4066_;
v_isShared_4283_ = v_isSharedCheck_4287_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_a_4280_);
lean_dec(v___x_4066_);
v___x_4282_ = lean_box(0);
v_isShared_4283_ = v_isSharedCheck_4287_;
goto v_resetjp_4281_;
}
v_resetjp_4281_:
{
lean_object* v___x_4285_; 
if (v_isShared_4283_ == 0)
{
v___x_4285_ = v___x_4282_;
goto v_reusejp_4284_;
}
else
{
lean_object* v_reuseFailAlloc_4286_; 
v_reuseFailAlloc_4286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4286_, 0, v_a_4280_);
v___x_4285_ = v_reuseFailAlloc_4286_;
goto v_reusejp_4284_;
}
v_reusejp_4284_:
{
return v___x_4285_;
}
}
}
}
v___jp_4288_:
{
lean_object* v_a_4290_; lean_object* v___x_4292_; uint8_t v_isShared_4293_; uint8_t v_isSharedCheck_4299_; 
v_a_4290_ = lean_ctor_get(v___y_4289_, 0);
v_isSharedCheck_4299_ = !lean_is_exclusive(v___y_4289_);
if (v_isSharedCheck_4299_ == 0)
{
v___x_4292_ = v___y_4289_;
v_isShared_4293_ = v_isSharedCheck_4299_;
goto v_resetjp_4291_;
}
else
{
lean_inc(v_a_4290_);
lean_dec(v___y_4289_);
v___x_4292_ = lean_box(0);
v_isShared_4293_ = v_isSharedCheck_4299_;
goto v_resetjp_4291_;
}
v_resetjp_4291_:
{
if (lean_obj_tag(v_a_4290_) == 0)
{
lean_object* v_a_4294_; lean_object* v___x_4296_; 
lean_dec(v_id_3877_);
lean_dec(v_mod_x3f_3876_);
lean_dec(v_p_3875_);
lean_dec_ref(v_params_3874_);
v_a_4294_ = lean_ctor_get(v_a_4290_, 0);
lean_inc(v_a_4294_);
lean_dec_ref_known(v_a_4290_, 1);
if (v_isShared_4293_ == 0)
{
lean_ctor_set(v___x_4292_, 0, v_a_4294_);
v___x_4296_ = v___x_4292_;
goto v_reusejp_4295_;
}
else
{
lean_object* v_reuseFailAlloc_4297_; 
v_reuseFailAlloc_4297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4297_, 0, v_a_4294_);
v___x_4296_ = v_reuseFailAlloc_4297_;
goto v_reusejp_4295_;
}
v_reusejp_4295_:
{
return v___x_4296_;
}
}
else
{
lean_object* v_a_4298_; 
lean_del_object(v___x_4292_);
v_a_4298_ = lean_ctor_get(v_a_4290_, 0);
lean_inc(v_a_4298_);
lean_dec_ref_known(v_a_4290_, 1);
v_a_4064_ = v_a_4298_;
goto v___jp_4063_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam___boxed(lean_object* v_params_4380_, lean_object* v_p_4381_, lean_object* v_mod_x3f_4382_, lean_object* v_id_4383_, lean_object* v_minIndexable_4384_, lean_object* v_only_4385_, lean_object* v_incremental_4386_, lean_object* v_a_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_, lean_object* v_a_4390_, lean_object* v_a_4391_, lean_object* v_a_4392_, lean_object* v_a_4393_){
_start:
{
uint8_t v_minIndexable_boxed_4394_; uint8_t v_only_boxed_4395_; uint8_t v_incremental_boxed_4396_; lean_object* v_res_4397_; 
v_minIndexable_boxed_4394_ = lean_unbox(v_minIndexable_4384_);
v_only_boxed_4395_ = lean_unbox(v_only_4385_);
v_incremental_boxed_4396_ = lean_unbox(v_incremental_4386_);
v_res_4397_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam(v_params_4380_, v_p_4381_, v_mod_x3f_4382_, v_id_4383_, v_minIndexable_boxed_4394_, v_only_boxed_4395_, v_incremental_boxed_4396_, v_a_4387_, v_a_4388_, v_a_4389_, v_a_4390_, v_a_4391_, v_a_4392_);
lean_dec(v_a_4392_);
lean_dec_ref(v_a_4391_);
lean_dec(v_a_4390_);
lean_dec_ref(v_a_4389_);
lean_dec(v_a_4388_);
lean_dec_ref(v_a_4387_);
return v_res_4397_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0(lean_object* v_p_4398_, lean_object* v_id_4399_, uint8_t v_minIndexable_4400_, lean_object* v_as_4401_, lean_object* v_as_x27_4402_, lean_object* v_b_4403_, lean_object* v_a_4404_, lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_, lean_object* v___y_4409_, lean_object* v___y_4410_){
_start:
{
lean_object* v___x_4412_; 
v___x_4412_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___redArg(v_p_4398_, v_id_4399_, v_minIndexable_4400_, v_as_x27_4402_, v_b_4403_, v___y_4407_, v___y_4408_, v___y_4409_, v___y_4410_);
return v___x_4412_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0___boxed(lean_object* v_p_4413_, lean_object* v_id_4414_, lean_object* v_minIndexable_4415_, lean_object* v_as_4416_, lean_object* v_as_x27_4417_, lean_object* v_b_4418_, lean_object* v_a_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_, lean_object* v___y_4422_, lean_object* v___y_4423_, lean_object* v___y_4424_, lean_object* v___y_4425_, lean_object* v___y_4426_){
_start:
{
uint8_t v_minIndexable_boxed_4427_; lean_object* v_res_4428_; 
v_minIndexable_boxed_4427_ = lean_unbox(v_minIndexable_4415_);
v_res_4428_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__0(v_p_4413_, v_id_4414_, v_minIndexable_boxed_4427_, v_as_4416_, v_as_x27_4417_, v_b_4418_, v_a_4419_, v___y_4420_, v___y_4421_, v___y_4422_, v___y_4423_, v___y_4424_, v___y_4425_);
lean_dec(v___y_4425_);
lean_dec_ref(v___y_4424_);
lean_dec(v___y_4423_);
lean_dec_ref(v___y_4422_);
lean_dec(v___y_4421_);
lean_dec_ref(v___y_4420_);
lean_dec(v_as_x27_4417_);
lean_dec(v_as_4416_);
lean_dec(v_p_4413_);
return v_res_4428_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2(lean_object* v_as_4429_, lean_object* v_as_x27_4430_, lean_object* v_b_4431_, lean_object* v_a_4432_, lean_object* v___y_4433_, lean_object* v___y_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_, lean_object* v___y_4437_, lean_object* v___y_4438_){
_start:
{
lean_object* v___x_4440_; 
v___x_4440_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___redArg(v_as_x27_4430_, v_b_4431_);
return v___x_4440_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2___boxed(lean_object* v_as_4441_, lean_object* v_as_x27_4442_, lean_object* v_b_4443_, lean_object* v_a_4444_, lean_object* v___y_4445_, lean_object* v___y_4446_, lean_object* v___y_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_){
_start:
{
lean_object* v_res_4452_; 
v_res_4452_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__2(v_as_4441_, v_as_x27_4442_, v_b_4443_, v_a_4444_, v___y_4445_, v___y_4446_, v___y_4447_, v___y_4448_, v___y_4449_, v___y_4450_);
lean_dec(v___y_4450_);
lean_dec_ref(v___y_4449_);
lean_dec(v___y_4448_);
lean_dec_ref(v___y_4447_);
lean_dec(v___y_4446_);
lean_dec_ref(v___y_4445_);
lean_dec(v_as_x27_4442_);
lean_dec(v_as_4441_);
return v_res_4452_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3(lean_object* v_00_u03b1_4453_, lean_object* v_ref_4454_, lean_object* v_msg_4455_, lean_object* v___y_4456_, lean_object* v___y_4457_, lean_object* v___y_4458_, lean_object* v___y_4459_, lean_object* v___y_4460_, lean_object* v___y_4461_){
_start:
{
lean_object* v___x_4463_; 
v___x_4463_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_ref_4454_, v_msg_4455_, v___y_4456_, v___y_4457_, v___y_4458_, v___y_4459_, v___y_4460_, v___y_4461_);
return v___x_4463_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___boxed(lean_object* v_00_u03b1_4464_, lean_object* v_ref_4465_, lean_object* v_msg_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_, lean_object* v___y_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_){
_start:
{
lean_object* v_res_4474_; 
v_res_4474_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3(v_00_u03b1_4464_, v_ref_4465_, v_msg_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_, v___y_4472_);
lean_dec(v___y_4472_);
lean_dec_ref(v___y_4471_);
lean_dec(v___y_4470_);
lean_dec_ref(v___y_4469_);
lean_dec(v___y_4468_);
lean_dec_ref(v___y_4467_);
lean_dec(v_ref_4465_);
return v_res_4474_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4(lean_object* v_p_4475_, lean_object* v_id_4476_, uint8_t v_minIndexable_4477_, lean_object* v_as_4478_, lean_object* v_as_x27_4479_, lean_object* v_b_4480_, lean_object* v_a_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_, lean_object* v___y_4487_){
_start:
{
lean_object* v___x_4489_; 
v___x_4489_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___redArg(v_p_4475_, v_id_4476_, v_minIndexable_4477_, v_as_x27_4479_, v_b_4480_, v___y_4484_, v___y_4485_, v___y_4486_, v___y_4487_);
return v___x_4489_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4___boxed(lean_object* v_p_4490_, lean_object* v_id_4491_, lean_object* v_minIndexable_4492_, lean_object* v_as_4493_, lean_object* v_as_x27_4494_, lean_object* v_b_4495_, lean_object* v_a_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_, lean_object* v___y_4499_, lean_object* v___y_4500_, lean_object* v___y_4501_, lean_object* v___y_4502_, lean_object* v___y_4503_){
_start:
{
uint8_t v_minIndexable_boxed_4504_; lean_object* v_res_4505_; 
v_minIndexable_boxed_4504_ = lean_unbox(v_minIndexable_4492_);
v_res_4505_ = l_List_forIn_x27_loop___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__4(v_p_4490_, v_id_4491_, v_minIndexable_boxed_4504_, v_as_4493_, v_as_x27_4494_, v_b_4495_, v_a_4496_, v___y_4497_, v___y_4498_, v___y_4499_, v___y_4500_, v___y_4501_, v___y_4502_);
lean_dec(v___y_4502_);
lean_dec_ref(v___y_4501_);
lean_dec(v___y_4500_);
lean_dec_ref(v___y_4499_);
lean_dec(v___y_4498_);
lean_dec_ref(v___y_4497_);
lean_dec(v_as_x27_4494_);
lean_dec(v_as_4493_);
lean_dec(v_p_4490_);
return v_res_4505_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5(lean_object* v_00_u03b4_4506_, lean_object* v_t_4507_, lean_object* v_k_4508_){
_start:
{
lean_object* v___x_4509_; 
v___x_4509_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___redArg(v_t_4507_, v_k_4508_);
return v___x_4509_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5___boxed(lean_object* v_00_u03b4_4510_, lean_object* v_t_4511_, lean_object* v_k_4512_){
_start:
{
lean_object* v_res_4513_; 
v_res_4513_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__5(v_00_u03b4_4510_, v_t_4511_, v_k_4512_);
lean_dec(v_k_4512_);
lean_dec(v_t_4511_);
return v_res_4513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7(lean_object* v_givenName_4514_, uint8_t v_skipAuxDecl_4515_, lean_object* v_auxDeclToFullName_4516_, lean_object* v___x_4517_, lean_object* v_givenNameView_4518_, lean_object* v_as_4519_, lean_object* v_i_4520_, lean_object* v_a_4521_){
_start:
{
lean_object* v___x_4522_; 
v___x_4522_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___redArg(v_givenName_4514_, v_skipAuxDecl_4515_, v_auxDeclToFullName_4516_, v___x_4517_, v_givenNameView_4518_, v_as_4519_, v_i_4520_);
return v___x_4522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7___boxed(lean_object* v_givenName_4523_, lean_object* v_skipAuxDecl_4524_, lean_object* v_auxDeclToFullName_4525_, lean_object* v___x_4526_, lean_object* v_givenNameView_4527_, lean_object* v_as_4528_, lean_object* v_i_4529_, lean_object* v_a_4530_){
_start:
{
uint8_t v_skipAuxDecl_boxed_4531_; lean_object* v_res_4532_; 
v_skipAuxDecl_boxed_4531_ = lean_unbox(v_skipAuxDecl_4524_);
v_res_4532_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__7(v_givenName_4523_, v_skipAuxDecl_boxed_4531_, v_auxDeclToFullName_4525_, v___x_4526_, v_givenNameView_4527_, v_as_4528_, v_i_4529_, v_a_4530_);
lean_dec_ref(v_as_4528_);
lean_dec(v_auxDeclToFullName_4525_);
lean_dec(v_givenName_4523_);
return v_res_4532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10(lean_object* v_localDecl_x3f_4533_, lean_object* v_givenName_4534_, lean_object* v_as_4535_, lean_object* v_i_4536_, lean_object* v_a_4537_){
_start:
{
lean_object* v___x_4538_; 
v___x_4538_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___redArg(v_localDecl_x3f_4533_, v_givenName_4534_, v_as_4535_, v_i_4536_);
return v___x_4538_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10___boxed(lean_object* v_localDecl_x3f_4539_, lean_object* v_givenName_4540_, lean_object* v_as_4541_, lean_object* v_i_4542_, lean_object* v_a_4543_){
_start:
{
lean_object* v_res_4544_; 
v_res_4544_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__10(v_localDecl_x3f_4539_, v_givenName_4540_, v_as_4541_, v_i_4542_, v_a_4543_);
lean_dec_ref(v_as_4541_);
lean_dec(v_givenName_4540_);
lean_dec(v_localDecl_x3f_4539_);
return v_res_4544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9(lean_object* v_givenName_4545_, uint8_t v_skipAuxDecl_4546_, lean_object* v_auxDeclToFullName_4547_, lean_object* v___x_4548_, lean_object* v_givenNameView_4549_, lean_object* v_as_4550_, lean_object* v_i_4551_, lean_object* v_a_4552_){
_start:
{
lean_object* v___x_4553_; 
v___x_4553_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___redArg(v_givenName_4545_, v_skipAuxDecl_4546_, v_auxDeclToFullName_4547_, v___x_4548_, v_givenNameView_4549_, v_as_4550_, v_i_4551_);
return v___x_4553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9___boxed(lean_object* v_givenName_4554_, lean_object* v_skipAuxDecl_4555_, lean_object* v_auxDeclToFullName_4556_, lean_object* v___x_4557_, lean_object* v_givenNameView_4558_, lean_object* v_as_4559_, lean_object* v_i_4560_, lean_object* v_a_4561_){
_start:
{
uint8_t v_skipAuxDecl_boxed_4562_; lean_object* v_res_4563_; 
v_skipAuxDecl_boxed_4562_ = lean_unbox(v_skipAuxDecl_4555_);
v_res_4563_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__6_spec__8_spec__9(v_givenName_4554_, v_skipAuxDecl_boxed_4562_, v_auxDeclToFullName_4556_, v___x_4557_, v_givenNameView_4558_, v_as_4559_, v_i_4560_, v_a_4561_);
lean_dec_ref(v_as_4559_);
lean_dec(v_auxDeclToFullName_4556_);
lean_dec(v_givenName_4554_);
return v_res_4563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13(lean_object* v_localDecl_x3f_4564_, lean_object* v_givenName_4565_, lean_object* v_as_4566_, lean_object* v_i_4567_, lean_object* v_a_4568_){
_start:
{
lean_object* v___x_4569_; 
v___x_4569_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___redArg(v_localDecl_x3f_4564_, v_givenName_4565_, v_as_4566_, v_i_4567_);
return v___x_4569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13___boxed(lean_object* v_localDecl_x3f_4570_, lean_object* v_givenName_4571_, lean_object* v_as_4572_, lean_object* v_i_4573_, lean_object* v_a_4574_){
_start:
{
lean_object* v_res_4575_; 
v_res_4575_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__7_spec__11_spec__13(v_localDecl_x3f_4570_, v_givenName_4571_, v_as_4572_, v_i_4573_, v_a_4574_);
lean_dec_ref(v_as_4572_);
lean_dec(v_givenName_4571_);
lean_dec(v_localDecl_x3f_4570_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19(lean_object* v_opt_4576_, lean_object* v___y_4577_, lean_object* v___y_4578_, lean_object* v___y_4579_, lean_object* v___y_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_){
_start:
{
lean_object* v___x_4584_; 
v___x_4584_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___redArg(v_opt_4576_, v___y_4581_);
return v___x_4584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19___boxed(lean_object* v_opt_4585_, lean_object* v___y_4586_, lean_object* v___y_4587_, lean_object* v___y_4588_, lean_object* v___y_4589_, lean_object* v___y_4590_, lean_object* v___y_4591_, lean_object* v___y_4592_){
_start:
{
lean_object* v_res_4593_; 
v_res_4593_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__19(v_opt_4585_, v___y_4586_, v___y_4587_, v___y_4588_, v___y_4589_, v___y_4590_, v___y_4591_);
lean_dec(v___y_4591_);
lean_dec_ref(v___y_4590_);
lean_dec(v___y_4589_);
lean_dec_ref(v___y_4588_);
lean_dec(v___y_4587_);
lean_dec_ref(v___y_4586_);
lean_dec_ref(v_opt_4585_);
return v_res_4593_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23(lean_object* v_ref_4594_, lean_object* v_msgData_4595_, uint8_t v_severity_4596_, uint8_t v_isSilent_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_, lean_object* v___y_4602_, lean_object* v___y_4603_){
_start:
{
lean_object* v___x_4605_; 
v___x_4605_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___redArg(v_ref_4594_, v_msgData_4595_, v_severity_4596_, v_isSilent_4597_, v___y_4600_, v___y_4601_, v___y_4602_, v___y_4603_);
return v___x_4605_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23___boxed(lean_object* v_ref_4606_, lean_object* v_msgData_4607_, lean_object* v_severity_4608_, lean_object* v_isSilent_4609_, lean_object* v___y_4610_, lean_object* v___y_4611_, lean_object* v___y_4612_, lean_object* v___y_4613_, lean_object* v___y_4614_, lean_object* v___y_4615_, lean_object* v___y_4616_){
_start:
{
uint8_t v_severity_boxed_4617_; uint8_t v_isSilent_boxed_4618_; lean_object* v_res_4619_; 
v_severity_boxed_4617_ = lean_unbox(v_severity_4608_);
v_isSilent_boxed_4618_ = lean_unbox(v_isSilent_4609_);
v_res_4619_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_isGlobalAbove___at___00__private_Lean_ResolveName_0__Lean_resolveLocalName_loop___at___00Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5_spec__8_spec__13_spec__16_spec__18_spec__20_spec__22_spec__23(v_ref_4606_, v_msgData_4607_, v_severity_boxed_4617_, v_isSilent_boxed_4618_, v___y_4610_, v___y_4611_, v___y_4612_, v___y_4613_, v___y_4614_, v___y_4615_);
lean_dec(v___y_4615_);
lean_dec_ref(v___y_4614_);
lean_dec(v___y_4613_);
lean_dec_ref(v___y_4612_);
lean_dec(v___y_4611_);
lean_dec_ref(v___y_4610_);
lean_dec(v_ref_4606_);
return v_res_4619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3(lean_object* v___x_4620_, uint8_t v___x_4621_, lean_object* v_b_4622_, lean_object* v_____r_4623_, lean_object* v___y_4624_, lean_object* v___y_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_, lean_object* v___y_4629_){
_start:
{
lean_object* v___x_4631_; lean_object* v___x_4632_; 
v___x_4631_ = lean_box(0);
v___x_4632_ = l_Lean_Elab_realizeGlobalConstNoOverloadWithInfo(v___x_4620_, v___x_4631_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4632_) == 0)
{
lean_object* v_a_4633_; lean_object* v___x_4634_; 
v_a_4633_ = lean_ctor_get(v___x_4632_, 0);
lean_inc_n(v_a_4633_, 2);
lean_dec_ref_known(v___x_4632_, 1);
v___x_4634_ = l_Lean_Elab_Term_checkDeprecatedCore___redArg(v_a_4633_, v___x_4621_, v___y_4624_, v___y_4626_, v___y_4627_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4634_) == 0)
{
uint8_t v___x_4635_; lean_object* v___x_4636_; 
lean_dec_ref_known(v___x_4634_, 1);
v___x_4635_ = 0;
lean_inc(v_a_4633_);
v___x_4636_ = l_Lean_Meta_Grind_isCasesAttrCandidate_x3f(v_a_4633_, v___x_4635_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4636_) == 0)
{
lean_object* v_a_4637_; lean_object* v___x_4639_; uint8_t v_isShared_4640_; uint8_t v_isSharedCheck_4696_; 
v_a_4637_ = lean_ctor_get(v___x_4636_, 0);
v_isSharedCheck_4696_ = !lean_is_exclusive(v___x_4636_);
if (v_isSharedCheck_4696_ == 0)
{
v___x_4639_ = v___x_4636_;
v_isShared_4640_ = v_isSharedCheck_4696_;
goto v_resetjp_4638_;
}
else
{
lean_inc(v_a_4637_);
lean_dec(v___x_4636_);
v___x_4639_ = lean_box(0);
v_isShared_4640_ = v_isSharedCheck_4696_;
goto v_resetjp_4638_;
}
v_resetjp_4638_:
{
if (lean_obj_tag(v_a_4637_) == 1)
{
lean_object* v_val_4641_; lean_object* v___x_4642_; 
lean_del_object(v___x_4639_);
lean_dec(v_a_4633_);
v_val_4641_ = lean_ctor_get(v_a_4637_, 0);
lean_inc_n(v_val_4641_, 2);
lean_dec_ref_known(v_a_4637_, 1);
v___x_4642_ = l_Lean_Meta_Grind_ensureNotBuiltinCases(v_val_4641_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4642_) == 0)
{
lean_object* v___x_4643_; 
lean_dec_ref_known(v___x_4642_, 1);
v___x_4643_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseCasesTypes(v_b_4622_, v_val_4641_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4643_) == 0)
{
lean_object* v_a_4644_; lean_object* v___x_4646_; uint8_t v_isShared_4647_; uint8_t v_isSharedCheck_4653_; 
v_a_4644_ = lean_ctor_get(v___x_4643_, 0);
v_isSharedCheck_4653_ = !lean_is_exclusive(v___x_4643_);
if (v_isSharedCheck_4653_ == 0)
{
v___x_4646_ = v___x_4643_;
v_isShared_4647_ = v_isSharedCheck_4653_;
goto v_resetjp_4645_;
}
else
{
lean_inc(v_a_4644_);
lean_dec(v___x_4643_);
v___x_4646_ = lean_box(0);
v_isShared_4647_ = v_isSharedCheck_4653_;
goto v_resetjp_4645_;
}
v_resetjp_4645_:
{
lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4651_; 
v___x_4648_ = lean_box(0);
v___x_4649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4649_, 0, v___x_4648_);
lean_ctor_set(v___x_4649_, 1, v_a_4644_);
if (v_isShared_4647_ == 0)
{
lean_ctor_set(v___x_4646_, 0, v___x_4649_);
v___x_4651_ = v___x_4646_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v___x_4649_);
v___x_4651_ = v_reuseFailAlloc_4652_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
return v___x_4651_;
}
}
}
else
{
lean_object* v_a_4654_; lean_object* v___x_4656_; uint8_t v_isShared_4657_; uint8_t v_isSharedCheck_4661_; 
v_a_4654_ = lean_ctor_get(v___x_4643_, 0);
v_isSharedCheck_4661_ = !lean_is_exclusive(v___x_4643_);
if (v_isSharedCheck_4661_ == 0)
{
v___x_4656_ = v___x_4643_;
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
else
{
lean_inc(v_a_4654_);
lean_dec(v___x_4643_);
v___x_4656_ = lean_box(0);
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
v_resetjp_4655_:
{
lean_object* v___x_4659_; 
if (v_isShared_4657_ == 0)
{
v___x_4659_ = v___x_4656_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v_a_4654_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
}
else
{
lean_object* v_a_4662_; lean_object* v___x_4664_; uint8_t v_isShared_4665_; uint8_t v_isSharedCheck_4669_; 
lean_dec(v_val_4641_);
lean_dec_ref(v_b_4622_);
v_a_4662_ = lean_ctor_get(v___x_4642_, 0);
v_isSharedCheck_4669_ = !lean_is_exclusive(v___x_4642_);
if (v_isSharedCheck_4669_ == 0)
{
v___x_4664_ = v___x_4642_;
v_isShared_4665_ = v_isSharedCheck_4669_;
goto v_resetjp_4663_;
}
else
{
lean_inc(v_a_4662_);
lean_dec(v___x_4642_);
v___x_4664_ = lean_box(0);
v_isShared_4665_ = v_isSharedCheck_4669_;
goto v_resetjp_4663_;
}
v_resetjp_4663_:
{
lean_object* v___x_4667_; 
if (v_isShared_4665_ == 0)
{
v___x_4667_ = v___x_4664_;
goto v_reusejp_4666_;
}
else
{
lean_object* v_reuseFailAlloc_4668_; 
v_reuseFailAlloc_4668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4668_, 0, v_a_4662_);
v___x_4667_ = v_reuseFailAlloc_4668_;
goto v_reusejp_4666_;
}
v_reusejp_4666_:
{
return v___x_4667_;
}
}
}
}
else
{
uint8_t v___x_4670_; 
lean_dec(v_a_4637_);
lean_inc(v_a_4633_);
v___x_4670_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_isInjectiveTheorem(v_b_4622_, v_a_4633_);
if (v___x_4670_ == 0)
{
lean_object* v___x_4671_; 
lean_del_object(v___x_4639_);
v___x_4671_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseEMatch(v_b_4622_, v_a_4633_, v___y_4626_, v___y_4627_, v___y_4628_, v___y_4629_);
if (lean_obj_tag(v___x_4671_) == 0)
{
lean_object* v_a_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4681_; 
v_a_4672_ = lean_ctor_get(v___x_4671_, 0);
v_isSharedCheck_4681_ = !lean_is_exclusive(v___x_4671_);
if (v_isSharedCheck_4681_ == 0)
{
v___x_4674_ = v___x_4671_;
v_isShared_4675_ = v_isSharedCheck_4681_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_a_4672_);
lean_dec(v___x_4671_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4681_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4676_; lean_object* v___x_4677_; lean_object* v___x_4679_; 
v___x_4676_ = lean_box(0);
v___x_4677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4677_, 0, v___x_4676_);
lean_ctor_set(v___x_4677_, 1, v_a_4672_);
if (v_isShared_4675_ == 0)
{
lean_ctor_set(v___x_4674_, 0, v___x_4677_);
v___x_4679_ = v___x_4674_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4680_; 
v_reuseFailAlloc_4680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4680_, 0, v___x_4677_);
v___x_4679_ = v_reuseFailAlloc_4680_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
return v___x_4679_;
}
}
}
else
{
lean_object* v_a_4682_; lean_object* v___x_4684_; uint8_t v_isShared_4685_; uint8_t v_isSharedCheck_4689_; 
v_a_4682_ = lean_ctor_get(v___x_4671_, 0);
v_isSharedCheck_4689_ = !lean_is_exclusive(v___x_4671_);
if (v_isSharedCheck_4689_ == 0)
{
v___x_4684_ = v___x_4671_;
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
else
{
lean_inc(v_a_4682_);
lean_dec(v___x_4671_);
v___x_4684_ = lean_box(0);
v_isShared_4685_ = v_isSharedCheck_4689_;
goto v_resetjp_4683_;
}
v_resetjp_4683_:
{
lean_object* v___x_4687_; 
if (v_isShared_4685_ == 0)
{
v___x_4687_ = v___x_4684_;
goto v_reusejp_4686_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v_a_4682_);
v___x_4687_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4686_;
}
v_reusejp_4686_:
{
return v___x_4687_;
}
}
}
}
else
{
lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4694_; 
v___x_4690_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Meta_Grind_Params_eraseInj(v_b_4622_, v_a_4633_);
v___x_4691_ = lean_box(0);
v___x_4692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4692_, 0, v___x_4691_);
lean_ctor_set(v___x_4692_, 1, v___x_4690_);
if (v_isShared_4640_ == 0)
{
lean_ctor_set(v___x_4639_, 0, v___x_4692_);
v___x_4694_ = v___x_4639_;
goto v_reusejp_4693_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v___x_4692_);
v___x_4694_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4693_;
}
v_reusejp_4693_:
{
return v___x_4694_;
}
}
}
}
}
else
{
lean_object* v_a_4697_; lean_object* v___x_4699_; uint8_t v_isShared_4700_; uint8_t v_isSharedCheck_4704_; 
lean_dec(v_a_4633_);
lean_dec_ref(v_b_4622_);
v_a_4697_ = lean_ctor_get(v___x_4636_, 0);
v_isSharedCheck_4704_ = !lean_is_exclusive(v___x_4636_);
if (v_isSharedCheck_4704_ == 0)
{
v___x_4699_ = v___x_4636_;
v_isShared_4700_ = v_isSharedCheck_4704_;
goto v_resetjp_4698_;
}
else
{
lean_inc(v_a_4697_);
lean_dec(v___x_4636_);
v___x_4699_ = lean_box(0);
v_isShared_4700_ = v_isSharedCheck_4704_;
goto v_resetjp_4698_;
}
v_resetjp_4698_:
{
lean_object* v___x_4702_; 
if (v_isShared_4700_ == 0)
{
v___x_4702_ = v___x_4699_;
goto v_reusejp_4701_;
}
else
{
lean_object* v_reuseFailAlloc_4703_; 
v_reuseFailAlloc_4703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4703_, 0, v_a_4697_);
v___x_4702_ = v_reuseFailAlloc_4703_;
goto v_reusejp_4701_;
}
v_reusejp_4701_:
{
return v___x_4702_;
}
}
}
}
else
{
lean_object* v_a_4705_; lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4712_; 
lean_dec(v_a_4633_);
lean_dec_ref(v_b_4622_);
v_a_4705_ = lean_ctor_get(v___x_4634_, 0);
v_isSharedCheck_4712_ = !lean_is_exclusive(v___x_4634_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4707_ = v___x_4634_;
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
else
{
lean_inc(v_a_4705_);
lean_dec(v___x_4634_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v___x_4710_; 
if (v_isShared_4708_ == 0)
{
v___x_4710_ = v___x_4707_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v_a_4705_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
}
else
{
lean_object* v_a_4713_; lean_object* v___x_4715_; uint8_t v_isShared_4716_; uint8_t v_isSharedCheck_4720_; 
lean_dec_ref(v_b_4622_);
v_a_4713_ = lean_ctor_get(v___x_4632_, 0);
v_isSharedCheck_4720_ = !lean_is_exclusive(v___x_4632_);
if (v_isSharedCheck_4720_ == 0)
{
v___x_4715_ = v___x_4632_;
v_isShared_4716_ = v_isSharedCheck_4720_;
goto v_resetjp_4714_;
}
else
{
lean_inc(v_a_4713_);
lean_dec(v___x_4632_);
v___x_4715_ = lean_box(0);
v_isShared_4716_ = v_isSharedCheck_4720_;
goto v_resetjp_4714_;
}
v_resetjp_4714_:
{
lean_object* v___x_4718_; 
if (v_isShared_4716_ == 0)
{
v___x_4718_ = v___x_4715_;
goto v_reusejp_4717_;
}
else
{
lean_object* v_reuseFailAlloc_4719_; 
v_reuseFailAlloc_4719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4719_, 0, v_a_4713_);
v___x_4718_ = v_reuseFailAlloc_4719_;
goto v_reusejp_4717_;
}
v_reusejp_4717_:
{
return v___x_4718_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3___boxed(lean_object* v___x_4721_, lean_object* v___x_4722_, lean_object* v_b_4723_, lean_object* v_____r_4724_, lean_object* v___y_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v___y_4730_, lean_object* v___y_4731_){
_start:
{
uint8_t v___x_17309__boxed_4732_; lean_object* v_res_4733_; 
v___x_17309__boxed_4732_ = lean_unbox(v___x_4722_);
v_res_4733_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3(v___x_4721_, v___x_17309__boxed_4732_, v_b_4723_, v_____r_4724_, v___y_4725_, v___y_4726_, v___y_4727_, v___y_4728_, v___y_4729_, v___y_4730_);
lean_dec(v___y_4730_);
lean_dec_ref(v___y_4729_);
lean_dec(v___y_4728_);
lean_dec_ref(v___y_4727_);
lean_dec(v___y_4726_);
lean_dec_ref(v___y_4725_);
return v_res_4733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2(lean_object* v___x_4737_, lean_object* v_b_4738_, lean_object* v_a_4739_, uint8_t v___x_4740_, uint8_t v_only_4741_, uint8_t v_incremental_4742_, lean_object* v_x_4743_, lean_object* v_mod_x3f_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_, lean_object* v___y_4748_, lean_object* v___y_4749_, lean_object* v___y_4750_){
_start:
{
lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___y_4755_; lean_object* v___y_4756_; lean_object* v___y_4757_; lean_object* v___y_4758_; lean_object* v___y_4759_; lean_object* v___y_4760_; lean_object* v___x_4780_; uint8_t v___x_4781_; 
v___x_4752_ = lean_unsigned_to_nat(1u);
v___x_4753_ = l_Lean_Syntax_getArg(v___x_4737_, v___x_4752_);
v___x_4780_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
lean_inc(v___x_4753_);
v___x_4781_ = l_Lean_Syntax_isOfKind(v___x_4753_, v___x_4780_);
if (v___x_4781_ == 0)
{
lean_object* v___x_4782_; 
v___x_4782_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_b_4738_, v_a_4739_, v_mod_x3f_4744_, v___x_4753_, v___x_4740_, v___y_4745_, v___y_4746_, v___y_4747_, v___y_4748_, v___y_4749_, v___y_4750_);
if (lean_obj_tag(v___x_4782_) == 0)
{
lean_object* v_a_4783_; lean_object* v___x_4785_; uint8_t v_isShared_4786_; uint8_t v_isSharedCheck_4792_; 
v_a_4783_ = lean_ctor_get(v___x_4782_, 0);
v_isSharedCheck_4792_ = !lean_is_exclusive(v___x_4782_);
if (v_isSharedCheck_4792_ == 0)
{
v___x_4785_ = v___x_4782_;
v_isShared_4786_ = v_isSharedCheck_4792_;
goto v_resetjp_4784_;
}
else
{
lean_inc(v_a_4783_);
lean_dec(v___x_4782_);
v___x_4785_ = lean_box(0);
v_isShared_4786_ = v_isSharedCheck_4792_;
goto v_resetjp_4784_;
}
v_resetjp_4784_:
{
lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4790_; 
v___x_4787_ = lean_box(0);
v___x_4788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4788_, 0, v___x_4787_);
lean_ctor_set(v___x_4788_, 1, v_a_4783_);
if (v_isShared_4786_ == 0)
{
lean_ctor_set(v___x_4785_, 0, v___x_4788_);
v___x_4790_ = v___x_4785_;
goto v_reusejp_4789_;
}
else
{
lean_object* v_reuseFailAlloc_4791_; 
v_reuseFailAlloc_4791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4791_, 0, v___x_4788_);
v___x_4790_ = v_reuseFailAlloc_4791_;
goto v_reusejp_4789_;
}
v_reusejp_4789_:
{
return v___x_4790_;
}
}
}
else
{
lean_object* v_a_4793_; lean_object* v___x_4795_; uint8_t v_isShared_4796_; uint8_t v_isSharedCheck_4800_; 
v_a_4793_ = lean_ctor_get(v___x_4782_, 0);
v_isSharedCheck_4800_ = !lean_is_exclusive(v___x_4782_);
if (v_isSharedCheck_4800_ == 0)
{
v___x_4795_ = v___x_4782_;
v_isShared_4796_ = v_isSharedCheck_4800_;
goto v_resetjp_4794_;
}
else
{
lean_inc(v_a_4793_);
lean_dec(v___x_4782_);
v___x_4795_ = lean_box(0);
v_isShared_4796_ = v_isSharedCheck_4800_;
goto v_resetjp_4794_;
}
v_resetjp_4794_:
{
lean_object* v___x_4798_; 
if (v_isShared_4796_ == 0)
{
v___x_4798_ = v___x_4795_;
goto v_reusejp_4797_;
}
else
{
lean_object* v_reuseFailAlloc_4799_; 
v_reuseFailAlloc_4799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4799_, 0, v_a_4793_);
v___x_4798_ = v_reuseFailAlloc_4799_;
goto v_reusejp_4797_;
}
v_reusejp_4797_:
{
return v___x_4798_;
}
}
}
}
else
{
lean_object* v___x_4801_; lean_object* v___x_4802_; 
v___x_4801_ = l_Lean_TSyntax_getId(v___x_4753_);
v___x_4802_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(v___x_4801_, v___y_4745_, v___y_4746_, v___y_4747_, v___y_4748_, v___y_4749_, v___y_4750_);
if (lean_obj_tag(v___x_4802_) == 0)
{
lean_object* v_a_4803_; 
v_a_4803_ = lean_ctor_get(v___x_4802_, 0);
lean_inc(v_a_4803_);
lean_dec_ref_known(v___x_4802_, 1);
if (lean_obj_tag(v_a_4803_) == 1)
{
lean_object* v_val_4804_; lean_object* v_snd_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4830_; 
v_val_4804_ = lean_ctor_get(v_a_4803_, 0);
lean_inc(v_val_4804_);
lean_dec_ref_known(v_a_4803_, 1);
v_snd_4805_ = lean_ctor_get(v_val_4804_, 1);
v_isSharedCheck_4830_ = !lean_is_exclusive(v_val_4804_);
if (v_isSharedCheck_4830_ == 0)
{
lean_object* v_unused_4831_; 
v_unused_4831_ = lean_ctor_get(v_val_4804_, 0);
lean_dec(v_unused_4831_);
v___x_4807_ = v_val_4804_;
v_isShared_4808_ = v_isSharedCheck_4830_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_snd_4805_);
lean_dec(v_val_4804_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4830_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
if (lean_obj_tag(v_snd_4805_) == 1)
{
lean_object* v___x_4809_; 
lean_dec_ref_known(v_snd_4805_, 2);
v___x_4809_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_b_4738_, v_a_4739_, v_mod_x3f_4744_, v___x_4753_, v___x_4740_, v___y_4745_, v___y_4746_, v___y_4747_, v___y_4748_, v___y_4749_, v___y_4750_);
if (lean_obj_tag(v___x_4809_) == 0)
{
lean_object* v_a_4810_; lean_object* v___x_4812_; uint8_t v_isShared_4813_; uint8_t v_isSharedCheck_4821_; 
v_a_4810_ = lean_ctor_get(v___x_4809_, 0);
v_isSharedCheck_4821_ = !lean_is_exclusive(v___x_4809_);
if (v_isSharedCheck_4821_ == 0)
{
v___x_4812_ = v___x_4809_;
v_isShared_4813_ = v_isSharedCheck_4821_;
goto v_resetjp_4811_;
}
else
{
lean_inc(v_a_4810_);
lean_dec(v___x_4809_);
v___x_4812_ = lean_box(0);
v_isShared_4813_ = v_isSharedCheck_4821_;
goto v_resetjp_4811_;
}
v_resetjp_4811_:
{
lean_object* v___x_4814_; lean_object* v___x_4816_; 
v___x_4814_ = lean_box(0);
if (v_isShared_4808_ == 0)
{
lean_ctor_set(v___x_4807_, 1, v_a_4810_);
lean_ctor_set(v___x_4807_, 0, v___x_4814_);
v___x_4816_ = v___x_4807_;
goto v_reusejp_4815_;
}
else
{
lean_object* v_reuseFailAlloc_4820_; 
v_reuseFailAlloc_4820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4820_, 0, v___x_4814_);
lean_ctor_set(v_reuseFailAlloc_4820_, 1, v_a_4810_);
v___x_4816_ = v_reuseFailAlloc_4820_;
goto v_reusejp_4815_;
}
v_reusejp_4815_:
{
lean_object* v___x_4818_; 
if (v_isShared_4813_ == 0)
{
lean_ctor_set(v___x_4812_, 0, v___x_4816_);
v___x_4818_ = v___x_4812_;
goto v_reusejp_4817_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v___x_4816_);
v___x_4818_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4817_;
}
v_reusejp_4817_:
{
return v___x_4818_;
}
}
}
}
else
{
lean_object* v_a_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4829_; 
lean_del_object(v___x_4807_);
v_a_4822_ = lean_ctor_get(v___x_4809_, 0);
v_isSharedCheck_4829_ = !lean_is_exclusive(v___x_4809_);
if (v_isSharedCheck_4829_ == 0)
{
v___x_4824_ = v___x_4809_;
v_isShared_4825_ = v_isSharedCheck_4829_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_a_4822_);
lean_dec(v___x_4809_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4829_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
lean_object* v___x_4827_; 
if (v_isShared_4825_ == 0)
{
v___x_4827_ = v___x_4824_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4828_; 
v_reuseFailAlloc_4828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4828_, 0, v_a_4822_);
v___x_4827_ = v_reuseFailAlloc_4828_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
return v___x_4827_;
}
}
}
}
else
{
lean_del_object(v___x_4807_);
lean_dec(v_snd_4805_);
v___y_4755_ = v___y_4745_;
v___y_4756_ = v___y_4746_;
v___y_4757_ = v___y_4747_;
v___y_4758_ = v___y_4748_;
v___y_4759_ = v___y_4749_;
v___y_4760_ = v___y_4750_;
goto v___jp_4754_;
}
}
}
else
{
lean_dec(v_a_4803_);
v___y_4755_ = v___y_4745_;
v___y_4756_ = v___y_4746_;
v___y_4757_ = v___y_4747_;
v___y_4758_ = v___y_4748_;
v___y_4759_ = v___y_4749_;
v___y_4760_ = v___y_4750_;
goto v___jp_4754_;
}
}
else
{
lean_object* v_a_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4839_; 
lean_dec(v___x_4753_);
lean_dec(v_mod_x3f_4744_);
lean_dec(v_a_4739_);
lean_dec_ref(v_b_4738_);
v_a_4832_ = lean_ctor_get(v___x_4802_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v___x_4802_);
if (v_isSharedCheck_4839_ == 0)
{
v___x_4834_ = v___x_4802_;
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_a_4832_);
lean_dec(v___x_4802_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
lean_object* v___x_4837_; 
if (v_isShared_4835_ == 0)
{
v___x_4837_ = v___x_4834_;
goto v_reusejp_4836_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v_a_4832_);
v___x_4837_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4836_;
}
v_reusejp_4836_:
{
return v___x_4837_;
}
}
}
}
v___jp_4754_:
{
lean_object* v___x_4761_; 
v___x_4761_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam(v_b_4738_, v_a_4739_, v_mod_x3f_4744_, v___x_4753_, v___x_4740_, v_only_4741_, v_incremental_4742_, v___y_4755_, v___y_4756_, v___y_4757_, v___y_4758_, v___y_4759_, v___y_4760_);
if (lean_obj_tag(v___x_4761_) == 0)
{
lean_object* v_a_4762_; lean_object* v___x_4764_; uint8_t v_isShared_4765_; uint8_t v_isSharedCheck_4771_; 
v_a_4762_ = lean_ctor_get(v___x_4761_, 0);
v_isSharedCheck_4771_ = !lean_is_exclusive(v___x_4761_);
if (v_isSharedCheck_4771_ == 0)
{
v___x_4764_ = v___x_4761_;
v_isShared_4765_ = v_isSharedCheck_4771_;
goto v_resetjp_4763_;
}
else
{
lean_inc(v_a_4762_);
lean_dec(v___x_4761_);
v___x_4764_ = lean_box(0);
v_isShared_4765_ = v_isSharedCheck_4771_;
goto v_resetjp_4763_;
}
v_resetjp_4763_:
{
lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4769_; 
v___x_4766_ = lean_box(0);
v___x_4767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4767_, 0, v___x_4766_);
lean_ctor_set(v___x_4767_, 1, v_a_4762_);
if (v_isShared_4765_ == 0)
{
lean_ctor_set(v___x_4764_, 0, v___x_4767_);
v___x_4769_ = v___x_4764_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4767_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
else
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4779_; 
v_a_4772_ = lean_ctor_get(v___x_4761_, 0);
v_isSharedCheck_4779_ = !lean_is_exclusive(v___x_4761_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4774_ = v___x_4761_;
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4761_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4777_; 
if (v_isShared_4775_ == 0)
{
v___x_4777_ = v___x_4774_;
goto v_reusejp_4776_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v_a_4772_);
v___x_4777_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4776_;
}
v_reusejp_4776_:
{
return v___x_4777_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___boxed(lean_object* v___x_4840_, lean_object* v_b_4841_, lean_object* v_a_4842_, lean_object* v___x_4843_, lean_object* v_only_4844_, lean_object* v_incremental_4845_, lean_object* v_x_4846_, lean_object* v_mod_x3f_4847_, lean_object* v___y_4848_, lean_object* v___y_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_, lean_object* v___y_4852_, lean_object* v___y_4853_, lean_object* v___y_4854_){
_start:
{
uint8_t v___x_17527__boxed_4855_; uint8_t v_only_boxed_4856_; uint8_t v_incremental_boxed_4857_; lean_object* v_res_4858_; 
v___x_17527__boxed_4855_ = lean_unbox(v___x_4843_);
v_only_boxed_4856_ = lean_unbox(v_only_4844_);
v_incremental_boxed_4857_ = lean_unbox(v_incremental_4845_);
v_res_4858_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2(v___x_4840_, v_b_4841_, v_a_4842_, v___x_17527__boxed_4855_, v_only_boxed_4856_, v_incremental_boxed_4857_, v_x_4846_, v_mod_x3f_4847_, v___y_4848_, v___y_4849_, v___y_4850_, v___y_4851_, v___y_4852_, v___y_4853_);
lean_dec(v___y_4853_);
lean_dec_ref(v___y_4852_);
lean_dec(v___y_4851_);
lean_dec_ref(v___y_4850_);
lean_dec(v___y_4849_);
lean_dec_ref(v___y_4848_);
lean_dec(v___x_4840_);
return v_res_4858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0(lean_object* v_b_4859_, lean_object* v___x_4860_, lean_object* v_____r_4861_, lean_object* v___y_4862_, lean_object* v___y_4863_, lean_object* v___y_4864_, lean_object* v___y_4865_, lean_object* v___y_4866_, lean_object* v___y_4867_){
_start:
{
lean_object* v___x_4869_; 
v___x_4869_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processAnchor(v_b_4859_, v___x_4860_, v___y_4866_, v___y_4867_);
if (lean_obj_tag(v___x_4869_) == 0)
{
lean_object* v_a_4870_; lean_object* v___x_4872_; uint8_t v_isShared_4873_; uint8_t v_isSharedCheck_4879_; 
v_a_4870_ = lean_ctor_get(v___x_4869_, 0);
v_isSharedCheck_4879_ = !lean_is_exclusive(v___x_4869_);
if (v_isSharedCheck_4879_ == 0)
{
v___x_4872_ = v___x_4869_;
v_isShared_4873_ = v_isSharedCheck_4879_;
goto v_resetjp_4871_;
}
else
{
lean_inc(v_a_4870_);
lean_dec(v___x_4869_);
v___x_4872_ = lean_box(0);
v_isShared_4873_ = v_isSharedCheck_4879_;
goto v_resetjp_4871_;
}
v_resetjp_4871_:
{
lean_object* v___x_4874_; lean_object* v___x_4875_; lean_object* v___x_4877_; 
v___x_4874_ = lean_box(0);
v___x_4875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4875_, 0, v___x_4874_);
lean_ctor_set(v___x_4875_, 1, v_a_4870_);
if (v_isShared_4873_ == 0)
{
lean_ctor_set(v___x_4872_, 0, v___x_4875_);
v___x_4877_ = v___x_4872_;
goto v_reusejp_4876_;
}
else
{
lean_object* v_reuseFailAlloc_4878_; 
v_reuseFailAlloc_4878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4878_, 0, v___x_4875_);
v___x_4877_ = v_reuseFailAlloc_4878_;
goto v_reusejp_4876_;
}
v_reusejp_4876_:
{
return v___x_4877_;
}
}
}
else
{
lean_object* v_a_4880_; lean_object* v___x_4882_; uint8_t v_isShared_4883_; uint8_t v_isSharedCheck_4887_; 
v_a_4880_ = lean_ctor_get(v___x_4869_, 0);
v_isSharedCheck_4887_ = !lean_is_exclusive(v___x_4869_);
if (v_isSharedCheck_4887_ == 0)
{
v___x_4882_ = v___x_4869_;
v_isShared_4883_ = v_isSharedCheck_4887_;
goto v_resetjp_4881_;
}
else
{
lean_inc(v_a_4880_);
lean_dec(v___x_4869_);
v___x_4882_ = lean_box(0);
v_isShared_4883_ = v_isSharedCheck_4887_;
goto v_resetjp_4881_;
}
v_resetjp_4881_:
{
lean_object* v___x_4885_; 
if (v_isShared_4883_ == 0)
{
v___x_4885_ = v___x_4882_;
goto v_reusejp_4884_;
}
else
{
lean_object* v_reuseFailAlloc_4886_; 
v_reuseFailAlloc_4886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4886_, 0, v_a_4880_);
v___x_4885_ = v_reuseFailAlloc_4886_;
goto v_reusejp_4884_;
}
v_reusejp_4884_:
{
return v___x_4885_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0___boxed(lean_object* v_b_4888_, lean_object* v___x_4889_, lean_object* v_____r_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_, lean_object* v___y_4893_, lean_object* v___y_4894_, lean_object* v___y_4895_, lean_object* v___y_4896_, lean_object* v___y_4897_){
_start:
{
lean_object* v_res_4898_; 
v_res_4898_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0(v_b_4888_, v___x_4889_, v_____r_4890_, v___y_4891_, v___y_4892_, v___y_4893_, v___y_4894_, v___y_4895_, v___y_4896_);
lean_dec(v___y_4896_);
lean_dec_ref(v___y_4895_);
lean_dec(v___y_4894_);
lean_dec_ref(v___y_4893_);
lean_dec(v___y_4892_);
lean_dec_ref(v___y_4891_);
lean_dec(v___x_4889_);
return v_res_4898_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1(lean_object* v___x_4899_, lean_object* v_b_4900_, lean_object* v_a_4901_, uint8_t v___x_4902_, uint8_t v_only_4903_, uint8_t v_incremental_4904_, lean_object* v_x_4905_, lean_object* v_mod_x3f_4906_, lean_object* v___y_4907_, lean_object* v___y_4908_, lean_object* v___y_4909_, lean_object* v___y_4910_, lean_object* v___y_4911_, lean_object* v___y_4912_){
_start:
{
lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___y_4917_; lean_object* v___y_4918_; lean_object* v___y_4919_; lean_object* v___y_4920_; lean_object* v___y_4921_; lean_object* v___y_4922_; lean_object* v___x_4942_; uint8_t v___x_4943_; 
v___x_4914_ = lean_unsigned_to_nat(2u);
v___x_4915_ = l_Lean_Syntax_getArg(v___x_4899_, v___x_4914_);
v___x_4942_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
lean_inc(v___x_4915_);
v___x_4943_ = l_Lean_Syntax_isOfKind(v___x_4915_, v___x_4942_);
if (v___x_4943_ == 0)
{
lean_object* v___x_4944_; 
v___x_4944_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_b_4900_, v_a_4901_, v_mod_x3f_4906_, v___x_4915_, v___x_4902_, v___y_4907_, v___y_4908_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_);
if (lean_obj_tag(v___x_4944_) == 0)
{
lean_object* v_a_4945_; lean_object* v___x_4947_; uint8_t v_isShared_4948_; uint8_t v_isSharedCheck_4954_; 
v_a_4945_ = lean_ctor_get(v___x_4944_, 0);
v_isSharedCheck_4954_ = !lean_is_exclusive(v___x_4944_);
if (v_isSharedCheck_4954_ == 0)
{
v___x_4947_ = v___x_4944_;
v_isShared_4948_ = v_isSharedCheck_4954_;
goto v_resetjp_4946_;
}
else
{
lean_inc(v_a_4945_);
lean_dec(v___x_4944_);
v___x_4947_ = lean_box(0);
v_isShared_4948_ = v_isSharedCheck_4954_;
goto v_resetjp_4946_;
}
v_resetjp_4946_:
{
lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4952_; 
v___x_4949_ = lean_box(0);
v___x_4950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4950_, 0, v___x_4949_);
lean_ctor_set(v___x_4950_, 1, v_a_4945_);
if (v_isShared_4948_ == 0)
{
lean_ctor_set(v___x_4947_, 0, v___x_4950_);
v___x_4952_ = v___x_4947_;
goto v_reusejp_4951_;
}
else
{
lean_object* v_reuseFailAlloc_4953_; 
v_reuseFailAlloc_4953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4953_, 0, v___x_4950_);
v___x_4952_ = v_reuseFailAlloc_4953_;
goto v_reusejp_4951_;
}
v_reusejp_4951_:
{
return v___x_4952_;
}
}
}
else
{
lean_object* v_a_4955_; lean_object* v___x_4957_; uint8_t v_isShared_4958_; uint8_t v_isSharedCheck_4962_; 
v_a_4955_ = lean_ctor_get(v___x_4944_, 0);
v_isSharedCheck_4962_ = !lean_is_exclusive(v___x_4944_);
if (v_isSharedCheck_4962_ == 0)
{
v___x_4957_ = v___x_4944_;
v_isShared_4958_ = v_isSharedCheck_4962_;
goto v_resetjp_4956_;
}
else
{
lean_inc(v_a_4955_);
lean_dec(v___x_4944_);
v___x_4957_ = lean_box(0);
v_isShared_4958_ = v_isSharedCheck_4962_;
goto v_resetjp_4956_;
}
v_resetjp_4956_:
{
lean_object* v___x_4960_; 
if (v_isShared_4958_ == 0)
{
v___x_4960_ = v___x_4957_;
goto v_reusejp_4959_;
}
else
{
lean_object* v_reuseFailAlloc_4961_; 
v_reuseFailAlloc_4961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4961_, 0, v_a_4955_);
v___x_4960_ = v_reuseFailAlloc_4961_;
goto v_reusejp_4959_;
}
v_reusejp_4959_:
{
return v___x_4960_;
}
}
}
}
else
{
lean_object* v___x_4963_; lean_object* v___x_4964_; 
v___x_4963_ = l_Lean_TSyntax_getId(v___x_4915_);
v___x_4964_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(v___x_4963_, v___y_4907_, v___y_4908_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_);
if (lean_obj_tag(v___x_4964_) == 0)
{
lean_object* v_a_4965_; 
v_a_4965_ = lean_ctor_get(v___x_4964_, 0);
lean_inc(v_a_4965_);
lean_dec_ref_known(v___x_4964_, 1);
if (lean_obj_tag(v_a_4965_) == 1)
{
lean_object* v_val_4966_; lean_object* v_snd_4967_; lean_object* v___x_4969_; uint8_t v_isShared_4970_; uint8_t v_isSharedCheck_4992_; 
v_val_4966_ = lean_ctor_get(v_a_4965_, 0);
lean_inc(v_val_4966_);
lean_dec_ref_known(v_a_4965_, 1);
v_snd_4967_ = lean_ctor_get(v_val_4966_, 1);
v_isSharedCheck_4992_ = !lean_is_exclusive(v_val_4966_);
if (v_isSharedCheck_4992_ == 0)
{
lean_object* v_unused_4993_; 
v_unused_4993_ = lean_ctor_get(v_val_4966_, 0);
lean_dec(v_unused_4993_);
v___x_4969_ = v_val_4966_;
v_isShared_4970_ = v_isSharedCheck_4992_;
goto v_resetjp_4968_;
}
else
{
lean_inc(v_snd_4967_);
lean_dec(v_val_4966_);
v___x_4969_ = lean_box(0);
v_isShared_4970_ = v_isSharedCheck_4992_;
goto v_resetjp_4968_;
}
v_resetjp_4968_:
{
if (lean_obj_tag(v_snd_4967_) == 1)
{
lean_object* v___x_4971_; 
lean_dec_ref_known(v_snd_4967_, 2);
v___x_4971_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam(v_b_4900_, v_a_4901_, v_mod_x3f_4906_, v___x_4915_, v___x_4902_, v___y_4907_, v___y_4908_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_);
if (lean_obj_tag(v___x_4971_) == 0)
{
lean_object* v_a_4972_; lean_object* v___x_4974_; uint8_t v_isShared_4975_; uint8_t v_isSharedCheck_4983_; 
v_a_4972_ = lean_ctor_get(v___x_4971_, 0);
v_isSharedCheck_4983_ = !lean_is_exclusive(v___x_4971_);
if (v_isSharedCheck_4983_ == 0)
{
v___x_4974_ = v___x_4971_;
v_isShared_4975_ = v_isSharedCheck_4983_;
goto v_resetjp_4973_;
}
else
{
lean_inc(v_a_4972_);
lean_dec(v___x_4971_);
v___x_4974_ = lean_box(0);
v_isShared_4975_ = v_isSharedCheck_4983_;
goto v_resetjp_4973_;
}
v_resetjp_4973_:
{
lean_object* v___x_4976_; lean_object* v___x_4978_; 
v___x_4976_ = lean_box(0);
if (v_isShared_4970_ == 0)
{
lean_ctor_set(v___x_4969_, 1, v_a_4972_);
lean_ctor_set(v___x_4969_, 0, v___x_4976_);
v___x_4978_ = v___x_4969_;
goto v_reusejp_4977_;
}
else
{
lean_object* v_reuseFailAlloc_4982_; 
v_reuseFailAlloc_4982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4982_, 0, v___x_4976_);
lean_ctor_set(v_reuseFailAlloc_4982_, 1, v_a_4972_);
v___x_4978_ = v_reuseFailAlloc_4982_;
goto v_reusejp_4977_;
}
v_reusejp_4977_:
{
lean_object* v___x_4980_; 
if (v_isShared_4975_ == 0)
{
lean_ctor_set(v___x_4974_, 0, v___x_4978_);
v___x_4980_ = v___x_4974_;
goto v_reusejp_4979_;
}
else
{
lean_object* v_reuseFailAlloc_4981_; 
v_reuseFailAlloc_4981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4981_, 0, v___x_4978_);
v___x_4980_ = v_reuseFailAlloc_4981_;
goto v_reusejp_4979_;
}
v_reusejp_4979_:
{
return v___x_4980_;
}
}
}
}
else
{
lean_object* v_a_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_4991_; 
lean_del_object(v___x_4969_);
v_a_4984_ = lean_ctor_get(v___x_4971_, 0);
v_isSharedCheck_4991_ = !lean_is_exclusive(v___x_4971_);
if (v_isSharedCheck_4991_ == 0)
{
v___x_4986_ = v___x_4971_;
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_a_4984_);
lean_dec(v___x_4971_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v___x_4989_; 
if (v_isShared_4987_ == 0)
{
v___x_4989_ = v___x_4986_;
goto v_reusejp_4988_;
}
else
{
lean_object* v_reuseFailAlloc_4990_; 
v_reuseFailAlloc_4990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4990_, 0, v_a_4984_);
v___x_4989_ = v_reuseFailAlloc_4990_;
goto v_reusejp_4988_;
}
v_reusejp_4988_:
{
return v___x_4989_;
}
}
}
}
else
{
lean_del_object(v___x_4969_);
lean_dec(v_snd_4967_);
v___y_4917_ = v___y_4907_;
v___y_4918_ = v___y_4908_;
v___y_4919_ = v___y_4909_;
v___y_4920_ = v___y_4910_;
v___y_4921_ = v___y_4911_;
v___y_4922_ = v___y_4912_;
goto v___jp_4916_;
}
}
}
else
{
lean_dec(v_a_4965_);
v___y_4917_ = v___y_4907_;
v___y_4918_ = v___y_4908_;
v___y_4919_ = v___y_4909_;
v___y_4920_ = v___y_4910_;
v___y_4921_ = v___y_4911_;
v___y_4922_ = v___y_4912_;
goto v___jp_4916_;
}
}
else
{
lean_object* v_a_4994_; lean_object* v___x_4996_; uint8_t v_isShared_4997_; uint8_t v_isSharedCheck_5001_; 
lean_dec(v___x_4915_);
lean_dec(v_mod_x3f_4906_);
lean_dec(v_a_4901_);
lean_dec_ref(v_b_4900_);
v_a_4994_ = lean_ctor_get(v___x_4964_, 0);
v_isSharedCheck_5001_ = !lean_is_exclusive(v___x_4964_);
if (v_isSharedCheck_5001_ == 0)
{
v___x_4996_ = v___x_4964_;
v_isShared_4997_ = v_isSharedCheck_5001_;
goto v_resetjp_4995_;
}
else
{
lean_inc(v_a_4994_);
lean_dec(v___x_4964_);
v___x_4996_ = lean_box(0);
v_isShared_4997_ = v_isSharedCheck_5001_;
goto v_resetjp_4995_;
}
v_resetjp_4995_:
{
lean_object* v___x_4999_; 
if (v_isShared_4997_ == 0)
{
v___x_4999_ = v___x_4996_;
goto v_reusejp_4998_;
}
else
{
lean_object* v_reuseFailAlloc_5000_; 
v_reuseFailAlloc_5000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5000_, 0, v_a_4994_);
v___x_4999_ = v_reuseFailAlloc_5000_;
goto v_reusejp_4998_;
}
v_reusejp_4998_:
{
return v___x_4999_;
}
}
}
}
v___jp_4916_:
{
lean_object* v___x_4923_; 
v___x_4923_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam(v_b_4900_, v_a_4901_, v_mod_x3f_4906_, v___x_4915_, v___x_4902_, v_only_4903_, v_incremental_4904_, v___y_4917_, v___y_4918_, v___y_4919_, v___y_4920_, v___y_4921_, v___y_4922_);
if (lean_obj_tag(v___x_4923_) == 0)
{
lean_object* v_a_4924_; lean_object* v___x_4926_; uint8_t v_isShared_4927_; uint8_t v_isSharedCheck_4933_; 
v_a_4924_ = lean_ctor_get(v___x_4923_, 0);
v_isSharedCheck_4933_ = !lean_is_exclusive(v___x_4923_);
if (v_isSharedCheck_4933_ == 0)
{
v___x_4926_ = v___x_4923_;
v_isShared_4927_ = v_isSharedCheck_4933_;
goto v_resetjp_4925_;
}
else
{
lean_inc(v_a_4924_);
lean_dec(v___x_4923_);
v___x_4926_ = lean_box(0);
v_isShared_4927_ = v_isSharedCheck_4933_;
goto v_resetjp_4925_;
}
v_resetjp_4925_:
{
lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4931_; 
v___x_4928_ = lean_box(0);
v___x_4929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4929_, 0, v___x_4928_);
lean_ctor_set(v___x_4929_, 1, v_a_4924_);
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 0, v___x_4929_);
v___x_4931_ = v___x_4926_;
goto v_reusejp_4930_;
}
else
{
lean_object* v_reuseFailAlloc_4932_; 
v_reuseFailAlloc_4932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4932_, 0, v___x_4929_);
v___x_4931_ = v_reuseFailAlloc_4932_;
goto v_reusejp_4930_;
}
v_reusejp_4930_:
{
return v___x_4931_;
}
}
}
else
{
lean_object* v_a_4934_; lean_object* v___x_4936_; uint8_t v_isShared_4937_; uint8_t v_isSharedCheck_4941_; 
v_a_4934_ = lean_ctor_get(v___x_4923_, 0);
v_isSharedCheck_4941_ = !lean_is_exclusive(v___x_4923_);
if (v_isSharedCheck_4941_ == 0)
{
v___x_4936_ = v___x_4923_;
v_isShared_4937_ = v_isSharedCheck_4941_;
goto v_resetjp_4935_;
}
else
{
lean_inc(v_a_4934_);
lean_dec(v___x_4923_);
v___x_4936_ = lean_box(0);
v_isShared_4937_ = v_isSharedCheck_4941_;
goto v_resetjp_4935_;
}
v_resetjp_4935_:
{
lean_object* v___x_4939_; 
if (v_isShared_4937_ == 0)
{
v___x_4939_ = v___x_4936_;
goto v_reusejp_4938_;
}
else
{
lean_object* v_reuseFailAlloc_4940_; 
v_reuseFailAlloc_4940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4940_, 0, v_a_4934_);
v___x_4939_ = v_reuseFailAlloc_4940_;
goto v_reusejp_4938_;
}
v_reusejp_4938_:
{
return v___x_4939_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1___boxed(lean_object* v___x_5002_, lean_object* v_b_5003_, lean_object* v_a_5004_, lean_object* v___x_5005_, lean_object* v_only_5006_, lean_object* v_incremental_5007_, lean_object* v_x_5008_, lean_object* v_mod_x3f_5009_, lean_object* v___y_5010_, lean_object* v___y_5011_, lean_object* v___y_5012_, lean_object* v___y_5013_, lean_object* v___y_5014_, lean_object* v___y_5015_, lean_object* v___y_5016_){
_start:
{
uint8_t v___x_17806__boxed_5017_; uint8_t v_only_boxed_5018_; uint8_t v_incremental_boxed_5019_; lean_object* v_res_5020_; 
v___x_17806__boxed_5017_ = lean_unbox(v___x_5005_);
v_only_boxed_5018_ = lean_unbox(v_only_5006_);
v_incremental_boxed_5019_ = lean_unbox(v_incremental_5007_);
v_res_5020_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1(v___x_5002_, v_b_5003_, v_a_5004_, v___x_17806__boxed_5017_, v_only_boxed_5018_, v_incremental_boxed_5019_, v_x_5008_, v_mod_x3f_5009_, v___y_5010_, v___y_5011_, v___y_5012_, v___y_5013_, v___y_5014_, v___y_5015_);
lean_dec(v___y_5015_);
lean_dec_ref(v___y_5014_);
lean_dec(v___y_5013_);
lean_dec_ref(v___y_5012_);
lean_dec(v___y_5011_);
lean_dec_ref(v___y_5010_);
lean_dec(v___x_5002_);
return v_res_5020_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3(void){
_start:
{
lean_object* v___x_5028_; lean_object* v___x_5029_; 
v___x_5028_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__2));
v___x_5029_ = l_Lean_stringToMessageData(v___x_5028_);
return v___x_5029_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15(void){
_start:
{
lean_object* v___x_5058_; lean_object* v___x_5059_; 
v___x_5058_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__14));
v___x_5059_ = l_Lean_stringToMessageData(v___x_5058_);
return v___x_5059_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17(void){
_start:
{
lean_object* v___x_5061_; lean_object* v___x_5062_; 
v___x_5061_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__16));
v___x_5062_ = l_Lean_stringToMessageData(v___x_5061_);
return v___x_5062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0(uint8_t v_lax_5063_, uint8_t v_only_5064_, uint8_t v_incremental_5065_, lean_object* v_as_5066_, size_t v_sz_5067_, size_t v_i_5068_, lean_object* v_b_5069_, lean_object* v___y_5070_, lean_object* v___y_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_){
_start:
{
lean_object* v_snd_5078_; lean_object* v_a_5083_; lean_object* v___y_5090_; uint8_t v___x_5094_; 
v___x_5094_ = lean_usize_dec_lt(v_i_5068_, v_sz_5067_);
if (v___x_5094_ == 0)
{
lean_object* v___x_5095_; 
v___x_5095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5095_, 0, v_b_5069_);
return v___x_5095_;
}
else
{
lean_object* v_a_5096_; lean_object* v___x_5097_; uint8_t v___x_5098_; 
v_a_5096_ = lean_array_uget_borrowed(v_as_5066_, v_i_5068_);
v___x_5097_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1));
lean_inc(v_a_5096_);
v___x_5098_ = l_Lean_Syntax_isOfKind(v_a_5096_, v___x_5097_);
if (v___x_5098_ == 0)
{
lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; 
v___x_5099_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5100_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5101_ = l_Lean_indentD(v___x_5100_);
v___x_5102_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5102_, 0, v___x_5099_);
lean_ctor_set(v___x_5102_, 1, v___x_5101_);
v___x_5103_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5102_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5103_) == 0)
{
lean_dec_ref_known(v___x_5103_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5104_; 
v_a_5104_ = lean_ctor_get(v___x_5103_, 0);
lean_inc(v_a_5104_);
lean_dec_ref_known(v___x_5103_, 1);
v_a_5083_ = v_a_5104_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; uint8_t v___x_5108_; 
v___x_5105_ = lean_unsigned_to_nat(0u);
v___x_5106_ = l_Lean_Syntax_getArg(v_a_5096_, v___x_5105_);
v___x_5107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5));
lean_inc(v___x_5106_);
v___x_5108_ = l_Lean_Syntax_isOfKind(v___x_5106_, v___x_5107_);
if (v___x_5108_ == 0)
{
lean_object* v___x_5109_; uint8_t v___x_5110_; 
v___x_5109_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7));
lean_inc(v___x_5106_);
v___x_5110_ = l_Lean_Syntax_isOfKind(v___x_5106_, v___x_5109_);
if (v___x_5110_ == 0)
{
lean_object* v___x_5111_; uint8_t v___x_5112_; 
v___x_5111_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9));
lean_inc(v___x_5106_);
v___x_5112_ = l_Lean_Syntax_isOfKind(v___x_5106_, v___x_5111_);
if (v___x_5112_ == 0)
{
lean_object* v___x_5113_; uint8_t v___x_5114_; 
v___x_5113_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11));
lean_inc(v___x_5106_);
v___x_5114_ = l_Lean_Syntax_isOfKind(v___x_5106_, v___x_5113_);
if (v___x_5114_ == 0)
{
lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; lean_object* v___x_5118_; lean_object* v___x_5119_; 
lean_dec(v___x_5106_);
v___x_5115_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5116_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5117_ = l_Lean_indentD(v___x_5116_);
v___x_5118_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5118_, 0, v___x_5115_);
lean_ctor_set(v___x_5118_, 1, v___x_5117_);
v___x_5119_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5118_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5119_) == 0)
{
lean_dec_ref_known(v___x_5119_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5120_; 
v_a_5120_ = lean_ctor_get(v___x_5119_, 0);
lean_inc(v_a_5120_);
lean_dec_ref_known(v___x_5119_, 1);
v_a_5083_ = v_a_5120_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; uint8_t v___x_5124_; 
v___x_5121_ = lean_unsigned_to_nat(1u);
v___x_5122_ = l_Lean_Syntax_getArg(v___x_5106_, v___x_5121_);
lean_dec(v___x_5106_);
v___x_5123_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__13));
lean_inc(v___x_5122_);
v___x_5124_ = l_Lean_Syntax_isOfKind(v___x_5122_, v___x_5123_);
if (v___x_5124_ == 0)
{
lean_object* v___x_5125_; lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; 
lean_dec(v___x_5122_);
v___x_5125_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5126_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5127_ = l_Lean_indentD(v___x_5126_);
v___x_5128_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5128_, 0, v___x_5125_);
lean_ctor_set(v___x_5128_, 1, v___x_5127_);
v___x_5129_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5128_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5129_) == 0)
{
lean_dec_ref_known(v___x_5129_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5130_; 
v_a_5130_ = lean_ctor_get(v___x_5129_, 0);
lean_inc(v_a_5130_);
lean_dec_ref_known(v___x_5129_, 1);
v_a_5083_ = v_a_5130_;
goto v___jp_5082_;
}
}
else
{
if (v_only_5064_ == 0)
{
lean_object* v___x_5131_; lean_object* v___x_5132_; 
v___x_5131_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__15);
v___x_5132_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v___x_5122_, v___x_5131_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5132_) == 0)
{
lean_object* v_a_5133_; lean_object* v___x_5134_; 
v_a_5133_ = lean_ctor_get(v___x_5132_, 0);
lean_inc(v_a_5133_);
lean_dec_ref_known(v___x_5132_, 1);
lean_inc_ref(v_b_5069_);
v___x_5134_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0(v_b_5069_, v___x_5122_, v_a_5133_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5122_);
v___y_5090_ = v___x_5134_;
goto v___jp_5089_;
}
else
{
lean_object* v_a_5135_; 
lean_dec(v___x_5122_);
v_a_5135_ = lean_ctor_get(v___x_5132_, 0);
lean_inc(v_a_5135_);
lean_dec_ref_known(v___x_5132_, 1);
v_a_5083_ = v_a_5135_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5136_; lean_object* v___x_5137_; 
v___x_5136_ = lean_box(0);
lean_inc_ref(v_b_5069_);
v___x_5137_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__0(v_b_5069_, v___x_5122_, v___x_5136_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5122_);
v___y_5090_ = v___x_5137_;
goto v___jp_5089_;
}
}
}
}
else
{
lean_object* v___x_5138_; lean_object* v___x_5139_; uint8_t v___x_5140_; 
v___x_5138_ = lean_unsigned_to_nat(1u);
v___x_5139_ = l_Lean_Syntax_getArg(v___x_5106_, v___x_5138_);
v___x_5140_ = l_Lean_Syntax_isNone(v___x_5139_);
if (v___x_5140_ == 0)
{
uint8_t v___x_5141_; 
lean_inc(v___x_5139_);
v___x_5141_ = l_Lean_Syntax_matchesNull(v___x_5139_, v___x_5138_);
if (v___x_5141_ == 0)
{
lean_object* v___x_5142_; lean_object* v___x_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; lean_object* v___x_5146_; 
lean_dec(v___x_5139_);
lean_dec(v___x_5106_);
v___x_5142_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5143_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5144_ = l_Lean_indentD(v___x_5143_);
v___x_5145_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5145_, 0, v___x_5142_);
lean_ctor_set(v___x_5145_, 1, v___x_5144_);
v___x_5146_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5145_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5146_) == 0)
{
lean_dec_ref_known(v___x_5146_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5147_; 
v_a_5147_ = lean_ctor_get(v___x_5146_, 0);
lean_inc(v_a_5147_);
lean_dec_ref_known(v___x_5146_, 1);
v_a_5083_ = v_a_5147_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5148_; lean_object* v___x_5149_; uint8_t v___x_5150_; 
v___x_5148_ = l_Lean_Syntax_getArg(v___x_5139_, v___x_5105_);
lean_dec(v___x_5139_);
v___x_5149_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4));
lean_inc(v___x_5148_);
v___x_5150_ = l_Lean_Syntax_isOfKind(v___x_5148_, v___x_5149_);
if (v___x_5150_ == 0)
{
lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; 
lean_dec(v___x_5148_);
lean_dec(v___x_5106_);
v___x_5151_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5152_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5153_ = l_Lean_indentD(v___x_5152_);
v___x_5154_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5154_, 0, v___x_5151_);
lean_ctor_set(v___x_5154_, 1, v___x_5153_);
v___x_5155_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5154_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5155_) == 0)
{
lean_dec_ref_known(v___x_5155_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5156_; 
v_a_5156_ = lean_ctor_get(v___x_5155_, 0);
lean_inc(v_a_5156_);
lean_dec_ref_known(v___x_5155_, 1);
v_a_5083_ = v_a_5156_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5157_; lean_object* v___x_5158_; lean_object* v___x_5159_; 
v___x_5157_ = lean_box(0);
v___x_5158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5158_, 0, v___x_5148_);
lean_inc(v_a_5096_);
lean_inc_ref(v_b_5069_);
v___x_5159_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1(v___x_5106_, v_b_5069_, v_a_5096_, v___x_5098_, v_only_5064_, v_incremental_5065_, v___x_5157_, v___x_5158_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5106_);
v___y_5090_ = v___x_5159_;
goto v___jp_5089_;
}
}
}
else
{
lean_object* v___x_5160_; lean_object* v___x_5161_; lean_object* v___x_5162_; 
lean_dec(v___x_5139_);
v___x_5160_ = lean_box(0);
v___x_5161_ = lean_box(0);
lean_inc(v_a_5096_);
lean_inc_ref(v_b_5069_);
v___x_5162_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__1(v___x_5106_, v_b_5069_, v_a_5096_, v___x_5098_, v_only_5064_, v_incremental_5065_, v___x_5160_, v___x_5161_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5106_);
v___y_5090_ = v___x_5162_;
goto v___jp_5089_;
}
}
}
else
{
lean_object* v___x_5163_; uint8_t v___x_5164_; 
v___x_5163_ = l_Lean_Syntax_getArg(v___x_5106_, v___x_5105_);
v___x_5164_ = l_Lean_Syntax_isNone(v___x_5163_);
if (v___x_5164_ == 0)
{
lean_object* v___x_5165_; uint8_t v___x_5166_; 
v___x_5165_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_5163_);
v___x_5166_ = l_Lean_Syntax_matchesNull(v___x_5163_, v___x_5165_);
if (v___x_5166_ == 0)
{
lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; lean_object* v___x_5171_; 
lean_dec(v___x_5163_);
lean_dec(v___x_5106_);
v___x_5167_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5168_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5169_ = l_Lean_indentD(v___x_5168_);
v___x_5170_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5170_, 0, v___x_5167_);
lean_ctor_set(v___x_5170_, 1, v___x_5169_);
v___x_5171_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5170_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5171_) == 0)
{
lean_dec_ref_known(v___x_5171_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5172_; 
v_a_5172_ = lean_ctor_get(v___x_5171_, 0);
lean_inc(v_a_5172_);
lean_dec_ref_known(v___x_5171_, 1);
v_a_5083_ = v_a_5172_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5173_; lean_object* v___x_5174_; uint8_t v___x_5175_; 
v___x_5173_ = l_Lean_Syntax_getArg(v___x_5163_, v___x_5105_);
lean_dec(v___x_5163_);
v___x_5174_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4));
lean_inc(v___x_5173_);
v___x_5175_ = l_Lean_Syntax_isOfKind(v___x_5173_, v___x_5174_);
if (v___x_5175_ == 0)
{
lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; 
lean_dec(v___x_5173_);
lean_dec(v___x_5106_);
v___x_5176_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5177_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5178_ = l_Lean_indentD(v___x_5177_);
v___x_5179_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5179_, 0, v___x_5176_);
lean_ctor_set(v___x_5179_, 1, v___x_5178_);
v___x_5180_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5179_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5180_) == 0)
{
lean_dec_ref_known(v___x_5180_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5181_; 
v_a_5181_ = lean_ctor_get(v___x_5180_, 0);
lean_inc(v_a_5181_);
lean_dec_ref_known(v___x_5180_, 1);
v_a_5083_ = v_a_5181_;
goto v___jp_5082_;
}
}
else
{
lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; 
v___x_5182_ = lean_box(0);
v___x_5183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5183_, 0, v___x_5173_);
lean_inc(v_a_5096_);
lean_inc_ref(v_b_5069_);
v___x_5184_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2(v___x_5106_, v_b_5069_, v_a_5096_, v___x_5108_, v_only_5064_, v_incremental_5065_, v___x_5182_, v___x_5183_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5106_);
v___y_5090_ = v___x_5184_;
goto v___jp_5089_;
}
}
}
else
{
lean_object* v___x_5185_; lean_object* v___x_5186_; lean_object* v___x_5187_; 
lean_dec(v___x_5163_);
v___x_5185_ = lean_box(0);
v___x_5186_ = lean_box(0);
lean_inc(v_a_5096_);
lean_inc_ref(v_b_5069_);
v___x_5187_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2(v___x_5106_, v_b_5069_, v_a_5096_, v___x_5108_, v_only_5064_, v_incremental_5065_, v___x_5185_, v___x_5186_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___x_5106_);
v___y_5090_ = v___x_5187_;
goto v___jp_5089_;
}
}
}
else
{
lean_object* v___x_5188_; lean_object* v___x_5189_; lean_object* v___x_5190_; uint8_t v___x_5191_; 
v___x_5188_ = lean_unsigned_to_nat(1u);
v___x_5189_ = l_Lean_Syntax_getArg(v___x_5106_, v___x_5188_);
lean_dec(v___x_5106_);
v___x_5190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
lean_inc(v___x_5189_);
v___x_5191_ = l_Lean_Syntax_isOfKind(v___x_5189_, v___x_5190_);
if (v___x_5191_ == 0)
{
lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5195_; lean_object* v___x_5196_; 
lean_dec(v___x_5189_);
v___x_5192_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__3);
lean_inc(v_a_5096_);
v___x_5193_ = l_Lean_MessageData_ofSyntax(v_a_5096_);
v___x_5194_ = l_Lean_indentD(v___x_5193_);
v___x_5195_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5195_, 0, v___x_5192_);
lean_ctor_set(v___x_5195_, 1, v___x_5194_);
v___x_5196_ = l_Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processTermParam_spec__2___redArg(v___x_5195_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5196_) == 0)
{
lean_dec_ref_known(v___x_5196_, 1);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5197_; 
v_a_5197_ = lean_ctor_get(v___x_5196_, 0);
lean_inc(v_a_5197_);
lean_dec_ref_known(v___x_5196_, 1);
v_a_5083_ = v_a_5197_;
goto v___jp_5082_;
}
}
else
{
if (v_incremental_5065_ == 0)
{
lean_object* v___x_5198_; lean_object* v___x_5199_; 
v___x_5198_ = lean_box(0);
lean_inc_ref(v_b_5069_);
v___x_5199_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3(v___x_5189_, v___x_5098_, v_b_5069_, v___x_5198_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
v___y_5090_ = v___x_5199_;
goto v___jp_5089_;
}
else
{
lean_object* v___x_5200_; lean_object* v___x_5201_; 
v___x_5200_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__17);
v___x_5201_ = l_Lean_throwErrorAt___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__3___redArg(v_a_5096_, v___x_5200_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
if (lean_obj_tag(v___x_5201_) == 0)
{
lean_object* v_a_5202_; lean_object* v___x_5203_; 
v_a_5202_ = lean_ctor_get(v___x_5201_, 0);
lean_inc(v_a_5202_);
lean_dec_ref_known(v___x_5201_, 1);
lean_inc_ref(v_b_5069_);
v___x_5203_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__3(v___x_5189_, v___x_5098_, v_b_5069_, v_a_5202_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_);
v___y_5090_ = v___x_5203_;
goto v___jp_5089_;
}
else
{
lean_object* v_a_5204_; 
lean_dec(v___x_5189_);
v_a_5204_ = lean_ctor_get(v___x_5201_, 0);
lean_inc(v_a_5204_);
lean_dec_ref_known(v___x_5201_, 1);
v_a_5083_ = v_a_5204_;
goto v___jp_5082_;
}
}
}
}
}
}
v___jp_5077_:
{
size_t v___x_5079_; size_t v___x_5080_; 
v___x_5079_ = ((size_t)1ULL);
v___x_5080_ = lean_usize_add(v_i_5068_, v___x_5079_);
v_i_5068_ = v___x_5080_;
v_b_5069_ = v_snd_5078_;
goto _start;
}
v___jp_5082_:
{
uint8_t v___x_5084_; 
v___x_5084_ = l_Lean_Exception_isInterrupt(v_a_5083_);
if (v___x_5084_ == 0)
{
uint8_t v___x_5085_; 
lean_inc_ref(v_a_5083_);
v___x_5085_ = l_Lean_Exception_isRuntime(v_a_5083_);
if (v___x_5085_ == 0)
{
if (v_lax_5063_ == 0)
{
lean_object* v___x_5086_; 
lean_dec_ref(v_b_5069_);
v___x_5086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5086_, 0, v_a_5083_);
return v___x_5086_;
}
else
{
lean_dec_ref(v_a_5083_);
v_snd_5078_ = v_b_5069_;
goto v___jp_5077_;
}
}
else
{
lean_object* v___x_5087_; 
lean_dec_ref(v_b_5069_);
v___x_5087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5087_, 0, v_a_5083_);
return v___x_5087_;
}
}
else
{
lean_object* v___x_5088_; 
lean_dec_ref(v_b_5069_);
v___x_5088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5088_, 0, v_a_5083_);
return v___x_5088_;
}
}
v___jp_5089_:
{
if (lean_obj_tag(v___y_5090_) == 0)
{
lean_object* v_a_5091_; lean_object* v_snd_5092_; 
lean_dec_ref(v_b_5069_);
v_a_5091_ = lean_ctor_get(v___y_5090_, 0);
lean_inc(v_a_5091_);
lean_dec_ref_known(v___y_5090_, 1);
v_snd_5092_ = lean_ctor_get(v_a_5091_, 1);
lean_inc(v_snd_5092_);
lean_dec(v_a_5091_);
v_snd_5078_ = v_snd_5092_;
goto v___jp_5077_;
}
else
{
lean_object* v_a_5093_; 
v_a_5093_ = lean_ctor_get(v___y_5090_, 0);
lean_inc(v_a_5093_);
lean_dec_ref_known(v___y_5090_, 1);
v_a_5083_ = v_a_5093_;
goto v___jp_5082_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___boxed(lean_object* v_lax_5205_, lean_object* v_only_5206_, lean_object* v_incremental_5207_, lean_object* v_as_5208_, lean_object* v_sz_5209_, lean_object* v_i_5210_, lean_object* v_b_5211_, lean_object* v___y_5212_, lean_object* v___y_5213_, lean_object* v___y_5214_, lean_object* v___y_5215_, lean_object* v___y_5216_, lean_object* v___y_5217_, lean_object* v___y_5218_){
_start:
{
uint8_t v_lax_boxed_5219_; uint8_t v_only_boxed_5220_; uint8_t v_incremental_boxed_5221_; size_t v_sz_boxed_5222_; size_t v_i_boxed_5223_; lean_object* v_res_5224_; 
v_lax_boxed_5219_ = lean_unbox(v_lax_5205_);
v_only_boxed_5220_ = lean_unbox(v_only_5206_);
v_incremental_boxed_5221_ = lean_unbox(v_incremental_5207_);
v_sz_boxed_5222_ = lean_unbox_usize(v_sz_5209_);
lean_dec(v_sz_5209_);
v_i_boxed_5223_ = lean_unbox_usize(v_i_5210_);
lean_dec(v_i_5210_);
v_res_5224_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0(v_lax_boxed_5219_, v_only_boxed_5220_, v_incremental_boxed_5221_, v_as_5208_, v_sz_boxed_5222_, v_i_boxed_5223_, v_b_5211_, v___y_5212_, v___y_5213_, v___y_5214_, v___y_5215_, v___y_5216_, v___y_5217_);
lean_dec(v___y_5217_);
lean_dec_ref(v___y_5216_);
lean_dec(v___y_5215_);
lean_dec_ref(v___y_5214_);
lean_dec(v___y_5213_);
lean_dec_ref(v___y_5212_);
lean_dec_ref(v_as_5208_);
return v_res_5224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_elabGrindParams(lean_object* v_params_5225_, lean_object* v_ps_5226_, uint8_t v_only_5227_, uint8_t v_lax_5228_, uint8_t v_incremental_5229_, lean_object* v_a_5230_, lean_object* v_a_5231_, lean_object* v_a_5232_, lean_object* v_a_5233_, lean_object* v_a_5234_, lean_object* v_a_5235_){
_start:
{
size_t v_sz_5237_; size_t v___x_5238_; lean_object* v___x_5239_; 
v_sz_5237_ = lean_array_size(v_ps_5226_);
v___x_5238_ = ((size_t)0ULL);
v___x_5239_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0(v_lax_5228_, v_only_5227_, v_incremental_5229_, v_ps_5226_, v_sz_5237_, v___x_5238_, v_params_5225_, v_a_5230_, v_a_5231_, v_a_5232_, v_a_5233_, v_a_5234_, v_a_5235_);
return v___x_5239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_elabGrindParams___boxed(lean_object* v_params_5240_, lean_object* v_ps_5241_, lean_object* v_only_5242_, lean_object* v_lax_5243_, lean_object* v_incremental_5244_, lean_object* v_a_5245_, lean_object* v_a_5246_, lean_object* v_a_5247_, lean_object* v_a_5248_, lean_object* v_a_5249_, lean_object* v_a_5250_, lean_object* v_a_5251_){
_start:
{
uint8_t v_only_boxed_5252_; uint8_t v_lax_boxed_5253_; uint8_t v_incremental_boxed_5254_; lean_object* v_res_5255_; 
v_only_boxed_5252_ = lean_unbox(v_only_5242_);
v_lax_boxed_5253_ = lean_unbox(v_lax_5243_);
v_incremental_boxed_5254_ = lean_unbox(v_incremental_5244_);
v_res_5255_ = l_Lean_Elab_Tactic_elabGrindParams(v_params_5240_, v_ps_5241_, v_only_boxed_5252_, v_lax_boxed_5253_, v_incremental_boxed_5254_, v_a_5245_, v_a_5246_, v_a_5247_, v_a_5248_, v_a_5249_, v_a_5250_);
lean_dec(v_a_5250_);
lean_dec_ref(v_a_5249_);
lean_dec(v_a_5248_);
lean_dec_ref(v_a_5247_);
lean_dec(v_a_5246_);
lean_dec_ref(v_a_5245_);
lean_dec_ref(v_ps_5241_);
return v_res_5255_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(lean_object* v_thm_5256_, lean_object* v_a_5257_, lean_object* v_a_5258_, lean_object* v_a_5259_, lean_object* v_a_5260_, lean_object* v_a_5261_, lean_object* v_a_5262_, lean_object* v_a_5263_, lean_object* v_a_5264_, lean_object* v_a_5265_){
_start:
{
lean_object* v_origin_5267_; 
v_origin_5267_ = lean_ctor_get(v_thm_5256_, 5);
if (lean_obj_tag(v_origin_5267_) == 0)
{
lean_object* v_declName_5268_; lean_object* v___x_5269_; 
lean_inc_ref(v_origin_5267_);
lean_dec_ref(v_thm_5256_);
v_declName_5268_ = lean_ctor_get(v_origin_5267_, 0);
lean_inc(v_declName_5268_);
lean_dec_ref_known(v_origin_5267_, 1);
v___x_5269_ = l_Lean_Meta_Grind_isMatchEqLikeDeclName(v_declName_5268_, v_a_5264_, v_a_5265_);
return v___x_5269_;
}
else
{
lean_object* v_proof_5270_; lean_object* v___x_5271_; 
v_proof_5270_ = lean_ctor_get(v_thm_5256_, 1);
lean_inc_ref(v_proof_5270_);
lean_dec_ref(v_thm_5256_);
v___x_5271_ = l_Lean_Meta_Grind_checkAnchorRefsEMatchTheoremProof(v_proof_5270_, v_a_5257_, v_a_5258_, v_a_5259_, v_a_5260_, v_a_5261_, v_a_5262_, v_a_5263_, v_a_5264_, v_a_5265_);
return v___x_5271_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep___boxed(lean_object* v_thm_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_, lean_object* v_a_5275_, lean_object* v_a_5276_, lean_object* v_a_5277_, lean_object* v_a_5278_, lean_object* v_a_5279_, lean_object* v_a_5280_, lean_object* v_a_5281_, lean_object* v_a_5282_){
_start:
{
lean_object* v_res_5283_; 
v_res_5283_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(v_thm_5272_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_, v_a_5277_, v_a_5278_, v_a_5279_, v_a_5280_, v_a_5281_);
lean_dec(v_a_5281_);
lean_dec_ref(v_a_5280_);
lean_dec(v_a_5279_);
lean_dec_ref(v_a_5278_);
lean_dec(v_a_5277_);
lean_dec_ref(v_a_5276_);
lean_dec(v_a_5275_);
lean_dec_ref(v_a_5274_);
lean_dec(v_a_5273_);
return v_res_5283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4(lean_object* v_as_5284_, size_t v_sz_5285_, size_t v_i_5286_, lean_object* v_b_5287_, lean_object* v___y_5288_, lean_object* v___y_5289_, lean_object* v___y_5290_, lean_object* v___y_5291_, lean_object* v___y_5292_, lean_object* v___y_5293_, lean_object* v___y_5294_, lean_object* v___y_5295_, lean_object* v___y_5296_){
_start:
{
uint8_t v___x_5298_; 
v___x_5298_ = lean_usize_dec_lt(v_i_5286_, v_sz_5285_);
if (v___x_5298_ == 0)
{
lean_object* v___x_5299_; 
v___x_5299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5299_, 0, v_b_5287_);
return v___x_5299_;
}
else
{
lean_object* v_snd_5300_; lean_object* v___x_5302_; uint8_t v_isShared_5303_; uint8_t v_isSharedCheck_5326_; 
v_snd_5300_ = lean_ctor_get(v_b_5287_, 1);
v_isSharedCheck_5326_ = !lean_is_exclusive(v_b_5287_);
if (v_isSharedCheck_5326_ == 0)
{
lean_object* v_unused_5327_; 
v_unused_5327_ = lean_ctor_get(v_b_5287_, 0);
lean_dec(v_unused_5327_);
v___x_5302_ = v_b_5287_;
v_isShared_5303_ = v_isSharedCheck_5326_;
goto v_resetjp_5301_;
}
else
{
lean_inc(v_snd_5300_);
lean_dec(v_b_5287_);
v___x_5302_ = lean_box(0);
v_isShared_5303_ = v_isSharedCheck_5326_;
goto v_resetjp_5301_;
}
v_resetjp_5301_:
{
lean_object* v___x_5304_; lean_object* v_a_5306_; lean_object* v_a_5313_; lean_object* v___x_5314_; 
v___x_5304_ = lean_box(0);
v_a_5313_ = lean_array_uget_borrowed(v_as_5284_, v_i_5286_);
lean_inc(v_a_5313_);
v___x_5314_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(v_a_5313_, v___y_5288_, v___y_5289_, v___y_5290_, v___y_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v___y_5295_, v___y_5296_);
if (lean_obj_tag(v___x_5314_) == 0)
{
lean_object* v_a_5315_; uint8_t v___x_5316_; 
v_a_5315_ = lean_ctor_get(v___x_5314_, 0);
lean_inc(v_a_5315_);
lean_dec_ref_known(v___x_5314_, 1);
v___x_5316_ = lean_unbox(v_a_5315_);
lean_dec(v_a_5315_);
if (v___x_5316_ == 0)
{
v_a_5306_ = v_snd_5300_;
goto v___jp_5305_;
}
else
{
lean_object* v___x_5317_; 
lean_inc(v_a_5313_);
v___x_5317_ = l_Lean_PersistentArray_push___redArg(v_snd_5300_, v_a_5313_);
v_a_5306_ = v___x_5317_;
goto v___jp_5305_;
}
}
else
{
lean_object* v_a_5318_; lean_object* v___x_5320_; uint8_t v_isShared_5321_; uint8_t v_isSharedCheck_5325_; 
lean_del_object(v___x_5302_);
lean_dec(v_snd_5300_);
v_a_5318_ = lean_ctor_get(v___x_5314_, 0);
v_isSharedCheck_5325_ = !lean_is_exclusive(v___x_5314_);
if (v_isSharedCheck_5325_ == 0)
{
v___x_5320_ = v___x_5314_;
v_isShared_5321_ = v_isSharedCheck_5325_;
goto v_resetjp_5319_;
}
else
{
lean_inc(v_a_5318_);
lean_dec(v___x_5314_);
v___x_5320_ = lean_box(0);
v_isShared_5321_ = v_isSharedCheck_5325_;
goto v_resetjp_5319_;
}
v_resetjp_5319_:
{
lean_object* v___x_5323_; 
if (v_isShared_5321_ == 0)
{
v___x_5323_ = v___x_5320_;
goto v_reusejp_5322_;
}
else
{
lean_object* v_reuseFailAlloc_5324_; 
v_reuseFailAlloc_5324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5324_, 0, v_a_5318_);
v___x_5323_ = v_reuseFailAlloc_5324_;
goto v_reusejp_5322_;
}
v_reusejp_5322_:
{
return v___x_5323_;
}
}
}
v___jp_5305_:
{
lean_object* v___x_5308_; 
if (v_isShared_5303_ == 0)
{
lean_ctor_set(v___x_5302_, 1, v_a_5306_);
lean_ctor_set(v___x_5302_, 0, v___x_5304_);
v___x_5308_ = v___x_5302_;
goto v_reusejp_5307_;
}
else
{
lean_object* v_reuseFailAlloc_5312_; 
v_reuseFailAlloc_5312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5312_, 0, v___x_5304_);
lean_ctor_set(v_reuseFailAlloc_5312_, 1, v_a_5306_);
v___x_5308_ = v_reuseFailAlloc_5312_;
goto v_reusejp_5307_;
}
v_reusejp_5307_:
{
size_t v___x_5309_; size_t v___x_5310_; 
v___x_5309_ = ((size_t)1ULL);
v___x_5310_ = lean_usize_add(v_i_5286_, v___x_5309_);
v_i_5286_ = v___x_5310_;
v_b_5287_ = v___x_5308_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4___boxed(lean_object* v_as_5328_, lean_object* v_sz_5329_, lean_object* v_i_5330_, lean_object* v_b_5331_, lean_object* v___y_5332_, lean_object* v___y_5333_, lean_object* v___y_5334_, lean_object* v___y_5335_, lean_object* v___y_5336_, lean_object* v___y_5337_, lean_object* v___y_5338_, lean_object* v___y_5339_, lean_object* v___y_5340_, lean_object* v___y_5341_){
_start:
{
size_t v_sz_boxed_5342_; size_t v_i_boxed_5343_; lean_object* v_res_5344_; 
v_sz_boxed_5342_ = lean_unbox_usize(v_sz_5329_);
lean_dec(v_sz_5329_);
v_i_boxed_5343_ = lean_unbox_usize(v_i_5330_);
lean_dec(v_i_5330_);
v_res_5344_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4(v_as_5328_, v_sz_boxed_5342_, v_i_boxed_5343_, v_b_5331_, v___y_5332_, v___y_5333_, v___y_5334_, v___y_5335_, v___y_5336_, v___y_5337_, v___y_5338_, v___y_5339_, v___y_5340_);
lean_dec(v___y_5340_);
lean_dec_ref(v___y_5339_);
lean_dec(v___y_5338_);
lean_dec_ref(v___y_5337_);
lean_dec(v___y_5336_);
lean_dec_ref(v___y_5335_);
lean_dec(v___y_5334_);
lean_dec_ref(v___y_5333_);
lean_dec(v___y_5332_);
lean_dec_ref(v_as_5328_);
return v_res_5344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1(lean_object* v_as_5345_, size_t v_sz_5346_, size_t v_i_5347_, lean_object* v_b_5348_, lean_object* v___y_5349_, lean_object* v___y_5350_, lean_object* v___y_5351_, lean_object* v___y_5352_, lean_object* v___y_5353_, lean_object* v___y_5354_, lean_object* v___y_5355_, lean_object* v___y_5356_, lean_object* v___y_5357_){
_start:
{
uint8_t v___x_5359_; 
v___x_5359_ = lean_usize_dec_lt(v_i_5347_, v_sz_5346_);
if (v___x_5359_ == 0)
{
lean_object* v___x_5360_; 
v___x_5360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5360_, 0, v_b_5348_);
return v___x_5360_;
}
else
{
lean_object* v_snd_5361_; lean_object* v___x_5363_; uint8_t v_isShared_5364_; uint8_t v_isSharedCheck_5387_; 
v_snd_5361_ = lean_ctor_get(v_b_5348_, 1);
v_isSharedCheck_5387_ = !lean_is_exclusive(v_b_5348_);
if (v_isSharedCheck_5387_ == 0)
{
lean_object* v_unused_5388_; 
v_unused_5388_ = lean_ctor_get(v_b_5348_, 0);
lean_dec(v_unused_5388_);
v___x_5363_ = v_b_5348_;
v_isShared_5364_ = v_isSharedCheck_5387_;
goto v_resetjp_5362_;
}
else
{
lean_inc(v_snd_5361_);
lean_dec(v_b_5348_);
v___x_5363_ = lean_box(0);
v_isShared_5364_ = v_isSharedCheck_5387_;
goto v_resetjp_5362_;
}
v_resetjp_5362_:
{
lean_object* v___x_5365_; lean_object* v_a_5367_; lean_object* v_a_5374_; lean_object* v___x_5375_; 
v___x_5365_ = lean_box(0);
v_a_5374_ = lean_array_uget_borrowed(v_as_5345_, v_i_5347_);
lean_inc(v_a_5374_);
v___x_5375_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(v_a_5374_, v___y_5349_, v___y_5350_, v___y_5351_, v___y_5352_, v___y_5353_, v___y_5354_, v___y_5355_, v___y_5356_, v___y_5357_);
if (lean_obj_tag(v___x_5375_) == 0)
{
lean_object* v_a_5376_; uint8_t v___x_5377_; 
v_a_5376_ = lean_ctor_get(v___x_5375_, 0);
lean_inc(v_a_5376_);
lean_dec_ref_known(v___x_5375_, 1);
v___x_5377_ = lean_unbox(v_a_5376_);
lean_dec(v_a_5376_);
if (v___x_5377_ == 0)
{
v_a_5367_ = v_snd_5361_;
goto v___jp_5366_;
}
else
{
lean_object* v___x_5378_; 
lean_inc(v_a_5374_);
v___x_5378_ = l_Lean_PersistentArray_push___redArg(v_snd_5361_, v_a_5374_);
v_a_5367_ = v___x_5378_;
goto v___jp_5366_;
}
}
else
{
lean_object* v_a_5379_; lean_object* v___x_5381_; uint8_t v_isShared_5382_; uint8_t v_isSharedCheck_5386_; 
lean_del_object(v___x_5363_);
lean_dec(v_snd_5361_);
v_a_5379_ = lean_ctor_get(v___x_5375_, 0);
v_isSharedCheck_5386_ = !lean_is_exclusive(v___x_5375_);
if (v_isSharedCheck_5386_ == 0)
{
v___x_5381_ = v___x_5375_;
v_isShared_5382_ = v_isSharedCheck_5386_;
goto v_resetjp_5380_;
}
else
{
lean_inc(v_a_5379_);
lean_dec(v___x_5375_);
v___x_5381_ = lean_box(0);
v_isShared_5382_ = v_isSharedCheck_5386_;
goto v_resetjp_5380_;
}
v_resetjp_5380_:
{
lean_object* v___x_5384_; 
if (v_isShared_5382_ == 0)
{
v___x_5384_ = v___x_5381_;
goto v_reusejp_5383_;
}
else
{
lean_object* v_reuseFailAlloc_5385_; 
v_reuseFailAlloc_5385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5385_, 0, v_a_5379_);
v___x_5384_ = v_reuseFailAlloc_5385_;
goto v_reusejp_5383_;
}
v_reusejp_5383_:
{
return v___x_5384_;
}
}
}
v___jp_5366_:
{
lean_object* v___x_5369_; 
if (v_isShared_5364_ == 0)
{
lean_ctor_set(v___x_5363_, 1, v_a_5367_);
lean_ctor_set(v___x_5363_, 0, v___x_5365_);
v___x_5369_ = v___x_5363_;
goto v_reusejp_5368_;
}
else
{
lean_object* v_reuseFailAlloc_5373_; 
v_reuseFailAlloc_5373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5373_, 0, v___x_5365_);
lean_ctor_set(v_reuseFailAlloc_5373_, 1, v_a_5367_);
v___x_5369_ = v_reuseFailAlloc_5373_;
goto v_reusejp_5368_;
}
v_reusejp_5368_:
{
size_t v___x_5370_; size_t v___x_5371_; lean_object* v___x_5372_; 
v___x_5370_ = ((size_t)1ULL);
v___x_5371_ = lean_usize_add(v_i_5347_, v___x_5370_);
v___x_5372_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1_spec__4(v_as_5345_, v_sz_5346_, v___x_5371_, v___x_5369_, v___y_5349_, v___y_5350_, v___y_5351_, v___y_5352_, v___y_5353_, v___y_5354_, v___y_5355_, v___y_5356_, v___y_5357_);
return v___x_5372_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1___boxed(lean_object* v_as_5389_, lean_object* v_sz_5390_, lean_object* v_i_5391_, lean_object* v_b_5392_, lean_object* v___y_5393_, lean_object* v___y_5394_, lean_object* v___y_5395_, lean_object* v___y_5396_, lean_object* v___y_5397_, lean_object* v___y_5398_, lean_object* v___y_5399_, lean_object* v___y_5400_, lean_object* v___y_5401_, lean_object* v___y_5402_){
_start:
{
size_t v_sz_boxed_5403_; size_t v_i_boxed_5404_; lean_object* v_res_5405_; 
v_sz_boxed_5403_ = lean_unbox_usize(v_sz_5390_);
lean_dec(v_sz_5390_);
v_i_boxed_5404_ = lean_unbox_usize(v_i_5391_);
lean_dec(v_i_5391_);
v_res_5405_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1(v_as_5389_, v_sz_boxed_5403_, v_i_boxed_5404_, v_b_5392_, v___y_5393_, v___y_5394_, v___y_5395_, v___y_5396_, v___y_5397_, v___y_5398_, v___y_5399_, v___y_5400_, v___y_5401_);
lean_dec(v___y_5401_);
lean_dec_ref(v___y_5400_);
lean_dec(v___y_5399_);
lean_dec_ref(v___y_5398_);
lean_dec(v___y_5397_);
lean_dec_ref(v___y_5396_);
lean_dec(v___y_5395_);
lean_dec_ref(v___y_5394_);
lean_dec(v___y_5393_);
lean_dec_ref(v_as_5389_);
return v_res_5405_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3(lean_object* v_as_5406_, size_t v_sz_5407_, size_t v_i_5408_, lean_object* v_b_5409_, lean_object* v___y_5410_, lean_object* v___y_5411_, lean_object* v___y_5412_, lean_object* v___y_5413_, lean_object* v___y_5414_, lean_object* v___y_5415_, lean_object* v___y_5416_, lean_object* v___y_5417_, lean_object* v___y_5418_){
_start:
{
uint8_t v___x_5420_; 
v___x_5420_ = lean_usize_dec_lt(v_i_5408_, v_sz_5407_);
if (v___x_5420_ == 0)
{
lean_object* v___x_5421_; 
v___x_5421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5421_, 0, v_b_5409_);
return v___x_5421_;
}
else
{
lean_object* v_snd_5422_; lean_object* v___x_5424_; uint8_t v_isShared_5425_; uint8_t v_isSharedCheck_5448_; 
v_snd_5422_ = lean_ctor_get(v_b_5409_, 1);
v_isSharedCheck_5448_ = !lean_is_exclusive(v_b_5409_);
if (v_isSharedCheck_5448_ == 0)
{
lean_object* v_unused_5449_; 
v_unused_5449_ = lean_ctor_get(v_b_5409_, 0);
lean_dec(v_unused_5449_);
v___x_5424_ = v_b_5409_;
v_isShared_5425_ = v_isSharedCheck_5448_;
goto v_resetjp_5423_;
}
else
{
lean_inc(v_snd_5422_);
lean_dec(v_b_5409_);
v___x_5424_ = lean_box(0);
v_isShared_5425_ = v_isSharedCheck_5448_;
goto v_resetjp_5423_;
}
v_resetjp_5423_:
{
lean_object* v___x_5426_; lean_object* v_a_5428_; lean_object* v_a_5435_; lean_object* v___x_5436_; 
v___x_5426_ = lean_box(0);
v_a_5435_ = lean_array_uget_borrowed(v_as_5406_, v_i_5408_);
lean_inc(v_a_5435_);
v___x_5436_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(v_a_5435_, v___y_5410_, v___y_5411_, v___y_5412_, v___y_5413_, v___y_5414_, v___y_5415_, v___y_5416_, v___y_5417_, v___y_5418_);
if (lean_obj_tag(v___x_5436_) == 0)
{
lean_object* v_a_5437_; uint8_t v___x_5438_; 
v_a_5437_ = lean_ctor_get(v___x_5436_, 0);
lean_inc(v_a_5437_);
lean_dec_ref_known(v___x_5436_, 1);
v___x_5438_ = lean_unbox(v_a_5437_);
lean_dec(v_a_5437_);
if (v___x_5438_ == 0)
{
v_a_5428_ = v_snd_5422_;
goto v___jp_5427_;
}
else
{
lean_object* v___x_5439_; 
lean_inc(v_a_5435_);
v___x_5439_ = l_Lean_PersistentArray_push___redArg(v_snd_5422_, v_a_5435_);
v_a_5428_ = v___x_5439_;
goto v___jp_5427_;
}
}
else
{
lean_object* v_a_5440_; lean_object* v___x_5442_; uint8_t v_isShared_5443_; uint8_t v_isSharedCheck_5447_; 
lean_del_object(v___x_5424_);
lean_dec(v_snd_5422_);
v_a_5440_ = lean_ctor_get(v___x_5436_, 0);
v_isSharedCheck_5447_ = !lean_is_exclusive(v___x_5436_);
if (v_isSharedCheck_5447_ == 0)
{
v___x_5442_ = v___x_5436_;
v_isShared_5443_ = v_isSharedCheck_5447_;
goto v_resetjp_5441_;
}
else
{
lean_inc(v_a_5440_);
lean_dec(v___x_5436_);
v___x_5442_ = lean_box(0);
v_isShared_5443_ = v_isSharedCheck_5447_;
goto v_resetjp_5441_;
}
v_resetjp_5441_:
{
lean_object* v___x_5445_; 
if (v_isShared_5443_ == 0)
{
v___x_5445_ = v___x_5442_;
goto v_reusejp_5444_;
}
else
{
lean_object* v_reuseFailAlloc_5446_; 
v_reuseFailAlloc_5446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5446_, 0, v_a_5440_);
v___x_5445_ = v_reuseFailAlloc_5446_;
goto v_reusejp_5444_;
}
v_reusejp_5444_:
{
return v___x_5445_;
}
}
}
v___jp_5427_:
{
lean_object* v___x_5430_; 
if (v_isShared_5425_ == 0)
{
lean_ctor_set(v___x_5424_, 1, v_a_5428_);
lean_ctor_set(v___x_5424_, 0, v___x_5426_);
v___x_5430_ = v___x_5424_;
goto v_reusejp_5429_;
}
else
{
lean_object* v_reuseFailAlloc_5434_; 
v_reuseFailAlloc_5434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5434_, 0, v___x_5426_);
lean_ctor_set(v_reuseFailAlloc_5434_, 1, v_a_5428_);
v___x_5430_ = v_reuseFailAlloc_5434_;
goto v_reusejp_5429_;
}
v_reusejp_5429_:
{
size_t v___x_5431_; size_t v___x_5432_; 
v___x_5431_ = ((size_t)1ULL);
v___x_5432_ = lean_usize_add(v_i_5408_, v___x_5431_);
v_i_5408_ = v___x_5432_;
v_b_5409_ = v___x_5430_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_as_5450_, lean_object* v_sz_5451_, lean_object* v_i_5452_, lean_object* v_b_5453_, lean_object* v___y_5454_, lean_object* v___y_5455_, lean_object* v___y_5456_, lean_object* v___y_5457_, lean_object* v___y_5458_, lean_object* v___y_5459_, lean_object* v___y_5460_, lean_object* v___y_5461_, lean_object* v___y_5462_, lean_object* v___y_5463_){
_start:
{
size_t v_sz_boxed_5464_; size_t v_i_boxed_5465_; lean_object* v_res_5466_; 
v_sz_boxed_5464_ = lean_unbox_usize(v_sz_5451_);
lean_dec(v_sz_5451_);
v_i_boxed_5465_ = lean_unbox_usize(v_i_5452_);
lean_dec(v_i_5452_);
v_res_5466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3(v_as_5450_, v_sz_boxed_5464_, v_i_boxed_5465_, v_b_5453_, v___y_5454_, v___y_5455_, v___y_5456_, v___y_5457_, v___y_5458_, v___y_5459_, v___y_5460_, v___y_5461_, v___y_5462_);
lean_dec(v___y_5462_);
lean_dec_ref(v___y_5461_);
lean_dec(v___y_5460_);
lean_dec_ref(v___y_5459_);
lean_dec(v___y_5458_);
lean_dec_ref(v___y_5457_);
lean_dec(v___y_5456_);
lean_dec_ref(v___y_5455_);
lean_dec(v___y_5454_);
lean_dec_ref(v_as_5450_);
return v_res_5466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2(lean_object* v_as_5467_, size_t v_sz_5468_, size_t v_i_5469_, lean_object* v_b_5470_, lean_object* v___y_5471_, lean_object* v___y_5472_, lean_object* v___y_5473_, lean_object* v___y_5474_, lean_object* v___y_5475_, lean_object* v___y_5476_, lean_object* v___y_5477_, lean_object* v___y_5478_, lean_object* v___y_5479_){
_start:
{
uint8_t v___x_5481_; 
v___x_5481_ = lean_usize_dec_lt(v_i_5469_, v_sz_5468_);
if (v___x_5481_ == 0)
{
lean_object* v___x_5482_; 
v___x_5482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5482_, 0, v_b_5470_);
return v___x_5482_;
}
else
{
lean_object* v_snd_5483_; lean_object* v___x_5485_; uint8_t v_isShared_5486_; uint8_t v_isSharedCheck_5509_; 
v_snd_5483_ = lean_ctor_get(v_b_5470_, 1);
v_isSharedCheck_5509_ = !lean_is_exclusive(v_b_5470_);
if (v_isSharedCheck_5509_ == 0)
{
lean_object* v_unused_5510_; 
v_unused_5510_ = lean_ctor_get(v_b_5470_, 0);
lean_dec(v_unused_5510_);
v___x_5485_ = v_b_5470_;
v_isShared_5486_ = v_isSharedCheck_5509_;
goto v_resetjp_5484_;
}
else
{
lean_inc(v_snd_5483_);
lean_dec(v_b_5470_);
v___x_5485_ = lean_box(0);
v_isShared_5486_ = v_isSharedCheck_5509_;
goto v_resetjp_5484_;
}
v_resetjp_5484_:
{
lean_object* v___x_5487_; lean_object* v_a_5489_; lean_object* v_a_5496_; lean_object* v___x_5497_; 
v___x_5487_ = lean_box(0);
v_a_5496_ = lean_array_uget_borrowed(v_as_5467_, v_i_5469_);
lean_inc(v_a_5496_);
v___x_5497_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_shouldKeep(v_a_5496_, v___y_5471_, v___y_5472_, v___y_5473_, v___y_5474_, v___y_5475_, v___y_5476_, v___y_5477_, v___y_5478_, v___y_5479_);
if (lean_obj_tag(v___x_5497_) == 0)
{
lean_object* v_a_5498_; uint8_t v___x_5499_; 
v_a_5498_ = lean_ctor_get(v___x_5497_, 0);
lean_inc(v_a_5498_);
lean_dec_ref_known(v___x_5497_, 1);
v___x_5499_ = lean_unbox(v_a_5498_);
lean_dec(v_a_5498_);
if (v___x_5499_ == 0)
{
v_a_5489_ = v_snd_5483_;
goto v___jp_5488_;
}
else
{
lean_object* v___x_5500_; 
lean_inc(v_a_5496_);
v___x_5500_ = l_Lean_PersistentArray_push___redArg(v_snd_5483_, v_a_5496_);
v_a_5489_ = v___x_5500_;
goto v___jp_5488_;
}
}
else
{
lean_object* v_a_5501_; lean_object* v___x_5503_; uint8_t v_isShared_5504_; uint8_t v_isSharedCheck_5508_; 
lean_del_object(v___x_5485_);
lean_dec(v_snd_5483_);
v_a_5501_ = lean_ctor_get(v___x_5497_, 0);
v_isSharedCheck_5508_ = !lean_is_exclusive(v___x_5497_);
if (v_isSharedCheck_5508_ == 0)
{
v___x_5503_ = v___x_5497_;
v_isShared_5504_ = v_isSharedCheck_5508_;
goto v_resetjp_5502_;
}
else
{
lean_inc(v_a_5501_);
lean_dec(v___x_5497_);
v___x_5503_ = lean_box(0);
v_isShared_5504_ = v_isSharedCheck_5508_;
goto v_resetjp_5502_;
}
v_resetjp_5502_:
{
lean_object* v___x_5506_; 
if (v_isShared_5504_ == 0)
{
v___x_5506_ = v___x_5503_;
goto v_reusejp_5505_;
}
else
{
lean_object* v_reuseFailAlloc_5507_; 
v_reuseFailAlloc_5507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5507_, 0, v_a_5501_);
v___x_5506_ = v_reuseFailAlloc_5507_;
goto v_reusejp_5505_;
}
v_reusejp_5505_:
{
return v___x_5506_;
}
}
}
v___jp_5488_:
{
lean_object* v___x_5491_; 
if (v_isShared_5486_ == 0)
{
lean_ctor_set(v___x_5485_, 1, v_a_5489_);
lean_ctor_set(v___x_5485_, 0, v___x_5487_);
v___x_5491_ = v___x_5485_;
goto v_reusejp_5490_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v___x_5487_);
lean_ctor_set(v_reuseFailAlloc_5495_, 1, v_a_5489_);
v___x_5491_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5490_;
}
v_reusejp_5490_:
{
size_t v___x_5492_; size_t v___x_5493_; lean_object* v___x_5494_; 
v___x_5492_ = ((size_t)1ULL);
v___x_5493_ = lean_usize_add(v_i_5469_, v___x_5492_);
v___x_5494_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2_spec__3(v_as_5467_, v_sz_5468_, v___x_5493_, v___x_5491_, v___y_5471_, v___y_5472_, v___y_5473_, v___y_5474_, v___y_5475_, v___y_5476_, v___y_5477_, v___y_5478_, v___y_5479_);
return v___x_5494_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2___boxed(lean_object* v_as_5511_, lean_object* v_sz_5512_, lean_object* v_i_5513_, lean_object* v_b_5514_, lean_object* v___y_5515_, lean_object* v___y_5516_, lean_object* v___y_5517_, lean_object* v___y_5518_, lean_object* v___y_5519_, lean_object* v___y_5520_, lean_object* v___y_5521_, lean_object* v___y_5522_, lean_object* v___y_5523_, lean_object* v___y_5524_){
_start:
{
size_t v_sz_boxed_5525_; size_t v_i_boxed_5526_; lean_object* v_res_5527_; 
v_sz_boxed_5525_ = lean_unbox_usize(v_sz_5512_);
lean_dec(v_sz_5512_);
v_i_boxed_5526_ = lean_unbox_usize(v_i_5513_);
lean_dec(v_i_5513_);
v_res_5527_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2(v_as_5511_, v_sz_boxed_5525_, v_i_boxed_5526_, v_b_5514_, v___y_5515_, v___y_5516_, v___y_5517_, v___y_5518_, v___y_5519_, v___y_5520_, v___y_5521_, v___y_5522_, v___y_5523_);
lean_dec(v___y_5523_);
lean_dec_ref(v___y_5522_);
lean_dec(v___y_5521_);
lean_dec_ref(v___y_5520_);
lean_dec(v___y_5519_);
lean_dec_ref(v___y_5518_);
lean_dec(v___y_5517_);
lean_dec_ref(v___y_5516_);
lean_dec(v___y_5515_);
lean_dec_ref(v_as_5511_);
return v_res_5527_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0(lean_object* v_init_5528_, lean_object* v_n_5529_, lean_object* v_b_5530_, lean_object* v___y_5531_, lean_object* v___y_5532_, lean_object* v___y_5533_, lean_object* v___y_5534_, lean_object* v___y_5535_, lean_object* v___y_5536_, lean_object* v___y_5537_, lean_object* v___y_5538_, lean_object* v___y_5539_){
_start:
{
if (lean_obj_tag(v_n_5529_) == 0)
{
lean_object* v_cs_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; size_t v_sz_5544_; size_t v___x_5545_; lean_object* v___x_5546_; 
v_cs_5541_ = lean_ctor_get(v_n_5529_, 0);
v___x_5542_ = lean_box(0);
v___x_5543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5543_, 0, v___x_5542_);
lean_ctor_set(v___x_5543_, 1, v_b_5530_);
v_sz_5544_ = lean_array_size(v_cs_5541_);
v___x_5545_ = ((size_t)0ULL);
v___x_5546_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1(v_init_5528_, v_cs_5541_, v_sz_5544_, v___x_5545_, v___x_5543_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_);
if (lean_obj_tag(v___x_5546_) == 0)
{
lean_object* v_a_5547_; lean_object* v___x_5549_; uint8_t v_isShared_5550_; uint8_t v_isSharedCheck_5561_; 
v_a_5547_ = lean_ctor_get(v___x_5546_, 0);
v_isSharedCheck_5561_ = !lean_is_exclusive(v___x_5546_);
if (v_isSharedCheck_5561_ == 0)
{
v___x_5549_ = v___x_5546_;
v_isShared_5550_ = v_isSharedCheck_5561_;
goto v_resetjp_5548_;
}
else
{
lean_inc(v_a_5547_);
lean_dec(v___x_5546_);
v___x_5549_ = lean_box(0);
v_isShared_5550_ = v_isSharedCheck_5561_;
goto v_resetjp_5548_;
}
v_resetjp_5548_:
{
lean_object* v_fst_5551_; 
v_fst_5551_ = lean_ctor_get(v_a_5547_, 0);
if (lean_obj_tag(v_fst_5551_) == 0)
{
lean_object* v_snd_5552_; lean_object* v___x_5553_; lean_object* v___x_5555_; 
v_snd_5552_ = lean_ctor_get(v_a_5547_, 1);
lean_inc(v_snd_5552_);
lean_dec(v_a_5547_);
v___x_5553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5553_, 0, v_snd_5552_);
if (v_isShared_5550_ == 0)
{
lean_ctor_set(v___x_5549_, 0, v___x_5553_);
v___x_5555_ = v___x_5549_;
goto v_reusejp_5554_;
}
else
{
lean_object* v_reuseFailAlloc_5556_; 
v_reuseFailAlloc_5556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5556_, 0, v___x_5553_);
v___x_5555_ = v_reuseFailAlloc_5556_;
goto v_reusejp_5554_;
}
v_reusejp_5554_:
{
return v___x_5555_;
}
}
else
{
lean_object* v_val_5557_; lean_object* v___x_5559_; 
lean_inc_ref(v_fst_5551_);
lean_dec(v_a_5547_);
v_val_5557_ = lean_ctor_get(v_fst_5551_, 0);
lean_inc(v_val_5557_);
lean_dec_ref_known(v_fst_5551_, 1);
if (v_isShared_5550_ == 0)
{
lean_ctor_set(v___x_5549_, 0, v_val_5557_);
v___x_5559_ = v___x_5549_;
goto v_reusejp_5558_;
}
else
{
lean_object* v_reuseFailAlloc_5560_; 
v_reuseFailAlloc_5560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5560_, 0, v_val_5557_);
v___x_5559_ = v_reuseFailAlloc_5560_;
goto v_reusejp_5558_;
}
v_reusejp_5558_:
{
return v___x_5559_;
}
}
}
}
else
{
lean_object* v_a_5562_; lean_object* v___x_5564_; uint8_t v_isShared_5565_; uint8_t v_isSharedCheck_5569_; 
v_a_5562_ = lean_ctor_get(v___x_5546_, 0);
v_isSharedCheck_5569_ = !lean_is_exclusive(v___x_5546_);
if (v_isSharedCheck_5569_ == 0)
{
v___x_5564_ = v___x_5546_;
v_isShared_5565_ = v_isSharedCheck_5569_;
goto v_resetjp_5563_;
}
else
{
lean_inc(v_a_5562_);
lean_dec(v___x_5546_);
v___x_5564_ = lean_box(0);
v_isShared_5565_ = v_isSharedCheck_5569_;
goto v_resetjp_5563_;
}
v_resetjp_5563_:
{
lean_object* v___x_5567_; 
if (v_isShared_5565_ == 0)
{
v___x_5567_ = v___x_5564_;
goto v_reusejp_5566_;
}
else
{
lean_object* v_reuseFailAlloc_5568_; 
v_reuseFailAlloc_5568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5568_, 0, v_a_5562_);
v___x_5567_ = v_reuseFailAlloc_5568_;
goto v_reusejp_5566_;
}
v_reusejp_5566_:
{
return v___x_5567_;
}
}
}
}
else
{
lean_object* v_vs_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; size_t v_sz_5573_; size_t v___x_5574_; lean_object* v___x_5575_; 
v_vs_5570_ = lean_ctor_get(v_n_5529_, 0);
v___x_5571_ = lean_box(0);
v___x_5572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5572_, 0, v___x_5571_);
lean_ctor_set(v___x_5572_, 1, v_b_5530_);
v_sz_5573_ = lean_array_size(v_vs_5570_);
v___x_5574_ = ((size_t)0ULL);
v___x_5575_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__2(v_vs_5570_, v_sz_5573_, v___x_5574_, v___x_5572_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_);
if (lean_obj_tag(v___x_5575_) == 0)
{
lean_object* v_a_5576_; lean_object* v___x_5578_; uint8_t v_isShared_5579_; uint8_t v_isSharedCheck_5590_; 
v_a_5576_ = lean_ctor_get(v___x_5575_, 0);
v_isSharedCheck_5590_ = !lean_is_exclusive(v___x_5575_);
if (v_isSharedCheck_5590_ == 0)
{
v___x_5578_ = v___x_5575_;
v_isShared_5579_ = v_isSharedCheck_5590_;
goto v_resetjp_5577_;
}
else
{
lean_inc(v_a_5576_);
lean_dec(v___x_5575_);
v___x_5578_ = lean_box(0);
v_isShared_5579_ = v_isSharedCheck_5590_;
goto v_resetjp_5577_;
}
v_resetjp_5577_:
{
lean_object* v_fst_5580_; 
v_fst_5580_ = lean_ctor_get(v_a_5576_, 0);
if (lean_obj_tag(v_fst_5580_) == 0)
{
lean_object* v_snd_5581_; lean_object* v___x_5582_; lean_object* v___x_5584_; 
v_snd_5581_ = lean_ctor_get(v_a_5576_, 1);
lean_inc(v_snd_5581_);
lean_dec(v_a_5576_);
v___x_5582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5582_, 0, v_snd_5581_);
if (v_isShared_5579_ == 0)
{
lean_ctor_set(v___x_5578_, 0, v___x_5582_);
v___x_5584_ = v___x_5578_;
goto v_reusejp_5583_;
}
else
{
lean_object* v_reuseFailAlloc_5585_; 
v_reuseFailAlloc_5585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5585_, 0, v___x_5582_);
v___x_5584_ = v_reuseFailAlloc_5585_;
goto v_reusejp_5583_;
}
v_reusejp_5583_:
{
return v___x_5584_;
}
}
else
{
lean_object* v_val_5586_; lean_object* v___x_5588_; 
lean_inc_ref(v_fst_5580_);
lean_dec(v_a_5576_);
v_val_5586_ = lean_ctor_get(v_fst_5580_, 0);
lean_inc(v_val_5586_);
lean_dec_ref_known(v_fst_5580_, 1);
if (v_isShared_5579_ == 0)
{
lean_ctor_set(v___x_5578_, 0, v_val_5586_);
v___x_5588_ = v___x_5578_;
goto v_reusejp_5587_;
}
else
{
lean_object* v_reuseFailAlloc_5589_; 
v_reuseFailAlloc_5589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5589_, 0, v_val_5586_);
v___x_5588_ = v_reuseFailAlloc_5589_;
goto v_reusejp_5587_;
}
v_reusejp_5587_:
{
return v___x_5588_;
}
}
}
}
else
{
lean_object* v_a_5591_; lean_object* v___x_5593_; uint8_t v_isShared_5594_; uint8_t v_isSharedCheck_5598_; 
v_a_5591_ = lean_ctor_get(v___x_5575_, 0);
v_isSharedCheck_5598_ = !lean_is_exclusive(v___x_5575_);
if (v_isSharedCheck_5598_ == 0)
{
v___x_5593_ = v___x_5575_;
v_isShared_5594_ = v_isSharedCheck_5598_;
goto v_resetjp_5592_;
}
else
{
lean_inc(v_a_5591_);
lean_dec(v___x_5575_);
v___x_5593_ = lean_box(0);
v_isShared_5594_ = v_isSharedCheck_5598_;
goto v_resetjp_5592_;
}
v_resetjp_5592_:
{
lean_object* v___x_5596_; 
if (v_isShared_5594_ == 0)
{
v___x_5596_ = v___x_5593_;
goto v_reusejp_5595_;
}
else
{
lean_object* v_reuseFailAlloc_5597_; 
v_reuseFailAlloc_5597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5597_, 0, v_a_5591_);
v___x_5596_ = v_reuseFailAlloc_5597_;
goto v_reusejp_5595_;
}
v_reusejp_5595_:
{
return v___x_5596_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1(lean_object* v_init_5599_, lean_object* v_as_5600_, size_t v_sz_5601_, size_t v_i_5602_, lean_object* v_b_5603_, lean_object* v___y_5604_, lean_object* v___y_5605_, lean_object* v___y_5606_, lean_object* v___y_5607_, lean_object* v___y_5608_, lean_object* v___y_5609_, lean_object* v___y_5610_, lean_object* v___y_5611_, lean_object* v___y_5612_){
_start:
{
uint8_t v___x_5614_; 
v___x_5614_ = lean_usize_dec_lt(v_i_5602_, v_sz_5601_);
if (v___x_5614_ == 0)
{
lean_object* v___x_5615_; 
v___x_5615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5615_, 0, v_b_5603_);
return v___x_5615_;
}
else
{
lean_object* v_snd_5616_; lean_object* v___x_5618_; uint8_t v_isShared_5619_; uint8_t v_isSharedCheck_5650_; 
v_snd_5616_ = lean_ctor_get(v_b_5603_, 1);
v_isSharedCheck_5650_ = !lean_is_exclusive(v_b_5603_);
if (v_isSharedCheck_5650_ == 0)
{
lean_object* v_unused_5651_; 
v_unused_5651_ = lean_ctor_get(v_b_5603_, 0);
lean_dec(v_unused_5651_);
v___x_5618_ = v_b_5603_;
v_isShared_5619_ = v_isSharedCheck_5650_;
goto v_resetjp_5617_;
}
else
{
lean_inc(v_snd_5616_);
lean_dec(v_b_5603_);
v___x_5618_ = lean_box(0);
v_isShared_5619_ = v_isSharedCheck_5650_;
goto v_resetjp_5617_;
}
v_resetjp_5617_:
{
lean_object* v___x_5620_; lean_object* v_a_5621_; lean_object* v___x_5622_; 
v___x_5620_ = lean_box(0);
v_a_5621_ = lean_array_uget_borrowed(v_as_5600_, v_i_5602_);
lean_inc(v_snd_5616_);
v___x_5622_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0(v_init_5599_, v_a_5621_, v_snd_5616_, v___y_5604_, v___y_5605_, v___y_5606_, v___y_5607_, v___y_5608_, v___y_5609_, v___y_5610_, v___y_5611_, v___y_5612_);
if (lean_obj_tag(v___x_5622_) == 0)
{
lean_object* v_a_5623_; lean_object* v___x_5625_; uint8_t v_isShared_5626_; uint8_t v_isSharedCheck_5641_; 
v_a_5623_ = lean_ctor_get(v___x_5622_, 0);
v_isSharedCheck_5641_ = !lean_is_exclusive(v___x_5622_);
if (v_isSharedCheck_5641_ == 0)
{
v___x_5625_ = v___x_5622_;
v_isShared_5626_ = v_isSharedCheck_5641_;
goto v_resetjp_5624_;
}
else
{
lean_inc(v_a_5623_);
lean_dec(v___x_5622_);
v___x_5625_ = lean_box(0);
v_isShared_5626_ = v_isSharedCheck_5641_;
goto v_resetjp_5624_;
}
v_resetjp_5624_:
{
if (lean_obj_tag(v_a_5623_) == 0)
{
lean_object* v___x_5627_; lean_object* v___x_5629_; 
v___x_5627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5627_, 0, v_a_5623_);
if (v_isShared_5619_ == 0)
{
lean_ctor_set(v___x_5618_, 0, v___x_5627_);
v___x_5629_ = v___x_5618_;
goto v_reusejp_5628_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v___x_5627_);
lean_ctor_set(v_reuseFailAlloc_5633_, 1, v_snd_5616_);
v___x_5629_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5628_;
}
v_reusejp_5628_:
{
lean_object* v___x_5631_; 
if (v_isShared_5626_ == 0)
{
lean_ctor_set(v___x_5625_, 0, v___x_5629_);
v___x_5631_ = v___x_5625_;
goto v_reusejp_5630_;
}
else
{
lean_object* v_reuseFailAlloc_5632_; 
v_reuseFailAlloc_5632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5632_, 0, v___x_5629_);
v___x_5631_ = v_reuseFailAlloc_5632_;
goto v_reusejp_5630_;
}
v_reusejp_5630_:
{
return v___x_5631_;
}
}
}
else
{
lean_object* v_a_5634_; lean_object* v___x_5636_; 
lean_del_object(v___x_5625_);
lean_dec(v_snd_5616_);
v_a_5634_ = lean_ctor_get(v_a_5623_, 0);
lean_inc(v_a_5634_);
lean_dec_ref_known(v_a_5623_, 1);
if (v_isShared_5619_ == 0)
{
lean_ctor_set(v___x_5618_, 1, v_a_5634_);
lean_ctor_set(v___x_5618_, 0, v___x_5620_);
v___x_5636_ = v___x_5618_;
goto v_reusejp_5635_;
}
else
{
lean_object* v_reuseFailAlloc_5640_; 
v_reuseFailAlloc_5640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5640_, 0, v___x_5620_);
lean_ctor_set(v_reuseFailAlloc_5640_, 1, v_a_5634_);
v___x_5636_ = v_reuseFailAlloc_5640_;
goto v_reusejp_5635_;
}
v_reusejp_5635_:
{
size_t v___x_5637_; size_t v___x_5638_; 
v___x_5637_ = ((size_t)1ULL);
v___x_5638_ = lean_usize_add(v_i_5602_, v___x_5637_);
v_i_5602_ = v___x_5638_;
v_b_5603_ = v___x_5636_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_5642_; lean_object* v___x_5644_; uint8_t v_isShared_5645_; uint8_t v_isSharedCheck_5649_; 
lean_del_object(v___x_5618_);
lean_dec(v_snd_5616_);
v_a_5642_ = lean_ctor_get(v___x_5622_, 0);
v_isSharedCheck_5649_ = !lean_is_exclusive(v___x_5622_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5644_ = v___x_5622_;
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
else
{
lean_inc(v_a_5642_);
lean_dec(v___x_5622_);
v___x_5644_ = lean_box(0);
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
v_resetjp_5643_:
{
lean_object* v___x_5647_; 
if (v_isShared_5645_ == 0)
{
v___x_5647_ = v___x_5644_;
goto v_reusejp_5646_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_a_5642_);
v___x_5647_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5646_;
}
v_reusejp_5646_:
{
return v___x_5647_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1___boxed(lean_object* v_init_5652_, lean_object* v_as_5653_, lean_object* v_sz_5654_, lean_object* v_i_5655_, lean_object* v_b_5656_, lean_object* v___y_5657_, lean_object* v___y_5658_, lean_object* v___y_5659_, lean_object* v___y_5660_, lean_object* v___y_5661_, lean_object* v___y_5662_, lean_object* v___y_5663_, lean_object* v___y_5664_, lean_object* v___y_5665_, lean_object* v___y_5666_){
_start:
{
size_t v_sz_boxed_5667_; size_t v_i_boxed_5668_; lean_object* v_res_5669_; 
v_sz_boxed_5667_ = lean_unbox_usize(v_sz_5654_);
lean_dec(v_sz_5654_);
v_i_boxed_5668_ = lean_unbox_usize(v_i_5655_);
lean_dec(v_i_5655_);
v_res_5669_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0_spec__1(v_init_5652_, v_as_5653_, v_sz_boxed_5667_, v_i_boxed_5668_, v_b_5656_, v___y_5657_, v___y_5658_, v___y_5659_, v___y_5660_, v___y_5661_, v___y_5662_, v___y_5663_, v___y_5664_, v___y_5665_);
lean_dec(v___y_5665_);
lean_dec_ref(v___y_5664_);
lean_dec(v___y_5663_);
lean_dec_ref(v___y_5662_);
lean_dec(v___y_5661_);
lean_dec_ref(v___y_5660_);
lean_dec(v___y_5659_);
lean_dec_ref(v___y_5658_);
lean_dec(v___y_5657_);
lean_dec_ref(v_as_5653_);
lean_dec_ref(v_init_5652_);
return v_res_5669_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0___boxed(lean_object* v_init_5670_, lean_object* v_n_5671_, lean_object* v_b_5672_, lean_object* v___y_5673_, lean_object* v___y_5674_, lean_object* v___y_5675_, lean_object* v___y_5676_, lean_object* v___y_5677_, lean_object* v___y_5678_, lean_object* v___y_5679_, lean_object* v___y_5680_, lean_object* v___y_5681_, lean_object* v___y_5682_){
_start:
{
lean_object* v_res_5683_; 
v_res_5683_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0(v_init_5670_, v_n_5671_, v_b_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_, v___y_5679_, v___y_5680_, v___y_5681_);
lean_dec(v___y_5681_);
lean_dec_ref(v___y_5680_);
lean_dec(v___y_5679_);
lean_dec_ref(v___y_5678_);
lean_dec(v___y_5677_);
lean_dec_ref(v___y_5676_);
lean_dec(v___y_5675_);
lean_dec_ref(v___y_5674_);
lean_dec(v___y_5673_);
lean_dec_ref(v_n_5671_);
lean_dec_ref(v_init_5670_);
return v_res_5683_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0(lean_object* v_t_5684_, lean_object* v_init_5685_, lean_object* v___y_5686_, lean_object* v___y_5687_, lean_object* v___y_5688_, lean_object* v___y_5689_, lean_object* v___y_5690_, lean_object* v___y_5691_, lean_object* v___y_5692_, lean_object* v___y_5693_, lean_object* v___y_5694_){
_start:
{
lean_object* v_root_5696_; lean_object* v_tail_5697_; lean_object* v___x_5698_; 
v_root_5696_ = lean_ctor_get(v_t_5684_, 0);
v_tail_5697_ = lean_ctor_get(v_t_5684_, 1);
lean_inc_ref(v_init_5685_);
v___x_5698_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__0(v_init_5685_, v_root_5696_, v_init_5685_, v___y_5686_, v___y_5687_, v___y_5688_, v___y_5689_, v___y_5690_, v___y_5691_, v___y_5692_, v___y_5693_, v___y_5694_);
lean_dec_ref(v_init_5685_);
if (lean_obj_tag(v___x_5698_) == 0)
{
lean_object* v_a_5699_; lean_object* v___x_5701_; uint8_t v_isShared_5702_; uint8_t v_isSharedCheck_5735_; 
v_a_5699_ = lean_ctor_get(v___x_5698_, 0);
v_isSharedCheck_5735_ = !lean_is_exclusive(v___x_5698_);
if (v_isSharedCheck_5735_ == 0)
{
v___x_5701_ = v___x_5698_;
v_isShared_5702_ = v_isSharedCheck_5735_;
goto v_resetjp_5700_;
}
else
{
lean_inc(v_a_5699_);
lean_dec(v___x_5698_);
v___x_5701_ = lean_box(0);
v_isShared_5702_ = v_isSharedCheck_5735_;
goto v_resetjp_5700_;
}
v_resetjp_5700_:
{
if (lean_obj_tag(v_a_5699_) == 0)
{
lean_object* v_a_5703_; lean_object* v___x_5705_; 
v_a_5703_ = lean_ctor_get(v_a_5699_, 0);
lean_inc(v_a_5703_);
lean_dec_ref_known(v_a_5699_, 1);
if (v_isShared_5702_ == 0)
{
lean_ctor_set(v___x_5701_, 0, v_a_5703_);
v___x_5705_ = v___x_5701_;
goto v_reusejp_5704_;
}
else
{
lean_object* v_reuseFailAlloc_5706_; 
v_reuseFailAlloc_5706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5706_, 0, v_a_5703_);
v___x_5705_ = v_reuseFailAlloc_5706_;
goto v_reusejp_5704_;
}
v_reusejp_5704_:
{
return v___x_5705_;
}
}
else
{
lean_object* v_a_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; size_t v_sz_5710_; size_t v___x_5711_; lean_object* v___x_5712_; 
lean_del_object(v___x_5701_);
v_a_5707_ = lean_ctor_get(v_a_5699_, 0);
lean_inc(v_a_5707_);
lean_dec_ref_known(v_a_5699_, 1);
v___x_5708_ = lean_box(0);
v___x_5709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5709_, 0, v___x_5708_);
lean_ctor_set(v___x_5709_, 1, v_a_5707_);
v_sz_5710_ = lean_array_size(v_tail_5697_);
v___x_5711_ = ((size_t)0ULL);
v___x_5712_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0_spec__1(v_tail_5697_, v_sz_5710_, v___x_5711_, v___x_5709_, v___y_5686_, v___y_5687_, v___y_5688_, v___y_5689_, v___y_5690_, v___y_5691_, v___y_5692_, v___y_5693_, v___y_5694_);
if (lean_obj_tag(v___x_5712_) == 0)
{
lean_object* v_a_5713_; lean_object* v___x_5715_; uint8_t v_isShared_5716_; uint8_t v_isSharedCheck_5726_; 
v_a_5713_ = lean_ctor_get(v___x_5712_, 0);
v_isSharedCheck_5726_ = !lean_is_exclusive(v___x_5712_);
if (v_isSharedCheck_5726_ == 0)
{
v___x_5715_ = v___x_5712_;
v_isShared_5716_ = v_isSharedCheck_5726_;
goto v_resetjp_5714_;
}
else
{
lean_inc(v_a_5713_);
lean_dec(v___x_5712_);
v___x_5715_ = lean_box(0);
v_isShared_5716_ = v_isSharedCheck_5726_;
goto v_resetjp_5714_;
}
v_resetjp_5714_:
{
lean_object* v_fst_5717_; 
v_fst_5717_ = lean_ctor_get(v_a_5713_, 0);
if (lean_obj_tag(v_fst_5717_) == 0)
{
lean_object* v_snd_5718_; lean_object* v___x_5720_; 
v_snd_5718_ = lean_ctor_get(v_a_5713_, 1);
lean_inc(v_snd_5718_);
lean_dec(v_a_5713_);
if (v_isShared_5716_ == 0)
{
lean_ctor_set(v___x_5715_, 0, v_snd_5718_);
v___x_5720_ = v___x_5715_;
goto v_reusejp_5719_;
}
else
{
lean_object* v_reuseFailAlloc_5721_; 
v_reuseFailAlloc_5721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5721_, 0, v_snd_5718_);
v___x_5720_ = v_reuseFailAlloc_5721_;
goto v_reusejp_5719_;
}
v_reusejp_5719_:
{
return v___x_5720_;
}
}
else
{
lean_object* v_val_5722_; lean_object* v___x_5724_; 
lean_inc_ref(v_fst_5717_);
lean_dec(v_a_5713_);
v_val_5722_ = lean_ctor_get(v_fst_5717_, 0);
lean_inc(v_val_5722_);
lean_dec_ref_known(v_fst_5717_, 1);
if (v_isShared_5716_ == 0)
{
lean_ctor_set(v___x_5715_, 0, v_val_5722_);
v___x_5724_ = v___x_5715_;
goto v_reusejp_5723_;
}
else
{
lean_object* v_reuseFailAlloc_5725_; 
v_reuseFailAlloc_5725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5725_, 0, v_val_5722_);
v___x_5724_ = v_reuseFailAlloc_5725_;
goto v_reusejp_5723_;
}
v_reusejp_5723_:
{
return v___x_5724_;
}
}
}
}
else
{
lean_object* v_a_5727_; lean_object* v___x_5729_; uint8_t v_isShared_5730_; uint8_t v_isSharedCheck_5734_; 
v_a_5727_ = lean_ctor_get(v___x_5712_, 0);
v_isSharedCheck_5734_ = !lean_is_exclusive(v___x_5712_);
if (v_isSharedCheck_5734_ == 0)
{
v___x_5729_ = v___x_5712_;
v_isShared_5730_ = v_isSharedCheck_5734_;
goto v_resetjp_5728_;
}
else
{
lean_inc(v_a_5727_);
lean_dec(v___x_5712_);
v___x_5729_ = lean_box(0);
v_isShared_5730_ = v_isSharedCheck_5734_;
goto v_resetjp_5728_;
}
v_resetjp_5728_:
{
lean_object* v___x_5732_; 
if (v_isShared_5730_ == 0)
{
v___x_5732_ = v___x_5729_;
goto v_reusejp_5731_;
}
else
{
lean_object* v_reuseFailAlloc_5733_; 
v_reuseFailAlloc_5733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5733_, 0, v_a_5727_);
v___x_5732_ = v_reuseFailAlloc_5733_;
goto v_reusejp_5731_;
}
v_reusejp_5731_:
{
return v___x_5732_;
}
}
}
}
}
}
else
{
lean_object* v_a_5736_; lean_object* v___x_5738_; uint8_t v_isShared_5739_; uint8_t v_isSharedCheck_5743_; 
v_a_5736_ = lean_ctor_get(v___x_5698_, 0);
v_isSharedCheck_5743_ = !lean_is_exclusive(v___x_5698_);
if (v_isSharedCheck_5743_ == 0)
{
v___x_5738_ = v___x_5698_;
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
else
{
lean_inc(v_a_5736_);
lean_dec(v___x_5698_);
v___x_5738_ = lean_box(0);
v_isShared_5739_ = v_isSharedCheck_5743_;
goto v_resetjp_5737_;
}
v_resetjp_5737_:
{
lean_object* v___x_5741_; 
if (v_isShared_5739_ == 0)
{
v___x_5741_ = v___x_5738_;
goto v_reusejp_5740_;
}
else
{
lean_object* v_reuseFailAlloc_5742_; 
v_reuseFailAlloc_5742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5742_, 0, v_a_5736_);
v___x_5741_ = v_reuseFailAlloc_5742_;
goto v_reusejp_5740_;
}
v_reusejp_5740_:
{
return v___x_5741_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0___boxed(lean_object* v_t_5744_, lean_object* v_init_5745_, lean_object* v___y_5746_, lean_object* v___y_5747_, lean_object* v___y_5748_, lean_object* v___y_5749_, lean_object* v___y_5750_, lean_object* v___y_5751_, lean_object* v___y_5752_, lean_object* v___y_5753_, lean_object* v___y_5754_, lean_object* v___y_5755_){
_start:
{
lean_object* v_res_5756_; 
v_res_5756_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0(v_t_5744_, v_init_5745_, v___y_5746_, v___y_5747_, v___y_5748_, v___y_5749_, v___y_5750_, v___y_5751_, v___y_5752_, v___y_5753_, v___y_5754_);
lean_dec(v___y_5754_);
lean_dec_ref(v___y_5753_);
lean_dec(v___y_5752_);
lean_dec_ref(v___y_5751_);
lean_dec(v___y_5750_);
lean_dec_ref(v___y_5749_);
lean_dec(v___y_5748_);
lean_dec_ref(v___y_5747_);
lean_dec(v___y_5746_);
lean_dec_ref(v_t_5744_);
return v_res_5756_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0(void){
_start:
{
lean_object* v___x_5757_; lean_object* v___x_5758_; lean_object* v___x_5759_; 
v___x_5757_ = lean_unsigned_to_nat(32u);
v___x_5758_ = lean_mk_empty_array_with_capacity(v___x_5757_);
v___x_5759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5759_, 0, v___x_5758_);
return v___x_5759_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1(void){
_start:
{
size_t v___x_5760_; lean_object* v___x_5761_; lean_object* v___x_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; lean_object* v_result_5765_; 
v___x_5760_ = ((size_t)5ULL);
v___x_5761_ = lean_unsigned_to_nat(0u);
v___x_5762_ = lean_unsigned_to_nat(32u);
v___x_5763_ = lean_mk_empty_array_with_capacity(v___x_5762_);
v___x_5764_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__0);
v_result_5765_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_result_5765_, 0, v___x_5764_);
lean_ctor_set(v_result_5765_, 1, v___x_5763_);
lean_ctor_set(v_result_5765_, 2, v___x_5761_);
lean_ctor_set(v_result_5765_, 3, v___x_5761_);
lean_ctor_set_usize(v_result_5765_, 4, v___x_5760_);
return v_result_5765_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms(lean_object* v_thms_5766_, lean_object* v_a_5767_, lean_object* v_a_5768_, lean_object* v_a_5769_, lean_object* v_a_5770_, lean_object* v_a_5771_, lean_object* v_a_5772_, lean_object* v_a_5773_, lean_object* v_a_5774_, lean_object* v_a_5775_){
_start:
{
lean_object* v_result_5777_; lean_object* v___x_5778_; 
v_result_5777_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1, &l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1_once, _init_l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___closed__1);
v___x_5778_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms_spec__0(v_thms_5766_, v_result_5777_, v_a_5767_, v_a_5768_, v_a_5769_, v_a_5770_, v_a_5771_, v_a_5772_, v_a_5773_, v_a_5774_, v_a_5775_);
return v___x_5778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms___boxed(lean_object* v_thms_5779_, lean_object* v_a_5780_, lean_object* v_a_5781_, lean_object* v_a_5782_, lean_object* v_a_5783_, lean_object* v_a_5784_, lean_object* v_a_5785_, lean_object* v_a_5786_, lean_object* v_a_5787_, lean_object* v_a_5788_, lean_object* v_a_5789_){
_start:
{
lean_object* v_res_5790_; 
v_res_5790_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms(v_thms_5779_, v_a_5780_, v_a_5781_, v_a_5782_, v_a_5783_, v_a_5784_, v_a_5785_, v_a_5786_, v_a_5787_, v_a_5788_);
lean_dec(v_a_5788_);
lean_dec_ref(v_a_5787_);
lean_dec(v_a_5786_);
lean_dec_ref(v_a_5785_);
lean_dec(v_a_5784_);
lean_dec_ref(v_a_5783_);
lean_dec(v_a_5782_);
lean_dec_ref(v_a_5781_);
lean_dec(v_a_5780_);
lean_dec_ref(v_thms_5779_);
return v_res_5790_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1(lean_object* v___x_5791_, uint8_t v___x_5792_, lean_object* v_keepIdentParam_5793_, lean_object* v_x_5794_, lean_object* v_mod_x3f_5795_, lean_object* v___y_5796_, lean_object* v___y_5797_, lean_object* v___y_5798_, lean_object* v___y_5799_, lean_object* v___y_5800_, lean_object* v___y_5801_){
_start:
{
lean_object* v___x_5803_; lean_object* v_id_5804_; lean_object* v___x_5805_; uint8_t v___x_5806_; 
v___x_5803_ = lean_unsigned_to_nat(2u);
v_id_5804_ = l_Lean_Syntax_getArg(v___x_5791_, v___x_5803_);
v___x_5805_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
lean_inc(v_id_5804_);
v___x_5806_ = l_Lean_Syntax_isOfKind(v_id_5804_, v___x_5805_);
if (v___x_5806_ == 0)
{
lean_object* v___x_5807_; lean_object* v___x_5808_; 
lean_dec(v_id_5804_);
lean_dec(v_mod_x3f_5795_);
lean_dec_ref(v_keepIdentParam_5793_);
v___x_5807_ = lean_box(v___x_5792_);
v___x_5808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5808_, 0, v___x_5807_);
return v___x_5808_;
}
else
{
lean_object* v___x_5809_; 
lean_inc(v___y_5801_);
lean_inc_ref(v___y_5800_);
lean_inc(v___y_5799_);
lean_inc_ref(v___y_5798_);
lean_inc(v___y_5797_);
lean_inc_ref(v___y_5796_);
v___x_5809_ = lean_apply_9(v_keepIdentParam_5793_, v_mod_x3f_5795_, v_id_5804_, v___y_5796_, v___y_5797_, v___y_5798_, v___y_5799_, v___y_5800_, v___y_5801_, lean_box(0));
return v___x_5809_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1___boxed(lean_object* v___x_5810_, lean_object* v___x_5811_, lean_object* v_keepIdentParam_5812_, lean_object* v_x_5813_, lean_object* v_mod_x3f_5814_, lean_object* v___y_5815_, lean_object* v___y_5816_, lean_object* v___y_5817_, lean_object* v___y_5818_, lean_object* v___y_5819_, lean_object* v___y_5820_, lean_object* v___y_5821_){
_start:
{
uint8_t v___x_6759__boxed_5822_; lean_object* v_res_5823_; 
v___x_6759__boxed_5822_ = lean_unbox(v___x_5811_);
v_res_5823_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1(v___x_5810_, v___x_6759__boxed_5822_, v_keepIdentParam_5812_, v_x_5813_, v_mod_x3f_5814_, v___y_5815_, v___y_5816_, v___y_5817_, v___y_5818_, v___y_5819_, v___y_5820_);
lean_dec(v___y_5820_);
lean_dec_ref(v___y_5819_);
lean_dec(v___y_5818_);
lean_dec_ref(v___y_5817_);
lean_dec(v___y_5816_);
lean_dec_ref(v___y_5815_);
lean_dec(v___x_5810_);
return v_res_5823_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0(void){
_start:
{
lean_object* v___x_5824_; lean_object* v___x_5825_; 
v___x_5824_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier_spec__0_spec__0___closed__0);
v___x_5825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5825_, 0, v___x_5824_);
return v___x_5825_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0(uint8_t v___x_5826_, uint8_t v___x_5827_, lean_object* v_mod_x3f_5828_, lean_object* v_id_5829_, lean_object* v___y_5830_, lean_object* v___y_5831_, lean_object* v___y_5832_, lean_object* v___y_5833_, lean_object* v___y_5834_, lean_object* v___y_5835_){
_start:
{
lean_object* v___y_5838_; lean_object* v___y_5839_; lean_object* v___y_5840_; lean_object* v___y_5841_; lean_object* v___x_5894_; lean_object* v___x_5895_; 
v___x_5894_ = l_Lean_TSyntax_getId(v_id_5829_);
v___x_5895_ = l_Lean_resolveLocalName___at___00__private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_processParam_spec__5(v___x_5894_, v___y_5830_, v___y_5831_, v___y_5832_, v___y_5833_, v___y_5834_, v___y_5835_);
if (lean_obj_tag(v___x_5895_) == 0)
{
lean_object* v_a_5896_; lean_object* v___x_5898_; uint8_t v_isShared_5899_; uint8_t v_isSharedCheck_5906_; 
v_a_5896_ = lean_ctor_get(v___x_5895_, 0);
v_isSharedCheck_5906_ = !lean_is_exclusive(v___x_5895_);
if (v_isSharedCheck_5906_ == 0)
{
v___x_5898_ = v___x_5895_;
v_isShared_5899_ = v_isSharedCheck_5906_;
goto v_resetjp_5897_;
}
else
{
lean_inc(v_a_5896_);
lean_dec(v___x_5895_);
v___x_5898_ = lean_box(0);
v_isShared_5899_ = v_isSharedCheck_5906_;
goto v_resetjp_5897_;
}
v_resetjp_5897_:
{
if (lean_obj_tag(v_a_5896_) == 1)
{
lean_object* v_val_5900_; lean_object* v_snd_5901_; 
v_val_5900_ = lean_ctor_get(v_a_5896_, 0);
lean_inc(v_val_5900_);
lean_dec_ref_known(v_a_5896_, 1);
v_snd_5901_ = lean_ctor_get(v_val_5900_, 1);
lean_inc(v_snd_5901_);
lean_dec(v_val_5900_);
if (lean_obj_tag(v_snd_5901_) == 1)
{
lean_object* v___x_5902_; lean_object* v___x_5904_; 
lean_dec_ref_known(v_snd_5901_, 2);
lean_dec(v_id_5829_);
lean_dec(v_mod_x3f_5828_);
v___x_5902_ = lean_box(v___x_5827_);
if (v_isShared_5899_ == 0)
{
lean_ctor_set(v___x_5898_, 0, v___x_5902_);
v___x_5904_ = v___x_5898_;
goto v_reusejp_5903_;
}
else
{
lean_object* v_reuseFailAlloc_5905_; 
v_reuseFailAlloc_5905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5905_, 0, v___x_5902_);
v___x_5904_ = v_reuseFailAlloc_5905_;
goto v_reusejp_5903_;
}
v_reusejp_5903_:
{
return v___x_5904_;
}
}
else
{
lean_dec(v_snd_5901_);
lean_del_object(v___x_5898_);
goto v___jp_5866_;
}
}
else
{
lean_del_object(v___x_5898_);
lean_dec(v_a_5896_);
goto v___jp_5866_;
}
}
}
else
{
lean_object* v_a_5907_; lean_object* v___x_5909_; uint8_t v_isShared_5910_; uint8_t v_isSharedCheck_5914_; 
lean_dec(v_id_5829_);
lean_dec(v_mod_x3f_5828_);
v_a_5907_ = lean_ctor_get(v___x_5895_, 0);
v_isSharedCheck_5914_ = !lean_is_exclusive(v___x_5895_);
if (v_isSharedCheck_5914_ == 0)
{
v___x_5909_ = v___x_5895_;
v_isShared_5910_ = v_isSharedCheck_5914_;
goto v_resetjp_5908_;
}
else
{
lean_inc(v_a_5907_);
lean_dec(v___x_5895_);
v___x_5909_ = lean_box(0);
v_isShared_5910_ = v_isSharedCheck_5914_;
goto v_resetjp_5908_;
}
v_resetjp_5908_:
{
lean_object* v___x_5912_; 
if (v_isShared_5910_ == 0)
{
v___x_5912_ = v___x_5909_;
goto v_reusejp_5911_;
}
else
{
lean_object* v_reuseFailAlloc_5913_; 
v_reuseFailAlloc_5913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5913_, 0, v_a_5907_);
v___x_5912_ = v_reuseFailAlloc_5913_;
goto v_reusejp_5911_;
}
v_reusejp_5911_:
{
return v___x_5912_;
}
}
}
v___jp_5837_:
{
lean_object* v___x_5842_; 
v___x_5842_ = l_Lean_realizeGlobalConstNoOverload(v_id_5829_, v___y_5840_, v___y_5841_);
if (lean_obj_tag(v___x_5842_) == 0)
{
lean_object* v_a_5843_; lean_object* v___x_5844_; 
v_a_5843_ = lean_ctor_get(v___x_5842_, 0);
lean_inc_n(v_a_5843_, 2);
lean_dec_ref_known(v___x_5842_, 1);
v___x_5844_ = l_Lean_Meta_Grind_isCasesAttrCandidate(v_a_5843_, v___x_5826_, v___y_5840_, v___y_5841_);
if (lean_obj_tag(v___x_5844_) == 0)
{
lean_object* v_a_5845_; uint8_t v___x_5846_; 
v_a_5845_ = lean_ctor_get(v___x_5844_, 0);
v___x_5846_ = lean_unbox(v_a_5845_);
if (v___x_5846_ == 0)
{
lean_object* v___x_5847_; lean_object* v___x_5848_; 
lean_dec_ref_known(v___x_5844_, 1);
v___x_5847_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___closed__0);
v___x_5848_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_isFactDecl(v_a_5843_, v___x_5847_, v___y_5838_, v___y_5839_, v___y_5840_, v___y_5841_);
return v___x_5848_;
}
else
{
lean_dec(v_a_5843_);
return v___x_5844_;
}
}
else
{
lean_dec(v_a_5843_);
return v___x_5844_;
}
}
else
{
lean_object* v_a_5849_; lean_object* v___x_5851_; uint8_t v_isShared_5852_; uint8_t v_isSharedCheck_5865_; 
v_a_5849_ = lean_ctor_get(v___x_5842_, 0);
v_isSharedCheck_5865_ = !lean_is_exclusive(v___x_5842_);
if (v_isSharedCheck_5865_ == 0)
{
v___x_5851_ = v___x_5842_;
v_isShared_5852_ = v_isSharedCheck_5865_;
goto v_resetjp_5850_;
}
else
{
lean_inc(v_a_5849_);
lean_dec(v___x_5842_);
v___x_5851_ = lean_box(0);
v_isShared_5852_ = v_isSharedCheck_5865_;
goto v_resetjp_5850_;
}
v_resetjp_5850_:
{
uint8_t v___x_5853_; 
v___x_5853_ = l_Lean_Exception_isInterrupt(v_a_5849_);
if (v___x_5853_ == 0)
{
uint8_t v___x_5854_; 
lean_inc(v_a_5849_);
v___x_5854_ = l_Lean_Exception_isRuntime(v_a_5849_);
if (v___x_5854_ == 0)
{
lean_object* v___x_5855_; lean_object* v___x_5857_; 
lean_dec(v_a_5849_);
v___x_5855_ = lean_box(v___x_5854_);
if (v_isShared_5852_ == 0)
{
lean_ctor_set_tag(v___x_5851_, 0);
lean_ctor_set(v___x_5851_, 0, v___x_5855_);
v___x_5857_ = v___x_5851_;
goto v_reusejp_5856_;
}
else
{
lean_object* v_reuseFailAlloc_5858_; 
v_reuseFailAlloc_5858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5858_, 0, v___x_5855_);
v___x_5857_ = v_reuseFailAlloc_5858_;
goto v_reusejp_5856_;
}
v_reusejp_5856_:
{
return v___x_5857_;
}
}
else
{
lean_object* v___x_5860_; 
if (v_isShared_5852_ == 0)
{
v___x_5860_ = v___x_5851_;
goto v_reusejp_5859_;
}
else
{
lean_object* v_reuseFailAlloc_5861_; 
v_reuseFailAlloc_5861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5861_, 0, v_a_5849_);
v___x_5860_ = v_reuseFailAlloc_5861_;
goto v_reusejp_5859_;
}
v_reusejp_5859_:
{
return v___x_5860_;
}
}
}
else
{
lean_object* v___x_5863_; 
if (v_isShared_5852_ == 0)
{
v___x_5863_ = v___x_5851_;
goto v_reusejp_5862_;
}
else
{
lean_object* v_reuseFailAlloc_5864_; 
v_reuseFailAlloc_5864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5864_, 0, v_a_5849_);
v___x_5863_ = v_reuseFailAlloc_5864_;
goto v_reusejp_5862_;
}
v_reusejp_5862_:
{
return v___x_5863_;
}
}
}
}
}
v___jp_5866_:
{
if (lean_obj_tag(v_mod_x3f_5828_) == 1)
{
lean_object* v_val_5867_; lean_object* v___x_5868_; 
v_val_5867_ = lean_ctor_get(v_mod_x3f_5828_, 0);
lean_inc(v_val_5867_);
lean_dec_ref_known(v_mod_x3f_5828_, 1);
v___x_5868_ = l_Lean_Meta_Grind_getAttrKindCore(v_val_5867_, v___y_5834_, v___y_5835_);
if (lean_obj_tag(v___x_5868_) == 0)
{
lean_object* v_a_5869_; lean_object* v___x_5871_; uint8_t v_isShared_5872_; uint8_t v_isSharedCheck_5885_; 
v_a_5869_ = lean_ctor_get(v___x_5868_, 0);
v_isSharedCheck_5885_ = !lean_is_exclusive(v___x_5868_);
if (v_isSharedCheck_5885_ == 0)
{
v___x_5871_ = v___x_5868_;
v_isShared_5872_ = v_isSharedCheck_5885_;
goto v_resetjp_5870_;
}
else
{
lean_inc(v_a_5869_);
lean_dec(v___x_5868_);
v___x_5871_ = lean_box(0);
v_isShared_5872_ = v_isSharedCheck_5885_;
goto v_resetjp_5870_;
}
v_resetjp_5870_:
{
switch(lean_obj_tag(v_a_5869_))
{
case 0:
{
lean_object* v___x_5873_; lean_object* v___x_5875_; 
lean_dec_ref_known(v_a_5869_, 1);
lean_dec(v_id_5829_);
v___x_5873_ = lean_box(v___x_5826_);
if (v_isShared_5872_ == 0)
{
lean_ctor_set(v___x_5871_, 0, v___x_5873_);
v___x_5875_ = v___x_5871_;
goto v_reusejp_5874_;
}
else
{
lean_object* v_reuseFailAlloc_5876_; 
v_reuseFailAlloc_5876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5876_, 0, v___x_5873_);
v___x_5875_ = v_reuseFailAlloc_5876_;
goto v_reusejp_5874_;
}
v_reusejp_5874_:
{
return v___x_5875_;
}
}
case 2:
{
lean_object* v___x_5877_; lean_object* v___x_5879_; 
lean_dec(v_id_5829_);
v___x_5877_ = lean_box(v___x_5826_);
if (v_isShared_5872_ == 0)
{
lean_ctor_set(v___x_5871_, 0, v___x_5877_);
v___x_5879_ = v___x_5871_;
goto v_reusejp_5878_;
}
else
{
lean_object* v_reuseFailAlloc_5880_; 
v_reuseFailAlloc_5880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5880_, 0, v___x_5877_);
v___x_5879_ = v_reuseFailAlloc_5880_;
goto v_reusejp_5878_;
}
v_reusejp_5878_:
{
return v___x_5879_;
}
}
case 3:
{
lean_del_object(v___x_5871_);
v___y_5838_ = v___y_5832_;
v___y_5839_ = v___y_5833_;
v___y_5840_ = v___y_5834_;
v___y_5841_ = v___y_5835_;
goto v___jp_5837_;
}
default: 
{
lean_object* v___x_5881_; lean_object* v___x_5883_; 
lean_dec(v_a_5869_);
lean_dec(v_id_5829_);
v___x_5881_ = lean_box(v___x_5827_);
if (v_isShared_5872_ == 0)
{
lean_ctor_set(v___x_5871_, 0, v___x_5881_);
v___x_5883_ = v___x_5871_;
goto v_reusejp_5882_;
}
else
{
lean_object* v_reuseFailAlloc_5884_; 
v_reuseFailAlloc_5884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5884_, 0, v___x_5881_);
v___x_5883_ = v_reuseFailAlloc_5884_;
goto v_reusejp_5882_;
}
v_reusejp_5882_:
{
return v___x_5883_;
}
}
}
}
}
else
{
lean_object* v_a_5886_; lean_object* v___x_5888_; uint8_t v_isShared_5889_; uint8_t v_isSharedCheck_5893_; 
lean_dec(v_id_5829_);
v_a_5886_ = lean_ctor_get(v___x_5868_, 0);
v_isSharedCheck_5893_ = !lean_is_exclusive(v___x_5868_);
if (v_isSharedCheck_5893_ == 0)
{
v___x_5888_ = v___x_5868_;
v_isShared_5889_ = v_isSharedCheck_5893_;
goto v_resetjp_5887_;
}
else
{
lean_inc(v_a_5886_);
lean_dec(v___x_5868_);
v___x_5888_ = lean_box(0);
v_isShared_5889_ = v_isSharedCheck_5893_;
goto v_resetjp_5887_;
}
v_resetjp_5887_:
{
lean_object* v___x_5891_; 
if (v_isShared_5889_ == 0)
{
v___x_5891_ = v___x_5888_;
goto v_reusejp_5890_;
}
else
{
lean_object* v_reuseFailAlloc_5892_; 
v_reuseFailAlloc_5892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5892_, 0, v_a_5886_);
v___x_5891_ = v_reuseFailAlloc_5892_;
goto v_reusejp_5890_;
}
v_reusejp_5890_:
{
return v___x_5891_;
}
}
}
}
else
{
lean_dec(v_mod_x3f_5828_);
v___y_5838_ = v___y_5832_;
v___y_5839_ = v___y_5833_;
v___y_5840_ = v___y_5834_;
v___y_5841_ = v___y_5835_;
goto v___jp_5837_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___boxed(lean_object* v___x_5915_, lean_object* v___x_5916_, lean_object* v_mod_x3f_5917_, lean_object* v_id_5918_, lean_object* v___y_5919_, lean_object* v___y_5920_, lean_object* v___y_5921_, lean_object* v___y_5922_, lean_object* v___y_5923_, lean_object* v___y_5924_, lean_object* v___y_5925_){
_start:
{
uint8_t v___x_6806__boxed_5926_; uint8_t v___x_6807__boxed_5927_; lean_object* v_res_5928_; 
v___x_6806__boxed_5926_ = lean_unbox(v___x_5915_);
v___x_6807__boxed_5927_ = lean_unbox(v___x_5916_);
v_res_5928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0(v___x_6806__boxed_5926_, v___x_6807__boxed_5927_, v_mod_x3f_5917_, v_id_5918_, v___y_5919_, v___y_5920_, v___y_5921_, v___y_5922_, v___y_5923_, v___y_5924_);
lean_dec(v___y_5924_);
lean_dec_ref(v___y_5923_);
lean_dec(v___y_5922_);
lean_dec_ref(v___y_5921_);
lean_dec(v___y_5920_);
lean_dec_ref(v___y_5919_);
return v_res_5928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2(lean_object* v___x_5929_, uint8_t v___x_5930_, lean_object* v_keepIdentParam_5931_, lean_object* v_x_5932_, lean_object* v_mod_x3f_5933_, lean_object* v___y_5934_, lean_object* v___y_5935_, lean_object* v___y_5936_, lean_object* v___y_5937_, lean_object* v___y_5938_, lean_object* v___y_5939_){
_start:
{
lean_object* v___x_5941_; lean_object* v_id_5942_; lean_object* v___x_5943_; uint8_t v___x_5944_; 
v___x_5941_ = lean_unsigned_to_nat(1u);
v_id_5942_ = l_Lean_Syntax_getArg(v___x_5929_, v___x_5941_);
v___x_5943_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
lean_inc(v_id_5942_);
v___x_5944_ = l_Lean_Syntax_isOfKind(v_id_5942_, v___x_5943_);
if (v___x_5944_ == 0)
{
lean_object* v___x_5945_; lean_object* v___x_5946_; 
lean_dec(v_id_5942_);
lean_dec(v_mod_x3f_5933_);
lean_dec_ref(v_keepIdentParam_5931_);
v___x_5945_ = lean_box(v___x_5930_);
v___x_5946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5946_, 0, v___x_5945_);
return v___x_5946_;
}
else
{
lean_object* v___x_5947_; 
lean_inc(v___y_5939_);
lean_inc_ref(v___y_5938_);
lean_inc(v___y_5937_);
lean_inc_ref(v___y_5936_);
lean_inc(v___y_5935_);
lean_inc_ref(v___y_5934_);
v___x_5947_ = lean_apply_9(v_keepIdentParam_5931_, v_mod_x3f_5933_, v_id_5942_, v___y_5934_, v___y_5935_, v___y_5936_, v___y_5937_, v___y_5938_, v___y_5939_, lean_box(0));
return v___x_5947_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2___boxed(lean_object* v___x_5948_, lean_object* v___x_5949_, lean_object* v_keepIdentParam_5950_, lean_object* v_x_5951_, lean_object* v_mod_x3f_5952_, lean_object* v___y_5953_, lean_object* v___y_5954_, lean_object* v___y_5955_, lean_object* v___y_5956_, lean_object* v___y_5957_, lean_object* v___y_5958_, lean_object* v___y_5959_){
_start:
{
uint8_t v___x_6999__boxed_5960_; lean_object* v_res_5961_; 
v___x_6999__boxed_5960_ = lean_unbox(v___x_5949_);
v_res_5961_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2(v___x_5948_, v___x_6999__boxed_5960_, v_keepIdentParam_5950_, v_x_5951_, v_mod_x3f_5952_, v___y_5953_, v___y_5954_, v___y_5955_, v___y_5956_, v___y_5957_, v___y_5958_);
lean_dec(v___y_5958_);
lean_dec_ref(v___y_5957_);
lean_dec(v___y_5956_);
lean_dec_ref(v___y_5955_);
lean_dec(v___y_5954_);
lean_dec_ref(v___y_5953_);
lean_dec(v___x_5948_);
return v_res_5961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0(lean_object* v_as_5962_, size_t v_i_5963_, size_t v_stop_5964_, lean_object* v_b_5965_, lean_object* v___y_5966_, lean_object* v___y_5967_, lean_object* v___y_5968_, lean_object* v___y_5969_, lean_object* v___y_5970_, lean_object* v___y_5971_){
_start:
{
lean_object* v_a_5974_; uint8_t v___x_5978_; 
v___x_5978_ = lean_usize_dec_eq(v_i_5963_, v_stop_5964_);
if (v___x_5978_ == 0)
{
lean_object* v___x_5979_; lean_object* v___y_5983_; lean_object* v___x_5994_; uint8_t v___x_5995_; 
v___x_5979_ = lean_array_uget_borrowed(v_as_5962_, v_i_5963_);
v___x_5994_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__1));
lean_inc(v___x_5979_);
v___x_5995_ = l_Lean_Syntax_isOfKind(v___x_5979_, v___x_5994_);
if (v___x_5995_ == 0)
{
goto v___jp_5980_;
}
else
{
lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v_keepIdentParam_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; uint8_t v___x_6002_; 
v___x_5996_ = lean_box(v___x_5978_);
v___x_5997_ = lean_box(v___x_5995_);
v_keepIdentParam_5998_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__0___boxed), 11, 2);
lean_closure_set(v_keepIdentParam_5998_, 0, v___x_5996_);
lean_closure_set(v_keepIdentParam_5998_, 1, v___x_5997_);
v___x_5999_ = lean_unsigned_to_nat(0u);
v___x_6000_ = l_Lean_Syntax_getArg(v___x_5979_, v___x_5999_);
v___x_6001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__7));
lean_inc(v___x_6000_);
v___x_6002_ = l_Lean_Syntax_isOfKind(v___x_6000_, v___x_6001_);
if (v___x_6002_ == 0)
{
lean_object* v___x_6003_; uint8_t v___x_6004_; 
v___x_6003_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__9));
lean_inc(v___x_6000_);
v___x_6004_ = l_Lean_Syntax_isOfKind(v___x_6000_, v___x_6003_);
if (v___x_6004_ == 0)
{
lean_object* v___x_6005_; uint8_t v___x_6006_; 
lean_dec_ref(v_keepIdentParam_5998_);
v___x_6005_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__5));
lean_inc(v___x_6000_);
v___x_6006_ = l_Lean_Syntax_isOfKind(v___x_6000_, v___x_6005_);
if (v___x_6006_ == 0)
{
lean_object* v___x_6007_; uint8_t v___x_6008_; 
v___x_6007_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__11));
lean_inc(v___x_6000_);
v___x_6008_ = l_Lean_Syntax_isOfKind(v___x_6000_, v___x_6007_);
if (v___x_6008_ == 0)
{
lean_dec(v___x_6000_);
goto v___jp_5980_;
}
else
{
lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; uint8_t v___x_6012_; 
v___x_6009_ = lean_unsigned_to_nat(1u);
v___x_6010_ = l_Lean_Syntax_getArg(v___x_6000_, v___x_6009_);
lean_dec(v___x_6000_);
v___x_6011_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___closed__13));
v___x_6012_ = l_Lean_Syntax_isOfKind(v___x_6010_, v___x_6011_);
if (v___x_6012_ == 0)
{
goto v___jp_5980_;
}
else
{
v_a_5974_ = v_b_5965_;
goto v___jp_5973_;
}
}
}
else
{
lean_object* v___x_6013_; lean_object* v___x_6014_; lean_object* v___x_6015_; uint8_t v___x_6016_; 
v___x_6013_ = lean_unsigned_to_nat(1u);
v___x_6014_ = l_Lean_Syntax_getArg(v___x_6000_, v___x_6013_);
lean_dec(v___x_6000_);
v___x_6015_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_elabGrindParams_spec__0___lam__2___closed__1));
v___x_6016_ = l_Lean_Syntax_isOfKind(v___x_6014_, v___x_6015_);
if (v___x_6016_ == 0)
{
goto v___jp_5980_;
}
else
{
v_a_5974_ = v_b_5965_;
goto v___jp_5973_;
}
}
}
else
{
lean_object* v___x_6017_; lean_object* v___x_6018_; uint8_t v___x_6019_; 
v___x_6017_ = lean_unsigned_to_nat(1u);
v___x_6018_ = l_Lean_Syntax_getArg(v___x_6000_, v___x_6017_);
v___x_6019_ = l_Lean_Syntax_isNone(v___x_6018_);
if (v___x_6019_ == 0)
{
uint8_t v___x_6020_; 
lean_inc(v___x_6018_);
v___x_6020_ = l_Lean_Syntax_matchesNull(v___x_6018_, v___x_6017_);
if (v___x_6020_ == 0)
{
lean_dec(v___x_6018_);
lean_dec(v___x_6000_);
lean_dec_ref(v_keepIdentParam_5998_);
goto v___jp_5980_;
}
else
{
lean_object* v_mod_x3f_6021_; lean_object* v___x_6022_; uint8_t v___x_6023_; 
v_mod_x3f_6021_ = l_Lean_Syntax_getArg(v___x_6018_, v___x_5999_);
lean_dec(v___x_6018_);
v___x_6022_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4));
lean_inc(v_mod_x3f_6021_);
v___x_6023_ = l_Lean_Syntax_isOfKind(v_mod_x3f_6021_, v___x_6022_);
if (v___x_6023_ == 0)
{
lean_dec(v_mod_x3f_6021_);
lean_dec(v___x_6000_);
lean_dec_ref(v_keepIdentParam_5998_);
goto v___jp_5980_;
}
else
{
lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; 
v___x_6024_ = lean_box(0);
v___x_6025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6025_, 0, v_mod_x3f_6021_);
v___x_6026_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1(v___x_6000_, v___x_5995_, v_keepIdentParam_5998_, v___x_6024_, v___x_6025_, v___y_5966_, v___y_5967_, v___y_5968_, v___y_5969_, v___y_5970_, v___y_5971_);
lean_dec(v___x_6000_);
v___y_5983_ = v___x_6026_;
goto v___jp_5982_;
}
}
}
else
{
lean_object* v___x_6027_; lean_object* v___x_6028_; lean_object* v___x_6029_; 
lean_dec(v___x_6018_);
v___x_6027_ = lean_box(0);
v___x_6028_ = lean_box(0);
v___x_6029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__1(v___x_6000_, v___x_5995_, v_keepIdentParam_5998_, v___x_6027_, v___x_6028_, v___y_5966_, v___y_5967_, v___y_5968_, v___y_5969_, v___y_5970_, v___y_5971_);
lean_dec(v___x_6000_);
v___y_5983_ = v___x_6029_;
goto v___jp_5982_;
}
}
}
else
{
lean_object* v___x_6030_; uint8_t v___x_6031_; 
v___x_6030_ = l_Lean_Syntax_getArg(v___x_6000_, v___x_5999_);
v___x_6031_ = l_Lean_Syntax_isNone(v___x_6030_);
if (v___x_6031_ == 0)
{
lean_object* v___x_6032_; uint8_t v___x_6033_; 
v___x_6032_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_6030_);
v___x_6033_ = l_Lean_Syntax_matchesNull(v___x_6030_, v___x_6032_);
if (v___x_6033_ == 0)
{
lean_dec(v___x_6030_);
lean_dec(v___x_6000_);
lean_dec_ref(v_keepIdentParam_5998_);
goto v___jp_5980_;
}
else
{
lean_object* v_mod_x3f_6034_; lean_object* v___x_6035_; uint8_t v___x_6036_; 
v_mod_x3f_6034_ = l_Lean_Syntax_getArg(v___x_6030_, v___x_5999_);
lean_dec(v___x_6030_);
v___x_6035_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_parseModifier___closed__4));
lean_inc(v_mod_x3f_6034_);
v___x_6036_ = l_Lean_Syntax_isOfKind(v_mod_x3f_6034_, v___x_6035_);
if (v___x_6036_ == 0)
{
lean_dec(v_mod_x3f_6034_);
lean_dec(v___x_6000_);
lean_dec_ref(v_keepIdentParam_5998_);
goto v___jp_5980_;
}
else
{
lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; 
v___x_6037_ = lean_box(0);
v___x_6038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6038_, 0, v_mod_x3f_6034_);
v___x_6039_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2(v___x_6000_, v___x_5995_, v_keepIdentParam_5998_, v___x_6037_, v___x_6038_, v___y_5966_, v___y_5967_, v___y_5968_, v___y_5969_, v___y_5970_, v___y_5971_);
lean_dec(v___x_6000_);
v___y_5983_ = v___x_6039_;
goto v___jp_5982_;
}
}
}
else
{
lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; 
lean_dec(v___x_6030_);
v___x_6040_ = lean_box(0);
v___x_6041_ = lean_box(0);
v___x_6042_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___lam__2(v___x_6000_, v___x_5995_, v_keepIdentParam_5998_, v___x_6040_, v___x_6041_, v___y_5966_, v___y_5967_, v___y_5968_, v___y_5969_, v___y_5970_, v___y_5971_);
lean_dec(v___x_6000_);
v___y_5983_ = v___x_6042_;
goto v___jp_5982_;
}
}
}
v___jp_5980_:
{
lean_object* v___x_5981_; 
lean_inc(v___x_5979_);
v___x_5981_ = lean_array_push(v_b_5965_, v___x_5979_);
v_a_5974_ = v___x_5981_;
goto v___jp_5973_;
}
v___jp_5982_:
{
if (lean_obj_tag(v___y_5983_) == 0)
{
lean_object* v_a_5984_; uint8_t v___x_5985_; 
v_a_5984_ = lean_ctor_get(v___y_5983_, 0);
lean_inc(v_a_5984_);
lean_dec_ref_known(v___y_5983_, 1);
v___x_5985_ = lean_unbox(v_a_5984_);
lean_dec(v_a_5984_);
if (v___x_5985_ == 0)
{
v_a_5974_ = v_b_5965_;
goto v___jp_5973_;
}
else
{
goto v___jp_5980_;
}
}
else
{
lean_object* v_a_5986_; lean_object* v___x_5988_; uint8_t v_isShared_5989_; uint8_t v_isSharedCheck_5993_; 
lean_dec_ref(v_b_5965_);
v_a_5986_ = lean_ctor_get(v___y_5983_, 0);
v_isSharedCheck_5993_ = !lean_is_exclusive(v___y_5983_);
if (v_isSharedCheck_5993_ == 0)
{
v___x_5988_ = v___y_5983_;
v_isShared_5989_ = v_isSharedCheck_5993_;
goto v_resetjp_5987_;
}
else
{
lean_inc(v_a_5986_);
lean_dec(v___y_5983_);
v___x_5988_ = lean_box(0);
v_isShared_5989_ = v_isSharedCheck_5993_;
goto v_resetjp_5987_;
}
v_resetjp_5987_:
{
lean_object* v___x_5991_; 
if (v_isShared_5989_ == 0)
{
v___x_5991_ = v___x_5988_;
goto v_reusejp_5990_;
}
else
{
lean_object* v_reuseFailAlloc_5992_; 
v_reuseFailAlloc_5992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5992_, 0, v_a_5986_);
v___x_5991_ = v_reuseFailAlloc_5992_;
goto v_reusejp_5990_;
}
v_reusejp_5990_:
{
return v___x_5991_;
}
}
}
}
}
else
{
lean_object* v___x_6043_; 
v___x_6043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6043_, 0, v_b_5965_);
return v___x_6043_;
}
v___jp_5973_:
{
size_t v___x_5975_; size_t v___x_5976_; 
v___x_5975_ = ((size_t)1ULL);
v___x_5976_ = lean_usize_add(v_i_5963_, v___x_5975_);
v_i_5963_ = v___x_5976_;
v_b_5965_ = v_a_5974_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0___boxed(lean_object* v_as_6044_, lean_object* v_i_6045_, lean_object* v_stop_6046_, lean_object* v_b_6047_, lean_object* v___y_6048_, lean_object* v___y_6049_, lean_object* v___y_6050_, lean_object* v___y_6051_, lean_object* v___y_6052_, lean_object* v___y_6053_, lean_object* v___y_6054_){
_start:
{
size_t v_i_boxed_6055_; size_t v_stop_boxed_6056_; lean_object* v_res_6057_; 
v_i_boxed_6055_ = lean_unbox_usize(v_i_6045_);
lean_dec(v_i_6045_);
v_stop_boxed_6056_ = lean_unbox_usize(v_stop_6046_);
lean_dec(v_stop_6046_);
v_res_6057_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0(v_as_6044_, v_i_boxed_6055_, v_stop_boxed_6056_, v_b_6047_, v___y_6048_, v___y_6049_, v___y_6050_, v___y_6051_, v___y_6052_, v___y_6053_);
lean_dec(v___y_6053_);
lean_dec_ref(v___y_6052_);
lean_dec(v___y_6051_);
lean_dec_ref(v___y_6050_);
lean_dec(v___y_6049_);
lean_dec_ref(v___y_6048_);
lean_dec_ref(v_as_6044_);
return v_res_6057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_getPreservedParams(lean_object* v_params_6060_, lean_object* v_a_6061_, lean_object* v_a_6062_, lean_object* v_a_6063_, lean_object* v_a_6064_, lean_object* v_a_6065_, lean_object* v_a_6066_){
_start:
{
lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; uint8_t v___x_6071_; 
v___x_6068_ = lean_unsigned_to_nat(0u);
v___x_6069_ = lean_array_get_size(v_params_6060_);
v___x_6070_ = ((lean_object*)(l_Lean_Elab_Tactic_Grind_getPreservedParams___closed__0));
v___x_6071_ = lean_nat_dec_lt(v___x_6068_, v___x_6069_);
if (v___x_6071_ == 0)
{
lean_object* v___x_6072_; 
v___x_6072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6072_, 0, v___x_6070_);
return v___x_6072_;
}
else
{
size_t v___x_6073_; size_t v___x_6074_; lean_object* v___x_6075_; 
v___x_6073_ = ((size_t)0ULL);
v___x_6074_ = lean_usize_of_nat(v___x_6069_);
v___x_6075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Grind_getPreservedParams_spec__0(v_params_6060_, v___x_6073_, v___x_6074_, v___x_6070_, v_a_6061_, v_a_6062_, v_a_6063_, v_a_6064_, v_a_6065_, v_a_6066_);
return v___x_6075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_getPreservedParams___boxed(lean_object* v_params_6076_, lean_object* v_a_6077_, lean_object* v_a_6078_, lean_object* v_a_6079_, lean_object* v_a_6080_, lean_object* v_a_6081_, lean_object* v_a_6082_, lean_object* v_a_6083_){
_start:
{
lean_object* v_res_6084_; 
v_res_6084_ = l_Lean_Elab_Tactic_Grind_getPreservedParams(v_params_6076_, v_a_6077_, v_a_6078_, v_a_6079_, v_a_6080_, v_a_6081_, v_a_6082_);
lean_dec(v_a_6082_);
lean_dec_ref(v_a_6081_);
lean_dec(v_a_6080_);
lean_dec_ref(v_a_6079_);
lean_dec(v_a_6078_);
lean_dec_ref(v_a_6077_);
lean_dec_ref(v_params_6076_);
return v_res_6084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0(lean_object* v_thms_6087_, lean_object* v_newThms_6088_, lean_object* v_gmt_6089_, lean_object* v_numInstances_6090_, lean_object* v_numDelayedInstances_6091_, lean_object* v_num_6092_, lean_object* v_preInstances_6093_, lean_object* v_nextThmIdx_6094_, lean_object* v_matchEqNames_6095_, lean_object* v_delayedThmInsts_6096_, lean_object* v_nextDeclIdx_6097_, lean_object* v_enodeMap_6098_, lean_object* v_exprs_6099_, lean_object* v_parents_6100_, lean_object* v_congrTable_6101_, lean_object* v_appMap_6102_, lean_object* v_indicesFound_6103_, lean_object* v_toProcess_6104_, lean_object* v_internalizing_6105_, uint8_t v_inconsistent_6106_, lean_object* v_nextIdx_6107_, lean_object* v_newRawFacts_6108_, lean_object* v_facts_6109_, lean_object* v_extThms_6110_, lean_object* v_inj_6111_, lean_object* v_split_6112_, lean_object* v_clean_6113_, lean_object* v_sstates_6114_, lean_object* v_mvarId_6115_, lean_object* v___y_6116_, lean_object* v___y_6117_, lean_object* v___y_6118_, lean_object* v___y_6119_, lean_object* v___y_6120_, lean_object* v___y_6121_, lean_object* v___y_6122_, lean_object* v___y_6123_, lean_object* v___y_6124_){
_start:
{
lean_object* v___x_6126_; 
v___x_6126_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms(v_thms_6087_, v___y_6116_, v___y_6117_, v___y_6118_, v___y_6119_, v___y_6120_, v___y_6121_, v___y_6122_, v___y_6123_, v___y_6124_);
if (lean_obj_tag(v___x_6126_) == 0)
{
lean_object* v_a_6127_; lean_object* v___x_6128_; 
v_a_6127_ = lean_ctor_get(v___x_6126_, 0);
lean_inc(v_a_6127_);
lean_dec_ref_known(v___x_6126_, 1);
v___x_6128_ = l___private_Lean_Elab_Tactic_Grind_Param_0__Lean_Elab_Tactic_Grind_filterThms(v_newThms_6088_, v___y_6116_, v___y_6117_, v___y_6118_, v___y_6119_, v___y_6120_, v___y_6121_, v___y_6122_, v___y_6123_, v___y_6124_);
if (lean_obj_tag(v___x_6128_) == 0)
{
lean_object* v_a_6129_; lean_object* v___x_6131_; uint8_t v_isShared_6132_; uint8_t v_isSharedCheck_6140_; 
v_a_6129_ = lean_ctor_get(v___x_6128_, 0);
v_isSharedCheck_6140_ = !lean_is_exclusive(v___x_6128_);
if (v_isSharedCheck_6140_ == 0)
{
v___x_6131_ = v___x_6128_;
v_isShared_6132_ = v_isSharedCheck_6140_;
goto v_resetjp_6130_;
}
else
{
lean_inc(v_a_6129_);
lean_dec(v___x_6128_);
v___x_6131_ = lean_box(0);
v_isShared_6132_ = v_isSharedCheck_6140_;
goto v_resetjp_6130_;
}
v_resetjp_6130_:
{
lean_object* v___x_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; lean_object* v___x_6136_; lean_object* v___x_6138_; 
v___x_6133_ = ((lean_object*)(l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___closed__0));
v___x_6134_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_6134_, 0, v___x_6133_);
lean_ctor_set(v___x_6134_, 1, v_gmt_6089_);
lean_ctor_set(v___x_6134_, 2, v_a_6127_);
lean_ctor_set(v___x_6134_, 3, v_a_6129_);
lean_ctor_set(v___x_6134_, 4, v_numInstances_6090_);
lean_ctor_set(v___x_6134_, 5, v_numDelayedInstances_6091_);
lean_ctor_set(v___x_6134_, 6, v_num_6092_);
lean_ctor_set(v___x_6134_, 7, v_preInstances_6093_);
lean_ctor_set(v___x_6134_, 8, v_nextThmIdx_6094_);
lean_ctor_set(v___x_6134_, 9, v_matchEqNames_6095_);
lean_ctor_set(v___x_6134_, 10, v_delayedThmInsts_6096_);
v___x_6135_ = lean_alloc_ctor(0, 18, 1);
lean_ctor_set(v___x_6135_, 0, v_nextDeclIdx_6097_);
lean_ctor_set(v___x_6135_, 1, v_enodeMap_6098_);
lean_ctor_set(v___x_6135_, 2, v_exprs_6099_);
lean_ctor_set(v___x_6135_, 3, v_parents_6100_);
lean_ctor_set(v___x_6135_, 4, v_congrTable_6101_);
lean_ctor_set(v___x_6135_, 5, v_appMap_6102_);
lean_ctor_set(v___x_6135_, 6, v_indicesFound_6103_);
lean_ctor_set(v___x_6135_, 7, v_toProcess_6104_);
lean_ctor_set(v___x_6135_, 8, v_internalizing_6105_);
lean_ctor_set(v___x_6135_, 9, v_nextIdx_6107_);
lean_ctor_set(v___x_6135_, 10, v_newRawFacts_6108_);
lean_ctor_set(v___x_6135_, 11, v_facts_6109_);
lean_ctor_set(v___x_6135_, 12, v_extThms_6110_);
lean_ctor_set(v___x_6135_, 13, v___x_6134_);
lean_ctor_set(v___x_6135_, 14, v_inj_6111_);
lean_ctor_set(v___x_6135_, 15, v_split_6112_);
lean_ctor_set(v___x_6135_, 16, v_clean_6113_);
lean_ctor_set(v___x_6135_, 17, v_sstates_6114_);
lean_ctor_set_uint8(v___x_6135_, sizeof(void*)*18, v_inconsistent_6106_);
v___x_6136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6136_, 0, v___x_6135_);
lean_ctor_set(v___x_6136_, 1, v_mvarId_6115_);
if (v_isShared_6132_ == 0)
{
lean_ctor_set(v___x_6131_, 0, v___x_6136_);
v___x_6138_ = v___x_6131_;
goto v_reusejp_6137_;
}
else
{
lean_object* v_reuseFailAlloc_6139_; 
v_reuseFailAlloc_6139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6139_, 0, v___x_6136_);
v___x_6138_ = v_reuseFailAlloc_6139_;
goto v_reusejp_6137_;
}
v_reusejp_6137_:
{
return v___x_6138_;
}
}
}
else
{
lean_object* v_a_6141_; lean_object* v___x_6143_; uint8_t v_isShared_6144_; uint8_t v_isSharedCheck_6148_; 
lean_dec(v_a_6127_);
lean_dec(v_mvarId_6115_);
lean_dec_ref(v_sstates_6114_);
lean_dec_ref(v_clean_6113_);
lean_dec_ref(v_split_6112_);
lean_dec_ref(v_inj_6111_);
lean_dec_ref(v_extThms_6110_);
lean_dec_ref(v_facts_6109_);
lean_dec_ref(v_newRawFacts_6108_);
lean_dec(v_nextIdx_6107_);
lean_dec_ref(v_internalizing_6105_);
lean_dec_ref(v_toProcess_6104_);
lean_dec_ref(v_indicesFound_6103_);
lean_dec_ref(v_appMap_6102_);
lean_dec_ref(v_congrTable_6101_);
lean_dec_ref(v_parents_6100_);
lean_dec_ref(v_exprs_6099_);
lean_dec_ref(v_enodeMap_6098_);
lean_dec(v_nextDeclIdx_6097_);
lean_dec_ref(v_delayedThmInsts_6096_);
lean_dec_ref(v_matchEqNames_6095_);
lean_dec(v_nextThmIdx_6094_);
lean_dec_ref(v_preInstances_6093_);
lean_dec(v_num_6092_);
lean_dec(v_numDelayedInstances_6091_);
lean_dec(v_numInstances_6090_);
lean_dec(v_gmt_6089_);
v_a_6141_ = lean_ctor_get(v___x_6128_, 0);
v_isSharedCheck_6148_ = !lean_is_exclusive(v___x_6128_);
if (v_isSharedCheck_6148_ == 0)
{
v___x_6143_ = v___x_6128_;
v_isShared_6144_ = v_isSharedCheck_6148_;
goto v_resetjp_6142_;
}
else
{
lean_inc(v_a_6141_);
lean_dec(v___x_6128_);
v___x_6143_ = lean_box(0);
v_isShared_6144_ = v_isSharedCheck_6148_;
goto v_resetjp_6142_;
}
v_resetjp_6142_:
{
lean_object* v___x_6146_; 
if (v_isShared_6144_ == 0)
{
v___x_6146_ = v___x_6143_;
goto v_reusejp_6145_;
}
else
{
lean_object* v_reuseFailAlloc_6147_; 
v_reuseFailAlloc_6147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6147_, 0, v_a_6141_);
v___x_6146_ = v_reuseFailAlloc_6147_;
goto v_reusejp_6145_;
}
v_reusejp_6145_:
{
return v___x_6146_;
}
}
}
}
else
{
lean_object* v_a_6149_; lean_object* v___x_6151_; uint8_t v_isShared_6152_; uint8_t v_isSharedCheck_6156_; 
lean_dec(v_mvarId_6115_);
lean_dec_ref(v_sstates_6114_);
lean_dec_ref(v_clean_6113_);
lean_dec_ref(v_split_6112_);
lean_dec_ref(v_inj_6111_);
lean_dec_ref(v_extThms_6110_);
lean_dec_ref(v_facts_6109_);
lean_dec_ref(v_newRawFacts_6108_);
lean_dec(v_nextIdx_6107_);
lean_dec_ref(v_internalizing_6105_);
lean_dec_ref(v_toProcess_6104_);
lean_dec_ref(v_indicesFound_6103_);
lean_dec_ref(v_appMap_6102_);
lean_dec_ref(v_congrTable_6101_);
lean_dec_ref(v_parents_6100_);
lean_dec_ref(v_exprs_6099_);
lean_dec_ref(v_enodeMap_6098_);
lean_dec(v_nextDeclIdx_6097_);
lean_dec_ref(v_delayedThmInsts_6096_);
lean_dec_ref(v_matchEqNames_6095_);
lean_dec(v_nextThmIdx_6094_);
lean_dec_ref(v_preInstances_6093_);
lean_dec(v_num_6092_);
lean_dec(v_numDelayedInstances_6091_);
lean_dec(v_numInstances_6090_);
lean_dec(v_gmt_6089_);
v_a_6149_ = lean_ctor_get(v___x_6126_, 0);
v_isSharedCheck_6156_ = !lean_is_exclusive(v___x_6126_);
if (v_isSharedCheck_6156_ == 0)
{
v___x_6151_ = v___x_6126_;
v_isShared_6152_ = v_isSharedCheck_6156_;
goto v_resetjp_6150_;
}
else
{
lean_inc(v_a_6149_);
lean_dec(v___x_6126_);
v___x_6151_ = lean_box(0);
v_isShared_6152_ = v_isSharedCheck_6156_;
goto v_resetjp_6150_;
}
v_resetjp_6150_:
{
lean_object* v___x_6154_; 
if (v_isShared_6152_ == 0)
{
v___x_6154_ = v___x_6151_;
goto v_reusejp_6153_;
}
else
{
lean_object* v_reuseFailAlloc_6155_; 
v_reuseFailAlloc_6155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6155_, 0, v_a_6149_);
v___x_6154_ = v_reuseFailAlloc_6155_;
goto v_reusejp_6153_;
}
v_reusejp_6153_:
{
return v___x_6154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_thms_6157_ = _args[0];
lean_object* v_newThms_6158_ = _args[1];
lean_object* v_gmt_6159_ = _args[2];
lean_object* v_numInstances_6160_ = _args[3];
lean_object* v_numDelayedInstances_6161_ = _args[4];
lean_object* v_num_6162_ = _args[5];
lean_object* v_preInstances_6163_ = _args[6];
lean_object* v_nextThmIdx_6164_ = _args[7];
lean_object* v_matchEqNames_6165_ = _args[8];
lean_object* v_delayedThmInsts_6166_ = _args[9];
lean_object* v_nextDeclIdx_6167_ = _args[10];
lean_object* v_enodeMap_6168_ = _args[11];
lean_object* v_exprs_6169_ = _args[12];
lean_object* v_parents_6170_ = _args[13];
lean_object* v_congrTable_6171_ = _args[14];
lean_object* v_appMap_6172_ = _args[15];
lean_object* v_indicesFound_6173_ = _args[16];
lean_object* v_toProcess_6174_ = _args[17];
lean_object* v_internalizing_6175_ = _args[18];
lean_object* v_inconsistent_6176_ = _args[19];
lean_object* v_nextIdx_6177_ = _args[20];
lean_object* v_newRawFacts_6178_ = _args[21];
lean_object* v_facts_6179_ = _args[22];
lean_object* v_extThms_6180_ = _args[23];
lean_object* v_inj_6181_ = _args[24];
lean_object* v_split_6182_ = _args[25];
lean_object* v_clean_6183_ = _args[26];
lean_object* v_sstates_6184_ = _args[27];
lean_object* v_mvarId_6185_ = _args[28];
lean_object* v___y_6186_ = _args[29];
lean_object* v___y_6187_ = _args[30];
lean_object* v___y_6188_ = _args[31];
lean_object* v___y_6189_ = _args[32];
lean_object* v___y_6190_ = _args[33];
lean_object* v___y_6191_ = _args[34];
lean_object* v___y_6192_ = _args[35];
lean_object* v___y_6193_ = _args[36];
lean_object* v___y_6194_ = _args[37];
lean_object* v___y_6195_ = _args[38];
_start:
{
uint8_t v_inconsistent_boxed_6196_; lean_object* v_res_6197_; 
v_inconsistent_boxed_6196_ = lean_unbox(v_inconsistent_6176_);
v_res_6197_ = l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0(v_thms_6157_, v_newThms_6158_, v_gmt_6159_, v_numInstances_6160_, v_numDelayedInstances_6161_, v_num_6162_, v_preInstances_6163_, v_nextThmIdx_6164_, v_matchEqNames_6165_, v_delayedThmInsts_6166_, v_nextDeclIdx_6167_, v_enodeMap_6168_, v_exprs_6169_, v_parents_6170_, v_congrTable_6171_, v_appMap_6172_, v_indicesFound_6173_, v_toProcess_6174_, v_internalizing_6175_, v_inconsistent_boxed_6196_, v_nextIdx_6177_, v_newRawFacts_6178_, v_facts_6179_, v_extThms_6180_, v_inj_6181_, v_split_6182_, v_clean_6183_, v_sstates_6184_, v_mvarId_6185_, v___y_6186_, v___y_6187_, v___y_6188_, v___y_6189_, v___y_6190_, v___y_6191_, v___y_6192_, v___y_6193_, v___y_6194_);
lean_dec(v___y_6194_);
lean_dec_ref(v___y_6193_);
lean_dec(v___y_6192_);
lean_dec_ref(v___y_6191_);
lean_dec(v___y_6190_);
lean_dec_ref(v___y_6189_);
lean_dec(v___y_6188_);
lean_dec_ref(v___y_6187_);
lean_dec(v___y_6186_);
lean_dec_ref(v_newThms_6158_);
lean_dec_ref(v_thms_6157_);
return v_res_6197_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0(void){
_start:
{
lean_object* v___x_6198_; 
v___x_6198_ = l_Lean_Meta_Grind_Theorems_mkEmpty___redArg();
return v___x_6198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0(size_t v_sz_6199_, size_t v_i_6200_, lean_object* v_bs_6201_){
_start:
{
uint8_t v___x_6202_; 
v___x_6202_ = lean_usize_dec_lt(v_i_6200_, v_sz_6199_);
if (v___x_6202_ == 0)
{
return v_bs_6201_;
}
else
{
lean_object* v_v_6203_; lean_object* v_casesTypes_6204_; lean_object* v_extThms_6205_; lean_object* v_funCC_6206_; lean_object* v_inj_6207_; lean_object* v___x_6209_; uint8_t v_isShared_6210_; uint8_t v_isSharedCheck_6221_; 
v_v_6203_ = lean_array_uget(v_bs_6201_, v_i_6200_);
v_casesTypes_6204_ = lean_ctor_get(v_v_6203_, 0);
v_extThms_6205_ = lean_ctor_get(v_v_6203_, 1);
v_funCC_6206_ = lean_ctor_get(v_v_6203_, 2);
v_inj_6207_ = lean_ctor_get(v_v_6203_, 4);
v_isSharedCheck_6221_ = !lean_is_exclusive(v_v_6203_);
if (v_isSharedCheck_6221_ == 0)
{
lean_object* v_unused_6222_; 
v_unused_6222_ = lean_ctor_get(v_v_6203_, 3);
lean_dec(v_unused_6222_);
v___x_6209_ = v_v_6203_;
v_isShared_6210_ = v_isSharedCheck_6221_;
goto v_resetjp_6208_;
}
else
{
lean_inc(v_inj_6207_);
lean_inc(v_funCC_6206_);
lean_inc(v_extThms_6205_);
lean_inc(v_casesTypes_6204_);
lean_dec(v_v_6203_);
v___x_6209_ = lean_box(0);
v_isShared_6210_ = v_isSharedCheck_6221_;
goto v_resetjp_6208_;
}
v_resetjp_6208_:
{
lean_object* v___x_6211_; lean_object* v_bs_x27_6212_; lean_object* v___x_6213_; lean_object* v___x_6215_; 
v___x_6211_ = lean_unsigned_to_nat(0u);
v_bs_x27_6212_ = lean_array_uset(v_bs_6201_, v_i_6200_, v___x_6211_);
v___x_6213_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___closed__0);
if (v_isShared_6210_ == 0)
{
lean_ctor_set(v___x_6209_, 3, v___x_6213_);
v___x_6215_ = v___x_6209_;
goto v_reusejp_6214_;
}
else
{
lean_object* v_reuseFailAlloc_6220_; 
v_reuseFailAlloc_6220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6220_, 0, v_casesTypes_6204_);
lean_ctor_set(v_reuseFailAlloc_6220_, 1, v_extThms_6205_);
lean_ctor_set(v_reuseFailAlloc_6220_, 2, v_funCC_6206_);
lean_ctor_set(v_reuseFailAlloc_6220_, 3, v___x_6213_);
lean_ctor_set(v_reuseFailAlloc_6220_, 4, v_inj_6207_);
v___x_6215_ = v_reuseFailAlloc_6220_;
goto v_reusejp_6214_;
}
v_reusejp_6214_:
{
size_t v___x_6216_; size_t v___x_6217_; lean_object* v___x_6218_; 
v___x_6216_ = ((size_t)1ULL);
v___x_6217_ = lean_usize_add(v_i_6200_, v___x_6216_);
v___x_6218_ = lean_array_uset(v_bs_x27_6212_, v_i_6200_, v___x_6215_);
v_i_6200_ = v___x_6217_;
v_bs_6201_ = v___x_6218_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0___boxed(lean_object* v_sz_6223_, lean_object* v_i_6224_, lean_object* v_bs_6225_){
_start:
{
size_t v_sz_boxed_6226_; size_t v_i_boxed_6227_; lean_object* v_res_6228_; 
v_sz_boxed_6226_ = lean_unbox_usize(v_sz_6223_);
lean_dec(v_sz_6223_);
v_i_boxed_6227_ = lean_unbox_usize(v_i_6224_);
lean_dec(v_i_6224_);
v_res_6228_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0(v_sz_boxed_6226_, v_i_boxed_6227_, v_bs_6225_);
return v_res_6228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg(lean_object* v_params_6229_, lean_object* v_ps_6230_, uint8_t v_only_6231_, lean_object* v_k_6232_, lean_object* v_a_6233_, lean_object* v_a_6234_, lean_object* v_a_6235_, lean_object* v_a_6236_, lean_object* v_a_6237_, lean_object* v_a_6238_, lean_object* v_a_6239_, lean_object* v_a_6240_){
_start:
{
lean_object* v___y_6243_; lean_object* v___y_6244_; lean_object* v___y_6245_; lean_object* v___y_6246_; lean_object* v___y_6247_; lean_object* v___y_6248_; lean_object* v___y_6249_; lean_object* v___y_6250_; lean_object* v___y_6251_; uint8_t v___y_6264_; uint8_t v___y_6265_; lean_object* v_params_6266_; lean_object* v___y_6267_; lean_object* v___y_6268_; lean_object* v___y_6269_; lean_object* v___y_6270_; lean_object* v___y_6271_; lean_object* v___y_6272_; lean_object* v___y_6273_; lean_object* v___y_6274_; uint8_t v___y_6378_; 
if (v_only_6231_ == 0)
{
lean_object* v___x_6400_; lean_object* v___x_6401_; uint8_t v___x_6402_; 
v___x_6400_ = lean_array_get_size(v_ps_6230_);
v___x_6401_ = lean_unsigned_to_nat(0u);
v___x_6402_ = lean_nat_dec_eq(v___x_6400_, v___x_6401_);
if (v___x_6402_ == 0)
{
v___y_6378_ = v___x_6402_;
goto v___jp_6377_;
}
else
{
lean_object* v___x_6403_; 
lean_dec_ref(v_params_6229_);
lean_inc(v_a_6240_);
lean_inc_ref(v_a_6239_);
lean_inc(v_a_6238_);
lean_inc_ref(v_a_6237_);
lean_inc(v_a_6236_);
lean_inc_ref(v_a_6235_);
lean_inc(v_a_6234_);
lean_inc_ref(v_a_6233_);
v___x_6403_ = lean_apply_9(v_k_6232_, v_a_6233_, v_a_6234_, v_a_6235_, v_a_6236_, v_a_6237_, v_a_6238_, v_a_6239_, v_a_6240_, lean_box(0));
return v___x_6403_;
}
}
else
{
uint8_t v___x_6404_; 
v___x_6404_ = 0;
v___y_6378_ = v___x_6404_;
goto v___jp_6377_;
}
v___jp_6242_:
{
lean_object* v___x_6252_; lean_object* v___x_6253_; 
v___x_6252_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_assertExtra___boxed), 12, 1);
lean_closure_set(v___x_6252_, 0, v___y_6243_);
v___x_6253_ = l_Lean_Elab_Tactic_Grind_liftGoalM___redArg(v___x_6252_, v___y_6244_, v___y_6245_, v___y_6248_, v___y_6249_, v___y_6250_, v___y_6251_);
if (lean_obj_tag(v___x_6253_) == 0)
{
lean_object* v___x_6254_; 
lean_dec_ref_known(v___x_6253_, 1);
lean_inc(v___y_6251_);
lean_inc_ref(v___y_6250_);
lean_inc(v___y_6249_);
lean_inc_ref(v___y_6248_);
lean_inc(v___y_6247_);
lean_inc_ref(v___y_6246_);
lean_inc(v___y_6245_);
v___x_6254_ = lean_apply_9(v_k_6232_, v___y_6244_, v___y_6245_, v___y_6246_, v___y_6247_, v___y_6248_, v___y_6249_, v___y_6250_, v___y_6251_, lean_box(0));
return v___x_6254_;
}
else
{
lean_object* v_a_6255_; lean_object* v___x_6257_; uint8_t v_isShared_6258_; uint8_t v_isSharedCheck_6262_; 
lean_dec_ref(v___y_6244_);
lean_dec_ref(v_k_6232_);
v_a_6255_ = lean_ctor_get(v___x_6253_, 0);
v_isSharedCheck_6262_ = !lean_is_exclusive(v___x_6253_);
if (v_isSharedCheck_6262_ == 0)
{
v___x_6257_ = v___x_6253_;
v_isShared_6258_ = v_isSharedCheck_6262_;
goto v_resetjp_6256_;
}
else
{
lean_inc(v_a_6255_);
lean_dec(v___x_6253_);
v___x_6257_ = lean_box(0);
v_isShared_6258_ = v_isSharedCheck_6262_;
goto v_resetjp_6256_;
}
v_resetjp_6256_:
{
lean_object* v___x_6260_; 
if (v_isShared_6258_ == 0)
{
v___x_6260_ = v___x_6257_;
goto v_reusejp_6259_;
}
else
{
lean_object* v_reuseFailAlloc_6261_; 
v_reuseFailAlloc_6261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6261_, 0, v_a_6255_);
v___x_6260_ = v_reuseFailAlloc_6261_;
goto v_reusejp_6259_;
}
v_reusejp_6259_:
{
return v___x_6260_;
}
}
}
}
v___jp_6263_:
{
lean_object* v___x_6275_; 
v___x_6275_ = l_Lean_Elab_Tactic_elabGrindParams(v_params_6266_, v_ps_6230_, v_only_6231_, v___y_6264_, v___y_6265_, v___y_6269_, v___y_6270_, v___y_6271_, v___y_6272_, v___y_6273_, v___y_6274_);
if (lean_obj_tag(v___x_6275_) == 0)
{
lean_object* v_a_6276_; lean_object* v_ctx_6277_; lean_object* v_anchorRefs_x3f_6278_; lean_object* v_toContext_6279_; lean_object* v_sctx_6280_; lean_object* v_methods_6281_; uint8_t v_sym_6282_; lean_object* v_simp_6283_; lean_object* v_simpMethods_6284_; lean_object* v_symSimpMethods_6285_; lean_object* v_symDSimpMethods_6286_; lean_object* v_config_6287_; uint8_t v_cheapCases_6288_; uint8_t v_reportMVarIssue_6289_; lean_object* v_splitSource_6290_; lean_object* v_ematchDiagSource_6291_; lean_object* v_symPrios_6292_; lean_object* v_extensions_6293_; uint8_t v_debug_6294_; uint8_t v_ematchDiag_6295_; lean_object* v___x_6296_; lean_object* v___x_6297_; 
v_a_6276_ = lean_ctor_get(v___x_6275_, 0);
lean_inc_n(v_a_6276_, 2);
lean_dec_ref_known(v___x_6275_, 1);
v_ctx_6277_ = lean_ctor_get(v___y_6267_, 1);
v_anchorRefs_x3f_6278_ = lean_ctor_get(v_a_6276_, 8);
v_toContext_6279_ = lean_ctor_get(v___y_6267_, 0);
v_sctx_6280_ = lean_ctor_get(v___y_6267_, 2);
v_methods_6281_ = lean_ctor_get(v___y_6267_, 3);
v_sym_6282_ = lean_ctor_get_uint8(v___y_6267_, sizeof(void*)*5);
v_simp_6283_ = lean_ctor_get(v_ctx_6277_, 0);
v_simpMethods_6284_ = lean_ctor_get(v_ctx_6277_, 1);
v_symSimpMethods_6285_ = lean_ctor_get(v_ctx_6277_, 2);
v_symDSimpMethods_6286_ = lean_ctor_get(v_ctx_6277_, 3);
v_config_6287_ = lean_ctor_get(v_ctx_6277_, 4);
v_cheapCases_6288_ = lean_ctor_get_uint8(v_ctx_6277_, sizeof(void*)*10);
v_reportMVarIssue_6289_ = lean_ctor_get_uint8(v_ctx_6277_, sizeof(void*)*10 + 1);
v_splitSource_6290_ = lean_ctor_get(v_ctx_6277_, 6);
v_ematchDiagSource_6291_ = lean_ctor_get(v_ctx_6277_, 7);
v_symPrios_6292_ = lean_ctor_get(v_ctx_6277_, 8);
v_extensions_6293_ = lean_ctor_get(v_ctx_6277_, 9);
v_debug_6294_ = lean_ctor_get_uint8(v_ctx_6277_, sizeof(void*)*10 + 2);
v_ematchDiag_6295_ = lean_ctor_get_uint8(v_ctx_6277_, sizeof(void*)*10 + 3);
lean_inc_ref(v_extensions_6293_);
lean_inc_ref(v_symPrios_6292_);
lean_inc(v_ematchDiagSource_6291_);
lean_inc(v_splitSource_6290_);
lean_inc(v_anchorRefs_x3f_6278_);
lean_inc_ref(v_config_6287_);
lean_inc_ref(v_symDSimpMethods_6286_);
lean_inc_ref(v_symSimpMethods_6285_);
lean_inc_ref(v_simpMethods_6284_);
lean_inc_ref(v_simp_6283_);
v___x_6296_ = lean_alloc_ctor(0, 10, 4);
lean_ctor_set(v___x_6296_, 0, v_simp_6283_);
lean_ctor_set(v___x_6296_, 1, v_simpMethods_6284_);
lean_ctor_set(v___x_6296_, 2, v_symSimpMethods_6285_);
lean_ctor_set(v___x_6296_, 3, v_symDSimpMethods_6286_);
lean_ctor_set(v___x_6296_, 4, v_config_6287_);
lean_ctor_set(v___x_6296_, 5, v_anchorRefs_x3f_6278_);
lean_ctor_set(v___x_6296_, 6, v_splitSource_6290_);
lean_ctor_set(v___x_6296_, 7, v_ematchDiagSource_6291_);
lean_ctor_set(v___x_6296_, 8, v_symPrios_6292_);
lean_ctor_set(v___x_6296_, 9, v_extensions_6293_);
lean_ctor_set_uint8(v___x_6296_, sizeof(void*)*10, v_cheapCases_6288_);
lean_ctor_set_uint8(v___x_6296_, sizeof(void*)*10 + 1, v_reportMVarIssue_6289_);
lean_ctor_set_uint8(v___x_6296_, sizeof(void*)*10 + 2, v_debug_6294_);
lean_ctor_set_uint8(v___x_6296_, sizeof(void*)*10 + 3, v_ematchDiag_6295_);
lean_inc_ref(v_methods_6281_);
lean_inc_ref(v_sctx_6280_);
lean_inc_ref(v_toContext_6279_);
v___x_6297_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_6297_, 0, v_toContext_6279_);
lean_ctor_set(v___x_6297_, 1, v___x_6296_);
lean_ctor_set(v___x_6297_, 2, v_sctx_6280_);
lean_ctor_set(v___x_6297_, 3, v_methods_6281_);
lean_ctor_set(v___x_6297_, 4, v_a_6276_);
lean_ctor_set_uint8(v___x_6297_, sizeof(void*)*5, v_sym_6282_);
if (v_only_6231_ == 0)
{
v___y_6243_ = v_a_6276_;
v___y_6244_ = v___x_6297_;
v___y_6245_ = v___y_6268_;
v___y_6246_ = v___y_6269_;
v___y_6247_ = v___y_6270_;
v___y_6248_ = v___y_6271_;
v___y_6249_ = v___y_6272_;
v___y_6250_ = v___y_6273_;
v___y_6251_ = v___y_6274_;
goto v___jp_6242_;
}
else
{
lean_object* v___x_6298_; 
v___x_6298_ = l_Lean_Elab_Tactic_Grind_getMainGoal___redArg(v___y_6268_, v___y_6271_, v___y_6272_, v___y_6273_, v___y_6274_);
if (lean_obj_tag(v___x_6298_) == 0)
{
lean_object* v_a_6299_; lean_object* v_toGoalState_6300_; lean_object* v_ematch_6301_; lean_object* v_mvarId_6302_; lean_object* v___x_6304_; uint8_t v_isShared_6305_; uint8_t v_isSharedCheck_6359_; 
v_a_6299_ = lean_ctor_get(v___x_6298_, 0);
lean_inc(v_a_6299_);
lean_dec_ref_known(v___x_6298_, 1);
v_toGoalState_6300_ = lean_ctor_get(v_a_6299_, 0);
lean_inc_ref(v_toGoalState_6300_);
v_ematch_6301_ = lean_ctor_get(v_toGoalState_6300_, 13);
lean_inc_ref(v_ematch_6301_);
v_mvarId_6302_ = lean_ctor_get(v_a_6299_, 1);
v_isSharedCheck_6359_ = !lean_is_exclusive(v_a_6299_);
if (v_isSharedCheck_6359_ == 0)
{
lean_object* v_unused_6360_; 
v_unused_6360_ = lean_ctor_get(v_a_6299_, 0);
lean_dec(v_unused_6360_);
v___x_6304_ = v_a_6299_;
v_isShared_6305_ = v_isSharedCheck_6359_;
goto v_resetjp_6303_;
}
else
{
lean_inc(v_mvarId_6302_);
lean_dec(v_a_6299_);
v___x_6304_ = lean_box(0);
v_isShared_6305_ = v_isSharedCheck_6359_;
goto v_resetjp_6303_;
}
v_resetjp_6303_:
{
lean_object* v_nextDeclIdx_6306_; lean_object* v_enodeMap_6307_; lean_object* v_exprs_6308_; lean_object* v_parents_6309_; lean_object* v_congrTable_6310_; lean_object* v_appMap_6311_; lean_object* v_indicesFound_6312_; lean_object* v_toProcess_6313_; lean_object* v_internalizing_6314_; uint8_t v_inconsistent_6315_; lean_object* v_nextIdx_6316_; lean_object* v_newRawFacts_6317_; lean_object* v_facts_6318_; lean_object* v_extThms_6319_; lean_object* v_inj_6320_; lean_object* v_split_6321_; lean_object* v_clean_6322_; lean_object* v_sstates_6323_; lean_object* v_gmt_6324_; lean_object* v_thms_6325_; lean_object* v_newThms_6326_; lean_object* v_numInstances_6327_; lean_object* v_numDelayedInstances_6328_; lean_object* v_num_6329_; lean_object* v_preInstances_6330_; lean_object* v_nextThmIdx_6331_; lean_object* v_matchEqNames_6332_; lean_object* v_delayedThmInsts_6333_; lean_object* v___x_6334_; lean_object* v___f_6335_; lean_object* v___x_6336_; 
v_nextDeclIdx_6306_ = lean_ctor_get(v_toGoalState_6300_, 0);
lean_inc(v_nextDeclIdx_6306_);
v_enodeMap_6307_ = lean_ctor_get(v_toGoalState_6300_, 1);
lean_inc_ref(v_enodeMap_6307_);
v_exprs_6308_ = lean_ctor_get(v_toGoalState_6300_, 2);
lean_inc_ref(v_exprs_6308_);
v_parents_6309_ = lean_ctor_get(v_toGoalState_6300_, 3);
lean_inc_ref(v_parents_6309_);
v_congrTable_6310_ = lean_ctor_get(v_toGoalState_6300_, 4);
lean_inc_ref(v_congrTable_6310_);
v_appMap_6311_ = lean_ctor_get(v_toGoalState_6300_, 5);
lean_inc_ref(v_appMap_6311_);
v_indicesFound_6312_ = lean_ctor_get(v_toGoalState_6300_, 6);
lean_inc_ref(v_indicesFound_6312_);
v_toProcess_6313_ = lean_ctor_get(v_toGoalState_6300_, 7);
lean_inc_ref(v_toProcess_6313_);
v_internalizing_6314_ = lean_ctor_get(v_toGoalState_6300_, 8);
lean_inc_ref(v_internalizing_6314_);
v_inconsistent_6315_ = lean_ctor_get_uint8(v_toGoalState_6300_, sizeof(void*)*18);
v_nextIdx_6316_ = lean_ctor_get(v_toGoalState_6300_, 9);
lean_inc(v_nextIdx_6316_);
v_newRawFacts_6317_ = lean_ctor_get(v_toGoalState_6300_, 10);
lean_inc_ref(v_newRawFacts_6317_);
v_facts_6318_ = lean_ctor_get(v_toGoalState_6300_, 11);
lean_inc_ref(v_facts_6318_);
v_extThms_6319_ = lean_ctor_get(v_toGoalState_6300_, 12);
lean_inc_ref(v_extThms_6319_);
v_inj_6320_ = lean_ctor_get(v_toGoalState_6300_, 14);
lean_inc_ref(v_inj_6320_);
v_split_6321_ = lean_ctor_get(v_toGoalState_6300_, 15);
lean_inc_ref(v_split_6321_);
v_clean_6322_ = lean_ctor_get(v_toGoalState_6300_, 16);
lean_inc_ref(v_clean_6322_);
v_sstates_6323_ = lean_ctor_get(v_toGoalState_6300_, 17);
lean_inc_ref(v_sstates_6323_);
lean_dec_ref(v_toGoalState_6300_);
v_gmt_6324_ = lean_ctor_get(v_ematch_6301_, 1);
lean_inc(v_gmt_6324_);
v_thms_6325_ = lean_ctor_get(v_ematch_6301_, 2);
lean_inc_ref(v_thms_6325_);
v_newThms_6326_ = lean_ctor_get(v_ematch_6301_, 3);
lean_inc_ref(v_newThms_6326_);
v_numInstances_6327_ = lean_ctor_get(v_ematch_6301_, 4);
lean_inc(v_numInstances_6327_);
v_numDelayedInstances_6328_ = lean_ctor_get(v_ematch_6301_, 5);
lean_inc(v_numDelayedInstances_6328_);
v_num_6329_ = lean_ctor_get(v_ematch_6301_, 6);
lean_inc(v_num_6329_);
v_preInstances_6330_ = lean_ctor_get(v_ematch_6301_, 7);
lean_inc_ref(v_preInstances_6330_);
v_nextThmIdx_6331_ = lean_ctor_get(v_ematch_6301_, 8);
lean_inc(v_nextThmIdx_6331_);
v_matchEqNames_6332_ = lean_ctor_get(v_ematch_6301_, 9);
lean_inc_ref(v_matchEqNames_6332_);
v_delayedThmInsts_6333_ = lean_ctor_get(v_ematch_6301_, 10);
lean_inc_ref(v_delayedThmInsts_6333_);
lean_dec_ref(v_ematch_6301_);
v___x_6334_ = lean_box(v_inconsistent_6315_);
v___f_6335_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Grind_withParams___redArg___lam__0___boxed), 39, 29);
lean_closure_set(v___f_6335_, 0, v_thms_6325_);
lean_closure_set(v___f_6335_, 1, v_newThms_6326_);
lean_closure_set(v___f_6335_, 2, v_gmt_6324_);
lean_closure_set(v___f_6335_, 3, v_numInstances_6327_);
lean_closure_set(v___f_6335_, 4, v_numDelayedInstances_6328_);
lean_closure_set(v___f_6335_, 5, v_num_6329_);
lean_closure_set(v___f_6335_, 6, v_preInstances_6330_);
lean_closure_set(v___f_6335_, 7, v_nextThmIdx_6331_);
lean_closure_set(v___f_6335_, 8, v_matchEqNames_6332_);
lean_closure_set(v___f_6335_, 9, v_delayedThmInsts_6333_);
lean_closure_set(v___f_6335_, 10, v_nextDeclIdx_6306_);
lean_closure_set(v___f_6335_, 11, v_enodeMap_6307_);
lean_closure_set(v___f_6335_, 12, v_exprs_6308_);
lean_closure_set(v___f_6335_, 13, v_parents_6309_);
lean_closure_set(v___f_6335_, 14, v_congrTable_6310_);
lean_closure_set(v___f_6335_, 15, v_appMap_6311_);
lean_closure_set(v___f_6335_, 16, v_indicesFound_6312_);
lean_closure_set(v___f_6335_, 17, v_toProcess_6313_);
lean_closure_set(v___f_6335_, 18, v_internalizing_6314_);
lean_closure_set(v___f_6335_, 19, v___x_6334_);
lean_closure_set(v___f_6335_, 20, v_nextIdx_6316_);
lean_closure_set(v___f_6335_, 21, v_newRawFacts_6317_);
lean_closure_set(v___f_6335_, 22, v_facts_6318_);
lean_closure_set(v___f_6335_, 23, v_extThms_6319_);
lean_closure_set(v___f_6335_, 24, v_inj_6320_);
lean_closure_set(v___f_6335_, 25, v_split_6321_);
lean_closure_set(v___f_6335_, 26, v_clean_6322_);
lean_closure_set(v___f_6335_, 27, v_sstates_6323_);
lean_closure_set(v___f_6335_, 28, v_mvarId_6302_);
v___x_6336_ = l_Lean_Elab_Tactic_Grind_liftGrindM___redArg(v___f_6335_, v___x_6297_, v___y_6268_, v___y_6271_, v___y_6272_, v___y_6273_, v___y_6274_);
if (lean_obj_tag(v___x_6336_) == 0)
{
lean_object* v_a_6337_; lean_object* v___x_6338_; lean_object* v___x_6340_; 
v_a_6337_ = lean_ctor_get(v___x_6336_, 0);
lean_inc(v_a_6337_);
lean_dec_ref_known(v___x_6336_, 1);
v___x_6338_ = lean_box(0);
if (v_isShared_6305_ == 0)
{
lean_ctor_set_tag(v___x_6304_, 1);
lean_ctor_set(v___x_6304_, 1, v___x_6338_);
lean_ctor_set(v___x_6304_, 0, v_a_6337_);
v___x_6340_ = v___x_6304_;
goto v_reusejp_6339_;
}
else
{
lean_object* v_reuseFailAlloc_6350_; 
v_reuseFailAlloc_6350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6350_, 0, v_a_6337_);
lean_ctor_set(v_reuseFailAlloc_6350_, 1, v___x_6338_);
v___x_6340_ = v_reuseFailAlloc_6350_;
goto v_reusejp_6339_;
}
v_reusejp_6339_:
{
lean_object* v___x_6341_; 
v___x_6341_ = l_Lean_Elab_Tactic_Grind_replaceMainGoal___redArg(v___x_6340_, v___y_6268_, v___y_6271_, v___y_6272_, v___y_6273_, v___y_6274_);
if (lean_obj_tag(v___x_6341_) == 0)
{
lean_dec_ref_known(v___x_6341_, 1);
v___y_6243_ = v_a_6276_;
v___y_6244_ = v___x_6297_;
v___y_6245_ = v___y_6268_;
v___y_6246_ = v___y_6269_;
v___y_6247_ = v___y_6270_;
v___y_6248_ = v___y_6271_;
v___y_6249_ = v___y_6272_;
v___y_6250_ = v___y_6273_;
v___y_6251_ = v___y_6274_;
goto v___jp_6242_;
}
else
{
lean_object* v_a_6342_; lean_object* v___x_6344_; uint8_t v_isShared_6345_; uint8_t v_isSharedCheck_6349_; 
lean_dec_ref_known(v___x_6297_, 5);
lean_dec(v_a_6276_);
lean_dec_ref(v_k_6232_);
v_a_6342_ = lean_ctor_get(v___x_6341_, 0);
v_isSharedCheck_6349_ = !lean_is_exclusive(v___x_6341_);
if (v_isSharedCheck_6349_ == 0)
{
v___x_6344_ = v___x_6341_;
v_isShared_6345_ = v_isSharedCheck_6349_;
goto v_resetjp_6343_;
}
else
{
lean_inc(v_a_6342_);
lean_dec(v___x_6341_);
v___x_6344_ = lean_box(0);
v_isShared_6345_ = v_isSharedCheck_6349_;
goto v_resetjp_6343_;
}
v_resetjp_6343_:
{
lean_object* v___x_6347_; 
if (v_isShared_6345_ == 0)
{
v___x_6347_ = v___x_6344_;
goto v_reusejp_6346_;
}
else
{
lean_object* v_reuseFailAlloc_6348_; 
v_reuseFailAlloc_6348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6348_, 0, v_a_6342_);
v___x_6347_ = v_reuseFailAlloc_6348_;
goto v_reusejp_6346_;
}
v_reusejp_6346_:
{
return v___x_6347_;
}
}
}
}
}
else
{
lean_object* v_a_6351_; lean_object* v___x_6353_; uint8_t v_isShared_6354_; uint8_t v_isSharedCheck_6358_; 
lean_del_object(v___x_6304_);
lean_dec_ref_known(v___x_6297_, 5);
lean_dec(v_a_6276_);
lean_dec_ref(v_k_6232_);
v_a_6351_ = lean_ctor_get(v___x_6336_, 0);
v_isSharedCheck_6358_ = !lean_is_exclusive(v___x_6336_);
if (v_isSharedCheck_6358_ == 0)
{
v___x_6353_ = v___x_6336_;
v_isShared_6354_ = v_isSharedCheck_6358_;
goto v_resetjp_6352_;
}
else
{
lean_inc(v_a_6351_);
lean_dec(v___x_6336_);
v___x_6353_ = lean_box(0);
v_isShared_6354_ = v_isSharedCheck_6358_;
goto v_resetjp_6352_;
}
v_resetjp_6352_:
{
lean_object* v___x_6356_; 
if (v_isShared_6354_ == 0)
{
v___x_6356_ = v___x_6353_;
goto v_reusejp_6355_;
}
else
{
lean_object* v_reuseFailAlloc_6357_; 
v_reuseFailAlloc_6357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6357_, 0, v_a_6351_);
v___x_6356_ = v_reuseFailAlloc_6357_;
goto v_reusejp_6355_;
}
v_reusejp_6355_:
{
return v___x_6356_;
}
}
}
}
}
else
{
lean_object* v_a_6361_; lean_object* v___x_6363_; uint8_t v_isShared_6364_; uint8_t v_isSharedCheck_6368_; 
lean_dec_ref_known(v___x_6297_, 5);
lean_dec(v_a_6276_);
lean_dec_ref(v_k_6232_);
v_a_6361_ = lean_ctor_get(v___x_6298_, 0);
v_isSharedCheck_6368_ = !lean_is_exclusive(v___x_6298_);
if (v_isSharedCheck_6368_ == 0)
{
v___x_6363_ = v___x_6298_;
v_isShared_6364_ = v_isSharedCheck_6368_;
goto v_resetjp_6362_;
}
else
{
lean_inc(v_a_6361_);
lean_dec(v___x_6298_);
v___x_6363_ = lean_box(0);
v_isShared_6364_ = v_isSharedCheck_6368_;
goto v_resetjp_6362_;
}
v_resetjp_6362_:
{
lean_object* v___x_6366_; 
if (v_isShared_6364_ == 0)
{
v___x_6366_ = v___x_6363_;
goto v_reusejp_6365_;
}
else
{
lean_object* v_reuseFailAlloc_6367_; 
v_reuseFailAlloc_6367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6367_, 0, v_a_6361_);
v___x_6366_ = v_reuseFailAlloc_6367_;
goto v_reusejp_6365_;
}
v_reusejp_6365_:
{
return v___x_6366_;
}
}
}
}
}
else
{
lean_object* v_a_6369_; lean_object* v___x_6371_; uint8_t v_isShared_6372_; uint8_t v_isSharedCheck_6376_; 
lean_dec_ref(v_k_6232_);
v_a_6369_ = lean_ctor_get(v___x_6275_, 0);
v_isSharedCheck_6376_ = !lean_is_exclusive(v___x_6275_);
if (v_isSharedCheck_6376_ == 0)
{
v___x_6371_ = v___x_6275_;
v_isShared_6372_ = v_isSharedCheck_6376_;
goto v_resetjp_6370_;
}
else
{
lean_inc(v_a_6369_);
lean_dec(v___x_6275_);
v___x_6371_ = lean_box(0);
v_isShared_6372_ = v_isSharedCheck_6376_;
goto v_resetjp_6370_;
}
v_resetjp_6370_:
{
lean_object* v___x_6374_; 
if (v_isShared_6372_ == 0)
{
v___x_6374_ = v___x_6371_;
goto v_reusejp_6373_;
}
else
{
lean_object* v_reuseFailAlloc_6375_; 
v_reuseFailAlloc_6375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6375_, 0, v_a_6369_);
v___x_6374_ = v_reuseFailAlloc_6375_;
goto v_reusejp_6373_;
}
v_reusejp_6373_:
{
return v___x_6374_;
}
}
}
}
v___jp_6377_:
{
uint8_t v___x_6379_; 
v___x_6379_ = 1;
if (v_only_6231_ == 0)
{
v___y_6264_ = v___y_6378_;
v___y_6265_ = v___x_6379_;
v_params_6266_ = v_params_6229_;
v___y_6267_ = v_a_6233_;
v___y_6268_ = v_a_6234_;
v___y_6269_ = v_a_6235_;
v___y_6270_ = v_a_6236_;
v___y_6271_ = v_a_6237_;
v___y_6272_ = v_a_6238_;
v___y_6273_ = v_a_6239_;
v___y_6274_ = v_a_6240_;
goto v___jp_6263_;
}
else
{
lean_object* v_config_6380_; lean_object* v_extensions_6381_; lean_object* v_extra_6382_; lean_object* v_extraInj_6383_; lean_object* v_extraFacts_6384_; lean_object* v_symPrios_6385_; lean_object* v_norm_6386_; lean_object* v_normProcs_6387_; lean_object* v___x_6389_; uint8_t v_isShared_6390_; uint8_t v_isSharedCheck_6398_; 
v_config_6380_ = lean_ctor_get(v_params_6229_, 0);
v_extensions_6381_ = lean_ctor_get(v_params_6229_, 1);
v_extra_6382_ = lean_ctor_get(v_params_6229_, 2);
v_extraInj_6383_ = lean_ctor_get(v_params_6229_, 3);
v_extraFacts_6384_ = lean_ctor_get(v_params_6229_, 4);
v_symPrios_6385_ = lean_ctor_get(v_params_6229_, 5);
v_norm_6386_ = lean_ctor_get(v_params_6229_, 6);
v_normProcs_6387_ = lean_ctor_get(v_params_6229_, 7);
v_isSharedCheck_6398_ = !lean_is_exclusive(v_params_6229_);
if (v_isSharedCheck_6398_ == 0)
{
lean_object* v_unused_6399_; 
v_unused_6399_ = lean_ctor_get(v_params_6229_, 8);
lean_dec(v_unused_6399_);
v___x_6389_ = v_params_6229_;
v_isShared_6390_ = v_isSharedCheck_6398_;
goto v_resetjp_6388_;
}
else
{
lean_inc(v_normProcs_6387_);
lean_inc(v_norm_6386_);
lean_inc(v_symPrios_6385_);
lean_inc(v_extraFacts_6384_);
lean_inc(v_extraInj_6383_);
lean_inc(v_extra_6382_);
lean_inc(v_extensions_6381_);
lean_inc(v_config_6380_);
lean_dec(v_params_6229_);
v___x_6389_ = lean_box(0);
v_isShared_6390_ = v_isSharedCheck_6398_;
goto v_resetjp_6388_;
}
v_resetjp_6388_:
{
size_t v_sz_6391_; size_t v___x_6392_; lean_object* v___x_6393_; lean_object* v___x_6394_; lean_object* v_params_6396_; 
v_sz_6391_ = lean_array_size(v_extensions_6381_);
v___x_6392_ = ((size_t)0ULL);
v___x_6393_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Grind_withParams_spec__0(v_sz_6391_, v___x_6392_, v_extensions_6381_);
v___x_6394_ = lean_box(0);
if (v_isShared_6390_ == 0)
{
lean_ctor_set(v___x_6389_, 8, v___x_6394_);
lean_ctor_set(v___x_6389_, 1, v___x_6393_);
v_params_6396_ = v___x_6389_;
goto v_reusejp_6395_;
}
else
{
lean_object* v_reuseFailAlloc_6397_; 
v_reuseFailAlloc_6397_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_6397_, 0, v_config_6380_);
lean_ctor_set(v_reuseFailAlloc_6397_, 1, v___x_6393_);
lean_ctor_set(v_reuseFailAlloc_6397_, 2, v_extra_6382_);
lean_ctor_set(v_reuseFailAlloc_6397_, 3, v_extraInj_6383_);
lean_ctor_set(v_reuseFailAlloc_6397_, 4, v_extraFacts_6384_);
lean_ctor_set(v_reuseFailAlloc_6397_, 5, v_symPrios_6385_);
lean_ctor_set(v_reuseFailAlloc_6397_, 6, v_norm_6386_);
lean_ctor_set(v_reuseFailAlloc_6397_, 7, v_normProcs_6387_);
lean_ctor_set(v_reuseFailAlloc_6397_, 8, v___x_6394_);
v_params_6396_ = v_reuseFailAlloc_6397_;
goto v_reusejp_6395_;
}
v_reusejp_6395_:
{
v___y_6264_ = v___y_6378_;
v___y_6265_ = v___x_6379_;
v_params_6266_ = v_params_6396_;
v___y_6267_ = v_a_6233_;
v___y_6268_ = v_a_6234_;
v___y_6269_ = v_a_6235_;
v___y_6270_ = v_a_6236_;
v___y_6271_ = v_a_6237_;
v___y_6272_ = v_a_6238_;
v___y_6273_ = v_a_6239_;
v___y_6274_ = v_a_6240_;
goto v___jp_6263_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___redArg___boxed(lean_object* v_params_6405_, lean_object* v_ps_6406_, lean_object* v_only_6407_, lean_object* v_k_6408_, lean_object* v_a_6409_, lean_object* v_a_6410_, lean_object* v_a_6411_, lean_object* v_a_6412_, lean_object* v_a_6413_, lean_object* v_a_6414_, lean_object* v_a_6415_, lean_object* v_a_6416_, lean_object* v_a_6417_){
_start:
{
uint8_t v_only_boxed_6418_; lean_object* v_res_6419_; 
v_only_boxed_6418_ = lean_unbox(v_only_6407_);
v_res_6419_ = l_Lean_Elab_Tactic_Grind_withParams___redArg(v_params_6405_, v_ps_6406_, v_only_boxed_6418_, v_k_6408_, v_a_6409_, v_a_6410_, v_a_6411_, v_a_6412_, v_a_6413_, v_a_6414_, v_a_6415_, v_a_6416_);
lean_dec(v_a_6416_);
lean_dec_ref(v_a_6415_);
lean_dec(v_a_6414_);
lean_dec_ref(v_a_6413_);
lean_dec(v_a_6412_);
lean_dec_ref(v_a_6411_);
lean_dec(v_a_6410_);
lean_dec_ref(v_a_6409_);
lean_dec_ref(v_ps_6406_);
return v_res_6419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams(lean_object* v_00_u03b1_6420_, lean_object* v_params_6421_, lean_object* v_ps_6422_, uint8_t v_only_6423_, lean_object* v_k_6424_, lean_object* v_a_6425_, lean_object* v_a_6426_, lean_object* v_a_6427_, lean_object* v_a_6428_, lean_object* v_a_6429_, lean_object* v_a_6430_, lean_object* v_a_6431_, lean_object* v_a_6432_){
_start:
{
lean_object* v___x_6434_; 
v___x_6434_ = l_Lean_Elab_Tactic_Grind_withParams___redArg(v_params_6421_, v_ps_6422_, v_only_6423_, v_k_6424_, v_a_6425_, v_a_6426_, v_a_6427_, v_a_6428_, v_a_6429_, v_a_6430_, v_a_6431_, v_a_6432_);
return v___x_6434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Grind_withParams___boxed(lean_object* v_00_u03b1_6435_, lean_object* v_params_6436_, lean_object* v_ps_6437_, lean_object* v_only_6438_, lean_object* v_k_6439_, lean_object* v_a_6440_, lean_object* v_a_6441_, lean_object* v_a_6442_, lean_object* v_a_6443_, lean_object* v_a_6444_, lean_object* v_a_6445_, lean_object* v_a_6446_, lean_object* v_a_6447_, lean_object* v_a_6448_){
_start:
{
uint8_t v_only_boxed_6449_; lean_object* v_res_6450_; 
v_only_boxed_6449_ = lean_unbox(v_only_6438_);
v_res_6450_ = l_Lean_Elab_Tactic_Grind_withParams(v_00_u03b1_6435_, v_params_6436_, v_ps_6437_, v_only_boxed_6449_, v_k_6439_, v_a_6440_, v_a_6441_, v_a_6442_, v_a_6443_, v_a_6444_, v_a_6445_, v_a_6446_, v_a_6447_);
lean_dec(v_a_6447_);
lean_dec_ref(v_a_6446_);
lean_dec(v_a_6445_);
lean_dec_ref(v_a_6444_);
lean_dec(v_a_6443_);
lean_dec_ref(v_a_6442_);
lean_dec(v_a_6441_);
lean_dec_ref(v_a_6440_);
lean_dec_ref(v_ps_6437_);
return v_res_6450_;
}
}
lean_object* runtime_initialize_Lean_Elab_Tactic_Grind_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_ForallProp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Grind_Anchor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_SyntheticMVars(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_Grind_Param(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Tactic_Grind_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_ForallProp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Grind_Anchor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_SyntheticMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_Grind_Param(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Tactic_Grind_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_ForallProp(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Grind_Anchor(uint8_t builtin);
lean_object* initialize_Lean_Elab_SyntheticMVars(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_Grind_Param(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Tactic_Grind_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_ForallProp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Grind_Anchor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_SyntheticMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Grind_Param(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_Grind_Param(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_Grind_Param(builtin);
}
#ifdef __cplusplus
}
#endif
