// Lean compiler output
// Module: Lean.Meta.Constructions.CasesOnSameCtor
// Imports: public import Lean.Meta.Basic import Lean.Meta.CompletionName import Lean.Meta.Constructions.CtorIdx import Lean.Meta.Constructions.CtorElim import Lean.Elab.App import Lean.Meta.SameCtorUtils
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
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
extern lean_object* l_Lean_MessageData_nil;
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withNewEqs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_EnvExtension_asyncMayModify___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_asyncPrefix_x3f(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Pi_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkCtorIdxName(lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_mkNatLit(lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withSharedCtorIndices___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_unzip___redArg(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_Cases_unifyEqs_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Environment_hasUnsafe(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
extern lean_object* l_Lean_Elab_Term_elabAsElim;
lean_object* l_Lean_Meta_Match_Extension_addMatcherInfo(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_setInlineAttribute(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_enableRealizationsForConst(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_compileDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
lean_object* l_Lean_mkConstructorElimName(lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkRawNatLit(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqSymm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_Meta_markMatcherLike(lean_object*, lean_object*);
lean_object* l_Lean_markAuxRecursor(lean_object*, lean_object*);
lean_object* l_Lean_Meta_addToCompletionBlackList(lean_object*, lean_object*);
lean_object* l_Lean_addProtected(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___closed__0 = (const lean_object*)&l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed(lean_object**);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__2 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__3 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__4 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__5 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___closed__0 = (const lean_object*)&l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "alt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2___boxed(lean_object**);
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "motive"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(129, 10, 150, 230, 97, 79, 179, 234)}};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5___boxed(lean_object**);
static const lean_ctor_object l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__5 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__5_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__7 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__7_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__9 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__9_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__11 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__11_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__13 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__13_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__15 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__15_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__17 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__17_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot add attribute `["};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` to declaration `"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "` because it is in an imported module"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "` because it is not from the present async context"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " `"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Constructions.CasesOnSameCtor"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__0_value;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.mkCasesOnSameCtorHet"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__1_value;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "unexpected universe levels on `casesOn`"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__2 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__2_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtorHet___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtorHet___closed__3;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__4 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__4_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtorHet___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtorHet___closed__5;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "could not apply "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " to close\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(87, 186, 243, 194, 96, 12, 218, 7)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "unifyEqns\? unexpectedly closed goal"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___lam__3___closed__0;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11___boxed(lean_object**);
static const lean_string_object l_Lean_mkCasesOnSameCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "het"};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__0_value;
static const lean_ctor_object l_Lean_mkCasesOnSameCtor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCasesOnSameCtor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 194, 63, 63, 137, 239, 65, 92)}};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__1_value;
static const lean_string_object l_Lean_mkCasesOnSameCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.mkCasesOnSameCtor"};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__2 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__2_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___closed__3;
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___closed__4;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(lean_object* v_k_1_, lean_object* v_b_2_, lean_object* v_c_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_){
_start:
{
lean_object* v___x_9_; 
lean_inc(v___y_7_);
lean_inc_ref(v___y_6_);
lean_inc(v___y_5_);
lean_inc_ref(v___y_4_);
v___x_9_ = lean_apply_7(v_k_1_, v_b_2_, v_c_3_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, lean_box(0));
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed(lean_object* v_k_10_, lean_object* v_b_11_, lean_object* v_c_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(v_k_10_, v_b_11_, v_c_12_, v___y_13_, v___y_14_, v___y_15_, v___y_16_);
lean_dec(v___y_16_);
lean_dec_ref(v___y_15_);
lean_dec(v___y_14_);
lean_dec_ref(v___y_13_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(lean_object* v_type_19_, lean_object* v_k_20_, uint8_t v_cleanupAnnotations_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_){
_start:
{
lean_object* v___f_27_; uint8_t v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___f_27_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_27_, 0, v_k_20_);
v___x_28_ = 0;
v___x_29_ = lean_box(0);
v___x_30_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_28_, v___x_29_, v_type_19_, v___f_27_, v_cleanupAnnotations_21_, v___x_28_, v___y_22_, v___y_23_, v___y_24_, v___y_25_);
if (lean_obj_tag(v___x_30_) == 0)
{
lean_object* v_a_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_38_; 
v_a_31_ = lean_ctor_get(v___x_30_, 0);
v_isSharedCheck_38_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_38_ == 0)
{
v___x_33_ = v___x_30_;
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_a_31_);
lean_dec(v___x_30_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_36_; 
if (v_isShared_34_ == 0)
{
v___x_36_ = v___x_33_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v_a_31_);
v___x_36_ = v_reuseFailAlloc_37_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
return v___x_36_;
}
}
}
else
{
lean_object* v_a_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_46_; 
v_a_39_ = lean_ctor_get(v___x_30_, 0);
v_isSharedCheck_46_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_46_ == 0)
{
v___x_41_ = v___x_30_;
v_isShared_42_ = v_isSharedCheck_46_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_a_39_);
lean_dec(v___x_30_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_46_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_44_; 
if (v_isShared_42_ == 0)
{
v___x_44_ = v___x_41_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_a_39_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___boxed(lean_object* v_type_47_, lean_object* v_k_48_, lean_object* v_cleanupAnnotations_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_, lean_object* v___y_53_, lean_object* v___y_54_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_55_; lean_object* v_res_56_; 
v_cleanupAnnotations_boxed_55_ = lean_unbox(v_cleanupAnnotations_49_);
v_res_56_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_type_47_, v_k_48_, v_cleanupAnnotations_boxed_55_, v___y_50_, v___y_51_, v___y_52_, v___y_53_);
lean_dec(v___y_53_);
lean_dec_ref(v___y_52_);
lean_dec(v___y_51_);
lean_dec_ref(v___y_50_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(lean_object* v_00_u03b1_57_, lean_object* v_type_58_, lean_object* v_k_59_, uint8_t v_cleanupAnnotations_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_, lean_object* v___y_64_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_type_58_, v_k_59_, v_cleanupAnnotations_60_, v___y_61_, v___y_62_, v___y_63_, v___y_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___boxed(lean_object* v_00_u03b1_67_, lean_object* v_type_68_, lean_object* v_k_69_, lean_object* v_cleanupAnnotations_70_, lean_object* v___y_71_, lean_object* v___y_72_, lean_object* v___y_73_, lean_object* v___y_74_, lean_object* v___y_75_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_76_; lean_object* v_res_77_; 
v_cleanupAnnotations_boxed_76_ = lean_unbox(v_cleanupAnnotations_70_);
v_res_77_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(v_00_u03b1_67_, v_type_68_, v_k_69_, v_cleanupAnnotations_boxed_76_, v___y_71_, v___y_72_, v___y_73_, v___y_74_);
lean_dec(v___y_74_);
lean_dec_ref(v___y_73_);
lean_dec(v___y_72_);
lean_dec_ref(v___y_71_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(lean_object* v_k_78_, lean_object* v_b_79_, lean_object* v___y_80_, lean_object* v___y_81_, lean_object* v___y_82_, lean_object* v___y_83_){
_start:
{
lean_object* v___x_85_; 
lean_inc(v___y_83_);
lean_inc_ref(v___y_82_);
lean_inc(v___y_81_);
lean_inc_ref(v___y_80_);
v___x_85_ = lean_apply_6(v_k_78_, v_b_79_, v___y_80_, v___y_81_, v___y_82_, v___y_83_, lean_box(0));
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed(lean_object* v_k_86_, lean_object* v_b_87_, lean_object* v___y_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(v_k_86_, v_b_87_, v___y_88_, v___y_89_, v___y_90_, v___y_91_);
lean_dec(v___y_91_);
lean_dec_ref(v___y_90_);
lean_dec(v___y_89_);
lean_dec_ref(v___y_88_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(lean_object* v_name_94_, uint8_t v_bi_95_, lean_object* v_type_96_, lean_object* v_k_97_, uint8_t v_kind_98_, lean_object* v___y_99_, lean_object* v___y_100_, lean_object* v___y_101_, lean_object* v___y_102_){
_start:
{
lean_object* v___f_104_; lean_object* v___x_105_; 
v___f_104_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_104_, 0, v_k_97_);
v___x_105_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_94_, v_bi_95_, v_type_96_, v___f_104_, v_kind_98_, v___y_99_, v___y_100_, v___y_101_, v___y_102_);
if (lean_obj_tag(v___x_105_) == 0)
{
lean_object* v_a_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_113_; 
v_a_106_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_113_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_113_ == 0)
{
v___x_108_ = v___x_105_;
v_isShared_109_ = v_isSharedCheck_113_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_a_106_);
lean_dec(v___x_105_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_113_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___x_111_; 
if (v_isShared_109_ == 0)
{
v___x_111_ = v___x_108_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v_a_106_);
v___x_111_ = v_reuseFailAlloc_112_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
return v___x_111_;
}
}
}
else
{
lean_object* v_a_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_121_; 
v_a_114_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_121_ == 0)
{
v___x_116_ = v___x_105_;
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_a_114_);
lean_dec(v___x_105_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_119_; 
if (v_isShared_117_ == 0)
{
v___x_119_ = v___x_116_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_a_114_);
v___x_119_ = v_reuseFailAlloc_120_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
return v___x_119_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___boxed(lean_object* v_name_122_, lean_object* v_bi_123_, lean_object* v_type_124_, lean_object* v_k_125_, lean_object* v_kind_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_){
_start:
{
uint8_t v_bi_boxed_132_; uint8_t v_kind_boxed_133_; lean_object* v_res_134_; 
v_bi_boxed_132_ = lean_unbox(v_bi_123_);
v_kind_boxed_133_ = lean_unbox(v_kind_126_);
v_res_134_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_122_, v_bi_boxed_132_, v_type_124_, v_k_125_, v_kind_boxed_133_, v___y_127_, v___y_128_, v___y_129_, v___y_130_);
lean_dec(v___y_130_);
lean_dec_ref(v___y_129_);
lean_dec(v___y_128_);
lean_dec_ref(v___y_127_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(lean_object* v_00_u03b1_135_, lean_object* v_name_136_, uint8_t v_bi_137_, lean_object* v_type_138_, lean_object* v_k_139_, uint8_t v_kind_140_, lean_object* v___y_141_, lean_object* v___y_142_, lean_object* v___y_143_, lean_object* v___y_144_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_136_, v_bi_137_, v_type_138_, v_k_139_, v_kind_140_, v___y_141_, v___y_142_, v___y_143_, v___y_144_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___boxed(lean_object* v_00_u03b1_147_, lean_object* v_name_148_, lean_object* v_bi_149_, lean_object* v_type_150_, lean_object* v_k_151_, lean_object* v_kind_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_, lean_object* v___y_157_){
_start:
{
uint8_t v_bi_boxed_158_; uint8_t v_kind_boxed_159_; lean_object* v_res_160_; 
v_bi_boxed_158_ = lean_unbox(v_bi_149_);
v_kind_boxed_159_ = lean_unbox(v_kind_152_);
v_res_160_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(v_00_u03b1_147_, v_name_148_, v_bi_boxed_158_, v_type_150_, v_k_151_, v_kind_boxed_159_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
lean_dec(v___y_156_);
lean_dec_ref(v___y_155_);
lean_dec(v___y_154_);
lean_dec_ref(v___y_153_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(lean_object* v_type_161_, lean_object* v_maxFVars_x3f_162_, lean_object* v_k_163_, uint8_t v_cleanupAnnotations_164_, uint8_t v_whnfType_165_, lean_object* v___y_166_, lean_object* v___y_167_, lean_object* v___y_168_, lean_object* v___y_169_){
_start:
{
lean_object* v___f_171_; lean_object* v___x_172_; 
v___f_171_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_171_, 0, v_k_163_);
v___x_172_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_161_, v_maxFVars_x3f_162_, v___f_171_, v_cleanupAnnotations_164_, v_whnfType_165_, v___y_166_, v___y_167_, v___y_168_, v___y_169_);
if (lean_obj_tag(v___x_172_) == 0)
{
lean_object* v_a_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_180_; 
v_a_173_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_180_ == 0)
{
v___x_175_ = v___x_172_;
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_a_173_);
lean_dec(v___x_172_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_178_; 
if (v_isShared_176_ == 0)
{
v___x_178_ = v___x_175_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_a_173_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
else
{
lean_object* v_a_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_188_; 
v_a_181_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_188_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_188_ == 0)
{
v___x_183_ = v___x_172_;
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_a_181_);
lean_dec(v___x_172_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_186_; 
if (v_isShared_184_ == 0)
{
v___x_186_ = v___x_183_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_a_181_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg___boxed(lean_object* v_type_189_, lean_object* v_maxFVars_x3f_190_, lean_object* v_k_191_, lean_object* v_cleanupAnnotations_192_, lean_object* v_whnfType_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_199_; uint8_t v_whnfType_boxed_200_; lean_object* v_res_201_; 
v_cleanupAnnotations_boxed_199_ = lean_unbox(v_cleanupAnnotations_192_);
v_whnfType_boxed_200_ = lean_unbox(v_whnfType_193_);
v_res_201_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_189_, v_maxFVars_x3f_190_, v_k_191_, v_cleanupAnnotations_boxed_199_, v_whnfType_boxed_200_, v___y_194_, v___y_195_, v___y_196_, v___y_197_);
lean_dec(v___y_197_);
lean_dec_ref(v___y_196_);
lean_dec(v___y_195_);
lean_dec_ref(v___y_194_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(lean_object* v_00_u03b1_202_, lean_object* v_type_203_, lean_object* v_maxFVars_x3f_204_, lean_object* v_k_205_, uint8_t v_cleanupAnnotations_206_, uint8_t v_whnfType_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_203_, v_maxFVars_x3f_204_, v_k_205_, v_cleanupAnnotations_206_, v_whnfType_207_, v___y_208_, v___y_209_, v___y_210_, v___y_211_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___boxed(lean_object* v_00_u03b1_214_, lean_object* v_type_215_, lean_object* v_maxFVars_x3f_216_, lean_object* v_k_217_, lean_object* v_cleanupAnnotations_218_, lean_object* v_whnfType_219_, lean_object* v___y_220_, lean_object* v___y_221_, lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_225_; uint8_t v_whnfType_boxed_226_; lean_object* v_res_227_; 
v_cleanupAnnotations_boxed_225_ = lean_unbox(v_cleanupAnnotations_218_);
v_whnfType_boxed_226_ = lean_unbox(v_whnfType_219_);
v_res_227_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(v_00_u03b1_214_, v_type_215_, v_maxFVars_x3f_216_, v_k_217_, v_cleanupAnnotations_boxed_225_, v_whnfType_boxed_226_, v___y_220_, v___y_221_, v___y_222_, v___y_223_);
lean_dec(v___y_223_);
lean_dec_ref(v___y_222_);
lean_dec(v___y_221_);
lean_dec_ref(v___y_220_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(lean_object* v_name_228_, lean_object* v_levelParams_229_, lean_object* v_type_230_, lean_object* v_value_231_, lean_object* v_hints_232_, lean_object* v___y_233_){
_start:
{
lean_object* v___x_235_; uint8_t v___y_237_; lean_object* v_env_245_; uint8_t v___x_246_; 
v___x_235_ = lean_st_ref_get(v___y_233_);
v_env_245_ = lean_ctor_get(v___x_235_, 0);
lean_inc_ref_n(v_env_245_, 2);
lean_dec(v___x_235_);
v___x_246_ = l_Lean_Environment_hasUnsafe(v_env_245_, v_type_230_);
if (v___x_246_ == 0)
{
uint8_t v___x_247_; 
v___x_247_ = l_Lean_Environment_hasUnsafe(v_env_245_, v_value_231_);
if (v___x_247_ == 0)
{
uint8_t v___x_248_; 
v___x_248_ = 1;
v___y_237_ = v___x_248_;
goto v___jp_236_;
}
else
{
goto v___jp_243_;
}
}
else
{
lean_dec_ref(v_env_245_);
goto v___jp_243_;
}
v___jp_236_:
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
lean_inc(v_name_228_);
v___x_238_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_238_, 0, v_name_228_);
lean_ctor_set(v___x_238_, 1, v_levelParams_229_);
lean_ctor_set(v___x_238_, 2, v_type_230_);
v___x_239_ = lean_box(0);
v___x_240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_240_, 0, v_name_228_);
lean_ctor_set(v___x_240_, 1, v___x_239_);
v___x_241_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_241_, 0, v___x_238_);
lean_ctor_set(v___x_241_, 1, v_value_231_);
lean_ctor_set(v___x_241_, 2, v_hints_232_);
lean_ctor_set(v___x_241_, 3, v___x_240_);
lean_ctor_set_uint8(v___x_241_, sizeof(void*)*4, v___y_237_);
v___x_242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
return v___x_242_;
}
v___jp_243_:
{
uint8_t v___x_244_; 
v___x_244_ = 0;
v___y_237_ = v___x_244_;
goto v___jp_236_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg___boxed(lean_object* v_name_249_, lean_object* v_levelParams_250_, lean_object* v_type_251_, lean_object* v_value_252_, lean_object* v_hints_253_, lean_object* v___y_254_, lean_object* v___y_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_name_249_, v_levelParams_250_, v_type_251_, v_value_252_, v_hints_253_, v___y_254_);
lean_dec(v___y_254_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(lean_object* v_name_257_, lean_object* v_levelParams_258_, lean_object* v_type_259_, lean_object* v_value_260_, lean_object* v_hints_261_, lean_object* v___y_262_, lean_object* v___y_263_, lean_object* v___y_264_, lean_object* v___y_265_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_name_257_, v_levelParams_258_, v_type_259_, v_value_260_, v_hints_261_, v___y_265_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___boxed(lean_object* v_name_268_, lean_object* v_levelParams_269_, lean_object* v_type_270_, lean_object* v_value_271_, lean_object* v_hints_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(v_name_268_, v_levelParams_269_, v_type_270_, v_value_271_, v_hints_272_, v___y_273_, v___y_274_, v___y_275_, v___y_276_);
lean_dec(v___y_276_);
lean_dec_ref(v___y_275_);
lean_dec(v___y_274_);
lean_dec_ref(v___y_273_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(lean_object* v___y_279_, uint8_t v_isExporting_280_, lean_object* v___x_281_, lean_object* v___y_282_, lean_object* v___x_283_, lean_object* v_a_x3f_284_){
_start:
{
lean_object* v___x_286_; lean_object* v_env_287_; lean_object* v_nextMacroScope_288_; lean_object* v_ngen_289_; lean_object* v_auxDeclNGen_290_; lean_object* v_traceState_291_; lean_object* v_recordedDeps_292_; lean_object* v_messages_293_; lean_object* v_infoState_294_; lean_object* v_snapshotTasks_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_320_; 
v___x_286_ = lean_st_ref_take(v___y_279_);
v_env_287_ = lean_ctor_get(v___x_286_, 0);
v_nextMacroScope_288_ = lean_ctor_get(v___x_286_, 1);
v_ngen_289_ = lean_ctor_get(v___x_286_, 2);
v_auxDeclNGen_290_ = lean_ctor_get(v___x_286_, 3);
v_traceState_291_ = lean_ctor_get(v___x_286_, 4);
v_recordedDeps_292_ = lean_ctor_get(v___x_286_, 6);
v_messages_293_ = lean_ctor_get(v___x_286_, 7);
v_infoState_294_ = lean_ctor_get(v___x_286_, 8);
v_snapshotTasks_295_ = lean_ctor_get(v___x_286_, 9);
v_isSharedCheck_320_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_320_ == 0)
{
lean_object* v_unused_321_; 
v_unused_321_ = lean_ctor_get(v___x_286_, 5);
lean_dec(v_unused_321_);
v___x_297_ = v___x_286_;
v_isShared_298_ = v_isSharedCheck_320_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_snapshotTasks_295_);
lean_inc(v_infoState_294_);
lean_inc(v_messages_293_);
lean_inc(v_recordedDeps_292_);
lean_inc(v_traceState_291_);
lean_inc(v_auxDeclNGen_290_);
lean_inc(v_ngen_289_);
lean_inc(v_nextMacroScope_288_);
lean_inc(v_env_287_);
lean_dec(v___x_286_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_320_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_299_ = l_Lean_Environment_setExporting(v_env_287_, v_isExporting_280_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 5, v___x_281_);
lean_ctor_set(v___x_297_, 0, v___x_299_);
v___x_301_ = v___x_297_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v_nextMacroScope_288_);
lean_ctor_set(v_reuseFailAlloc_319_, 2, v_ngen_289_);
lean_ctor_set(v_reuseFailAlloc_319_, 3, v_auxDeclNGen_290_);
lean_ctor_set(v_reuseFailAlloc_319_, 4, v_traceState_291_);
lean_ctor_set(v_reuseFailAlloc_319_, 5, v___x_281_);
lean_ctor_set(v_reuseFailAlloc_319_, 6, v_recordedDeps_292_);
lean_ctor_set(v_reuseFailAlloc_319_, 7, v_messages_293_);
lean_ctor_set(v_reuseFailAlloc_319_, 8, v_infoState_294_);
lean_ctor_set(v_reuseFailAlloc_319_, 9, v_snapshotTasks_295_);
v___x_301_ = v_reuseFailAlloc_319_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v_mctx_304_; lean_object* v_zetaDeltaFVarIds_305_; lean_object* v_postponed_306_; lean_object* v_diag_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_317_; 
v___x_302_ = lean_st_ref_put(v___y_279_, v___x_301_);
v___x_303_ = lean_st_ref_take(v___y_282_);
v_mctx_304_ = lean_ctor_get(v___x_303_, 0);
v_zetaDeltaFVarIds_305_ = lean_ctor_get(v___x_303_, 2);
v_postponed_306_ = lean_ctor_get(v___x_303_, 3);
v_diag_307_ = lean_ctor_get(v___x_303_, 4);
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_317_ == 0)
{
lean_object* v_unused_318_; 
v_unused_318_ = lean_ctor_get(v___x_303_, 1);
lean_dec(v_unused_318_);
v___x_309_ = v___x_303_;
v_isShared_310_ = v_isSharedCheck_317_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_diag_307_);
lean_inc(v_postponed_306_);
lean_inc(v_zetaDeltaFVarIds_305_);
lean_inc(v_mctx_304_);
lean_dec(v___x_303_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_317_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_311_; lean_object* v___x_313_; 
v___x_311_ = lean_box(0);
if (v_isShared_310_ == 0)
{
lean_ctor_set(v___x_309_, 1, v___x_283_);
v___x_313_ = v___x_309_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v_mctx_304_);
lean_ctor_set(v_reuseFailAlloc_316_, 1, v___x_283_);
lean_ctor_set(v_reuseFailAlloc_316_, 2, v_zetaDeltaFVarIds_305_);
lean_ctor_set(v_reuseFailAlloc_316_, 3, v_postponed_306_);
lean_ctor_set(v_reuseFailAlloc_316_, 4, v_diag_307_);
v___x_313_ = v_reuseFailAlloc_316_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = lean_st_ref_put(v___y_282_, v___x_313_);
v___x_315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_315_, 0, v___x_311_);
return v___x_315_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0___boxed(lean_object* v___y_322_, lean_object* v_isExporting_323_, lean_object* v___x_324_, lean_object* v___y_325_, lean_object* v___x_326_, lean_object* v_a_x3f_327_, lean_object* v___y_328_){
_start:
{
uint8_t v_isExporting_boxed_329_; lean_object* v_res_330_; 
v_isExporting_boxed_329_ = lean_unbox(v_isExporting_323_);
v_res_330_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_322_, v_isExporting_boxed_329_, v___x_324_, v___y_325_, v___x_326_, v_a_x3f_327_);
lean_dec(v_a_x3f_327_);
lean_dec(v___y_325_);
lean_dec(v___y_322_);
return v_res_330_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0(void){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_331_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1(void){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
return v___x_333_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_334_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
v___x_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_ctor_set(v___x_335_, 1, v___x_334_);
return v___x_335_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3(void){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_336_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
v___x_337_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
lean_ctor_set(v___x_337_, 2, v___x_336_);
lean_ctor_set(v___x_337_, 3, v___x_336_);
lean_ctor_set(v___x_337_, 4, v___x_336_);
lean_ctor_set(v___x_337_, 5, v___x_336_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(lean_object* v_x_338_, uint8_t v_isExporting_339_, lean_object* v___y_340_, lean_object* v___y_341_, lean_object* v___y_342_, lean_object* v___y_343_){
_start:
{
lean_object* v___x_345_; lean_object* v_env_346_; lean_object* v___x_347_; uint8_t v_isModule_348_; 
v___x_345_ = lean_st_ref_get(v___y_343_);
v_env_346_ = lean_ctor_get(v___x_345_, 0);
lean_inc_ref(v_env_346_);
lean_dec(v___x_345_);
v___x_347_ = l_Lean_Environment_header(v_env_346_);
v_isModule_348_ = lean_ctor_get_uint8(v___x_347_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_347_);
if (v_isModule_348_ == 0)
{
lean_object* v___x_349_; 
lean_dec_ref(v_env_346_);
lean_inc(v___y_343_);
lean_inc_ref(v___y_342_);
lean_inc(v___y_341_);
lean_inc_ref(v___y_340_);
v___x_349_ = lean_apply_5(v_x_338_, v___y_340_, v___y_341_, v___y_342_, v___y_343_, lean_box(0));
return v___x_349_;
}
else
{
uint8_t v_isExporting_350_; 
v_isExporting_350_ = lean_ctor_get_uint8(v_env_346_, sizeof(void*)*13);
lean_dec_ref(v_env_346_);
if (v_isExporting_339_ == 0)
{
if (v_isExporting_350_ == 0)
{
lean_object* v___x_417_; 
lean_inc(v___y_343_);
lean_inc_ref(v___y_342_);
lean_inc(v___y_341_);
lean_inc_ref(v___y_340_);
v___x_417_ = lean_apply_5(v_x_338_, v___y_340_, v___y_341_, v___y_342_, v___y_343_, lean_box(0));
return v___x_417_;
}
else
{
goto v___jp_351_;
}
}
else
{
if (v_isExporting_350_ == 0)
{
goto v___jp_351_;
}
else
{
lean_object* v___x_418_; 
lean_inc(v___y_343_);
lean_inc_ref(v___y_342_);
lean_inc(v___y_341_);
lean_inc_ref(v___y_340_);
v___x_418_ = lean_apply_5(v_x_338_, v___y_340_, v___y_341_, v___y_342_, v___y_343_, lean_box(0));
return v___x_418_;
}
}
v___jp_351_:
{
lean_object* v___x_352_; lean_object* v_env_353_; lean_object* v_nextMacroScope_354_; lean_object* v_ngen_355_; lean_object* v_auxDeclNGen_356_; lean_object* v_traceState_357_; lean_object* v_recordedDeps_358_; lean_object* v_messages_359_; lean_object* v_infoState_360_; lean_object* v_snapshotTasks_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_415_; 
v___x_352_ = lean_st_ref_take(v___y_343_);
v_env_353_ = lean_ctor_get(v___x_352_, 0);
v_nextMacroScope_354_ = lean_ctor_get(v___x_352_, 1);
v_ngen_355_ = lean_ctor_get(v___x_352_, 2);
v_auxDeclNGen_356_ = lean_ctor_get(v___x_352_, 3);
v_traceState_357_ = lean_ctor_get(v___x_352_, 4);
v_recordedDeps_358_ = lean_ctor_get(v___x_352_, 6);
v_messages_359_ = lean_ctor_get(v___x_352_, 7);
v_infoState_360_ = lean_ctor_get(v___x_352_, 8);
v_snapshotTasks_361_ = lean_ctor_get(v___x_352_, 9);
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_352_);
if (v_isSharedCheck_415_ == 0)
{
lean_object* v_unused_416_; 
v_unused_416_ = lean_ctor_get(v___x_352_, 5);
lean_dec(v_unused_416_);
v___x_363_ = v___x_352_;
v_isShared_364_ = v_isSharedCheck_415_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_snapshotTasks_361_);
lean_inc(v_infoState_360_);
lean_inc(v_messages_359_);
lean_inc(v_recordedDeps_358_);
lean_inc(v_traceState_357_);
lean_inc(v_auxDeclNGen_356_);
lean_inc(v_ngen_355_);
lean_inc(v_nextMacroScope_354_);
lean_inc(v_env_353_);
lean_dec(v___x_352_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_415_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_365_ = l_Lean_Environment_setExporting(v_env_353_, v_isExporting_339_);
v___x_366_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
if (v_isShared_364_ == 0)
{
lean_ctor_set(v___x_363_, 5, v___x_366_);
lean_ctor_set(v___x_363_, 0, v___x_365_);
v___x_368_ = v___x_363_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v___x_365_);
lean_ctor_set(v_reuseFailAlloc_414_, 1, v_nextMacroScope_354_);
lean_ctor_set(v_reuseFailAlloc_414_, 2, v_ngen_355_);
lean_ctor_set(v_reuseFailAlloc_414_, 3, v_auxDeclNGen_356_);
lean_ctor_set(v_reuseFailAlloc_414_, 4, v_traceState_357_);
lean_ctor_set(v_reuseFailAlloc_414_, 5, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_414_, 6, v_recordedDeps_358_);
lean_ctor_set(v_reuseFailAlloc_414_, 7, v_messages_359_);
lean_ctor_set(v_reuseFailAlloc_414_, 8, v_infoState_360_);
lean_ctor_set(v_reuseFailAlloc_414_, 9, v_snapshotTasks_361_);
v___x_368_ = v_reuseFailAlloc_414_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v_mctx_371_; lean_object* v_zetaDeltaFVarIds_372_; lean_object* v_postponed_373_; lean_object* v_diag_374_; lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_412_; 
v___x_369_ = lean_st_ref_put(v___y_343_, v___x_368_);
v___x_370_ = lean_st_ref_take(v___y_341_);
v_mctx_371_ = lean_ctor_get(v___x_370_, 0);
v_zetaDeltaFVarIds_372_ = lean_ctor_get(v___x_370_, 2);
v_postponed_373_ = lean_ctor_get(v___x_370_, 3);
v_diag_374_ = lean_ctor_get(v___x_370_, 4);
v_isSharedCheck_412_ = !lean_is_exclusive(v___x_370_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; 
v_unused_413_ = lean_ctor_get(v___x_370_, 1);
lean_dec(v_unused_413_);
v___x_376_ = v___x_370_;
v_isShared_377_ = v_isSharedCheck_412_;
goto v_resetjp_375_;
}
else
{
lean_inc(v_diag_374_);
lean_inc(v_postponed_373_);
lean_inc(v_zetaDeltaFVarIds_372_);
lean_inc(v_mctx_371_);
lean_dec(v___x_370_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_412_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v___x_378_; lean_object* v___x_380_; 
v___x_378_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
if (v_isShared_377_ == 0)
{
lean_ctor_set(v___x_376_, 1, v___x_378_);
v___x_380_ = v___x_376_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_mctx_371_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v___x_378_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v_zetaDeltaFVarIds_372_);
lean_ctor_set(v_reuseFailAlloc_411_, 3, v_postponed_373_);
lean_ctor_set(v_reuseFailAlloc_411_, 4, v_diag_374_);
v___x_380_ = v_reuseFailAlloc_411_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
lean_object* v___x_381_; lean_object* v_r_382_; 
v___x_381_ = lean_st_ref_put(v___y_341_, v___x_380_);
lean_inc(v___y_343_);
lean_inc_ref(v___y_342_);
lean_inc(v___y_341_);
lean_inc_ref(v___y_340_);
v_r_382_ = lean_apply_5(v_x_338_, v___y_340_, v___y_341_, v___y_342_, v___y_343_, lean_box(0));
if (lean_obj_tag(v_r_382_) == 0)
{
lean_object* v_a_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_399_; 
v_a_383_ = lean_ctor_get(v_r_382_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v_r_382_);
if (v_isSharedCheck_399_ == 0)
{
v___x_385_ = v_r_382_;
v_isShared_386_ = v_isSharedCheck_399_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_a_383_);
lean_dec(v_r_382_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_399_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___x_388_; 
lean_inc(v_a_383_);
if (v_isShared_386_ == 0)
{
lean_ctor_set_tag(v___x_385_, 1);
v___x_388_ = v___x_385_;
goto v_reusejp_387_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_a_383_);
v___x_388_ = v_reuseFailAlloc_398_;
goto v_reusejp_387_;
}
v_reusejp_387_:
{
lean_object* v___x_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_396_; 
v___x_389_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_343_, v_isExporting_350_, v___x_366_, v___y_341_, v___x_378_, v___x_388_);
lean_dec_ref(v___x_388_);
v_isSharedCheck_396_ = !lean_is_exclusive(v___x_389_);
if (v_isSharedCheck_396_ == 0)
{
lean_object* v_unused_397_; 
v_unused_397_ = lean_ctor_get(v___x_389_, 0);
lean_dec(v_unused_397_);
v___x_391_ = v___x_389_;
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
else
{
lean_dec(v___x_389_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_396_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_394_; 
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 0, v_a_383_);
v___x_394_ = v___x_391_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_a_383_);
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
else
{
lean_object* v_a_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_409_; 
v_a_400_ = lean_ctor_get(v_r_382_, 0);
lean_inc(v_a_400_);
lean_dec_ref_known(v_r_382_, 1);
v___x_401_ = lean_box(0);
v___x_402_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_343_, v_isExporting_350_, v___x_366_, v___y_341_, v___x_378_, v___x_401_);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_409_ == 0)
{
lean_object* v_unused_410_; 
v_unused_410_ = lean_ctor_get(v___x_402_, 0);
lean_dec(v_unused_410_);
v___x_404_ = v___x_402_;
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
else
{
lean_dec(v___x_402_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_407_; 
if (v_isShared_405_ == 0)
{
lean_ctor_set_tag(v___x_404_, 1);
lean_ctor_set(v___x_404_, 0, v_a_400_);
v___x_407_ = v___x_404_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_a_400_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___boxed(lean_object* v_x_419_, lean_object* v_isExporting_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_){
_start:
{
uint8_t v_isExporting_boxed_426_; lean_object* v_res_427_; 
v_isExporting_boxed_426_ = lean_unbox(v_isExporting_420_);
v_res_427_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v_x_419_, v_isExporting_boxed_426_, v___y_421_, v___y_422_, v___y_423_, v___y_424_);
lean_dec(v___y_424_);
lean_dec_ref(v___y_423_);
lean_dec(v___y_422_);
lean_dec_ref(v___y_421_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(lean_object* v_00_u03b1_428_, lean_object* v_x_429_, uint8_t v_isExporting_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v_x_429_, v_isExporting_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___boxed(lean_object* v_00_u03b1_437_, lean_object* v_x_438_, lean_object* v_isExporting_439_, lean_object* v___y_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_){
_start:
{
uint8_t v_isExporting_boxed_445_; lean_object* v_res_446_; 
v_isExporting_boxed_445_ = lean_unbox(v_isExporting_439_);
v_res_446_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(v_00_u03b1_437_, v_x_438_, v_isExporting_boxed_445_, v___y_440_, v___y_441_, v___y_442_, v___y_443_);
lean_dec(v___y_443_);
lean_dec_ref(v___y_442_);
lean_dec(v___y_441_);
lean_dec_ref(v___y_440_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(lean_object* v_msg_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_){
_start:
{
lean_object* v___f_454_; lean_object* v___x_15724__overap_455_; lean_object* v___x_456_; 
v___f_454_ = ((lean_object*)(l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___closed__0));
v___x_15724__overap_455_ = lean_panic_fn_borrowed(v___f_454_, v_msg_448_);
lean_inc(v___y_452_);
lean_inc_ref(v___y_451_);
lean_inc(v___y_450_);
lean_inc_ref(v___y_449_);
v___x_456_ = lean_apply_5(v___x_15724__overap_455_, v___y_449_, v___y_450_, v___y_451_, v___y_452_, lean_box(0));
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14___boxed(lean_object* v_msg_457_, lean_object* v___y_458_, lean_object* v___y_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(v_msg_457_, v___y_458_, v___y_459_, v___y_460_, v___y_461_);
lean_dec(v___y_461_);
lean_dec_ref(v___y_460_);
lean_dec(v___y_459_);
lean_dec_ref(v___y_458_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(lean_object* v_name_464_, lean_object* v_type_465_, lean_object* v_k_466_, lean_object* v___y_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_){
_start:
{
uint8_t v___x_472_; uint8_t v___x_473_; lean_object* v___x_474_; 
v___x_472_ = 0;
v___x_473_ = 0;
v___x_474_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_464_, v___x_472_, v_type_465_, v_k_466_, v___x_473_, v___y_467_, v___y_468_, v___y_469_, v___y_470_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg___boxed(lean_object* v_name_475_, lean_object* v_type_476_, lean_object* v_k_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_, lean_object* v___y_481_, lean_object* v___y_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v_name_475_, v_type_476_, v_k_477_, v___y_478_, v___y_479_, v___y_480_, v___y_481_);
lean_dec(v___y_481_);
lean_dec_ref(v___y_480_);
lean_dec(v___y_479_);
lean_dec_ref(v___y_478_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(lean_object* v___x_484_, lean_object* v_ism2_485_, lean_object* v_motive_486_, uint8_t v___x_487_, uint8_t v___x_488_, uint8_t v___x_489_, lean_object* v_a_490_, lean_object* v___f_491_, lean_object* v_zs1_492_, lean_object* v_val_493_, lean_object* v___x_494_, lean_object* v_indName_495_, lean_object* v_v_496_, lean_object* v___x_497_, lean_object* v_params_498_, lean_object* v___x_499_, lean_object* v_h_500_, lean_object* v___y_501_, lean_object* v___y_502_, lean_object* v___y_503_, lean_object* v___y_504_){
_start:
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_506_ = l_Array_append___redArg(v___x_484_, v_ism2_485_);
v___x_507_ = l_Lean_mkAppN(v_motive_486_, v___x_506_);
lean_dec_ref(v___x_506_);
v___x_508_ = l_Lean_Meta_mkLambdaFVars(v_ism2_485_, v___x_507_, v___x_487_, v___x_488_, v___x_487_, v___x_488_, v___x_489_, v___y_501_, v___y_502_, v___y_503_, v___y_504_);
if (lean_obj_tag(v___x_508_) == 0)
{
lean_object* v_a_509_; lean_object* v___x_510_; 
v_a_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc(v_a_509_);
lean_dec_ref_known(v___x_508_, 1);
v___x_510_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_490_, v___f_491_, v___x_487_, v___y_501_, v___y_502_, v___y_503_, v___y_504_);
if (lean_obj_tag(v___x_510_) == 0)
{
lean_object* v_a_511_; lean_object* v___y_513_; lean_object* v___x_516_; uint8_t v___x_517_; 
v_a_511_ = lean_ctor_get(v___x_510_, 0);
lean_inc(v_a_511_);
lean_dec_ref_known(v___x_510_, 1);
v___x_516_ = l_Lean_InductiveVal_numCtors(v_val_493_);
v___x_517_ = lean_nat_dec_eq(v___x_516_, v___x_494_);
lean_dec(v___x_516_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
lean_dec(v___x_499_);
v___x_518_ = l_Lean_mkConstructorElimName(v_indName_495_, v_v_496_);
v___x_519_ = l_Lean_mkConst(v___x_518_, v___x_497_);
v___x_520_ = lean_mk_empty_array_with_capacity(v___x_494_);
v___x_521_ = lean_array_push(v___x_520_, v_a_509_);
v___x_522_ = l_Array_append___redArg(v_params_498_, v___x_521_);
lean_dec_ref(v___x_521_);
v___x_523_ = l_Array_append___redArg(v___x_522_, v_ism2_485_);
v___x_524_ = lean_unsigned_to_nat(2u);
v___x_525_ = lean_mk_empty_array_with_capacity(v___x_524_);
lean_inc_ref(v_h_500_);
v___x_526_ = lean_array_push(v___x_525_, v_h_500_);
v___x_527_ = lean_array_push(v___x_526_, v_a_511_);
v___x_528_ = l_Array_append___redArg(v___x_523_, v___x_527_);
lean_dec_ref(v___x_527_);
v___x_529_ = l_Lean_mkAppN(v___x_519_, v___x_528_);
lean_dec_ref(v___x_528_);
v___y_513_ = v___x_529_;
goto v___jp_512_;
}
else
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
lean_dec(v_v_496_);
v___x_530_ = l_Lean_mkConst(v___x_499_, v___x_497_);
v___x_531_ = lean_mk_empty_array_with_capacity(v___x_494_);
lean_inc_ref(v___x_531_);
v___x_532_ = lean_array_push(v___x_531_, v_a_509_);
v___x_533_ = l_Array_append___redArg(v_params_498_, v___x_532_);
lean_dec_ref(v___x_532_);
v___x_534_ = l_Array_append___redArg(v___x_533_, v_ism2_485_);
v___x_535_ = lean_array_push(v___x_531_, v_a_511_);
v___x_536_ = l_Array_append___redArg(v___x_534_, v___x_535_);
lean_dec_ref(v___x_535_);
v___x_537_ = l_Lean_mkAppN(v___x_530_, v___x_536_);
lean_dec_ref(v___x_536_);
v___y_513_ = v___x_537_;
goto v___jp_512_;
}
v___jp_512_:
{
lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_514_ = lean_array_push(v_zs1_492_, v_h_500_);
v___x_515_ = l_Lean_Meta_mkLambdaFVars(v___x_514_, v___y_513_, v___x_487_, v___x_488_, v___x_487_, v___x_488_, v___x_489_, v___y_501_, v___y_502_, v___y_503_, v___y_504_);
lean_dec_ref(v___x_514_);
return v___x_515_;
}
}
else
{
lean_dec(v_a_509_);
lean_dec_ref(v_h_500_);
lean_dec(v___x_499_);
lean_dec_ref(v_params_498_);
lean_dec(v___x_497_);
lean_dec(v_v_496_);
lean_dec_ref(v_zs1_492_);
return v___x_510_;
}
}
else
{
lean_dec_ref(v_h_500_);
lean_dec(v___x_499_);
lean_dec_ref(v_params_498_);
lean_dec(v___x_497_);
lean_dec(v_v_496_);
lean_dec_ref(v_zs1_492_);
lean_dec_ref(v___f_491_);
lean_dec_ref(v_a_490_);
return v___x_508_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed(lean_object** _args){
lean_object* v___x_538_ = _args[0];
lean_object* v_ism2_539_ = _args[1];
lean_object* v_motive_540_ = _args[2];
lean_object* v___x_541_ = _args[3];
lean_object* v___x_542_ = _args[4];
lean_object* v___x_543_ = _args[5];
lean_object* v_a_544_ = _args[6];
lean_object* v___f_545_ = _args[7];
lean_object* v_zs1_546_ = _args[8];
lean_object* v_val_547_ = _args[9];
lean_object* v___x_548_ = _args[10];
lean_object* v_indName_549_ = _args[11];
lean_object* v_v_550_ = _args[12];
lean_object* v___x_551_ = _args[13];
lean_object* v_params_552_ = _args[14];
lean_object* v___x_553_ = _args[15];
lean_object* v_h_554_ = _args[16];
lean_object* v___y_555_ = _args[17];
lean_object* v___y_556_ = _args[18];
lean_object* v___y_557_ = _args[19];
lean_object* v___y_558_ = _args[20];
lean_object* v___y_559_ = _args[21];
_start:
{
uint8_t v___x_20766__boxed_560_; uint8_t v___x_20767__boxed_561_; uint8_t v___x_20768__boxed_562_; lean_object* v_res_563_; 
v___x_20766__boxed_560_ = lean_unbox(v___x_541_);
v___x_20767__boxed_561_ = lean_unbox(v___x_542_);
v___x_20768__boxed_562_ = lean_unbox(v___x_543_);
v_res_563_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(v___x_538_, v_ism2_539_, v_motive_540_, v___x_20766__boxed_560_, v___x_20767__boxed_561_, v___x_20768__boxed_562_, v_a_544_, v___f_545_, v_zs1_546_, v_val_547_, v___x_548_, v_indName_549_, v_v_550_, v___x_551_, v_params_552_, v___x_553_, v_h_554_, v___y_555_, v___y_556_, v___y_557_, v___y_558_);
lean_dec(v___y_558_);
lean_dec_ref(v___y_557_);
lean_dec(v___y_556_);
lean_dec_ref(v___y_555_);
lean_dec(v_indName_549_);
lean_dec(v___x_548_);
lean_dec_ref(v_val_547_);
lean_dec_ref(v_ism2_539_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(lean_object* v___x_564_, lean_object* v_alts_565_, lean_object* v___x_566_, lean_object* v_zs1_567_, uint8_t v___x_568_, uint8_t v___x_569_, uint8_t v___x_570_, lean_object* v_zs2_571_, lean_object* v_x_572_, lean_object* v___y_573_, lean_object* v___y_574_, lean_object* v___y_575_, lean_object* v___y_576_){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_578_ = lean_array_get_borrowed(v___x_564_, v_alts_565_, v___x_566_);
v___x_579_ = l_Array_append___redArg(v_zs1_567_, v_zs2_571_);
lean_inc(v___x_578_);
v___x_580_ = l_Lean_mkAppN(v___x_578_, v___x_579_);
lean_dec_ref(v___x_579_);
v___x_581_ = l_Lean_Meta_mkLambdaFVars(v_zs2_571_, v___x_580_, v___x_568_, v___x_569_, v___x_568_, v___x_569_, v___x_570_, v___y_573_, v___y_574_, v___y_575_, v___y_576_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed(lean_object* v___x_582_, lean_object* v_alts_583_, lean_object* v___x_584_, lean_object* v_zs1_585_, lean_object* v___x_586_, lean_object* v___x_587_, lean_object* v___x_588_, lean_object* v_zs2_589_, lean_object* v_x_590_, lean_object* v___y_591_, lean_object* v___y_592_, lean_object* v___y_593_, lean_object* v___y_594_, lean_object* v___y_595_){
_start:
{
uint8_t v___x_20878__boxed_596_; uint8_t v___x_20879__boxed_597_; uint8_t v___x_20880__boxed_598_; lean_object* v_res_599_; 
v___x_20878__boxed_596_ = lean_unbox(v___x_586_);
v___x_20879__boxed_597_ = lean_unbox(v___x_587_);
v___x_20880__boxed_598_ = lean_unbox(v___x_588_);
v_res_599_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(v___x_582_, v_alts_583_, v___x_584_, v_zs1_585_, v___x_20878__boxed_596_, v___x_20879__boxed_597_, v___x_20880__boxed_598_, v_zs2_589_, v_x_590_, v___y_591_, v___y_592_, v___y_593_, v___y_594_);
lean_dec(v___y_594_);
lean_dec_ref(v___y_593_);
lean_dec(v___y_592_);
lean_dec_ref(v___y_591_);
lean_dec_ref(v_x_590_);
lean_dec_ref(v_zs2_589_);
lean_dec(v___x_584_);
lean_dec_ref(v_alts_583_);
lean_dec_ref(v___x_582_);
return v_res_599_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0(void){
_start:
{
lean_object* v___x_600_; lean_object* v_dummy_601_; 
v___x_600_ = lean_box(0);
v_dummy_601_ = l_Lean_Expr_sort___override(v___x_600_);
return v_dummy_601_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5(void){
_start:
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_608_ = lean_box(0);
v___x_609_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4));
v___x_610_ = l_Lean_mkConst(v___x_609_, v___x_608_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(lean_object* v___x_611_, lean_object* v_alts_612_, lean_object* v___x_613_, uint8_t v___x_614_, uint8_t v___x_615_, uint8_t v___x_616_, lean_object* v___x_617_, lean_object* v___x_618_, lean_object* v___x_619_, lean_object* v_ism2_620_, lean_object* v_motive_621_, lean_object* v_a_622_, lean_object* v_val_623_, lean_object* v_indName_624_, lean_object* v_v_625_, lean_object* v___x_626_, lean_object* v_params_627_, lean_object* v___x_628_, lean_object* v___x_629_, lean_object* v___x_630_, lean_object* v_zs1_631_, lean_object* v_ctorRet1_632_, lean_object* v___y_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_){
_start:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___f_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_638_ = lean_box(v___x_614_);
v___x_639_ = lean_box(v___x_615_);
v___x_640_ = lean_box(v___x_616_);
lean_inc_ref(v_zs1_631_);
lean_inc(v___x_613_);
v___f_641_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed), 14, 7);
lean_closure_set(v___f_641_, 0, v___x_611_);
lean_closure_set(v___f_641_, 1, v_alts_612_);
lean_closure_set(v___f_641_, 2, v___x_613_);
lean_closure_set(v___f_641_, 3, v_zs1_631_);
lean_closure_set(v___f_641_, 4, v___x_638_);
lean_closure_set(v___f_641_, 5, v___x_639_);
lean_closure_set(v___f_641_, 6, v___x_640_);
v___x_642_ = l_Lean_mkAppN(v___x_617_, v_zs1_631_);
lean_inc(v___y_636_);
lean_inc_ref(v___y_635_);
lean_inc(v___y_634_);
lean_inc_ref(v___y_633_);
v___x_643_ = lean_whnf(v_ctorRet1_632_, v___y_633_, v___y_634_, v___y_635_, v___y_636_);
if (lean_obj_tag(v___x_643_) == 0)
{
lean_object* v_a_644_; lean_object* v_dummy_645_; lean_object* v_nargs_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___f_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_a_644_ = lean_ctor_get(v___x_643_, 0);
lean_inc(v_a_644_);
lean_dec_ref_known(v___x_643_, 1);
v_dummy_645_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0);
v_nargs_646_ = l_Lean_Expr_getAppNumArgs(v_a_644_);
lean_inc(v_nargs_646_);
v___x_647_ = lean_mk_array(v_nargs_646_, v_dummy_645_);
v___x_648_ = lean_nat_sub(v_nargs_646_, v___x_618_);
lean_dec(v_nargs_646_);
v___x_649_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_644_, v___x_647_, v___x_648_);
v___x_650_ = lean_array_get_size(v___x_649_);
v___x_651_ = l_Array_toSubarray___redArg(v___x_649_, v___x_619_, v___x_650_);
v___x_652_ = l_Subarray_copy___redArg(v___x_651_);
v___x_653_ = lean_array_push(v___x_652_, v___x_642_);
v___x_654_ = lean_box(v___x_614_);
v___x_655_ = lean_box(v___x_615_);
v___x_656_ = lean_box(v___x_616_);
lean_inc(v___x_618_);
v___f_657_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed), 22, 16);
lean_closure_set(v___f_657_, 0, v___x_653_);
lean_closure_set(v___f_657_, 1, v_ism2_620_);
lean_closure_set(v___f_657_, 2, v_motive_621_);
lean_closure_set(v___f_657_, 3, v___x_654_);
lean_closure_set(v___f_657_, 4, v___x_655_);
lean_closure_set(v___f_657_, 5, v___x_656_);
lean_closure_set(v___f_657_, 6, v_a_622_);
lean_closure_set(v___f_657_, 7, v___f_641_);
lean_closure_set(v___f_657_, 8, v_zs1_631_);
lean_closure_set(v___f_657_, 9, v_val_623_);
lean_closure_set(v___f_657_, 10, v___x_618_);
lean_closure_set(v___f_657_, 11, v_indName_624_);
lean_closure_set(v___f_657_, 12, v_v_625_);
lean_closure_set(v___f_657_, 13, v___x_626_);
lean_closure_set(v___f_657_, 14, v_params_627_);
lean_closure_set(v___f_657_, 15, v___x_628_);
v___x_658_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2));
v___x_659_ = l_Lean_Level_ofNat(v___x_618_);
lean_dec(v___x_618_);
v___x_660_ = lean_box(0);
v___x_661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_659_);
lean_ctor_set(v___x_661_, 1, v___x_660_);
v___x_662_ = l_Lean_mkConst(v___x_658_, v___x_661_);
v___x_663_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5);
v___x_664_ = l_Lean_mkRawNatLit(v___x_613_);
v___x_665_ = l_Lean_mkApp3(v___x_662_, v___x_663_, v___x_629_, v___x_664_);
v___x_666_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_630_, v___x_665_, v___f_657_, v___y_633_, v___y_634_, v___y_635_, v___y_636_);
return v___x_666_;
}
else
{
lean_dec_ref(v___x_642_);
lean_dec_ref(v___f_641_);
lean_dec_ref(v_zs1_631_);
lean_dec(v___x_630_);
lean_dec_ref(v___x_629_);
lean_dec(v___x_628_);
lean_dec_ref(v_params_627_);
lean_dec(v___x_626_);
lean_dec(v_v_625_);
lean_dec(v_indName_624_);
lean_dec_ref(v_val_623_);
lean_dec_ref(v_a_622_);
lean_dec_ref(v_motive_621_);
lean_dec_ref(v_ism2_620_);
lean_dec(v___x_619_);
lean_dec(v___x_618_);
lean_dec(v___x_613_);
return v___x_643_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed(lean_object** _args){
lean_object* v___x_667_ = _args[0];
lean_object* v_alts_668_ = _args[1];
lean_object* v___x_669_ = _args[2];
lean_object* v___x_670_ = _args[3];
lean_object* v___x_671_ = _args[4];
lean_object* v___x_672_ = _args[5];
lean_object* v___x_673_ = _args[6];
lean_object* v___x_674_ = _args[7];
lean_object* v___x_675_ = _args[8];
lean_object* v_ism2_676_ = _args[9];
lean_object* v_motive_677_ = _args[10];
lean_object* v_a_678_ = _args[11];
lean_object* v_val_679_ = _args[12];
lean_object* v_indName_680_ = _args[13];
lean_object* v_v_681_ = _args[14];
lean_object* v___x_682_ = _args[15];
lean_object* v_params_683_ = _args[16];
lean_object* v___x_684_ = _args[17];
lean_object* v___x_685_ = _args[18];
lean_object* v___x_686_ = _args[19];
lean_object* v_zs1_687_ = _args[20];
lean_object* v_ctorRet1_688_ = _args[21];
lean_object* v___y_689_ = _args[22];
lean_object* v___y_690_ = _args[23];
lean_object* v___y_691_ = _args[24];
lean_object* v___y_692_ = _args[25];
lean_object* v___y_693_ = _args[26];
_start:
{
uint8_t v___x_20939__boxed_694_; uint8_t v___x_20940__boxed_695_; uint8_t v___x_20941__boxed_696_; lean_object* v_res_697_; 
v___x_20939__boxed_694_ = lean_unbox(v___x_670_);
v___x_20940__boxed_695_ = lean_unbox(v___x_671_);
v___x_20941__boxed_696_ = lean_unbox(v___x_672_);
v_res_697_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(v___x_667_, v_alts_668_, v___x_669_, v___x_20939__boxed_694_, v___x_20940__boxed_695_, v___x_20941__boxed_696_, v___x_673_, v___x_674_, v___x_675_, v_ism2_676_, v_motive_677_, v_a_678_, v_val_679_, v_indName_680_, v_v_681_, v___x_682_, v_params_683_, v___x_684_, v___x_685_, v___x_686_, v_zs1_687_, v_ctorRet1_688_, v___y_689_, v___y_690_, v___y_691_, v___y_692_);
lean_dec(v___y_692_);
lean_dec_ref(v___y_691_);
lean_dec(v___y_690_);
lean_dec_ref(v___y_689_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(lean_object* v_tail_701_, lean_object* v_params_702_, lean_object* v_alts_703_, lean_object* v___x_704_, lean_object* v_ism2_705_, lean_object* v_motive_706_, lean_object* v_val_707_, lean_object* v_indName_708_, lean_object* v___x_709_, lean_object* v___x_710_, lean_object* v___x_711_, size_t v_sz_712_, size_t v_i_713_, lean_object* v_bs_714_, lean_object* v___y_715_, lean_object* v___y_716_, lean_object* v___y_717_, lean_object* v___y_718_){
_start:
{
uint8_t v___x_720_; 
v___x_720_ = lean_usize_dec_lt(v_i_713_, v_sz_712_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; 
lean_dec_ref(v___x_711_);
lean_dec(v___x_710_);
lean_dec(v___x_709_);
lean_dec(v_indName_708_);
lean_dec_ref(v_val_707_);
lean_dec_ref(v_motive_706_);
lean_dec_ref(v_ism2_705_);
lean_dec(v___x_704_);
lean_dec_ref(v_alts_703_);
lean_dec_ref(v_params_702_);
lean_dec(v_tail_701_);
v___x_721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_721_, 0, v_bs_714_);
return v___x_721_;
}
else
{
lean_object* v___x_722_; uint8_t v___x_723_; uint8_t v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v_v_727_; lean_object* v___x_728_; lean_object* v_bs_x27_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_722_ = l_Lean_instInhabitedExpr;
v___x_723_ = 0;
v___x_724_ = 1;
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v_v_727_ = lean_array_uget(v_bs_714_, v_i_713_);
v___x_728_ = lean_unsigned_to_nat(0u);
v_bs_x27_729_ = lean_array_uset(v_bs_714_, v_i_713_, v___x_728_);
v___x_730_ = lean_usize_to_nat(v_i_713_);
lean_inc(v_tail_701_);
lean_inc(v_v_727_);
v___x_731_ = l_Lean_mkConst(v_v_727_, v_tail_701_);
v___x_732_ = l_Lean_mkAppN(v___x_731_, v_params_702_);
lean_inc(v___y_718_);
lean_inc_ref(v___y_717_);
lean_inc(v___y_716_);
lean_inc_ref(v___y_715_);
lean_inc_ref(v___x_732_);
v___x_733_ = lean_infer_type(v___x_732_, v___y_715_, v___y_716_, v___y_717_, v___y_718_);
if (lean_obj_tag(v___x_733_) == 0)
{
lean_object* v_a_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___f_738_; lean_object* v___x_739_; 
v_a_734_ = lean_ctor_get(v___x_733_, 0);
lean_inc_n(v_a_734_, 2);
lean_dec_ref_known(v___x_733_, 1);
v___x_735_ = lean_box(v___x_723_);
v___x_736_ = lean_box(v___x_720_);
v___x_737_ = lean_box(v___x_724_);
lean_inc_ref(v___x_711_);
lean_inc(v___x_710_);
lean_inc_ref(v_params_702_);
lean_inc(v___x_709_);
lean_inc(v_indName_708_);
lean_inc_ref(v_val_707_);
lean_inc_ref(v_motive_706_);
lean_inc_ref(v_ism2_705_);
lean_inc(v___x_704_);
lean_inc_ref(v_alts_703_);
v___f_738_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed), 27, 20);
lean_closure_set(v___f_738_, 0, v___x_722_);
lean_closure_set(v___f_738_, 1, v_alts_703_);
lean_closure_set(v___f_738_, 2, v___x_730_);
lean_closure_set(v___f_738_, 3, v___x_735_);
lean_closure_set(v___f_738_, 4, v___x_736_);
lean_closure_set(v___f_738_, 5, v___x_737_);
lean_closure_set(v___f_738_, 6, v___x_732_);
lean_closure_set(v___f_738_, 7, v___x_725_);
lean_closure_set(v___f_738_, 8, v___x_704_);
lean_closure_set(v___f_738_, 9, v_ism2_705_);
lean_closure_set(v___f_738_, 10, v_motive_706_);
lean_closure_set(v___f_738_, 11, v_a_734_);
lean_closure_set(v___f_738_, 12, v_val_707_);
lean_closure_set(v___f_738_, 13, v_indName_708_);
lean_closure_set(v___f_738_, 14, v_v_727_);
lean_closure_set(v___f_738_, 15, v___x_709_);
lean_closure_set(v___f_738_, 16, v_params_702_);
lean_closure_set(v___f_738_, 17, v___x_710_);
lean_closure_set(v___f_738_, 18, v___x_711_);
lean_closure_set(v___f_738_, 19, v___x_726_);
v___x_739_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_734_, v___f_738_, v___x_723_, v___y_715_, v___y_716_, v___y_717_, v___y_718_);
if (lean_obj_tag(v___x_739_) == 0)
{
lean_object* v_a_740_; size_t v___x_741_; size_t v___x_742_; lean_object* v___x_743_; 
v_a_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_a_740_);
lean_dec_ref_known(v___x_739_, 1);
v___x_741_ = ((size_t)1ULL);
v___x_742_ = lean_usize_add(v_i_713_, v___x_741_);
v___x_743_ = lean_array_uset(v_bs_x27_729_, v_i_713_, v_a_740_);
v_i_713_ = v___x_742_;
v_bs_714_ = v___x_743_;
goto _start;
}
else
{
lean_object* v_a_745_; lean_object* v___x_747_; uint8_t v_isShared_748_; uint8_t v_isSharedCheck_752_; 
lean_dec_ref(v_bs_x27_729_);
lean_dec_ref(v___x_711_);
lean_dec(v___x_710_);
lean_dec(v___x_709_);
lean_dec(v_indName_708_);
lean_dec_ref(v_val_707_);
lean_dec_ref(v_motive_706_);
lean_dec_ref(v_ism2_705_);
lean_dec(v___x_704_);
lean_dec_ref(v_alts_703_);
lean_dec_ref(v_params_702_);
lean_dec(v_tail_701_);
v_a_745_ = lean_ctor_get(v___x_739_, 0);
v_isSharedCheck_752_ = !lean_is_exclusive(v___x_739_);
if (v_isSharedCheck_752_ == 0)
{
v___x_747_ = v___x_739_;
v_isShared_748_ = v_isSharedCheck_752_;
goto v_resetjp_746_;
}
else
{
lean_inc(v_a_745_);
lean_dec(v___x_739_);
v___x_747_ = lean_box(0);
v_isShared_748_ = v_isSharedCheck_752_;
goto v_resetjp_746_;
}
v_resetjp_746_:
{
lean_object* v___x_750_; 
if (v_isShared_748_ == 0)
{
v___x_750_ = v___x_747_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v_a_745_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
return v___x_750_;
}
}
}
}
else
{
lean_object* v_a_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_760_; 
lean_dec_ref(v___x_732_);
lean_dec(v___x_730_);
lean_dec_ref(v_bs_x27_729_);
lean_dec(v_v_727_);
lean_dec_ref(v___x_711_);
lean_dec(v___x_710_);
lean_dec(v___x_709_);
lean_dec(v_indName_708_);
lean_dec_ref(v_val_707_);
lean_dec_ref(v_motive_706_);
lean_dec_ref(v_ism2_705_);
lean_dec(v___x_704_);
lean_dec_ref(v_alts_703_);
lean_dec_ref(v_params_702_);
lean_dec(v_tail_701_);
v_a_753_ = lean_ctor_get(v___x_733_, 0);
v_isSharedCheck_760_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_760_ == 0)
{
v___x_755_ = v___x_733_;
v_isShared_756_ = v_isSharedCheck_760_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_a_753_);
lean_dec(v___x_733_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_760_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v___x_758_; 
if (v_isShared_756_ == 0)
{
v___x_758_ = v___x_755_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_a_753_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___boxed(lean_object** _args){
lean_object* v_tail_761_ = _args[0];
lean_object* v_params_762_ = _args[1];
lean_object* v_alts_763_ = _args[2];
lean_object* v___x_764_ = _args[3];
lean_object* v_ism2_765_ = _args[4];
lean_object* v_motive_766_ = _args[5];
lean_object* v_val_767_ = _args[6];
lean_object* v_indName_768_ = _args[7];
lean_object* v___x_769_ = _args[8];
lean_object* v___x_770_ = _args[9];
lean_object* v___x_771_ = _args[10];
lean_object* v_sz_772_ = _args[11];
lean_object* v_i_773_ = _args[12];
lean_object* v_bs_774_ = _args[13];
lean_object* v___y_775_ = _args[14];
lean_object* v___y_776_ = _args[15];
lean_object* v___y_777_ = _args[16];
lean_object* v___y_778_ = _args[17];
lean_object* v___y_779_ = _args[18];
_start:
{
size_t v_sz_boxed_780_; size_t v_i_boxed_781_; lean_object* v_res_782_; 
v_sz_boxed_780_ = lean_unbox_usize(v_sz_772_);
lean_dec(v_sz_772_);
v_i_boxed_781_ = lean_unbox_usize(v_i_773_);
lean_dec(v_i_773_);
v_res_782_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_761_, v_params_762_, v_alts_763_, v___x_764_, v_ism2_765_, v_motive_766_, v_val_767_, v_indName_768_, v___x_769_, v___x_770_, v___x_771_, v_sz_boxed_780_, v_i_boxed_781_, v_bs_774_, v___y_775_, v___y_776_, v___y_777_, v___y_778_);
lean_dec(v___y_778_);
lean_dec_ref(v___y_777_);
lean_dec(v___y_776_);
lean_dec_ref(v___y_775_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0(lean_object* v_motive_783_, lean_object* v___x_784_, lean_object* v_a_785_, lean_object* v_ism1_786_, uint8_t v___x_787_, uint8_t v___x_788_, uint8_t v___x_789_, lean_object* v_name_790_, lean_object* v___x_791_, lean_object* v_params_792_, lean_object* v___x_793_, lean_object* v_tail_794_, lean_object* v_alts_795_, lean_object* v_numParams_796_, lean_object* v_ism2_797_, lean_object* v_val_798_, lean_object* v_indName_799_, lean_object* v___x_800_, lean_object* v___x_801_, lean_object* v___x_802_, lean_object* v_heq_803_, lean_object* v___y_804_, lean_object* v___y_805_, lean_object* v___y_806_, lean_object* v___y_807_){
_start:
{
lean_object* v___x_809_; lean_object* v___x_810_; 
lean_inc_ref(v_motive_783_);
v___x_809_ = l_Lean_mkAppN(v_motive_783_, v___x_784_);
v___x_810_ = l_Lean_mkArrow(v_a_785_, v___x_809_, v___y_806_, v___y_807_);
if (lean_obj_tag(v___x_810_) == 0)
{
lean_object* v_a_811_; lean_object* v___x_812_; 
v_a_811_ = lean_ctor_get(v___x_810_, 0);
lean_inc(v_a_811_);
lean_dec_ref_known(v___x_810_, 1);
v___x_812_ = l_Lean_Meta_mkLambdaFVars(v_ism1_786_, v_a_811_, v___x_787_, v___x_788_, v___x_787_, v___x_788_, v___x_789_, v___y_804_, v___y_805_, v___y_806_, v___y_807_);
if (lean_obj_tag(v___x_812_) == 0)
{
lean_object* v_a_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; size_t v_sz_818_; size_t v___x_819_; lean_object* v___x_820_; 
v_a_813_ = lean_ctor_get(v___x_812_, 0);
lean_inc(v_a_813_);
lean_dec_ref_known(v___x_812_, 1);
lean_inc(v___x_791_);
v___x_814_ = l_Lean_mkConst(v_name_790_, v___x_791_);
v___x_815_ = l_Lean_mkAppN(v___x_814_, v_params_792_);
v___x_816_ = l_Lean_Expr_app___override(v___x_815_, v_a_813_);
v___x_817_ = l_Lean_mkAppN(v___x_816_, v_ism1_786_);
v_sz_818_ = lean_array_size(v___x_793_);
v___x_819_ = ((size_t)0ULL);
lean_inc_ref(v_motive_783_);
lean_inc_ref(v_ism2_797_);
lean_inc_ref(v_alts_795_);
lean_inc_ref(v_params_792_);
v___x_820_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_794_, v_params_792_, v_alts_795_, v_numParams_796_, v_ism2_797_, v_motive_783_, v_val_798_, v_indName_799_, v___x_791_, v___x_800_, v___x_801_, v_sz_818_, v___x_819_, v___x_793_, v___y_804_, v___y_805_, v___y_806_, v___y_807_);
if (lean_obj_tag(v___x_820_) == 0)
{
lean_object* v_a_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v_a_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_a_821_);
lean_dec_ref_known(v___x_820_, 1);
v___x_822_ = l_Lean_mkAppN(v___x_817_, v_a_821_);
lean_dec(v_a_821_);
lean_inc_ref(v_heq_803_);
v___x_823_ = l_Lean_Meta_mkEqSymm(v_heq_803_, v___y_804_, v___y_805_, v___y_806_, v___y_807_);
if (lean_obj_tag(v___x_823_) == 0)
{
lean_object* v_a_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v_a_824_ = lean_ctor_get(v___x_823_, 0);
lean_inc(v_a_824_);
lean_dec_ref_known(v___x_823_, 1);
v___x_825_ = l_Lean_Expr_app___override(v___x_822_, v_a_824_);
v___x_826_ = lean_mk_empty_array_with_capacity(v___x_802_);
lean_inc_ref(v___x_826_);
v___x_827_ = lean_array_push(v___x_826_, v_motive_783_);
v___x_828_ = l_Array_append___redArg(v_params_792_, v___x_827_);
lean_dec_ref(v___x_827_);
v___x_829_ = l_Array_append___redArg(v___x_828_, v_ism1_786_);
v___x_830_ = l_Array_append___redArg(v___x_829_, v_ism2_797_);
lean_dec_ref(v_ism2_797_);
v___x_831_ = lean_array_push(v___x_826_, v_heq_803_);
v___x_832_ = l_Array_append___redArg(v___x_830_, v___x_831_);
lean_dec_ref(v___x_831_);
v___x_833_ = l_Array_append___redArg(v___x_832_, v_alts_795_);
lean_dec_ref(v_alts_795_);
v___x_834_ = l_Lean_Meta_mkLambdaFVars(v___x_833_, v___x_825_, v___x_787_, v___x_788_, v___x_787_, v___x_788_, v___x_789_, v___y_804_, v___y_805_, v___y_806_, v___y_807_);
lean_dec_ref(v___x_833_);
return v___x_834_;
}
else
{
lean_dec_ref(v___x_822_);
lean_dec_ref(v_heq_803_);
lean_dec_ref(v_ism2_797_);
lean_dec_ref(v_alts_795_);
lean_dec_ref(v_params_792_);
lean_dec_ref(v_motive_783_);
return v___x_823_;
}
}
else
{
lean_object* v_a_835_; lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_842_; 
lean_dec_ref(v___x_817_);
lean_dec_ref(v_heq_803_);
lean_dec_ref(v_ism2_797_);
lean_dec_ref(v_alts_795_);
lean_dec_ref(v_params_792_);
lean_dec_ref(v_motive_783_);
v_a_835_ = lean_ctor_get(v___x_820_, 0);
v_isSharedCheck_842_ = !lean_is_exclusive(v___x_820_);
if (v_isSharedCheck_842_ == 0)
{
v___x_837_ = v___x_820_;
v_isShared_838_ = v_isSharedCheck_842_;
goto v_resetjp_836_;
}
else
{
lean_inc(v_a_835_);
lean_dec(v___x_820_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_842_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v___x_840_; 
if (v_isShared_838_ == 0)
{
v___x_840_ = v___x_837_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v_a_835_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
else
{
lean_dec_ref(v_heq_803_);
lean_dec_ref(v___x_801_);
lean_dec(v___x_800_);
lean_dec(v_indName_799_);
lean_dec_ref(v_val_798_);
lean_dec_ref(v_ism2_797_);
lean_dec(v_numParams_796_);
lean_dec_ref(v_alts_795_);
lean_dec(v_tail_794_);
lean_dec_ref(v___x_793_);
lean_dec_ref(v_params_792_);
lean_dec(v___x_791_);
lean_dec(v_name_790_);
lean_dec_ref(v_motive_783_);
return v___x_812_;
}
}
else
{
lean_dec_ref(v_heq_803_);
lean_dec_ref(v___x_801_);
lean_dec(v___x_800_);
lean_dec(v_indName_799_);
lean_dec_ref(v_val_798_);
lean_dec_ref(v_ism2_797_);
lean_dec(v_numParams_796_);
lean_dec_ref(v_alts_795_);
lean_dec(v_tail_794_);
lean_dec_ref(v___x_793_);
lean_dec_ref(v_params_792_);
lean_dec(v___x_791_);
lean_dec(v_name_790_);
lean_dec_ref(v_motive_783_);
return v___x_810_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0___boxed(lean_object** _args){
lean_object* v_motive_843_ = _args[0];
lean_object* v___x_844_ = _args[1];
lean_object* v_a_845_ = _args[2];
lean_object* v_ism1_846_ = _args[3];
lean_object* v___x_847_ = _args[4];
lean_object* v___x_848_ = _args[5];
lean_object* v___x_849_ = _args[6];
lean_object* v_name_850_ = _args[7];
lean_object* v___x_851_ = _args[8];
lean_object* v_params_852_ = _args[9];
lean_object* v___x_853_ = _args[10];
lean_object* v_tail_854_ = _args[11];
lean_object* v_alts_855_ = _args[12];
lean_object* v_numParams_856_ = _args[13];
lean_object* v_ism2_857_ = _args[14];
lean_object* v_val_858_ = _args[15];
lean_object* v_indName_859_ = _args[16];
lean_object* v___x_860_ = _args[17];
lean_object* v___x_861_ = _args[18];
lean_object* v___x_862_ = _args[19];
lean_object* v_heq_863_ = _args[20];
lean_object* v___y_864_ = _args[21];
lean_object* v___y_865_ = _args[22];
lean_object* v___y_866_ = _args[23];
lean_object* v___y_867_ = _args[24];
lean_object* v___y_868_ = _args[25];
_start:
{
uint8_t v___x_21181__boxed_869_; uint8_t v___x_21182__boxed_870_; uint8_t v___x_21183__boxed_871_; lean_object* v_res_872_; 
v___x_21181__boxed_869_ = lean_unbox(v___x_847_);
v___x_21182__boxed_870_ = lean_unbox(v___x_848_);
v___x_21183__boxed_871_ = lean_unbox(v___x_849_);
v_res_872_ = l_Lean_mkCasesOnSameCtorHet___lam__0(v_motive_843_, v___x_844_, v_a_845_, v_ism1_846_, v___x_21181__boxed_869_, v___x_21182__boxed_870_, v___x_21183__boxed_871_, v_name_850_, v___x_851_, v_params_852_, v___x_853_, v_tail_854_, v_alts_855_, v_numParams_856_, v_ism2_857_, v_val_858_, v_indName_859_, v___x_860_, v___x_861_, v___x_862_, v_heq_863_, v___y_864_, v___y_865_, v___y_866_, v___y_867_);
lean_dec(v___y_867_);
lean_dec_ref(v___y_866_);
lean_dec(v___y_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___x_862_);
lean_dec_ref(v_ism1_846_);
lean_dec_ref(v___x_844_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1(lean_object* v_indName_873_, lean_object* v_tail_874_, lean_object* v_params_875_, lean_object* v_ism1_876_, lean_object* v_ism2_877_, lean_object* v_motive_878_, lean_object* v___x_879_, uint8_t v___x_880_, uint8_t v___x_881_, uint8_t v___x_882_, lean_object* v_name_883_, lean_object* v___x_884_, lean_object* v___x_885_, lean_object* v_numParams_886_, lean_object* v_val_887_, lean_object* v___x_888_, lean_object* v___x_889_, lean_object* v_alts_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_){
_start:
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
lean_inc(v_indName_873_);
v___x_896_ = l_Lean_mkCtorIdxName(v_indName_873_);
lean_inc(v_tail_874_);
v___x_897_ = l_Lean_mkConst(v___x_896_, v_tail_874_);
lean_inc_ref_n(v_params_875_, 2);
v___x_898_ = l_Array_append___redArg(v_params_875_, v_ism1_876_);
lean_inc_ref(v___x_897_);
v___x_899_ = l_Lean_mkAppN(v___x_897_, v___x_898_);
lean_dec_ref(v___x_898_);
v___x_900_ = l_Array_append___redArg(v_params_875_, v_ism2_877_);
v___x_901_ = l_Lean_mkAppN(v___x_897_, v___x_900_);
lean_dec_ref(v___x_900_);
lean_inc_ref(v___x_901_);
lean_inc_ref(v___x_899_);
v___x_902_ = l_Lean_Meta_mkEq(v___x_899_, v___x_901_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
if (lean_obj_tag(v___x_902_) == 0)
{
lean_object* v_a_903_; lean_object* v___x_904_; 
v_a_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_a_903_);
lean_dec_ref_known(v___x_902_, 1);
lean_inc_ref(v___x_901_);
v___x_904_ = l_Lean_Meta_mkEq(v___x_901_, v___x_899_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
if (lean_obj_tag(v___x_904_) == 0)
{
lean_object* v_a_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___f_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
v_a_905_ = lean_ctor_get(v___x_904_, 0);
lean_inc(v_a_905_);
lean_dec_ref_known(v___x_904_, 1);
v___x_906_ = lean_box(v___x_880_);
v___x_907_ = lean_box(v___x_881_);
v___x_908_ = lean_box(v___x_882_);
v___f_909_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__0___boxed), 26, 20);
lean_closure_set(v___f_909_, 0, v_motive_878_);
lean_closure_set(v___f_909_, 1, v___x_879_);
lean_closure_set(v___f_909_, 2, v_a_905_);
lean_closure_set(v___f_909_, 3, v_ism1_876_);
lean_closure_set(v___f_909_, 4, v___x_906_);
lean_closure_set(v___f_909_, 5, v___x_907_);
lean_closure_set(v___f_909_, 6, v___x_908_);
lean_closure_set(v___f_909_, 7, v_name_883_);
lean_closure_set(v___f_909_, 8, v___x_884_);
lean_closure_set(v___f_909_, 9, v_params_875_);
lean_closure_set(v___f_909_, 10, v___x_885_);
lean_closure_set(v___f_909_, 11, v_tail_874_);
lean_closure_set(v___f_909_, 12, v_alts_890_);
lean_closure_set(v___f_909_, 13, v_numParams_886_);
lean_closure_set(v___f_909_, 14, v_ism2_877_);
lean_closure_set(v___f_909_, 15, v_val_887_);
lean_closure_set(v___f_909_, 16, v_indName_873_);
lean_closure_set(v___f_909_, 17, v___x_888_);
lean_closure_set(v___f_909_, 18, v___x_901_);
lean_closure_set(v___f_909_, 19, v___x_889_);
v___x_910_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v___x_911_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_910_, v_a_903_, v___f_909_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
return v___x_911_;
}
else
{
lean_dec(v_a_903_);
lean_dec_ref(v___x_901_);
lean_dec_ref(v_alts_890_);
lean_dec(v___x_889_);
lean_dec(v___x_888_);
lean_dec_ref(v_val_887_);
lean_dec(v_numParams_886_);
lean_dec_ref(v___x_885_);
lean_dec(v___x_884_);
lean_dec(v_name_883_);
lean_dec_ref(v___x_879_);
lean_dec_ref(v_motive_878_);
lean_dec_ref(v_ism2_877_);
lean_dec_ref(v_ism1_876_);
lean_dec_ref(v_params_875_);
lean_dec(v_tail_874_);
lean_dec(v_indName_873_);
return v___x_904_;
}
}
else
{
lean_dec_ref(v___x_901_);
lean_dec_ref(v___x_899_);
lean_dec_ref(v_alts_890_);
lean_dec(v___x_889_);
lean_dec(v___x_888_);
lean_dec_ref(v_val_887_);
lean_dec(v_numParams_886_);
lean_dec_ref(v___x_885_);
lean_dec(v___x_884_);
lean_dec(v_name_883_);
lean_dec_ref(v___x_879_);
lean_dec_ref(v_motive_878_);
lean_dec_ref(v_ism2_877_);
lean_dec_ref(v_ism1_876_);
lean_dec_ref(v_params_875_);
lean_dec(v_tail_874_);
lean_dec(v_indName_873_);
return v___x_902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1___boxed(lean_object** _args){
lean_object* v_indName_912_ = _args[0];
lean_object* v_tail_913_ = _args[1];
lean_object* v_params_914_ = _args[2];
lean_object* v_ism1_915_ = _args[3];
lean_object* v_ism2_916_ = _args[4];
lean_object* v_motive_917_ = _args[5];
lean_object* v___x_918_ = _args[6];
lean_object* v___x_919_ = _args[7];
lean_object* v___x_920_ = _args[8];
lean_object* v___x_921_ = _args[9];
lean_object* v_name_922_ = _args[10];
lean_object* v___x_923_ = _args[11];
lean_object* v___x_924_ = _args[12];
lean_object* v_numParams_925_ = _args[13];
lean_object* v_val_926_ = _args[14];
lean_object* v___x_927_ = _args[15];
lean_object* v___x_928_ = _args[16];
lean_object* v_alts_929_ = _args[17];
lean_object* v___y_930_ = _args[18];
lean_object* v___y_931_ = _args[19];
lean_object* v___y_932_ = _args[20];
lean_object* v___y_933_ = _args[21];
lean_object* v___y_934_ = _args[22];
_start:
{
uint8_t v___x_21304__boxed_935_; uint8_t v___x_21305__boxed_936_; uint8_t v___x_21306__boxed_937_; lean_object* v_res_938_; 
v___x_21304__boxed_935_ = lean_unbox(v___x_919_);
v___x_21305__boxed_936_ = lean_unbox(v___x_920_);
v___x_21306__boxed_937_ = lean_unbox(v___x_921_);
v_res_938_ = l_Lean_mkCasesOnSameCtorHet___lam__1(v_indName_912_, v_tail_913_, v_params_914_, v_ism1_915_, v_ism2_916_, v_motive_917_, v___x_918_, v___x_21304__boxed_935_, v___x_21305__boxed_936_, v___x_21306__boxed_937_, v_name_922_, v___x_923_, v___x_924_, v_numParams_925_, v_val_926_, v___x_927_, v___x_928_, v_alts_929_, v___y_930_, v___y_931_, v___y_932_, v___y_933_);
lean_dec(v___y_933_);
lean_dec_ref(v___y_932_);
lean_dec(v___y_931_);
lean_dec_ref(v___y_930_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(lean_object* v_snd_939_, lean_object* v_x_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
lean_object* v___x_946_; 
v___x_946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_946_, 0, v_snd_939_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed(lean_object* v_snd_947_, lean_object* v_x_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_, lean_object* v___y_952_, lean_object* v___y_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(v_snd_947_, v_x_948_, v___y_949_, v___y_950_, v___y_951_, v___y_952_);
lean_dec(v___y_952_);
lean_dec_ref(v___y_951_);
lean_dec(v___y_950_);
lean_dec_ref(v___y_949_);
lean_dec_ref(v_x_948_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(size_t v_sz_955_, size_t v_i_956_, lean_object* v_bs_957_){
_start:
{
uint8_t v___x_958_; 
v___x_958_ = lean_usize_dec_lt(v_i_956_, v_sz_955_);
if (v___x_958_ == 0)
{
return v_bs_957_;
}
else
{
lean_object* v_v_959_; lean_object* v_fst_960_; lean_object* v_snd_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_975_; 
v_v_959_ = lean_array_uget(v_bs_957_, v_i_956_);
v_fst_960_ = lean_ctor_get(v_v_959_, 0);
v_snd_961_ = lean_ctor_get(v_v_959_, 1);
v_isSharedCheck_975_ = !lean_is_exclusive(v_v_959_);
if (v_isSharedCheck_975_ == 0)
{
v___x_963_ = v_v_959_;
v_isShared_964_ = v_isSharedCheck_975_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_snd_961_);
lean_inc(v_fst_960_);
lean_dec(v_v_959_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_975_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_965_; lean_object* v_bs_x27_966_; lean_object* v___f_967_; lean_object* v___x_969_; 
v___x_965_ = lean_unsigned_to_nat(0u);
v_bs_x27_966_ = lean_array_uset(v_bs_957_, v_i_956_, v___x_965_);
v___f_967_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed), 7, 1);
lean_closure_set(v___f_967_, 0, v_snd_961_);
if (v_isShared_964_ == 0)
{
lean_ctor_set(v___x_963_, 1, v___f_967_);
v___x_969_ = v___x_963_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v_fst_960_);
lean_ctor_set(v_reuseFailAlloc_974_, 1, v___f_967_);
v___x_969_ = v_reuseFailAlloc_974_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
size_t v___x_970_; size_t v___x_971_; lean_object* v___x_972_; 
v___x_970_ = ((size_t)1ULL);
v___x_971_ = lean_usize_add(v_i_956_, v___x_970_);
v___x_972_ = lean_array_uset(v_bs_x27_966_, v_i_956_, v___x_969_);
v_i_956_ = v___x_971_;
v_bs_957_ = v___x_972_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___boxed(lean_object* v_sz_976_, lean_object* v_i_977_, lean_object* v_bs_978_){
_start:
{
size_t v_sz_boxed_979_; size_t v_i_boxed_980_; lean_object* v_res_981_; 
v_sz_boxed_979_ = lean_unbox_usize(v_sz_976_);
lean_dec(v_sz_976_);
v_i_boxed_980_ = lean_unbox_usize(v_i_977_);
lean_dec(v_i_977_);
v_res_981_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_boxed_979_, v_i_boxed_980_, v_bs_978_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0(lean_object* v___x_982_, lean_object* v___x_983_, lean_object* v_a_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_){
_start:
{
lean_object* v___x_20179__overap_990_; lean_object* v___x_991_; 
v___x_20179__overap_990_ = l_instInhabitedOfMonad___redArg(v___x_982_, v___x_983_);
lean_inc(v___y_988_);
lean_inc_ref(v___y_987_);
lean_inc(v___y_986_);
lean_inc_ref(v___y_985_);
v___x_991_ = lean_apply_5(v___x_20179__overap_990_, v___y_985_, v___y_986_, v___y_987_, v___y_988_, lean_box(0));
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0___boxed(lean_object* v___x_992_, lean_object* v___x_993_, lean_object* v_a_994_, lean_object* v___y_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0(v___x_992_, v___x_993_, v_a_994_, v___y_995_, v___y_996_, v___y_997_, v___y_998_);
lean_dec(v___y_998_);
lean_dec_ref(v___y_997_);
lean_dec(v___y_996_);
lean_dec_ref(v___y_995_);
lean_dec_ref(v_a_994_);
return v_res_1000_;
}
}
static lean_object* _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0(void){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l_instMonadEIO___redArg();
return v___x_1001_;
}
}
static lean_object* _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1(void){
_start:
{
lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1002_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__0);
v___x_1003_ = l_StateRefT_x27_instMonad___redArg(v___x_1002_);
return v___x_1003_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1___boxed(lean_object* v_acc_1008_, lean_object* v_declInfos_1009_, lean_object* v_k_1010_, lean_object* v_kind_1011_, lean_object* v_x_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_){
_start:
{
uint8_t v_kind_boxed_1018_; lean_object* v_res_1019_; 
v_kind_boxed_1018_ = lean_unbox(v_kind_1011_);
v_res_1019_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1(v_acc_1008_, v_declInfos_1009_, v_k_1010_, v_kind_boxed_1018_, v_x_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
lean_dec(v___y_1016_);
lean_dec_ref(v___y_1015_);
lean_dec(v___y_1014_);
lean_dec_ref(v___y_1013_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22(lean_object* v_declInfos_1020_, lean_object* v_k_1021_, uint8_t v_kind_1022_, lean_object* v_acc_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_){
_start:
{
lean_object* v___x_1029_; lean_object* v_toApplicative_1030_; lean_object* v_toFunctor_1031_; lean_object* v_toSeq_1032_; lean_object* v_toSeqLeft_1033_; lean_object* v_toSeqRight_1034_; lean_object* v___f_1035_; lean_object* v___f_1036_; lean_object* v___f_1037_; lean_object* v___f_1038_; lean_object* v___x_1039_; lean_object* v___f_1040_; lean_object* v___f_1041_; lean_object* v___f_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v_toApplicative_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1096_; 
v___x_1029_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1);
v_toApplicative_1030_ = lean_ctor_get(v___x_1029_, 0);
v_toFunctor_1031_ = lean_ctor_get(v_toApplicative_1030_, 0);
v_toSeq_1032_ = lean_ctor_get(v_toApplicative_1030_, 2);
v_toSeqLeft_1033_ = lean_ctor_get(v_toApplicative_1030_, 3);
v_toSeqRight_1034_ = lean_ctor_get(v_toApplicative_1030_, 4);
v___f_1035_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__2));
v___f_1036_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__3));
lean_inc_ref_n(v_toFunctor_1031_, 2);
v___f_1037_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1037_, 0, v_toFunctor_1031_);
v___f_1038_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1038_, 0, v_toFunctor_1031_);
v___x_1039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1039_, 0, v___f_1037_);
lean_ctor_set(v___x_1039_, 1, v___f_1038_);
lean_inc(v_toSeqRight_1034_);
v___f_1040_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1040_, 0, v_toSeqRight_1034_);
lean_inc(v_toSeqLeft_1033_);
v___f_1041_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1041_, 0, v_toSeqLeft_1033_);
lean_inc(v_toSeq_1032_);
v___f_1042_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1042_, 0, v_toSeq_1032_);
v___x_1043_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1039_);
lean_ctor_set(v___x_1043_, 1, v___f_1035_);
lean_ctor_set(v___x_1043_, 2, v___f_1042_);
lean_ctor_set(v___x_1043_, 3, v___f_1041_);
lean_ctor_set(v___x_1043_, 4, v___f_1040_);
v___x_1044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
lean_ctor_set(v___x_1044_, 1, v___f_1036_);
v___x_1045_ = l_StateRefT_x27_instMonad___redArg(v___x_1044_);
v_toApplicative_1046_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1096_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1096_ == 0)
{
lean_object* v_unused_1097_; 
v_unused_1097_ = lean_ctor_get(v___x_1045_, 1);
lean_dec(v_unused_1097_);
v___x_1048_ = v___x_1045_;
v_isShared_1049_ = v_isSharedCheck_1096_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_toApplicative_1046_);
lean_dec(v___x_1045_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1096_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v_toFunctor_1050_; lean_object* v_toSeq_1051_; lean_object* v_toSeqLeft_1052_; lean_object* v_toSeqRight_1053_; lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1094_; 
v_toFunctor_1050_ = lean_ctor_get(v_toApplicative_1046_, 0);
v_toSeq_1051_ = lean_ctor_get(v_toApplicative_1046_, 2);
v_toSeqLeft_1052_ = lean_ctor_get(v_toApplicative_1046_, 3);
v_toSeqRight_1053_ = lean_ctor_get(v_toApplicative_1046_, 4);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_toApplicative_1046_);
if (v_isSharedCheck_1094_ == 0)
{
lean_object* v_unused_1095_; 
v_unused_1095_ = lean_ctor_get(v_toApplicative_1046_, 1);
lean_dec(v_unused_1095_);
v___x_1055_ = v_toApplicative_1046_;
v_isShared_1056_ = v_isSharedCheck_1094_;
goto v_resetjp_1054_;
}
else
{
lean_inc(v_toSeqRight_1053_);
lean_inc(v_toSeqLeft_1052_);
lean_inc(v_toSeq_1051_);
lean_inc(v_toFunctor_1050_);
lean_dec(v_toApplicative_1046_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1094_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
lean_object* v___f_1057_; lean_object* v___f_1058_; lean_object* v___f_1059_; lean_object* v___f_1060_; lean_object* v___x_1061_; lean_object* v___f_1062_; lean_object* v___f_1063_; lean_object* v___f_1064_; lean_object* v___x_1066_; 
v___f_1057_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__4));
v___f_1058_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__5));
lean_inc_ref(v_toFunctor_1050_);
v___f_1059_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1059_, 0, v_toFunctor_1050_);
v___f_1060_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1060_, 0, v_toFunctor_1050_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___f_1059_);
lean_ctor_set(v___x_1061_, 1, v___f_1060_);
v___f_1062_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1062_, 0, v_toSeqRight_1053_);
v___f_1063_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1063_, 0, v_toSeqLeft_1052_);
v___f_1064_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1064_, 0, v_toSeq_1051_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 4, v___f_1062_);
lean_ctor_set(v___x_1055_, 3, v___f_1063_);
lean_ctor_set(v___x_1055_, 2, v___f_1064_);
lean_ctor_set(v___x_1055_, 1, v___f_1057_);
lean_ctor_set(v___x_1055_, 0, v___x_1061_);
v___x_1066_ = v___x_1055_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1061_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v___f_1057_);
lean_ctor_set(v_reuseFailAlloc_1093_, 2, v___f_1064_);
lean_ctor_set(v_reuseFailAlloc_1093_, 3, v___f_1063_);
lean_ctor_set(v_reuseFailAlloc_1093_, 4, v___f_1062_);
v___x_1066_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
lean_object* v___x_1068_; 
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 1, v___f_1058_);
lean_ctor_set(v___x_1048_, 0, v___x_1066_);
v___x_1068_ = v___x_1048_;
goto v_reusejp_1067_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v___x_1066_);
lean_ctor_set(v_reuseFailAlloc_1092_, 1, v___f_1058_);
v___x_1068_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1067_;
}
v_reusejp_1067_:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; uint8_t v___x_1071_; 
v___x_1069_ = lean_array_get_size(v_acc_1023_);
v___x_1070_ = lean_array_get_size(v_declInfos_1020_);
v___x_1071_ = lean_nat_dec_lt(v___x_1069_, v___x_1070_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; 
lean_dec_ref(v___x_1068_);
lean_dec_ref(v_declInfos_1020_);
lean_inc(v___y_1027_);
lean_inc_ref(v___y_1026_);
lean_inc(v___y_1025_);
lean_inc_ref(v___y_1024_);
v___x_1072_ = lean_apply_6(v_k_1021_, v_acc_1023_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_, lean_box(0));
return v___x_1072_;
}
else
{
lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1075_; lean_object* v___f_1076_; lean_object* v___f_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v_snd_1082_; lean_object* v_fst_1083_; lean_object* v_fst_1084_; lean_object* v_snd_1085_; lean_object* v___x_1086_; lean_object* v___f_1087_; lean_object* v___x_1088_; 
v___x_1073_ = lean_box(0);
v___x_1074_ = 0;
v___x_1075_ = l_Lean_instInhabitedExpr;
v___f_1076_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1076_, 0, v___x_1068_);
lean_closure_set(v___f_1076_, 1, v___x_1075_);
v___f_1077_ = lean_alloc_closure((void*)(l_Pi_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1077_, 0, v___f_1076_);
v___x_1078_ = lean_box(v___x_1074_);
v___x_1079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1078_);
lean_ctor_set(v___x_1079_, 1, v___f_1077_);
v___x_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1073_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
v___x_1081_ = lean_array_get(v___x_1080_, v_declInfos_1020_, v___x_1069_);
lean_dec_ref_known(v___x_1080_, 2);
v_snd_1082_ = lean_ctor_get(v___x_1081_, 1);
lean_inc(v_snd_1082_);
v_fst_1083_ = lean_ctor_get(v___x_1081_, 0);
lean_inc(v_fst_1083_);
lean_dec(v___x_1081_);
v_fst_1084_ = lean_ctor_get(v_snd_1082_, 0);
lean_inc(v_fst_1084_);
v_snd_1085_ = lean_ctor_get(v_snd_1082_, 1);
lean_inc(v_snd_1085_);
lean_dec(v_snd_1082_);
v___x_1086_ = lean_box(v_kind_1022_);
lean_inc_ref(v_acc_1023_);
v___f_1087_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1___boxed), 10, 4);
lean_closure_set(v___f_1087_, 0, v_acc_1023_);
lean_closure_set(v___f_1087_, 1, v_declInfos_1020_);
lean_closure_set(v___f_1087_, 2, v_k_1021_);
lean_closure_set(v___f_1087_, 3, v___x_1086_);
lean_inc(v___y_1027_);
lean_inc_ref(v___y_1026_);
lean_inc(v___y_1025_);
lean_inc_ref(v___y_1024_);
v___x_1088_ = lean_apply_6(v_snd_1085_, v_acc_1023_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_, lean_box(0));
if (lean_obj_tag(v___x_1088_) == 0)
{
lean_object* v_a_1089_; uint8_t v___x_1090_; lean_object* v___x_1091_; 
v_a_1089_ = lean_ctor_get(v___x_1088_, 0);
lean_inc(v_a_1089_);
lean_dec_ref_known(v___x_1088_, 1);
v___x_1090_ = lean_unbox(v_fst_1084_);
lean_dec(v_fst_1084_);
v___x_1091_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_1083_, v___x_1090_, v_a_1089_, v___f_1087_, v_kind_1022_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_);
return v___x_1091_;
}
else
{
lean_dec_ref(v___f_1087_);
lean_dec(v_fst_1084_);
lean_dec(v_fst_1083_);
return v___x_1088_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__1(lean_object* v_acc_1098_, lean_object* v_declInfos_1099_, lean_object* v_k_1100_, uint8_t v_kind_1101_, lean_object* v_x_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_, lean_object* v___y_1106_){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_array_push(v_acc_1098_, v_x_1102_);
v___x_1109_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22(v_declInfos_1099_, v_k_1100_, v_kind_1101_, v___x_1108_, v___y_1103_, v___y_1104_, v___y_1105_, v___y_1106_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___boxed(lean_object* v_declInfos_1110_, lean_object* v_k_1111_, lean_object* v_kind_1112_, lean_object* v_acc_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_){
_start:
{
uint8_t v_kind_boxed_1119_; lean_object* v_res_1120_; 
v_kind_boxed_1119_ = lean_unbox(v_kind_1112_);
v_res_1120_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22(v_declInfos_1110_, v_k_1111_, v_kind_boxed_1119_, v_acc_1113_, v___y_1114_, v___y_1115_, v___y_1116_, v___y_1117_);
lean_dec(v___y_1117_);
lean_dec_ref(v___y_1116_);
lean_dec(v___y_1115_);
lean_dec_ref(v___y_1114_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17(lean_object* v_declInfos_1123_, lean_object* v_k_1124_, uint8_t v_kind_1125_, lean_object* v___y_1126_, lean_object* v___y_1127_, lean_object* v___y_1128_, lean_object* v___y_1129_){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = ((lean_object*)(l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___closed__0));
v___x_1132_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22(v_declInfos_1123_, v_k_1124_, v_kind_1125_, v___x_1131_, v___y_1126_, v___y_1127_, v___y_1128_, v___y_1129_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___boxed(lean_object* v_declInfos_1133_, lean_object* v_k_1134_, lean_object* v_kind_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_){
_start:
{
uint8_t v_kind_boxed_1141_; lean_object* v_res_1142_; 
v_kind_boxed_1141_ = lean_unbox(v_kind_1135_);
v_res_1142_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17(v_declInfos_1133_, v_k_1134_, v_kind_boxed_1141_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_);
lean_dec(v___y_1139_);
lean_dec_ref(v___y_1138_);
lean_dec(v___y_1137_);
lean_dec_ref(v___y_1136_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(size_t v_sz_1143_, size_t v_i_1144_, lean_object* v_bs_1145_){
_start:
{
uint8_t v___x_1146_; 
v___x_1146_ = lean_usize_dec_lt(v_i_1144_, v_sz_1143_);
if (v___x_1146_ == 0)
{
return v_bs_1145_;
}
else
{
lean_object* v_v_1147_; lean_object* v_fst_1148_; lean_object* v_snd_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1165_; 
v_v_1147_ = lean_array_uget(v_bs_1145_, v_i_1144_);
v_fst_1148_ = lean_ctor_get(v_v_1147_, 0);
v_snd_1149_ = lean_ctor_get(v_v_1147_, 1);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_v_1147_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1151_ = v_v_1147_;
v_isShared_1152_ = v_isSharedCheck_1165_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_snd_1149_);
lean_inc(v_fst_1148_);
lean_dec(v_v_1147_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1165_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v_bs_x27_1154_; uint8_t v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1153_ = lean_unsigned_to_nat(0u);
v_bs_x27_1154_ = lean_array_uset(v_bs_1145_, v_i_1144_, v___x_1153_);
v___x_1155_ = 0;
v___x_1156_ = lean_box(v___x_1155_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 0, v___x_1156_);
v___x_1158_ = v___x_1151_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v___x_1156_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v_snd_1149_);
v___x_1158_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
lean_object* v___x_1159_; size_t v___x_1160_; size_t v___x_1161_; lean_object* v___x_1162_; 
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v_fst_1148_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
v___x_1160_ = ((size_t)1ULL);
v___x_1161_ = lean_usize_add(v_i_1144_, v___x_1160_);
v___x_1162_ = lean_array_uset(v_bs_x27_1154_, v_i_1144_, v___x_1159_);
v_i_1144_ = v___x_1161_;
v_bs_1145_ = v___x_1162_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___boxed(lean_object* v_sz_1166_, lean_object* v_i_1167_, lean_object* v_bs_1168_){
_start:
{
size_t v_sz_boxed_1169_; size_t v_i_boxed_1170_; lean_object* v_res_1171_; 
v_sz_boxed_1169_ = lean_unbox_usize(v_sz_1166_);
lean_dec(v_sz_1166_);
v_i_boxed_1170_ = lean_unbox_usize(v_i_1167_);
lean_dec(v_i_1167_);
v_res_1171_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(v_sz_boxed_1169_, v_i_boxed_1170_, v_bs_1168_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(lean_object* v_declInfos_1172_, lean_object* v_k_1173_, uint8_t v_kind_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_){
_start:
{
size_t v_sz_1180_; size_t v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; 
v_sz_1180_ = lean_array_size(v_declInfos_1172_);
v___x_1181_ = ((size_t)0ULL);
v___x_1182_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(v_sz_1180_, v___x_1181_, v_declInfos_1172_);
v___x_1183_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17(v___x_1182_, v_k_1173_, v_kind_1174_, v___y_1175_, v___y_1176_, v___y_1177_, v___y_1178_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9___boxed(lean_object* v_declInfos_1184_, lean_object* v_k_1185_, lean_object* v_kind_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_){
_start:
{
uint8_t v_kind_boxed_1192_; lean_object* v_res_1193_; 
v_kind_boxed_1192_ = lean_unbox(v_kind_1186_);
v_res_1193_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(v_declInfos_1184_, v_k_1185_, v_kind_boxed_1192_, v___y_1187_, v___y_1188_, v___y_1189_, v___y_1190_);
lean_dec(v___y_1190_);
lean_dec_ref(v___y_1189_);
lean_dec(v___y_1188_);
lean_dec_ref(v___y_1187_);
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(lean_object* v_declInfos_1194_, lean_object* v_k_1195_, uint8_t v_kind_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_){
_start:
{
size_t v_sz_1202_; size_t v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_sz_1202_ = lean_array_size(v_declInfos_1194_);
v___x_1203_ = ((size_t)0ULL);
v___x_1204_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_1202_, v___x_1203_, v_declInfos_1194_);
v___x_1205_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(v___x_1204_, v_k_1195_, v_kind_1196_, v___y_1197_, v___y_1198_, v___y_1199_, v___y_1200_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7___boxed(lean_object* v_declInfos_1206_, lean_object* v_k_1207_, lean_object* v_kind_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_){
_start:
{
uint8_t v_kind_boxed_1214_; lean_object* v_res_1215_; 
v_kind_boxed_1214_ = lean_unbox(v_kind_1208_);
v_res_1215_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(v_declInfos_1206_, v_k_1207_, v_kind_boxed_1214_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
lean_dec(v___y_1212_);
lean_dec_ref(v___y_1211_);
lean_dec(v___y_1210_);
lean_dec_ref(v___y_1209_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(lean_object* v___x_1217_, lean_object* v_dummy_1218_, lean_object* v___x_1219_, lean_object* v___x_1220_, lean_object* v___x_1221_, lean_object* v_motive_1222_, lean_object* v_zs1_1223_, uint8_t v___x_1224_, uint8_t v___x_1225_, uint8_t v___x_1226_, lean_object* v_v_1227_, lean_object* v___x_1228_, lean_object* v_zs2_1229_, lean_object* v_ctorRet2_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1236_ = l_Lean_mkAppN(v___x_1217_, v_zs2_1229_);
lean_inc(v___y_1234_);
lean_inc_ref(v___y_1233_);
lean_inc(v___y_1232_);
lean_inc_ref(v___y_1231_);
v___x_1237_ = lean_whnf(v_ctorRet2_1230_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_);
if (lean_obj_tag(v___x_1237_) == 0)
{
lean_object* v_a_1238_; lean_object* v_nargs_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v_a_1238_ = lean_ctor_get(v___x_1237_, 0);
lean_inc(v_a_1238_);
lean_dec_ref_known(v___x_1237_, 1);
v_nargs_1239_ = l_Lean_Expr_getAppNumArgs(v_a_1238_);
lean_inc(v_nargs_1239_);
v___x_1240_ = lean_mk_array(v_nargs_1239_, v_dummy_1218_);
v___x_1241_ = lean_nat_sub(v_nargs_1239_, v___x_1219_);
lean_dec(v_nargs_1239_);
v___x_1242_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1238_, v___x_1240_, v___x_1241_);
v___x_1243_ = lean_array_get_size(v___x_1242_);
v___x_1244_ = l_Array_toSubarray___redArg(v___x_1242_, v___x_1220_, v___x_1243_);
v___x_1245_ = l_Subarray_copy___redArg(v___x_1244_);
v___x_1246_ = lean_array_push(v___x_1245_, v___x_1236_);
v___x_1247_ = l_Array_append___redArg(v___x_1221_, v___x_1246_);
lean_dec_ref(v___x_1246_);
v___x_1248_ = l_Lean_mkAppN(v_motive_1222_, v___x_1247_);
lean_dec_ref(v___x_1247_);
v___x_1249_ = l_Array_append___redArg(v_zs1_1223_, v_zs2_1229_);
v___x_1250_ = l_Lean_Meta_mkForallFVars(v___x_1249_, v___x_1248_, v___x_1224_, v___x_1225_, v___x_1225_, v___x_1226_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_);
lean_dec_ref(v___x_1249_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_object* v_a_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1270_; 
v_a_1251_ = lean_ctor_get(v___x_1250_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1250_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1253_ = v___x_1250_;
v_isShared_1254_ = v_isSharedCheck_1270_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_a_1251_);
lean_dec(v___x_1250_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1270_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___y_1256_; 
if (lean_obj_tag(v_v_1227_) == 1)
{
lean_object* v_str_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v_str_1261_ = lean_ctor_get(v_v_1227_, 1);
lean_inc_ref(v_str_1261_);
lean_dec_ref_known(v_v_1227_, 2);
v___x_1262_ = lean_box(0);
v___x_1263_ = l_Lean_Name_str___override(v___x_1262_, v_str_1261_);
v___y_1256_ = v___x_1263_;
goto v___jp_1255_;
}
else
{
lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
lean_dec(v_v_1227_);
v___x_1264_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0));
v___x_1265_ = lean_nat_add(v___x_1228_, v___x_1219_);
v___x_1266_ = l_Nat_reprFast(v___x_1265_);
v___x_1267_ = lean_string_append(v___x_1264_, v___x_1266_);
lean_dec_ref(v___x_1266_);
v___x_1268_ = lean_box(0);
v___x_1269_ = l_Lean_Name_str___override(v___x_1268_, v___x_1267_);
v___y_1256_ = v___x_1269_;
goto v___jp_1255_;
}
v___jp_1255_:
{
lean_object* v___x_1257_; lean_object* v___x_1259_; 
v___x_1257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1257_, 0, v___y_1256_);
lean_ctor_set(v___x_1257_, 1, v_a_1251_);
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 0, v___x_1257_);
v___x_1259_ = v___x_1253_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v___x_1257_);
v___x_1259_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
return v___x_1259_;
}
}
}
}
else
{
lean_object* v_a_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1278_; 
lean_dec(v_v_1227_);
v_a_1271_ = lean_ctor_get(v___x_1250_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1250_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1273_ = v___x_1250_;
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_a_1271_);
lean_dec(v___x_1250_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1276_; 
if (v_isShared_1274_ == 0)
{
v___x_1276_ = v___x_1273_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1271_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
}
else
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1286_; 
lean_dec_ref(v___x_1236_);
lean_dec(v_v_1227_);
lean_dec_ref(v_zs1_1223_);
lean_dec_ref(v_motive_1222_);
lean_dec_ref(v___x_1221_);
lean_dec(v___x_1220_);
lean_dec_ref(v_dummy_1218_);
v_a_1279_ = lean_ctor_get(v___x_1237_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1237_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1281_ = v___x_1237_;
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1237_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1282_ == 0)
{
v___x_1284_ = v___x_1281_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v_a_1279_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed(lean_object** _args){
lean_object* v___x_1287_ = _args[0];
lean_object* v_dummy_1288_ = _args[1];
lean_object* v___x_1289_ = _args[2];
lean_object* v___x_1290_ = _args[3];
lean_object* v___x_1291_ = _args[4];
lean_object* v_motive_1292_ = _args[5];
lean_object* v_zs1_1293_ = _args[6];
lean_object* v___x_1294_ = _args[7];
lean_object* v___x_1295_ = _args[8];
lean_object* v___x_1296_ = _args[9];
lean_object* v_v_1297_ = _args[10];
lean_object* v___x_1298_ = _args[11];
lean_object* v_zs2_1299_ = _args[12];
lean_object* v_ctorRet2_1300_ = _args[13];
lean_object* v___y_1301_ = _args[14];
lean_object* v___y_1302_ = _args[15];
lean_object* v___y_1303_ = _args[16];
lean_object* v___y_1304_ = _args[17];
lean_object* v___y_1305_ = _args[18];
_start:
{
uint8_t v___x_21743__boxed_1306_; uint8_t v___x_21744__boxed_1307_; uint8_t v___x_21745__boxed_1308_; lean_object* v_res_1309_; 
v___x_21743__boxed_1306_ = lean_unbox(v___x_1294_);
v___x_21744__boxed_1307_ = lean_unbox(v___x_1295_);
v___x_21745__boxed_1308_ = lean_unbox(v___x_1296_);
v_res_1309_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(v___x_1287_, v_dummy_1288_, v___x_1289_, v___x_1290_, v___x_1291_, v_motive_1292_, v_zs1_1293_, v___x_21743__boxed_1306_, v___x_21744__boxed_1307_, v___x_21745__boxed_1308_, v_v_1297_, v___x_1298_, v_zs2_1299_, v_ctorRet2_1300_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_);
lean_dec(v___y_1304_);
lean_dec_ref(v___y_1303_);
lean_dec(v___y_1302_);
lean_dec_ref(v___y_1301_);
lean_dec_ref(v_zs2_1299_);
lean_dec(v___x_1298_);
lean_dec(v___x_1289_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(lean_object* v___x_1310_, lean_object* v___x_1311_, lean_object* v___x_1312_, lean_object* v_motive_1313_, uint8_t v___x_1314_, uint8_t v___x_1315_, uint8_t v___x_1316_, lean_object* v_v_1317_, lean_object* v___x_1318_, lean_object* v_a_1319_, lean_object* v_zs1_1320_, lean_object* v_ctorRet1_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_){
_start:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
lean_inc_ref(v___x_1310_);
v___x_1327_ = l_Lean_mkAppN(v___x_1310_, v_zs1_1320_);
lean_inc(v___y_1325_);
lean_inc_ref(v___y_1324_);
lean_inc(v___y_1323_);
lean_inc_ref(v___y_1322_);
v___x_1328_ = lean_whnf(v_ctorRet1_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_object* v_a_1329_; lean_object* v_dummy_1330_; lean_object* v_nargs_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___f_1342_; lean_object* v___x_1343_; 
v_a_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_a_1329_);
lean_dec_ref_known(v___x_1328_, 1);
v_dummy_1330_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0);
v_nargs_1331_ = l_Lean_Expr_getAppNumArgs(v_a_1329_);
lean_inc(v_nargs_1331_);
v___x_1332_ = lean_mk_array(v_nargs_1331_, v_dummy_1330_);
v___x_1333_ = lean_nat_sub(v_nargs_1331_, v___x_1311_);
lean_dec(v_nargs_1331_);
v___x_1334_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1329_, v___x_1332_, v___x_1333_);
v___x_1335_ = lean_array_get_size(v___x_1334_);
lean_inc(v___x_1312_);
v___x_1336_ = l_Array_toSubarray___redArg(v___x_1334_, v___x_1312_, v___x_1335_);
v___x_1337_ = l_Subarray_copy___redArg(v___x_1336_);
v___x_1338_ = lean_array_push(v___x_1337_, v___x_1327_);
v___x_1339_ = lean_box(v___x_1314_);
v___x_1340_ = lean_box(v___x_1315_);
v___x_1341_ = lean_box(v___x_1316_);
v___f_1342_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed), 19, 12);
lean_closure_set(v___f_1342_, 0, v___x_1310_);
lean_closure_set(v___f_1342_, 1, v_dummy_1330_);
lean_closure_set(v___f_1342_, 2, v___x_1311_);
lean_closure_set(v___f_1342_, 3, v___x_1312_);
lean_closure_set(v___f_1342_, 4, v___x_1338_);
lean_closure_set(v___f_1342_, 5, v_motive_1313_);
lean_closure_set(v___f_1342_, 6, v_zs1_1320_);
lean_closure_set(v___f_1342_, 7, v___x_1339_);
lean_closure_set(v___f_1342_, 8, v___x_1340_);
lean_closure_set(v___f_1342_, 9, v___x_1341_);
lean_closure_set(v___f_1342_, 10, v_v_1317_);
lean_closure_set(v___f_1342_, 11, v___x_1318_);
v___x_1343_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_1319_, v___f_1342_, v___x_1314_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_);
return v___x_1343_;
}
else
{
lean_object* v_a_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1351_; 
lean_dec_ref(v___x_1327_);
lean_dec_ref(v_zs1_1320_);
lean_dec_ref(v_a_1319_);
lean_dec(v___x_1318_);
lean_dec(v_v_1317_);
lean_dec_ref(v_motive_1313_);
lean_dec(v___x_1312_);
lean_dec(v___x_1311_);
lean_dec_ref(v___x_1310_);
v_a_1344_ = lean_ctor_get(v___x_1328_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1328_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1346_ = v___x_1328_;
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_a_1344_);
lean_dec(v___x_1328_);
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
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed(lean_object** _args){
lean_object* v___x_1352_ = _args[0];
lean_object* v___x_1353_ = _args[1];
lean_object* v___x_1354_ = _args[2];
lean_object* v_motive_1355_ = _args[3];
lean_object* v___x_1356_ = _args[4];
lean_object* v___x_1357_ = _args[5];
lean_object* v___x_1358_ = _args[6];
lean_object* v_v_1359_ = _args[7];
lean_object* v___x_1360_ = _args[8];
lean_object* v_a_1361_ = _args[9];
lean_object* v_zs1_1362_ = _args[10];
lean_object* v_ctorRet1_1363_ = _args[11];
lean_object* v___y_1364_ = _args[12];
lean_object* v___y_1365_ = _args[13];
lean_object* v___y_1366_ = _args[14];
lean_object* v___y_1367_ = _args[15];
lean_object* v___y_1368_ = _args[16];
_start:
{
uint8_t v___x_21884__boxed_1369_; uint8_t v___x_21885__boxed_1370_; uint8_t v___x_21886__boxed_1371_; lean_object* v_res_1372_; 
v___x_21884__boxed_1369_ = lean_unbox(v___x_1356_);
v___x_21885__boxed_1370_ = lean_unbox(v___x_1357_);
v___x_21886__boxed_1371_ = lean_unbox(v___x_1358_);
v_res_1372_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(v___x_1352_, v___x_1353_, v___x_1354_, v_motive_1355_, v___x_21884__boxed_1369_, v___x_21885__boxed_1370_, v___x_21886__boxed_1371_, v_v_1359_, v___x_1360_, v_a_1361_, v_zs1_1362_, v_ctorRet1_1363_, v___y_1364_, v___y_1365_, v___y_1366_, v___y_1367_);
lean_dec(v___y_1367_);
lean_dec_ref(v___y_1366_);
lean_dec(v___y_1365_);
lean_dec_ref(v___y_1364_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(lean_object* v_tail_1373_, lean_object* v_params_1374_, lean_object* v___x_1375_, lean_object* v_motive_1376_, size_t v_sz_1377_, size_t v_i_1378_, lean_object* v_bs_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_){
_start:
{
uint8_t v___x_1385_; 
v___x_1385_ = lean_usize_dec_lt(v_i_1378_, v_sz_1377_);
if (v___x_1385_ == 0)
{
lean_object* v___x_1386_; 
lean_dec_ref(v_motive_1376_);
lean_dec(v___x_1375_);
lean_dec(v_tail_1373_);
v___x_1386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1386_, 0, v_bs_1379_);
return v___x_1386_;
}
else
{
uint8_t v___x_1387_; uint8_t v___x_1388_; lean_object* v___x_1389_; lean_object* v_v_1390_; lean_object* v___x_1391_; lean_object* v_bs_x27_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1387_ = 0;
v___x_1388_ = 1;
v___x_1389_ = lean_unsigned_to_nat(1u);
v_v_1390_ = lean_array_uget(v_bs_1379_, v_i_1378_);
v___x_1391_ = lean_unsigned_to_nat(0u);
v_bs_x27_1392_ = lean_array_uset(v_bs_1379_, v_i_1378_, v___x_1391_);
v___x_1393_ = lean_usize_to_nat(v_i_1378_);
lean_inc(v_tail_1373_);
lean_inc(v_v_1390_);
v___x_1394_ = l_Lean_mkConst(v_v_1390_, v_tail_1373_);
v___x_1395_ = l_Lean_mkAppN(v___x_1394_, v_params_1374_);
lean_inc(v___y_1383_);
lean_inc_ref(v___y_1382_);
lean_inc(v___y_1381_);
lean_inc_ref(v___y_1380_);
lean_inc_ref(v___x_1395_);
v___x_1396_ = lean_infer_type(v___x_1395_, v___y_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
if (lean_obj_tag(v___x_1396_) == 0)
{
lean_object* v_a_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___f_1401_; lean_object* v___x_1402_; 
v_a_1397_ = lean_ctor_get(v___x_1396_, 0);
lean_inc_n(v_a_1397_, 2);
lean_dec_ref_known(v___x_1396_, 1);
v___x_1398_ = lean_box(v___x_1387_);
v___x_1399_ = lean_box(v___x_1385_);
v___x_1400_ = lean_box(v___x_1388_);
lean_inc_ref(v_motive_1376_);
lean_inc(v___x_1375_);
v___f_1401_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed), 17, 10);
lean_closure_set(v___f_1401_, 0, v___x_1395_);
lean_closure_set(v___f_1401_, 1, v___x_1389_);
lean_closure_set(v___f_1401_, 2, v___x_1375_);
lean_closure_set(v___f_1401_, 3, v_motive_1376_);
lean_closure_set(v___f_1401_, 4, v___x_1398_);
lean_closure_set(v___f_1401_, 5, v___x_1399_);
lean_closure_set(v___f_1401_, 6, v___x_1400_);
lean_closure_set(v___f_1401_, 7, v_v_1390_);
lean_closure_set(v___f_1401_, 8, v___x_1393_);
lean_closure_set(v___f_1401_, 9, v_a_1397_);
v___x_1402_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_1397_, v___f_1401_, v___x_1387_, v___y_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
if (lean_obj_tag(v___x_1402_) == 0)
{
lean_object* v_a_1403_; size_t v___x_1404_; size_t v___x_1405_; lean_object* v___x_1406_; 
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
lean_inc(v_a_1403_);
lean_dec_ref_known(v___x_1402_, 1);
v___x_1404_ = ((size_t)1ULL);
v___x_1405_ = lean_usize_add(v_i_1378_, v___x_1404_);
v___x_1406_ = lean_array_uset(v_bs_x27_1392_, v_i_1378_, v_a_1403_);
v_i_1378_ = v___x_1405_;
v_bs_1379_ = v___x_1406_;
goto _start;
}
else
{
lean_object* v_a_1408_; lean_object* v___x_1410_; uint8_t v_isShared_1411_; uint8_t v_isSharedCheck_1415_; 
lean_dec_ref(v_bs_x27_1392_);
lean_dec_ref(v_motive_1376_);
lean_dec(v___x_1375_);
lean_dec(v_tail_1373_);
v_a_1408_ = lean_ctor_get(v___x_1402_, 0);
v_isSharedCheck_1415_ = !lean_is_exclusive(v___x_1402_);
if (v_isSharedCheck_1415_ == 0)
{
v___x_1410_ = v___x_1402_;
v_isShared_1411_ = v_isSharedCheck_1415_;
goto v_resetjp_1409_;
}
else
{
lean_inc(v_a_1408_);
lean_dec(v___x_1402_);
v___x_1410_ = lean_box(0);
v_isShared_1411_ = v_isSharedCheck_1415_;
goto v_resetjp_1409_;
}
v_resetjp_1409_:
{
lean_object* v___x_1413_; 
if (v_isShared_1411_ == 0)
{
v___x_1413_ = v___x_1410_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1414_; 
v_reuseFailAlloc_1414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1414_, 0, v_a_1408_);
v___x_1413_ = v_reuseFailAlloc_1414_;
goto v_reusejp_1412_;
}
v_reusejp_1412_:
{
return v___x_1413_;
}
}
}
}
else
{
lean_object* v_a_1416_; lean_object* v___x_1418_; uint8_t v_isShared_1419_; uint8_t v_isSharedCheck_1423_; 
lean_dec_ref(v___x_1395_);
lean_dec(v___x_1393_);
lean_dec_ref(v_bs_x27_1392_);
lean_dec(v_v_1390_);
lean_dec_ref(v_motive_1376_);
lean_dec(v___x_1375_);
lean_dec(v_tail_1373_);
v_a_1416_ = lean_ctor_get(v___x_1396_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1418_ = v___x_1396_;
v_isShared_1419_ = v_isSharedCheck_1423_;
goto v_resetjp_1417_;
}
else
{
lean_inc(v_a_1416_);
lean_dec(v___x_1396_);
v___x_1418_ = lean_box(0);
v_isShared_1419_ = v_isSharedCheck_1423_;
goto v_resetjp_1417_;
}
v_resetjp_1417_:
{
lean_object* v___x_1421_; 
if (v_isShared_1419_ == 0)
{
v___x_1421_ = v___x_1418_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_a_1416_);
v___x_1421_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
return v___x_1421_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___boxed(lean_object* v_tail_1424_, lean_object* v_params_1425_, lean_object* v___x_1426_, lean_object* v_motive_1427_, lean_object* v_sz_1428_, lean_object* v_i_1429_, lean_object* v_bs_1430_, lean_object* v___y_1431_, lean_object* v___y_1432_, lean_object* v___y_1433_, lean_object* v___y_1434_, lean_object* v___y_1435_){
_start:
{
size_t v_sz_boxed_1436_; size_t v_i_boxed_1437_; lean_object* v_res_1438_; 
v_sz_boxed_1436_ = lean_unbox_usize(v_sz_1428_);
lean_dec(v_sz_1428_);
v_i_boxed_1437_ = lean_unbox_usize(v_i_1429_);
lean_dec(v_i_1429_);
v_res_1438_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_1424_, v_params_1425_, v___x_1426_, v_motive_1427_, v_sz_boxed_1436_, v_i_boxed_1437_, v_bs_1430_, v___y_1431_, v___y_1432_, v___y_1433_, v___y_1434_);
lean_dec(v___y_1434_);
lean_dec_ref(v___y_1433_);
lean_dec(v___y_1432_);
lean_dec_ref(v___y_1431_);
lean_dec_ref(v_params_1425_);
return v_res_1438_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2(lean_object* v_ctors_1439_, lean_object* v_indName_1440_, lean_object* v_tail_1441_, lean_object* v_params_1442_, lean_object* v_ism1_1443_, lean_object* v_ism2_1444_, lean_object* v___x_1445_, uint8_t v___x_1446_, uint8_t v___x_1447_, uint8_t v___x_1448_, lean_object* v_name_1449_, lean_object* v___x_1450_, lean_object* v_numParams_1451_, lean_object* v_val_1452_, lean_object* v___x_1453_, lean_object* v___x_1454_, lean_object* v_motive_1455_, lean_object* v___y_1456_, lean_object* v___y_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_){
_start:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___f_1465_; size_t v_sz_1466_; size_t v___x_1467_; lean_object* v___x_1468_; 
v___x_1461_ = lean_array_mk(v_ctors_1439_);
v___x_1462_ = lean_box(v___x_1446_);
v___x_1463_ = lean_box(v___x_1447_);
v___x_1464_ = lean_box(v___x_1448_);
lean_inc(v_numParams_1451_);
lean_inc_ref(v___x_1461_);
lean_inc_ref(v_motive_1455_);
lean_inc_ref(v_params_1442_);
lean_inc(v_tail_1441_);
v___f_1465_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__1___boxed), 23, 17);
lean_closure_set(v___f_1465_, 0, v_indName_1440_);
lean_closure_set(v___f_1465_, 1, v_tail_1441_);
lean_closure_set(v___f_1465_, 2, v_params_1442_);
lean_closure_set(v___f_1465_, 3, v_ism1_1443_);
lean_closure_set(v___f_1465_, 4, v_ism2_1444_);
lean_closure_set(v___f_1465_, 5, v_motive_1455_);
lean_closure_set(v___f_1465_, 6, v___x_1445_);
lean_closure_set(v___f_1465_, 7, v___x_1462_);
lean_closure_set(v___f_1465_, 8, v___x_1463_);
lean_closure_set(v___f_1465_, 9, v___x_1464_);
lean_closure_set(v___f_1465_, 10, v_name_1449_);
lean_closure_set(v___f_1465_, 11, v___x_1450_);
lean_closure_set(v___f_1465_, 12, v___x_1461_);
lean_closure_set(v___f_1465_, 13, v_numParams_1451_);
lean_closure_set(v___f_1465_, 14, v_val_1452_);
lean_closure_set(v___f_1465_, 15, v___x_1453_);
lean_closure_set(v___f_1465_, 16, v___x_1454_);
v_sz_1466_ = lean_array_size(v___x_1461_);
v___x_1467_ = ((size_t)0ULL);
v___x_1468_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_1441_, v_params_1442_, v_numParams_1451_, v_motive_1455_, v_sz_1466_, v___x_1467_, v___x_1461_, v___y_1456_, v___y_1457_, v___y_1458_, v___y_1459_);
lean_dec_ref(v_params_1442_);
if (lean_obj_tag(v___x_1468_) == 0)
{
lean_object* v_a_1469_; uint8_t v___x_1470_; lean_object* v___x_1471_; 
v_a_1469_ = lean_ctor_get(v___x_1468_, 0);
lean_inc(v_a_1469_);
lean_dec_ref_known(v___x_1468_, 1);
v___x_1470_ = 0;
v___x_1471_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(v_a_1469_, v___f_1465_, v___x_1470_, v___y_1456_, v___y_1457_, v___y_1458_, v___y_1459_);
return v___x_1471_;
}
else
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
lean_dec_ref(v___f_1465_);
v_a_1472_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1479_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v___x_1468_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1468_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_a_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2___boxed(lean_object** _args){
lean_object* v_ctors_1480_ = _args[0];
lean_object* v_indName_1481_ = _args[1];
lean_object* v_tail_1482_ = _args[2];
lean_object* v_params_1483_ = _args[3];
lean_object* v_ism1_1484_ = _args[4];
lean_object* v_ism2_1485_ = _args[5];
lean_object* v___x_1486_ = _args[6];
lean_object* v___x_1487_ = _args[7];
lean_object* v___x_1488_ = _args[8];
lean_object* v___x_1489_ = _args[9];
lean_object* v_name_1490_ = _args[10];
lean_object* v___x_1491_ = _args[11];
lean_object* v_numParams_1492_ = _args[12];
lean_object* v_val_1493_ = _args[13];
lean_object* v___x_1494_ = _args[14];
lean_object* v___x_1495_ = _args[15];
lean_object* v_motive_1496_ = _args[16];
lean_object* v___y_1497_ = _args[17];
lean_object* v___y_1498_ = _args[18];
lean_object* v___y_1499_ = _args[19];
lean_object* v___y_1500_ = _args[20];
lean_object* v___y_1501_ = _args[21];
_start:
{
uint8_t v___x_22064__boxed_1502_; uint8_t v___x_22065__boxed_1503_; uint8_t v___x_22066__boxed_1504_; lean_object* v_res_1505_; 
v___x_22064__boxed_1502_ = lean_unbox(v___x_1487_);
v___x_22065__boxed_1503_ = lean_unbox(v___x_1488_);
v___x_22066__boxed_1504_ = lean_unbox(v___x_1489_);
v_res_1505_ = l_Lean_mkCasesOnSameCtorHet___lam__2(v_ctors_1480_, v_indName_1481_, v_tail_1482_, v_params_1483_, v_ism1_1484_, v_ism2_1485_, v___x_1486_, v___x_22064__boxed_1502_, v___x_22065__boxed_1503_, v___x_22066__boxed_1504_, v_name_1490_, v___x_1491_, v_numParams_1492_, v_val_1493_, v___x_1494_, v___x_1495_, v_motive_1496_, v___y_1497_, v___y_1498_, v___y_1499_, v___y_1500_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec(v___y_1498_);
lean_dec_ref(v___y_1497_);
return v_res_1505_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3(lean_object* v_ism1_1509_, lean_object* v_head_1510_, lean_object* v_ctors_1511_, lean_object* v_indName_1512_, lean_object* v_tail_1513_, lean_object* v_params_1514_, lean_object* v_name_1515_, lean_object* v___x_1516_, lean_object* v_numParams_1517_, lean_object* v_val_1518_, lean_object* v___x_1519_, lean_object* v___x_1520_, lean_object* v_ism2_1521_, lean_object* v_x_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_){
_start:
{
lean_object* v___x_1528_; lean_object* v___x_1529_; uint8_t v___x_1530_; uint8_t v___x_1531_; uint8_t v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___f_1536_; lean_object* v___x_1537_; 
lean_inc_ref(v_ism1_1509_);
v___x_1528_ = l_Array_append___redArg(v_ism1_1509_, v_ism2_1521_);
v___x_1529_ = l_Lean_mkSort(v_head_1510_);
v___x_1530_ = 0;
v___x_1531_ = 1;
v___x_1532_ = 1;
v___x_1533_ = lean_box(v___x_1530_);
v___x_1534_ = lean_box(v___x_1531_);
v___x_1535_ = lean_box(v___x_1532_);
lean_inc_ref(v___x_1528_);
v___f_1536_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__2___boxed), 22, 16);
lean_closure_set(v___f_1536_, 0, v_ctors_1511_);
lean_closure_set(v___f_1536_, 1, v_indName_1512_);
lean_closure_set(v___f_1536_, 2, v_tail_1513_);
lean_closure_set(v___f_1536_, 3, v_params_1514_);
lean_closure_set(v___f_1536_, 4, v_ism1_1509_);
lean_closure_set(v___f_1536_, 5, v_ism2_1521_);
lean_closure_set(v___f_1536_, 6, v___x_1528_);
lean_closure_set(v___f_1536_, 7, v___x_1533_);
lean_closure_set(v___f_1536_, 8, v___x_1534_);
lean_closure_set(v___f_1536_, 9, v___x_1535_);
lean_closure_set(v___f_1536_, 10, v_name_1515_);
lean_closure_set(v___f_1536_, 11, v___x_1516_);
lean_closure_set(v___f_1536_, 12, v_numParams_1517_);
lean_closure_set(v___f_1536_, 13, v_val_1518_);
lean_closure_set(v___f_1536_, 14, v___x_1519_);
lean_closure_set(v___f_1536_, 15, v___x_1520_);
v___x_1537_ = l_Lean_Meta_mkForallFVars(v___x_1528_, v___x_1529_, v___x_1530_, v___x_1531_, v___x_1531_, v___x_1532_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_);
lean_dec_ref(v___x_1528_);
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_object* v_a_1538_; lean_object* v___x_1539_; uint8_t v___x_1540_; lean_object* v___x_1541_; 
v_a_1538_ = lean_ctor_get(v___x_1537_, 0);
lean_inc(v_a_1538_);
lean_dec_ref_known(v___x_1537_, 1);
v___x_1539_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1));
v___x_1540_ = 0;
v___x_1541_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v___x_1539_, v___x_1532_, v_a_1538_, v___f_1536_, v___x_1540_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_);
return v___x_1541_;
}
else
{
lean_dec_ref(v___f_1536_);
return v___x_1537_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___boxed(lean_object** _args){
lean_object* v_ism1_1542_ = _args[0];
lean_object* v_head_1543_ = _args[1];
lean_object* v_ctors_1544_ = _args[2];
lean_object* v_indName_1545_ = _args[3];
lean_object* v_tail_1546_ = _args[4];
lean_object* v_params_1547_ = _args[5];
lean_object* v_name_1548_ = _args[6];
lean_object* v___x_1549_ = _args[7];
lean_object* v_numParams_1550_ = _args[8];
lean_object* v_val_1551_ = _args[9];
lean_object* v___x_1552_ = _args[10];
lean_object* v___x_1553_ = _args[11];
lean_object* v_ism2_1554_ = _args[12];
lean_object* v_x_1555_ = _args[13];
lean_object* v___y_1556_ = _args[14];
lean_object* v___y_1557_ = _args[15];
lean_object* v___y_1558_ = _args[16];
lean_object* v___y_1559_ = _args[17];
lean_object* v___y_1560_ = _args[18];
_start:
{
lean_object* v_res_1561_; 
v_res_1561_ = l_Lean_mkCasesOnSameCtorHet___lam__3(v_ism1_1542_, v_head_1543_, v_ctors_1544_, v_indName_1545_, v_tail_1546_, v_params_1547_, v_name_1548_, v___x_1549_, v_numParams_1550_, v_val_1551_, v___x_1552_, v___x_1553_, v_ism2_1554_, v_x_1555_, v___y_1556_, v___y_1557_, v___y_1558_, v___y_1559_);
lean_dec(v___y_1559_);
lean_dec_ref(v___y_1558_);
lean_dec(v___y_1557_);
lean_dec_ref(v___y_1556_);
lean_dec_ref(v_x_1555_);
return v_res_1561_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4(lean_object* v_head_1562_, lean_object* v_ctors_1563_, lean_object* v_indName_1564_, lean_object* v_tail_1565_, lean_object* v_params_1566_, lean_object* v_name_1567_, lean_object* v___x_1568_, lean_object* v_numParams_1569_, lean_object* v_val_1570_, lean_object* v___x_1571_, lean_object* v___x_1572_, lean_object* v_t_1573_, lean_object* v___x_1574_, lean_object* v_ism1_1575_, lean_object* v_x_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_){
_start:
{
lean_object* v___f_1582_; uint8_t v___x_1583_; lean_object* v___x_1584_; 
v___f_1582_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__3___boxed), 19, 12);
lean_closure_set(v___f_1582_, 0, v_ism1_1575_);
lean_closure_set(v___f_1582_, 1, v_head_1562_);
lean_closure_set(v___f_1582_, 2, v_ctors_1563_);
lean_closure_set(v___f_1582_, 3, v_indName_1564_);
lean_closure_set(v___f_1582_, 4, v_tail_1565_);
lean_closure_set(v___f_1582_, 5, v_params_1566_);
lean_closure_set(v___f_1582_, 6, v_name_1567_);
lean_closure_set(v___f_1582_, 7, v___x_1568_);
lean_closure_set(v___f_1582_, 8, v_numParams_1569_);
lean_closure_set(v___f_1582_, 9, v_val_1570_);
lean_closure_set(v___f_1582_, 10, v___x_1571_);
lean_closure_set(v___f_1582_, 11, v___x_1572_);
v___x_1583_ = 0;
v___x_1584_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1573_, v___x_1574_, v___f_1582_, v___x_1583_, v___x_1583_, v___y_1577_, v___y_1578_, v___y_1579_, v___y_1580_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4___boxed(lean_object** _args){
lean_object* v_head_1585_ = _args[0];
lean_object* v_ctors_1586_ = _args[1];
lean_object* v_indName_1587_ = _args[2];
lean_object* v_tail_1588_ = _args[3];
lean_object* v_params_1589_ = _args[4];
lean_object* v_name_1590_ = _args[5];
lean_object* v___x_1591_ = _args[6];
lean_object* v_numParams_1592_ = _args[7];
lean_object* v_val_1593_ = _args[8];
lean_object* v___x_1594_ = _args[9];
lean_object* v___x_1595_ = _args[10];
lean_object* v_t_1596_ = _args[11];
lean_object* v___x_1597_ = _args[12];
lean_object* v_ism1_1598_ = _args[13];
lean_object* v_x_1599_ = _args[14];
lean_object* v___y_1600_ = _args[15];
lean_object* v___y_1601_ = _args[16];
lean_object* v___y_1602_ = _args[17];
lean_object* v___y_1603_ = _args[18];
lean_object* v___y_1604_ = _args[19];
_start:
{
lean_object* v_res_1605_; 
v_res_1605_ = l_Lean_mkCasesOnSameCtorHet___lam__4(v_head_1585_, v_ctors_1586_, v_indName_1587_, v_tail_1588_, v_params_1589_, v_name_1590_, v___x_1591_, v_numParams_1592_, v_val_1593_, v___x_1594_, v___x_1595_, v_t_1596_, v___x_1597_, v_ism1_1598_, v_x_1599_, v___y_1600_, v___y_1601_, v___y_1602_, v___y_1603_);
lean_dec(v___y_1603_);
lean_dec_ref(v___y_1602_);
lean_dec(v___y_1601_);
lean_dec_ref(v___y_1600_);
lean_dec_ref(v_x_1599_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5(lean_object* v_numIndices_1606_, lean_object* v___x_1607_, lean_object* v_head_1608_, lean_object* v_ctors_1609_, lean_object* v_indName_1610_, lean_object* v_tail_1611_, lean_object* v_params_1612_, lean_object* v_name_1613_, lean_object* v___x_1614_, lean_object* v_numParams_1615_, lean_object* v_val_1616_, lean_object* v___x_1617_, lean_object* v_x_1618_, lean_object* v_t_1619_, lean_object* v___y_1620_, lean_object* v___y_1621_, lean_object* v___y_1622_, lean_object* v___y_1623_){
_start:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___f_1627_; uint8_t v___x_1628_; lean_object* v___x_1629_; 
v___x_1625_ = lean_nat_add(v_numIndices_1606_, v___x_1607_);
v___x_1626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1625_);
lean_inc_ref(v___x_1626_);
lean_inc_ref(v_t_1619_);
v___f_1627_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__4___boxed), 20, 13);
lean_closure_set(v___f_1627_, 0, v_head_1608_);
lean_closure_set(v___f_1627_, 1, v_ctors_1609_);
lean_closure_set(v___f_1627_, 2, v_indName_1610_);
lean_closure_set(v___f_1627_, 3, v_tail_1611_);
lean_closure_set(v___f_1627_, 4, v_params_1612_);
lean_closure_set(v___f_1627_, 5, v_name_1613_);
lean_closure_set(v___f_1627_, 6, v___x_1614_);
lean_closure_set(v___f_1627_, 7, v_numParams_1615_);
lean_closure_set(v___f_1627_, 8, v_val_1616_);
lean_closure_set(v___f_1627_, 9, v___x_1617_);
lean_closure_set(v___f_1627_, 10, v___x_1607_);
lean_closure_set(v___f_1627_, 11, v_t_1619_);
lean_closure_set(v___f_1627_, 12, v___x_1626_);
v___x_1628_ = 0;
v___x_1629_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1619_, v___x_1626_, v___f_1627_, v___x_1628_, v___x_1628_, v___y_1620_, v___y_1621_, v___y_1622_, v___y_1623_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5___boxed(lean_object** _args){
lean_object* v_numIndices_1630_ = _args[0];
lean_object* v___x_1631_ = _args[1];
lean_object* v_head_1632_ = _args[2];
lean_object* v_ctors_1633_ = _args[3];
lean_object* v_indName_1634_ = _args[4];
lean_object* v_tail_1635_ = _args[5];
lean_object* v_params_1636_ = _args[6];
lean_object* v_name_1637_ = _args[7];
lean_object* v___x_1638_ = _args[8];
lean_object* v_numParams_1639_ = _args[9];
lean_object* v_val_1640_ = _args[10];
lean_object* v___x_1641_ = _args[11];
lean_object* v_x_1642_ = _args[12];
lean_object* v_t_1643_ = _args[13];
lean_object* v___y_1644_ = _args[14];
lean_object* v___y_1645_ = _args[15];
lean_object* v___y_1646_ = _args[16];
lean_object* v___y_1647_ = _args[17];
lean_object* v___y_1648_ = _args[18];
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_Lean_mkCasesOnSameCtorHet___lam__5(v_numIndices_1630_, v___x_1631_, v_head_1632_, v_ctors_1633_, v_indName_1634_, v_tail_1635_, v_params_1636_, v_name_1637_, v___x_1638_, v_numParams_1639_, v_val_1640_, v___x_1641_, v_x_1642_, v_t_1643_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_);
lean_dec(v___y_1647_);
lean_dec_ref(v___y_1646_);
lean_dec(v___y_1645_);
lean_dec_ref(v___y_1644_);
lean_dec_ref(v_x_1642_);
lean_dec(v_numIndices_1630_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6(lean_object* v_numIndices_1652_, lean_object* v_head_1653_, lean_object* v_ctors_1654_, lean_object* v_indName_1655_, lean_object* v_tail_1656_, lean_object* v_name_1657_, lean_object* v___x_1658_, lean_object* v_numParams_1659_, lean_object* v_val_1660_, lean_object* v___x_1661_, lean_object* v_params_1662_, lean_object* v_t_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_){
_start:
{
lean_object* v___x_1669_; lean_object* v___f_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; lean_object* v___x_1673_; 
v___x_1669_ = lean_unsigned_to_nat(1u);
v___f_1670_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__5___boxed), 19, 12);
lean_closure_set(v___f_1670_, 0, v_numIndices_1652_);
lean_closure_set(v___f_1670_, 1, v___x_1669_);
lean_closure_set(v___f_1670_, 2, v_head_1653_);
lean_closure_set(v___f_1670_, 3, v_ctors_1654_);
lean_closure_set(v___f_1670_, 4, v_indName_1655_);
lean_closure_set(v___f_1670_, 5, v_tail_1656_);
lean_closure_set(v___f_1670_, 6, v_params_1662_);
lean_closure_set(v___f_1670_, 7, v_name_1657_);
lean_closure_set(v___f_1670_, 8, v___x_1658_);
lean_closure_set(v___f_1670_, 9, v_numParams_1659_);
lean_closure_set(v___f_1670_, 10, v_val_1660_);
lean_closure_set(v___f_1670_, 11, v___x_1661_);
v___x_1671_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0));
v___x_1672_ = 0;
v___x_1673_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1663_, v___x_1671_, v___f_1670_, v___x_1672_, v___x_1672_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___boxed(lean_object** _args){
lean_object* v_numIndices_1674_ = _args[0];
lean_object* v_head_1675_ = _args[1];
lean_object* v_ctors_1676_ = _args[2];
lean_object* v_indName_1677_ = _args[3];
lean_object* v_tail_1678_ = _args[4];
lean_object* v_name_1679_ = _args[5];
lean_object* v___x_1680_ = _args[6];
lean_object* v_numParams_1681_ = _args[7];
lean_object* v_val_1682_ = _args[8];
lean_object* v___x_1683_ = _args[9];
lean_object* v_params_1684_ = _args[10];
lean_object* v_t_1685_ = _args[11];
lean_object* v___y_1686_ = _args[12];
lean_object* v___y_1687_ = _args[13];
lean_object* v___y_1688_ = _args[14];
lean_object* v___y_1689_ = _args[15];
lean_object* v___y_1690_ = _args[16];
_start:
{
lean_object* v_res_1691_; 
v_res_1691_ = l_Lean_mkCasesOnSameCtorHet___lam__6(v_numIndices_1674_, v_head_1675_, v_ctors_1676_, v_indName_1677_, v_tail_1678_, v_name_1679_, v___x_1680_, v_numParams_1681_, v_val_1682_, v___x_1683_, v_params_1684_, v_t_1685_, v___y_1686_, v___y_1687_, v___y_1688_, v___y_1689_);
lean_dec(v___y_1689_);
lean_dec_ref(v___y_1688_);
lean_dec(v___y_1687_);
lean_dec_ref(v___y_1686_);
return v_res_1691_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7(lean_object* v_a_1692_, lean_object* v_declName_1693_, lean_object* v_levelParams_1694_, uint8_t v___x_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_){
_start:
{
lean_object* v___x_1701_; 
lean_inc(v___y_1699_);
lean_inc_ref(v___y_1698_);
lean_inc_ref(v_a_1692_);
v___x_1701_ = lean_infer_type(v_a_1692_, v___y_1696_, v___y_1697_, v___y_1698_, v___y_1699_);
if (lean_obj_tag(v___x_1701_) == 0)
{
lean_object* v_a_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v_a_1705_; lean_object* v___x_1707_; uint8_t v_isShared_1708_; uint8_t v_isSharedCheck_1713_; 
v_a_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_a_1702_);
lean_dec_ref_known(v___x_1701_, 1);
v___x_1703_ = lean_box(1);
v___x_1704_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_declName_1693_, v_levelParams_1694_, v_a_1702_, v_a_1692_, v___x_1703_, v___y_1699_);
v_a_1705_ = lean_ctor_get(v___x_1704_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1704_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1707_ = v___x_1704_;
v_isShared_1708_ = v_isSharedCheck_1713_;
goto v_resetjp_1706_;
}
else
{
lean_inc(v_a_1705_);
lean_dec(v___x_1704_);
v___x_1707_ = lean_box(0);
v_isShared_1708_ = v_isSharedCheck_1713_;
goto v_resetjp_1706_;
}
v_resetjp_1706_:
{
lean_object* v___x_1710_; 
if (v_isShared_1708_ == 0)
{
lean_ctor_set_tag(v___x_1707_, 1);
v___x_1710_ = v___x_1707_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1705_);
v___x_1710_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
lean_object* v___x_1711_; 
v___x_1711_ = l_Lean_addDecl(v___x_1710_, v___x_1695_, v___y_1698_, v___y_1699_);
lean_dec(v___y_1699_);
lean_dec_ref(v___y_1698_);
return v___x_1711_;
}
}
}
else
{
lean_object* v_a_1714_; lean_object* v___x_1716_; uint8_t v_isShared_1717_; uint8_t v_isSharedCheck_1721_; 
lean_dec(v___y_1699_);
lean_dec_ref(v___y_1698_);
lean_dec(v_levelParams_1694_);
lean_dec(v_declName_1693_);
lean_dec_ref(v_a_1692_);
v_a_1714_ = lean_ctor_get(v___x_1701_, 0);
v_isSharedCheck_1721_ = !lean_is_exclusive(v___x_1701_);
if (v_isSharedCheck_1721_ == 0)
{
v___x_1716_ = v___x_1701_;
v_isShared_1717_ = v_isSharedCheck_1721_;
goto v_resetjp_1715_;
}
else
{
lean_inc(v_a_1714_);
lean_dec(v___x_1701_);
v___x_1716_ = lean_box(0);
v_isShared_1717_ = v_isSharedCheck_1721_;
goto v_resetjp_1715_;
}
v_resetjp_1715_:
{
lean_object* v___x_1719_; 
if (v_isShared_1717_ == 0)
{
v___x_1719_ = v___x_1716_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v_a_1714_);
v___x_1719_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
return v___x_1719_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7___boxed(lean_object* v_a_1722_, lean_object* v_declName_1723_, lean_object* v_levelParams_1724_, lean_object* v___x_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_){
_start:
{
uint8_t v___x_22352__boxed_1731_; lean_object* v_res_1732_; 
v___x_22352__boxed_1731_ = lean_unbox(v___x_1725_);
v_res_1732_ = l_Lean_mkCasesOnSameCtorHet___lam__7(v_a_1722_, v_declName_1723_, v_levelParams_1724_, v___x_22352__boxed_1731_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
return v_res_1732_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(lean_object* v_a_1733_, lean_object* v_a_1734_){
_start:
{
if (lean_obj_tag(v_a_1733_) == 0)
{
lean_object* v___x_1735_; 
v___x_1735_ = l_List_reverse___redArg(v_a_1734_);
return v___x_1735_;
}
else
{
lean_object* v_head_1736_; lean_object* v_tail_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1746_; 
v_head_1736_ = lean_ctor_get(v_a_1733_, 0);
v_tail_1737_ = lean_ctor_get(v_a_1733_, 1);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_a_1733_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1739_ = v_a_1733_;
v_isShared_1740_ = v_isSharedCheck_1746_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_tail_1737_);
lean_inc(v_head_1736_);
lean_dec(v_a_1733_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1746_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1741_; lean_object* v___x_1743_; 
v___x_1741_ = l_Lean_mkLevelParam(v_head_1736_);
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 1, v_a_1734_);
lean_ctor_set(v___x_1739_, 0, v___x_1741_);
v___x_1743_ = v___x_1739_;
goto v_reusejp_1742_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v___x_1741_);
lean_ctor_set(v_reuseFailAlloc_1745_, 1, v_a_1734_);
v___x_1743_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1742_;
}
v_reusejp_1742_:
{
v_a_1733_ = v_tail_1737_;
v_a_1734_ = v___x_1743_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25(lean_object* v_msgData_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_){
_start:
{
lean_object* v___x_1753_; lean_object* v_env_1754_; uint8_t v___x_1755_; lean_object* v_env_1756_; lean_object* v___x_1757_; lean_object* v_toCold_1758_; lean_object* v_mctx_1759_; lean_object* v_lctx_1760_; lean_object* v_options_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v___x_1753_ = lean_st_ref_get(v___y_1751_);
v_env_1754_ = lean_ctor_get(v___x_1753_, 0);
lean_inc_ref(v_env_1754_);
lean_dec(v___x_1753_);
v___x_1755_ = 0;
v_env_1756_ = l_Lean_Environment_setRecordingDeps(v_env_1754_, v___x_1755_);
v___x_1757_ = lean_st_ref_get(v___y_1749_);
v_toCold_1758_ = lean_ctor_get(v___y_1750_, 0);
v_mctx_1759_ = lean_ctor_get(v___x_1757_, 0);
lean_inc_ref(v_mctx_1759_);
lean_dec(v___x_1757_);
v_lctx_1760_ = lean_ctor_get(v___y_1748_, 2);
v_options_1761_ = lean_ctor_get(v_toCold_1758_, 2);
lean_inc_ref(v_options_1761_);
lean_inc_ref(v_lctx_1760_);
v___x_1762_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1762_, 0, v_env_1756_);
lean_ctor_set(v___x_1762_, 1, v_mctx_1759_);
lean_ctor_set(v___x_1762_, 2, v_lctx_1760_);
lean_ctor_set(v___x_1762_, 3, v_options_1761_);
v___x_1763_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1762_);
lean_ctor_set(v___x_1763_, 1, v_msgData_1747_);
v___x_1764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1764_, 0, v___x_1763_);
return v___x_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25___boxed(lean_object* v_msgData_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25(v_msgData_1765_, v___y_1766_, v___y_1767_, v___y_1768_, v___y_1769_);
lean_dec(v___y_1769_);
lean_dec_ref(v___y_1768_);
lean_dec(v___y_1767_);
lean_dec_ref(v___y_1766_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(lean_object* v_msg_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_ref_1778_; lean_object* v___x_1779_; lean_object* v_a_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1788_; 
v_ref_1778_ = lean_ctor_get(v___y_1775_, 2);
v___x_1779_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20_spec__25(v_msg_1772_, v___y_1773_, v___y_1774_, v___y_1775_, v___y_1776_);
v_a_1780_ = lean_ctor_get(v___x_1779_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v___x_1779_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1782_ = v___x_1779_;
v_isShared_1783_ = v_isSharedCheck_1788_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_a_1780_);
lean_dec(v___x_1779_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1788_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1784_; lean_object* v___x_1786_; 
lean_inc(v_ref_1778_);
v___x_1784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1784_, 0, v_ref_1778_);
lean_ctor_set(v___x_1784_, 1, v_a_1780_);
if (v_isShared_1783_ == 0)
{
lean_ctor_set_tag(v___x_1782_, 1);
lean_ctor_set(v___x_1782_, 0, v___x_1784_);
v___x_1786_ = v___x_1782_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1784_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg___boxed(lean_object* v_msg_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_){
_start:
{
lean_object* v_res_1795_; 
v_res_1795_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v_msg_1789_, v___y_1790_, v___y_1791_, v___y_1792_, v___y_1793_);
lean_dec(v___y_1793_);
lean_dec_ref(v___y_1792_);
lean_dec(v___y_1791_);
lean_dec_ref(v___y_1790_);
return v_res_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg(lean_object* v_ref_1796_, lean_object* v_msg_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_, lean_object* v___y_1801_){
_start:
{
lean_object* v_toCold_1803_; lean_object* v_currRecDepth_1804_; lean_object* v_ref_1805_; uint16_t v_optionFlags_1806_; uint8_t v_suppressElabErrors_1807_; uint8_t v_isRecordingDeps_1808_; lean_object* v_ref_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; 
v_toCold_1803_ = lean_ctor_get(v___y_1800_, 0);
v_currRecDepth_1804_ = lean_ctor_get(v___y_1800_, 1);
v_ref_1805_ = lean_ctor_get(v___y_1800_, 2);
v_optionFlags_1806_ = lean_ctor_get_uint16(v___y_1800_, sizeof(void*)*3);
v_suppressElabErrors_1807_ = lean_ctor_get_uint8(v___y_1800_, sizeof(void*)*3 + 2);
v_isRecordingDeps_1808_ = lean_ctor_get_uint8(v___y_1800_, sizeof(void*)*3 + 3);
v_ref_1809_ = l_Lean_replaceRef(v_ref_1796_, v_ref_1805_);
lean_inc(v_currRecDepth_1804_);
lean_inc_ref(v_toCold_1803_);
v___x_1810_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_1810_, 0, v_toCold_1803_);
lean_ctor_set(v___x_1810_, 1, v_currRecDepth_1804_);
lean_ctor_set(v___x_1810_, 2, v_ref_1809_);
lean_ctor_set_uint16(v___x_1810_, sizeof(void*)*3, v_optionFlags_1806_);
lean_ctor_set_uint8(v___x_1810_, sizeof(void*)*3 + 2, v_suppressElabErrors_1807_);
lean_ctor_set_uint8(v___x_1810_, sizeof(void*)*3 + 3, v_isRecordingDeps_1808_);
v___x_1811_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v_msg_1797_, v___y_1798_, v___y_1799_, v___x_1810_, v___y_1801_);
lean_dec_ref_known(v___x_1810_, 3);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg___boxed(lean_object* v_ref_1812_, lean_object* v_msg_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_){
_start:
{
lean_object* v_res_1819_; 
v_res_1819_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg(v_ref_1812_, v_msg_1813_, v___y_1814_, v___y_1815_, v___y_1816_, v___y_1817_);
lean_dec(v___y_1817_);
lean_dec_ref(v___y_1816_);
lean_dec(v___y_1815_);
lean_dec_ref(v___y_1814_);
lean_dec(v_ref_1812_);
return v_res_1819_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0(void){
_start:
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
v___x_1820_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_1821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1820_);
return v___x_1821_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1(void){
_start:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; 
v___x_1822_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_1823_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0);
v___x_1824_ = lean_unsigned_to_nat(0u);
v___x_1825_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_1825_, 0, v___x_1824_);
lean_ctor_set(v___x_1825_, 1, v___x_1824_);
lean_ctor_set(v___x_1825_, 2, v___x_1824_);
lean_ctor_set(v___x_1825_, 3, v___x_1824_);
lean_ctor_set(v___x_1825_, 4, v___x_1823_);
lean_ctor_set(v___x_1825_, 5, v___x_1823_);
lean_ctor_set(v___x_1825_, 6, v___x_1823_);
lean_ctor_set(v___x_1825_, 7, v___x_1823_);
lean_ctor_set(v___x_1825_, 8, v___x_1823_);
lean_ctor_set(v___x_1825_, 9, v___x_1823_);
lean_ctor_set(v___x_1825_, 10, v___x_1823_);
lean_ctor_set(v___x_1825_, 11, v___x_1822_);
return v___x_1825_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2(void){
_start:
{
lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1826_ = lean_unsigned_to_nat(32u);
v___x_1827_ = lean_mk_empty_array_with_capacity(v___x_1826_);
v___x_1828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1828_, 0, v___x_1827_);
return v___x_1828_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3(void){
_start:
{
size_t v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; 
v___x_1829_ = ((size_t)5ULL);
v___x_1830_ = lean_unsigned_to_nat(0u);
v___x_1831_ = lean_unsigned_to_nat(32u);
v___x_1832_ = lean_mk_empty_array_with_capacity(v___x_1831_);
v___x_1833_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__2);
v___x_1834_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1834_, 0, v___x_1833_);
lean_ctor_set(v___x_1834_, 1, v___x_1832_);
lean_ctor_set(v___x_1834_, 2, v___x_1830_);
lean_ctor_set(v___x_1834_, 3, v___x_1830_);
lean_ctor_set_usize(v___x_1834_, 4, v___x_1829_);
return v___x_1834_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4(void){
_start:
{
lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; 
v___x_1835_ = lean_box(1);
v___x_1836_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__3);
v___x_1837_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__0);
v___x_1838_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1837_);
lean_ctor_set(v___x_1838_, 1, v___x_1836_);
lean_ctor_set(v___x_1838_, 2, v___x_1835_);
return v___x_1838_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6(void){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; 
v___x_1840_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__5));
v___x_1841_ = l_Lean_stringToMessageData(v___x_1840_);
return v___x_1841_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8(void){
_start:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1843_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__7));
v___x_1844_ = l_Lean_stringToMessageData(v___x_1843_);
return v___x_1844_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10(void){
_start:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__9));
v___x_1847_ = l_Lean_stringToMessageData(v___x_1846_);
return v___x_1847_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12(void){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1849_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__11));
v___x_1850_ = l_Lean_stringToMessageData(v___x_1849_);
return v___x_1850_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14(void){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1852_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__13));
v___x_1853_ = l_Lean_stringToMessageData(v___x_1852_);
return v___x_1853_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16(void){
_start:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; 
v___x_1855_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__15));
v___x_1856_ = l_Lean_stringToMessageData(v___x_1855_);
return v___x_1856_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18(void){
_start:
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1858_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__17));
v___x_1859_ = l_Lean_stringToMessageData(v___x_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg(lean_object* v_msg_1860_, lean_object* v_declHint_1861_, lean_object* v___y_1862_){
_start:
{
lean_object* v___x_1864_; lean_object* v_env_1865_; uint8_t v___x_1866_; 
v___x_1864_ = lean_st_ref_get(v___y_1862_);
v_env_1865_ = lean_ctor_get(v___x_1864_, 0);
lean_inc_ref(v_env_1865_);
lean_dec(v___x_1864_);
v___x_1866_ = l_Lean_Name_isAnonymous(v_declHint_1861_);
if (v___x_1866_ == 0)
{
uint8_t v_isExporting_1867_; 
v_isExporting_1867_ = lean_ctor_get_uint8(v_env_1865_, sizeof(void*)*13);
if (v_isExporting_1867_ == 0)
{
lean_object* v___x_1868_; 
lean_dec_ref(v_env_1865_);
lean_dec(v_declHint_1861_);
v___x_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1868_, 0, v_msg_1860_);
return v___x_1868_;
}
else
{
lean_object* v___x_1869_; uint8_t v___x_1870_; 
lean_inc_ref(v_env_1865_);
v___x_1869_ = l_Lean_Environment_setExporting(v_env_1865_, v___x_1866_);
lean_inc(v_declHint_1861_);
lean_inc_ref(v___x_1869_);
v___x_1870_ = l_Lean_Environment_contains(v___x_1869_, v_declHint_1861_, v_isExporting_1867_);
if (v___x_1870_ == 0)
{
lean_object* v___x_1871_; 
lean_dec_ref(v___x_1869_);
lean_dec_ref(v_env_1865_);
lean_dec(v_declHint_1861_);
v___x_1871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1871_, 0, v_msg_1860_);
return v___x_1871_;
}
else
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v_c_1877_; lean_object* v___x_1878_; 
v___x_1872_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__1);
v___x_1873_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__4);
v___x_1874_ = l_Lean_Options_empty;
v___x_1875_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1869_);
lean_ctor_set(v___x_1875_, 1, v___x_1872_);
lean_ctor_set(v___x_1875_, 2, v___x_1873_);
lean_ctor_set(v___x_1875_, 3, v___x_1874_);
lean_inc(v_declHint_1861_);
v___x_1876_ = l_Lean_MessageData_ofConstName(v_declHint_1861_, v___x_1866_);
v_c_1877_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_1877_, 0, v___x_1875_);
lean_ctor_set(v_c_1877_, 1, v___x_1876_);
v___x_1878_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_1865_, v_declHint_1861_);
lean_dec_ref(v_env_1865_);
if (lean_obj_tag(v___x_1878_) == 0)
{
lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
lean_dec(v_declHint_1861_);
v___x_1879_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6);
v___x_1880_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1880_, 0, v___x_1879_);
lean_ctor_set(v___x_1880_, 1, v_c_1877_);
v___x_1881_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__8);
v___x_1882_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1880_);
lean_ctor_set(v___x_1882_, 1, v___x_1881_);
v___x_1883_ = l_Lean_MessageData_note(v___x_1882_);
v___x_1884_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1884_, 0, v_msg_1860_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
v___x_1885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1885_, 0, v___x_1884_);
return v___x_1885_;
}
else
{
lean_object* v_val_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1927_; 
v_val_1886_ = lean_ctor_get(v___x_1878_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1878_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1888_ = v___x_1878_;
v_isShared_1889_ = v_isSharedCheck_1927_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_val_1886_);
lean_dec(v___x_1878_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1927_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v_module_1890_; lean_object* v___x_1892_; uint8_t v_isShared_1893_; uint8_t v_isSharedCheck_1925_; 
v_module_1890_ = lean_ctor_get(v_val_1886_, 1);
v_isSharedCheck_1925_ = !lean_is_exclusive(v_val_1886_);
if (v_isSharedCheck_1925_ == 0)
{
lean_object* v_unused_1926_; 
v_unused_1926_ = lean_ctor_get(v_val_1886_, 0);
lean_dec(v_unused_1926_);
v___x_1892_ = v_val_1886_;
v_isShared_1893_ = v_isSharedCheck_1925_;
goto v_resetjp_1891_;
}
else
{
lean_inc(v_module_1890_);
lean_dec(v_val_1886_);
v___x_1892_ = lean_box(0);
v_isShared_1893_ = v_isSharedCheck_1925_;
goto v_resetjp_1891_;
}
v_resetjp_1891_:
{
uint8_t v___x_1894_; 
v___x_1894_ = l_Lean_isPrivateName(v_declHint_1861_);
lean_dec(v_declHint_1861_);
if (v___x_1894_ == 0)
{
lean_object* v___x_1895_; lean_object* v___x_1897_; 
v___x_1895_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__10);
if (v_isShared_1893_ == 0)
{
lean_ctor_set_tag(v___x_1892_, 7);
lean_ctor_set(v___x_1892_, 1, v_c_1877_);
lean_ctor_set(v___x_1892_, 0, v___x_1895_);
v___x_1897_ = v___x_1892_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v___x_1895_);
lean_ctor_set(v_reuseFailAlloc_1909_, 1, v_c_1877_);
v___x_1897_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1907_; 
v___x_1898_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__12);
v___x_1899_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1897_);
lean_ctor_set(v___x_1899_, 1, v___x_1898_);
v___x_1900_ = l_Lean_MessageData_ofName(v_module_1890_);
v___x_1901_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1899_);
lean_ctor_set(v___x_1901_, 1, v___x_1900_);
v___x_1902_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__14);
v___x_1903_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1903_, 0, v___x_1901_);
lean_ctor_set(v___x_1903_, 1, v___x_1902_);
v___x_1904_ = l_Lean_MessageData_note(v___x_1903_);
v___x_1905_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1905_, 0, v_msg_1860_);
lean_ctor_set(v___x_1905_, 1, v___x_1904_);
if (v_isShared_1889_ == 0)
{
lean_ctor_set_tag(v___x_1888_, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1905_);
v___x_1907_ = v___x_1888_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1905_);
v___x_1907_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
return v___x_1907_;
}
}
}
else
{
lean_object* v___x_1910_; lean_object* v___x_1912_; 
v___x_1910_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__6);
if (v_isShared_1893_ == 0)
{
lean_ctor_set_tag(v___x_1892_, 7);
lean_ctor_set(v___x_1892_, 1, v_c_1877_);
lean_ctor_set(v___x_1892_, 0, v___x_1910_);
v___x_1912_ = v___x_1892_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1910_);
lean_ctor_set(v_reuseFailAlloc_1924_, 1, v_c_1877_);
v___x_1912_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1913_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__16);
v___x_1914_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1912_);
lean_ctor_set(v___x_1914_, 1, v___x_1913_);
v___x_1915_ = l_Lean_MessageData_ofName(v_module_1890_);
v___x_1916_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1916_, 0, v___x_1914_);
lean_ctor_set(v___x_1916_, 1, v___x_1915_);
v___x_1917_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___closed__18);
v___x_1918_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1916_);
lean_ctor_set(v___x_1918_, 1, v___x_1917_);
v___x_1919_ = l_Lean_MessageData_note(v___x_1918_);
v___x_1920_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1920_, 0, v_msg_1860_);
lean_ctor_set(v___x_1920_, 1, v___x_1919_);
if (v_isShared_1889_ == 0)
{
lean_ctor_set_tag(v___x_1888_, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1920_);
v___x_1922_ = v___x_1888_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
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
lean_object* v___x_1928_; 
lean_dec_ref(v_env_1865_);
lean_dec(v_declHint_1861_);
v___x_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1928_, 0, v_msg_1860_);
return v___x_1928_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg___boxed(lean_object* v_msg_1929_, lean_object* v_declHint_1930_, lean_object* v___y_1931_, lean_object* v___y_1932_){
_start:
{
lean_object* v_res_1933_; 
v_res_1933_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg(v_msg_1929_, v_declHint_1930_, v___y_1931_);
lean_dec(v___y_1931_);
return v_res_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22(lean_object* v_msg_1934_, lean_object* v_declHint_1935_, lean_object* v___y_1936_, lean_object* v___y_1937_, lean_object* v___y_1938_, lean_object* v___y_1939_){
_start:
{
lean_object* v___x_1941_; lean_object* v_a_1942_; lean_object* v___x_1944_; uint8_t v_isShared_1945_; uint8_t v_isSharedCheck_1951_; 
v___x_1941_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg(v_msg_1934_, v_declHint_1935_, v___y_1939_);
v_a_1942_ = lean_ctor_get(v___x_1941_, 0);
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1941_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1944_ = v___x_1941_;
v_isShared_1945_ = v_isSharedCheck_1951_;
goto v_resetjp_1943_;
}
else
{
lean_inc(v_a_1942_);
lean_dec(v___x_1941_);
v___x_1944_ = lean_box(0);
v_isShared_1945_ = v_isSharedCheck_1951_;
goto v_resetjp_1943_;
}
v_resetjp_1943_:
{
lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1946_ = l_Lean_unknownIdentifierMessageTag;
v___x_1947_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1947_, 0, v___x_1946_);
lean_ctor_set(v___x_1947_, 1, v_a_1942_);
if (v_isShared_1945_ == 0)
{
lean_ctor_set(v___x_1944_, 0, v___x_1947_);
v___x_1949_ = v___x_1944_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v___x_1947_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22___boxed(lean_object* v_msg_1952_, lean_object* v_declHint_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_, lean_object* v___y_1958_){
_start:
{
lean_object* v_res_1959_; 
v_res_1959_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22(v_msg_1952_, v_declHint_1953_, v___y_1954_, v___y_1955_, v___y_1956_, v___y_1957_);
lean_dec(v___y_1957_);
lean_dec_ref(v___y_1956_);
lean_dec(v___y_1955_);
lean_dec_ref(v___y_1954_);
return v_res_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg(lean_object* v_ref_1960_, lean_object* v_msg_1961_, lean_object* v_declHint_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_){
_start:
{
lean_object* v___x_1968_; lean_object* v_a_1969_; lean_object* v___x_1970_; 
v___x_1968_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22(v_msg_1961_, v_declHint_1962_, v___y_1963_, v___y_1964_, v___y_1965_, v___y_1966_);
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1969_);
lean_dec_ref(v___x_1968_);
v___x_1970_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg(v_ref_1960_, v_a_1969_, v___y_1963_, v___y_1964_, v___y_1965_, v___y_1966_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg___boxed(lean_object* v_ref_1971_, lean_object* v_msg_1972_, lean_object* v_declHint_1973_, lean_object* v___y_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_, lean_object* v___y_1977_, lean_object* v___y_1978_){
_start:
{
lean_object* v_res_1979_; 
v_res_1979_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg(v_ref_1971_, v_msg_1972_, v_declHint_1973_, v___y_1974_, v___y_1975_, v___y_1976_, v___y_1977_);
lean_dec(v___y_1977_);
lean_dec_ref(v___y_1976_);
lean_dec(v___y_1975_);
lean_dec_ref(v___y_1974_);
lean_dec(v_ref_1971_);
return v_res_1979_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1(void){
_start:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__0));
v___x_1982_ = l_Lean_stringToMessageData(v___x_1981_);
return v___x_1982_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__2));
v___x_1985_ = l_Lean_stringToMessageData(v___x_1984_);
return v___x_1985_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg(lean_object* v_ref_1986_, lean_object* v_constName_1987_, lean_object* v___y_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_){
_start:
{
lean_object* v___x_1993_; uint8_t v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; 
v___x_1993_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__1);
v___x_1994_ = 0;
lean_inc(v_constName_1987_);
v___x_1995_ = l_Lean_MessageData_ofConstName(v_constName_1987_, v___x_1994_);
v___x_1996_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1996_, 0, v___x_1993_);
lean_ctor_set(v___x_1996_, 1, v___x_1995_);
v___x_1997_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3);
v___x_1998_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1998_, 0, v___x_1996_);
lean_ctor_set(v___x_1998_, 1, v___x_1997_);
v___x_1999_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg(v_ref_1986_, v___x_1998_, v_constName_1987_, v___y_1988_, v___y_1989_, v___y_1990_, v___y_1991_);
return v___x_1999_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___boxed(lean_object* v_ref_2000_, lean_object* v_constName_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg(v_ref_2000_, v_constName_2001_, v___y_2002_, v___y_2003_, v___y_2004_, v___y_2005_);
lean_dec(v___y_2005_);
lean_dec_ref(v___y_2004_);
lean_dec(v___y_2003_);
lean_dec_ref(v___y_2002_);
lean_dec(v_ref_2000_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(lean_object* v_constName_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_){
_start:
{
lean_object* v_ref_2014_; lean_object* v___x_2015_; 
v_ref_2014_ = lean_ctor_get(v___y_2011_, 2);
v___x_2015_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg(v_ref_2014_, v_constName_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_);
return v___x_2015_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg___boxed(lean_object* v_constName_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_){
_start:
{
lean_object* v_res_2022_; 
v_res_2022_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
lean_dec(v___y_2020_);
lean_dec_ref(v___y_2019_);
lean_dec(v___y_2018_);
lean_dec_ref(v___y_2017_);
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(lean_object* v_constName_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_){
_start:
{
lean_object* v___x_2029_; lean_object* v_env_2030_; uint8_t v___x_2031_; lean_object* v___x_2032_; 
v___x_2029_ = lean_st_ref_get(v___y_2027_);
v_env_2030_ = lean_ctor_get(v___x_2029_, 0);
lean_inc_ref(v_env_2030_);
lean_dec(v___x_2029_);
v___x_2031_ = 0;
lean_inc(v_constName_2023_);
v___x_2032_ = l_Lean_Environment_findConstVal_x3f(v_env_2030_, v_constName_2023_, v___x_2031_);
if (lean_obj_tag(v___x_2032_) == 0)
{
lean_object* v___x_2033_; 
v___x_2033_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2023_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_);
return v___x_2033_;
}
else
{
lean_object* v_val_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2041_; 
lean_dec(v_constName_2023_);
v_val_2034_ = lean_ctor_get(v___x_2032_, 0);
v_isSharedCheck_2041_ = !lean_is_exclusive(v___x_2032_);
if (v_isSharedCheck_2041_ == 0)
{
v___x_2036_ = v___x_2032_;
v_isShared_2037_ = v_isSharedCheck_2041_;
goto v_resetjp_2035_;
}
else
{
lean_inc(v_val_2034_);
lean_dec(v___x_2032_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2041_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v___x_2039_; 
if (v_isShared_2037_ == 0)
{
lean_ctor_set_tag(v___x_2036_, 0);
v___x_2039_ = v___x_2036_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v_val_2034_);
v___x_2039_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
return v___x_2039_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1___boxed(lean_object* v_constName_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_){
_start:
{
lean_object* v_res_2048_; 
v_res_2048_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v_constName_2042_, v___y_2043_, v___y_2044_, v___y_2045_, v___y_2046_);
lean_dec(v___y_2046_);
lean_dec_ref(v___y_2045_);
lean_dec(v___y_2044_);
lean_dec_ref(v___y_2043_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(lean_object* v_declName_2049_, uint8_t v_s_2050_, lean_object* v___y_2051_, lean_object* v___y_2052_){
_start:
{
lean_object* v___x_2054_; lean_object* v_env_2055_; lean_object* v_nextMacroScope_2056_; lean_object* v_ngen_2057_; lean_object* v_auxDeclNGen_2058_; lean_object* v_traceState_2059_; lean_object* v_recordedDeps_2060_; lean_object* v_messages_2061_; lean_object* v_infoState_2062_; lean_object* v_snapshotTasks_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2092_; 
v___x_2054_ = lean_st_ref_take(v___y_2052_);
v_env_2055_ = lean_ctor_get(v___x_2054_, 0);
v_nextMacroScope_2056_ = lean_ctor_get(v___x_2054_, 1);
v_ngen_2057_ = lean_ctor_get(v___x_2054_, 2);
v_auxDeclNGen_2058_ = lean_ctor_get(v___x_2054_, 3);
v_traceState_2059_ = lean_ctor_get(v___x_2054_, 4);
v_recordedDeps_2060_ = lean_ctor_get(v___x_2054_, 6);
v_messages_2061_ = lean_ctor_get(v___x_2054_, 7);
v_infoState_2062_ = lean_ctor_get(v___x_2054_, 8);
v_snapshotTasks_2063_ = lean_ctor_get(v___x_2054_, 9);
v_isSharedCheck_2092_ = !lean_is_exclusive(v___x_2054_);
if (v_isSharedCheck_2092_ == 0)
{
lean_object* v_unused_2093_; 
v_unused_2093_ = lean_ctor_get(v___x_2054_, 5);
lean_dec(v_unused_2093_);
v___x_2065_ = v___x_2054_;
v_isShared_2066_ = v_isSharedCheck_2092_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_snapshotTasks_2063_);
lean_inc(v_infoState_2062_);
lean_inc(v_messages_2061_);
lean_inc(v_recordedDeps_2060_);
lean_inc(v_traceState_2059_);
lean_inc(v_auxDeclNGen_2058_);
lean_inc(v_ngen_2057_);
lean_inc(v_nextMacroScope_2056_);
lean_inc(v_env_2055_);
lean_dec(v___x_2054_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2092_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
uint8_t v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2072_; 
v___x_2067_ = 0;
v___x_2068_ = lean_box(0);
v___x_2069_ = l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(v_env_2055_, v_declName_2049_, v_s_2050_, v___x_2067_, v___x_2068_);
v___x_2070_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
if (v_isShared_2066_ == 0)
{
lean_ctor_set(v___x_2065_, 5, v___x_2070_);
lean_ctor_set(v___x_2065_, 0, v___x_2069_);
v___x_2072_ = v___x_2065_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v___x_2069_);
lean_ctor_set(v_reuseFailAlloc_2091_, 1, v_nextMacroScope_2056_);
lean_ctor_set(v_reuseFailAlloc_2091_, 2, v_ngen_2057_);
lean_ctor_set(v_reuseFailAlloc_2091_, 3, v_auxDeclNGen_2058_);
lean_ctor_set(v_reuseFailAlloc_2091_, 4, v_traceState_2059_);
lean_ctor_set(v_reuseFailAlloc_2091_, 5, v___x_2070_);
lean_ctor_set(v_reuseFailAlloc_2091_, 6, v_recordedDeps_2060_);
lean_ctor_set(v_reuseFailAlloc_2091_, 7, v_messages_2061_);
lean_ctor_set(v_reuseFailAlloc_2091_, 8, v_infoState_2062_);
lean_ctor_set(v_reuseFailAlloc_2091_, 9, v_snapshotTasks_2063_);
v___x_2072_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v_mctx_2075_; lean_object* v_zetaDeltaFVarIds_2076_; lean_object* v_postponed_2077_; lean_object* v_diag_2078_; lean_object* v___x_2080_; uint8_t v_isShared_2081_; uint8_t v_isSharedCheck_2089_; 
v___x_2073_ = lean_st_ref_put(v___y_2052_, v___x_2072_);
v___x_2074_ = lean_st_ref_take(v___y_2051_);
v_mctx_2075_ = lean_ctor_get(v___x_2074_, 0);
v_zetaDeltaFVarIds_2076_ = lean_ctor_get(v___x_2074_, 2);
v_postponed_2077_ = lean_ctor_get(v___x_2074_, 3);
v_diag_2078_ = lean_ctor_get(v___x_2074_, 4);
v_isSharedCheck_2089_ = !lean_is_exclusive(v___x_2074_);
if (v_isSharedCheck_2089_ == 0)
{
lean_object* v_unused_2090_; 
v_unused_2090_ = lean_ctor_get(v___x_2074_, 1);
lean_dec(v_unused_2090_);
v___x_2080_ = v___x_2074_;
v_isShared_2081_ = v_isSharedCheck_2089_;
goto v_resetjp_2079_;
}
else
{
lean_inc(v_diag_2078_);
lean_inc(v_postponed_2077_);
lean_inc(v_zetaDeltaFVarIds_2076_);
lean_inc(v_mctx_2075_);
lean_dec(v___x_2074_);
v___x_2080_ = lean_box(0);
v_isShared_2081_ = v_isSharedCheck_2089_;
goto v_resetjp_2079_;
}
v_resetjp_2079_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2085_; 
v___x_2082_ = lean_box(0);
v___x_2083_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
if (v_isShared_2081_ == 0)
{
lean_ctor_set(v___x_2080_, 1, v___x_2083_);
v___x_2085_ = v___x_2080_;
goto v_reusejp_2084_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v_mctx_2075_);
lean_ctor_set(v_reuseFailAlloc_2088_, 1, v___x_2083_);
lean_ctor_set(v_reuseFailAlloc_2088_, 2, v_zetaDeltaFVarIds_2076_);
lean_ctor_set(v_reuseFailAlloc_2088_, 3, v_postponed_2077_);
lean_ctor_set(v_reuseFailAlloc_2088_, 4, v_diag_2078_);
v___x_2085_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2084_;
}
v_reusejp_2084_:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___x_2086_ = lean_st_ref_put(v___y_2051_, v___x_2085_);
v___x_2087_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2082_);
return v___x_2087_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___boxed(lean_object* v_declName_2094_, lean_object* v_s_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_){
_start:
{
uint8_t v_s_boxed_2099_; lean_object* v_res_2100_; 
v_s_boxed_2099_ = lean_unbox(v_s_2095_);
v_res_2100_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_declName_2094_, v_s_boxed_2099_, v___y_2096_, v___y_2097_);
lean_dec(v___y_2097_);
lean_dec(v___y_2096_);
return v_res_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13(lean_object* v_declName_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_){
_start:
{
uint8_t v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = 0;
v___x_2108_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_declName_2101_, v___x_2107_, v___y_2103_, v___y_2105_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13___boxed(lean_object* v_declName_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_){
_start:
{
lean_object* v_res_2115_; 
v_res_2115_ = l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13(v_declName_2109_, v___y_2110_, v___y_2111_, v___y_2112_, v___y_2113_);
lean_dec(v___y_2113_);
lean_dec_ref(v___y_2112_);
lean_dec(v___y_2111_);
lean_dec_ref(v___y_2110_);
return v_res_2115_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1(void){
_start:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; 
v___x_2117_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__0));
v___x_2118_ = l_Lean_stringToMessageData(v___x_2117_);
return v___x_2118_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3(void){
_start:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; 
v___x_2120_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__2));
v___x_2121_ = l_Lean_stringToMessageData(v___x_2120_);
return v___x_2121_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5(void){
_start:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___x_2123_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__4));
v___x_2124_ = l_Lean_stringToMessageData(v___x_2123_);
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg(lean_object* v_attrName_2125_, lean_object* v_declName_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_){
_start:
{
lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; uint8_t v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2132_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1);
v___x_2133_ = l_Lean_MessageData_ofName(v_attrName_2125_);
v___x_2134_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2134_, 0, v___x_2132_);
lean_ctor_set(v___x_2134_, 1, v___x_2133_);
v___x_2135_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3);
v___x_2136_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2134_);
lean_ctor_set(v___x_2136_, 1, v___x_2135_);
v___x_2137_ = 0;
v___x_2138_ = l_Lean_MessageData_ofConstName(v_declName_2126_, v___x_2137_);
v___x_2139_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2136_);
lean_ctor_set(v___x_2139_, 1, v___x_2138_);
v___x_2140_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__5);
v___x_2141_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2141_, 0, v___x_2139_);
lean_ctor_set(v___x_2141_, 1, v___x_2140_);
v___x_2142_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v___x_2141_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___boxed(lean_object* v_attrName_2143_, lean_object* v_declName_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg(v_attrName_2143_, v_declName_2144_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_);
lean_dec(v___y_2148_);
lean_dec_ref(v___y_2147_);
lean_dec(v___y_2146_);
lean_dec_ref(v___y_2145_);
return v_res_2150_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1(void){
_start:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0));
v___x_2153_ = l_Lean_stringToMessageData(v___x_2152_);
return v___x_2153_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3(void){
_start:
{
lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2155_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__2));
v___x_2156_ = l_Lean_stringToMessageData(v___x_2155_);
return v___x_2156_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(lean_object* v_attrName_2157_, lean_object* v_declName_2158_, lean_object* v_asyncPrefix_x3f_2159_, lean_object* v___y_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_){
_start:
{
lean_object* v___y_2166_; 
if (lean_obj_tag(v_asyncPrefix_x3f_2159_) == 0)
{
lean_object* v___x_2179_; 
v___x_2179_ = l_Lean_MessageData_nil;
v___y_2166_ = v___x_2179_;
goto v___jp_2165_;
}
else
{
lean_object* v_val_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; 
v_val_2180_ = lean_ctor_get(v_asyncPrefix_x3f_2159_, 0);
lean_inc(v_val_2180_);
lean_dec_ref_known(v_asyncPrefix_x3f_2159_, 1);
v___x_2181_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__3);
v___x_2182_ = l_Lean_MessageData_ofName(v_val_2180_);
v___x_2183_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2181_);
lean_ctor_set(v___x_2183_, 1, v___x_2182_);
v___x_2184_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg___closed__3);
v___x_2185_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2183_);
lean_ctor_set(v___x_2185_, 1, v___x_2184_);
v___y_2166_ = v___x_2185_;
goto v___jp_2165_;
}
v___jp_2165_:
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; uint8_t v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___x_2167_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__1);
v___x_2168_ = l_Lean_MessageData_ofName(v_attrName_2157_);
v___x_2169_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2167_);
lean_ctor_set(v___x_2169_, 1, v___x_2168_);
v___x_2170_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg___closed__3);
v___x_2171_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2171_, 0, v___x_2169_);
lean_ctor_set(v___x_2171_, 1, v___x_2170_);
v___x_2172_ = 0;
v___x_2173_ = l_Lean_MessageData_ofConstName(v_declName_2158_, v___x_2172_);
v___x_2174_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2174_, 0, v___x_2171_);
lean_ctor_set(v___x_2174_, 1, v___x_2173_);
v___x_2175_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__1);
v___x_2176_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2176_, 0, v___x_2174_);
lean_ctor_set(v___x_2176_, 1, v___x_2175_);
v___x_2177_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2177_, 0, v___x_2176_);
lean_ctor_set(v___x_2177_, 1, v___y_2166_);
v___x_2178_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v___x_2177_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_);
return v___x_2178_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___boxed(lean_object* v_attrName_2186_, lean_object* v_declName_2187_, lean_object* v_asyncPrefix_x3f_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_, lean_object* v___y_2191_, lean_object* v___y_2192_, lean_object* v___y_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(v_attrName_2186_, v_declName_2187_, v_asyncPrefix_x3f_2188_, v___y_2189_, v___y_2190_, v___y_2191_, v___y_2192_);
lean_dec(v___y_2192_);
lean_dec_ref(v___y_2191_);
lean_dec(v___y_2190_);
lean_dec_ref(v___y_2189_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12(lean_object* v_attr_2195_, lean_object* v_decl_2196_, lean_object* v___y_2197_, lean_object* v___y_2198_, lean_object* v___y_2199_, lean_object* v___y_2200_){
_start:
{
lean_object* v___y_2203_; lean_object* v___y_2204_; lean_object* v___x_2247_; lean_object* v_env_2248_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2253_; lean_object* v___x_2263_; 
v___x_2247_ = lean_st_ref_get(v___y_2200_);
v_env_2248_ = lean_ctor_get(v___x_2247_, 0);
lean_inc_ref(v_env_2248_);
lean_dec(v___x_2247_);
v___x_2263_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2248_, v_decl_2196_);
if (lean_obj_tag(v___x_2263_) == 0)
{
v___y_2250_ = v___y_2197_;
v___y_2251_ = v___y_2198_;
v___y_2252_ = v___y_2199_;
v___y_2253_ = v___y_2200_;
goto v___jp_2249_;
}
else
{
lean_object* v_attr_2264_; lean_object* v_toAttributeImplCore_2265_; lean_object* v_name_2266_; lean_object* v___x_2267_; 
lean_dec_ref_known(v___x_2263_, 1);
lean_dec_ref(v_env_2248_);
v_attr_2264_ = lean_ctor_get(v_attr_2195_, 0);
lean_inc_ref(v_attr_2264_);
lean_dec_ref(v_attr_2195_);
v_toAttributeImplCore_2265_ = lean_ctor_get(v_attr_2264_, 0);
lean_inc_ref(v_toAttributeImplCore_2265_);
lean_dec_ref(v_attr_2264_);
v_name_2266_ = lean_ctor_get(v_toAttributeImplCore_2265_, 1);
lean_inc(v_name_2266_);
lean_dec_ref(v_toAttributeImplCore_2265_);
v___x_2267_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg(v_name_2266_, v_decl_2196_, v___y_2197_, v___y_2198_, v___y_2199_, v___y_2200_);
return v___x_2267_;
}
v___jp_2202_:
{
lean_object* v___x_2205_; lean_object* v_ext_2206_; lean_object* v_toEnvExtension_2207_; lean_object* v_env_2208_; lean_object* v_nextMacroScope_2209_; lean_object* v_ngen_2210_; lean_object* v_auxDeclNGen_2211_; lean_object* v_traceState_2212_; lean_object* v_recordedDeps_2213_; lean_object* v_messages_2214_; lean_object* v_infoState_2215_; lean_object* v_snapshotTasks_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2245_; 
v___x_2205_ = lean_st_ref_take(v___y_2204_);
v_ext_2206_ = lean_ctor_get(v_attr_2195_, 1);
lean_inc_ref(v_ext_2206_);
lean_dec_ref(v_attr_2195_);
v_toEnvExtension_2207_ = lean_ctor_get(v_ext_2206_, 0);
v_env_2208_ = lean_ctor_get(v___x_2205_, 0);
v_nextMacroScope_2209_ = lean_ctor_get(v___x_2205_, 1);
v_ngen_2210_ = lean_ctor_get(v___x_2205_, 2);
v_auxDeclNGen_2211_ = lean_ctor_get(v___x_2205_, 3);
v_traceState_2212_ = lean_ctor_get(v___x_2205_, 4);
v_recordedDeps_2213_ = lean_ctor_get(v___x_2205_, 6);
v_messages_2214_ = lean_ctor_get(v___x_2205_, 7);
v_infoState_2215_ = lean_ctor_get(v___x_2205_, 8);
v_snapshotTasks_2216_ = lean_ctor_get(v___x_2205_, 9);
v_isSharedCheck_2245_ = !lean_is_exclusive(v___x_2205_);
if (v_isSharedCheck_2245_ == 0)
{
lean_object* v_unused_2246_; 
v_unused_2246_ = lean_ctor_get(v___x_2205_, 5);
lean_dec(v_unused_2246_);
v___x_2218_ = v___x_2205_;
v_isShared_2219_ = v_isSharedCheck_2245_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_snapshotTasks_2216_);
lean_inc(v_infoState_2215_);
lean_inc(v_messages_2214_);
lean_inc(v_recordedDeps_2213_);
lean_inc(v_traceState_2212_);
lean_inc(v_auxDeclNGen_2211_);
lean_inc(v_ngen_2210_);
lean_inc(v_nextMacroScope_2209_);
lean_inc(v_env_2208_);
lean_dec(v___x_2205_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2245_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v_asyncMode_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2225_; 
v_asyncMode_2220_ = lean_ctor_get(v_toEnvExtension_2207_, 2);
lean_inc(v_asyncMode_2220_);
v___x_2221_ = lean_box(0);
lean_inc(v_decl_2196_);
v___x_2222_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v_ext_2206_, v_env_2208_, v_decl_2196_, v_asyncMode_2220_, v_decl_2196_, v___x_2221_);
lean_dec(v_asyncMode_2220_);
v___x_2223_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 5, v___x_2223_);
lean_ctor_set(v___x_2218_, 0, v___x_2222_);
v___x_2225_ = v___x_2218_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v___x_2222_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v_nextMacroScope_2209_);
lean_ctor_set(v_reuseFailAlloc_2244_, 2, v_ngen_2210_);
lean_ctor_set(v_reuseFailAlloc_2244_, 3, v_auxDeclNGen_2211_);
lean_ctor_set(v_reuseFailAlloc_2244_, 4, v_traceState_2212_);
lean_ctor_set(v_reuseFailAlloc_2244_, 5, v___x_2223_);
lean_ctor_set(v_reuseFailAlloc_2244_, 6, v_recordedDeps_2213_);
lean_ctor_set(v_reuseFailAlloc_2244_, 7, v_messages_2214_);
lean_ctor_set(v_reuseFailAlloc_2244_, 8, v_infoState_2215_);
lean_ctor_set(v_reuseFailAlloc_2244_, 9, v_snapshotTasks_2216_);
v___x_2225_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v_mctx_2228_; lean_object* v_zetaDeltaFVarIds_2229_; lean_object* v_postponed_2230_; lean_object* v_diag_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2242_; 
v___x_2226_ = lean_st_ref_put(v___y_2204_, v___x_2225_);
v___x_2227_ = lean_st_ref_take(v___y_2203_);
v_mctx_2228_ = lean_ctor_get(v___x_2227_, 0);
v_zetaDeltaFVarIds_2229_ = lean_ctor_get(v___x_2227_, 2);
v_postponed_2230_ = lean_ctor_get(v___x_2227_, 3);
v_diag_2231_ = lean_ctor_get(v___x_2227_, 4);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2227_);
if (v_isSharedCheck_2242_ == 0)
{
lean_object* v_unused_2243_; 
v_unused_2243_ = lean_ctor_get(v___x_2227_, 1);
lean_dec(v_unused_2243_);
v___x_2233_ = v___x_2227_;
v_isShared_2234_ = v_isSharedCheck_2242_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_diag_2231_);
lean_inc(v_postponed_2230_);
lean_inc(v_zetaDeltaFVarIds_2229_);
lean_inc(v_mctx_2228_);
lean_dec(v___x_2227_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2242_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2238_; 
v___x_2235_ = lean_box(0);
v___x_2236_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
if (v_isShared_2234_ == 0)
{
lean_ctor_set(v___x_2233_, 1, v___x_2236_);
v___x_2238_ = v___x_2233_;
goto v_reusejp_2237_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_mctx_2228_);
lean_ctor_set(v_reuseFailAlloc_2241_, 1, v___x_2236_);
lean_ctor_set(v_reuseFailAlloc_2241_, 2, v_zetaDeltaFVarIds_2229_);
lean_ctor_set(v_reuseFailAlloc_2241_, 3, v_postponed_2230_);
lean_ctor_set(v_reuseFailAlloc_2241_, 4, v_diag_2231_);
v___x_2238_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2237_;
}
v_reusejp_2237_:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2239_ = lean_st_ref_put(v___y_2203_, v___x_2238_);
v___x_2240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2240_, 0, v___x_2235_);
return v___x_2240_;
}
}
}
}
}
v___jp_2249_:
{
lean_object* v_ext_2254_; lean_object* v_toEnvExtension_2255_; lean_object* v_attr_2256_; lean_object* v_asyncMode_2257_; uint8_t v___x_2258_; 
v_ext_2254_ = lean_ctor_get(v_attr_2195_, 1);
v_toEnvExtension_2255_ = lean_ctor_get(v_ext_2254_, 0);
v_attr_2256_ = lean_ctor_get(v_attr_2195_, 0);
v_asyncMode_2257_ = lean_ctor_get(v_toEnvExtension_2255_, 2);
lean_inc(v_decl_2196_);
lean_inc_ref(v_env_2248_);
v___x_2258_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_2248_, v_decl_2196_, v_asyncMode_2257_);
if (v___x_2258_ == 0)
{
lean_object* v_toAttributeImplCore_2259_; lean_object* v_name_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; 
lean_inc_ref(v_attr_2256_);
lean_dec_ref(v_attr_2195_);
v_toAttributeImplCore_2259_ = lean_ctor_get(v_attr_2256_, 0);
lean_inc_ref(v_toAttributeImplCore_2259_);
lean_dec_ref(v_attr_2256_);
v_name_2260_ = lean_ctor_get(v_toAttributeImplCore_2259_, 1);
lean_inc(v_name_2260_);
lean_dec_ref(v_toAttributeImplCore_2259_);
v___x_2261_ = l_Lean_Environment_asyncPrefix_x3f(v_env_2248_);
v___x_2262_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(v_name_2260_, v_decl_2196_, v___x_2261_, v___y_2250_, v___y_2251_, v___y_2252_, v___y_2253_);
return v___x_2262_;
}
else
{
lean_dec_ref(v_env_2248_);
v___y_2203_ = v___y_2251_;
v___y_2204_ = v___y_2253_;
goto v___jp_2202_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12___boxed(lean_object* v_attr_2268_, lean_object* v_decl_2269_, lean_object* v___y_2270_, lean_object* v___y_2271_, lean_object* v___y_2272_, lean_object* v___y_2273_, lean_object* v___y_2274_){
_start:
{
lean_object* v_res_2275_; 
v_res_2275_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12(v_attr_2268_, v_decl_2269_, v___y_2270_, v___y_2271_, v___y_2272_, v___y_2273_);
lean_dec(v___y_2273_);
lean_dec_ref(v___y_2272_);
lean_dec(v___y_2271_);
lean_dec_ref(v___y_2270_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(lean_object* v_constName_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_){
_start:
{
lean_object* v___x_2282_; lean_object* v_env_2283_; uint8_t v___x_2284_; lean_object* v___x_2285_; 
v___x_2282_ = lean_st_ref_get(v___y_2280_);
v_env_2283_ = lean_ctor_get(v___x_2282_, 0);
lean_inc_ref(v_env_2283_);
lean_dec(v___x_2282_);
v___x_2284_ = 0;
lean_inc(v_constName_2276_);
v___x_2285_ = l_Lean_Environment_find_x3f(v_env_2283_, v_constName_2276_, v___x_2284_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v___x_2286_; 
v___x_2286_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2276_, v___y_2277_, v___y_2278_, v___y_2279_, v___y_2280_);
return v___x_2286_;
}
else
{
lean_object* v_val_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2294_; 
lean_dec(v_constName_2276_);
v_val_2287_ = lean_ctor_get(v___x_2285_, 0);
v_isSharedCheck_2294_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2294_ == 0)
{
v___x_2289_ = v___x_2285_;
v_isShared_2290_ = v_isSharedCheck_2294_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_val_2287_);
lean_dec(v___x_2285_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2294_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
lean_object* v___x_2292_; 
if (v_isShared_2290_ == 0)
{
lean_ctor_set_tag(v___x_2289_, 0);
v___x_2292_ = v___x_2289_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v_val_2287_);
v___x_2292_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2291_;
}
v_reusejp_2291_:
{
return v___x_2292_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0___boxed(lean_object* v_constName_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_){
_start:
{
lean_object* v_res_2301_; 
v_res_2301_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_constName_2295_, v___y_2296_, v___y_2297_, v___y_2298_, v___y_2299_);
lean_dec(v___y_2299_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec_ref(v___y_2296_);
return v_res_2301_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtorHet___closed__3(void){
_start:
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; 
v___x_2305_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__2));
v___x_2306_ = lean_unsigned_to_nat(58u);
v___x_2307_ = lean_unsigned_to_nat(33u);
v___x_2308_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__1));
v___x_2309_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_2310_ = l_mkPanicMessageWithDecl(v___x_2309_, v___x_2308_, v___x_2307_, v___x_2306_, v___x_2305_);
return v___x_2310_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtorHet___closed__5(void){
_start:
{
lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
v___x_2312_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__4));
v___x_2313_ = lean_unsigned_to_nat(60u);
v___x_2314_ = lean_unsigned_to_nat(30u);
v___x_2315_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__1));
v___x_2316_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_2317_ = l_mkPanicMessageWithDecl(v___x_2316_, v___x_2315_, v___x_2314_, v___x_2313_, v___x_2312_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet(lean_object* v_declName_2318_, lean_object* v_indName_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_, lean_object* v_a_2323_){
_start:
{
lean_object* v___x_2325_; 
lean_inc(v_indName_2319_);
v___x_2325_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_indName_2319_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
if (lean_obj_tag(v___x_2325_) == 0)
{
lean_object* v_a_2326_; 
v_a_2326_ = lean_ctor_get(v___x_2325_, 0);
lean_inc(v_a_2326_);
lean_dec_ref_known(v___x_2325_, 1);
if (lean_obj_tag(v_a_2326_) == 5)
{
lean_object* v_val_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2517_; 
v_val_2327_ = lean_ctor_get(v_a_2326_, 0);
v_isSharedCheck_2517_ = !lean_is_exclusive(v_a_2326_);
if (v_isSharedCheck_2517_ == 0)
{
v___x_2329_ = v_a_2326_;
v_isShared_2330_ = v_isSharedCheck_2517_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_val_2327_);
lean_dec(v_a_2326_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2517_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
lean_inc(v_indName_2319_);
v___x_2331_ = l_Lean_mkCasesOnName(v_indName_2319_);
lean_inc(v___x_2331_);
v___x_2332_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v___x_2331_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
if (lean_obj_tag(v___x_2332_) == 0)
{
lean_object* v_a_2333_; lean_object* v_name_2334_; lean_object* v_levelParams_2335_; lean_object* v_type_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
lean_inc(v_a_2333_);
lean_dec_ref_known(v___x_2332_, 1);
v_name_2334_ = lean_ctor_get(v_a_2333_, 0);
lean_inc(v_name_2334_);
v_levelParams_2335_ = lean_ctor_get(v_a_2333_, 1);
lean_inc_n(v_levelParams_2335_, 2);
v_type_2336_ = lean_ctor_get(v_a_2333_, 2);
lean_inc_ref(v_type_2336_);
lean_dec(v_a_2333_);
v___x_2337_ = lean_box(0);
v___x_2338_ = l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(v_levelParams_2335_, v___x_2337_);
if (lean_obj_tag(v___x_2338_) == 1)
{
lean_object* v_head_2339_; lean_object* v_tail_2340_; lean_object* v_numParams_2341_; lean_object* v_numIndices_2342_; lean_object* v_ctors_2343_; lean_object* v___f_2344_; lean_object* v___x_2346_; 
v_head_2339_ = lean_ctor_get(v___x_2338_, 0);
lean_inc(v_head_2339_);
v_tail_2340_ = lean_ctor_get(v___x_2338_, 1);
lean_inc(v_tail_2340_);
v_numParams_2341_ = lean_ctor_get(v_val_2327_, 1);
lean_inc_n(v_numParams_2341_, 2);
v_numIndices_2342_ = lean_ctor_get(v_val_2327_, 2);
lean_inc(v_numIndices_2342_);
v_ctors_2343_ = lean_ctor_get(v_val_2327_, 4);
lean_inc(v_ctors_2343_);
v___f_2344_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__6___boxed), 17, 10);
lean_closure_set(v___f_2344_, 0, v_numIndices_2342_);
lean_closure_set(v___f_2344_, 1, v_head_2339_);
lean_closure_set(v___f_2344_, 2, v_ctors_2343_);
lean_closure_set(v___f_2344_, 3, v_indName_2319_);
lean_closure_set(v___f_2344_, 4, v_tail_2340_);
lean_closure_set(v___f_2344_, 5, v_name_2334_);
lean_closure_set(v___f_2344_, 6, v___x_2338_);
lean_closure_set(v___f_2344_, 7, v_numParams_2341_);
lean_closure_set(v___f_2344_, 8, v_val_2327_);
lean_closure_set(v___f_2344_, 9, v___x_2331_);
if (v_isShared_2330_ == 0)
{
lean_ctor_set_tag(v___x_2329_, 1);
lean_ctor_set(v___x_2329_, 0, v_numParams_2341_);
v___x_2346_ = v___x_2329_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v_numParams_2341_);
v___x_2346_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
uint8_t v___x_2347_; lean_object* v___x_2348_; 
v___x_2347_ = 0;
v___x_2348_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_2336_, v___x_2346_, v___f_2344_, v___x_2347_, v___x_2347_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
if (lean_obj_tag(v___x_2348_) == 0)
{
lean_object* v_a_2349_; lean_object* v___x_2350_; lean_object* v___f_2351_; uint8_t v___y_2353_; uint8_t v___x_2496_; 
v_a_2349_ = lean_ctor_get(v___x_2348_, 0);
lean_inc(v_a_2349_);
lean_dec_ref_known(v___x_2348_, 1);
v___x_2350_ = lean_box(v___x_2347_);
lean_inc(v_declName_2318_);
v___f_2351_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__7___boxed), 9, 4);
lean_closure_set(v___f_2351_, 0, v_a_2349_);
lean_closure_set(v___f_2351_, 1, v_declName_2318_);
lean_closure_set(v___f_2351_, 2, v_levelParams_2335_);
lean_closure_set(v___f_2351_, 3, v___x_2350_);
v___x_2496_ = l_Lean_isPrivateName(v_declName_2318_);
if (v___x_2496_ == 0)
{
uint8_t v___x_2497_; 
v___x_2497_ = 1;
v___y_2353_ = v___x_2497_;
goto v___jp_2352_;
}
else
{
v___y_2353_ = v___x_2347_;
goto v___jp_2352_;
}
v___jp_2352_:
{
lean_object* v___x_2354_; 
v___x_2354_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v___f_2351_, v___y_2353_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_object* v___x_2355_; lean_object* v_env_2356_; lean_object* v_nextMacroScope_2357_; lean_object* v_ngen_2358_; lean_object* v_auxDeclNGen_2359_; lean_object* v_traceState_2360_; lean_object* v_recordedDeps_2361_; lean_object* v_messages_2362_; lean_object* v_infoState_2363_; lean_object* v_snapshotTasks_2364_; lean_object* v___x_2366_; uint8_t v_isShared_2367_; uint8_t v_isSharedCheck_2494_; 
lean_dec_ref_known(v___x_2354_, 1);
v___x_2355_ = lean_st_ref_take(v_a_2323_);
v_env_2356_ = lean_ctor_get(v___x_2355_, 0);
v_nextMacroScope_2357_ = lean_ctor_get(v___x_2355_, 1);
v_ngen_2358_ = lean_ctor_get(v___x_2355_, 2);
v_auxDeclNGen_2359_ = lean_ctor_get(v___x_2355_, 3);
v_traceState_2360_ = lean_ctor_get(v___x_2355_, 4);
v_recordedDeps_2361_ = lean_ctor_get(v___x_2355_, 6);
v_messages_2362_ = lean_ctor_get(v___x_2355_, 7);
v_infoState_2363_ = lean_ctor_get(v___x_2355_, 8);
v_snapshotTasks_2364_ = lean_ctor_get(v___x_2355_, 9);
v_isSharedCheck_2494_ = !lean_is_exclusive(v___x_2355_);
if (v_isSharedCheck_2494_ == 0)
{
lean_object* v_unused_2495_; 
v_unused_2495_ = lean_ctor_get(v___x_2355_, 5);
lean_dec(v_unused_2495_);
v___x_2366_ = v___x_2355_;
v_isShared_2367_ = v_isSharedCheck_2494_;
goto v_resetjp_2365_;
}
else
{
lean_inc(v_snapshotTasks_2364_);
lean_inc(v_infoState_2363_);
lean_inc(v_messages_2362_);
lean_inc(v_recordedDeps_2361_);
lean_inc(v_traceState_2360_);
lean_inc(v_auxDeclNGen_2359_);
lean_inc(v_ngen_2358_);
lean_inc(v_nextMacroScope_2357_);
lean_inc(v_env_2356_);
lean_dec(v___x_2355_);
v___x_2366_ = lean_box(0);
v_isShared_2367_ = v_isSharedCheck_2494_;
goto v_resetjp_2365_;
}
v_resetjp_2365_:
{
lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2371_; 
lean_inc(v_declName_2318_);
v___x_2368_ = l_Lean_Meta_markMatcherLike(v_env_2356_, v_declName_2318_);
v___x_2369_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
if (v_isShared_2367_ == 0)
{
lean_ctor_set(v___x_2366_, 5, v___x_2369_);
lean_ctor_set(v___x_2366_, 0, v___x_2368_);
v___x_2371_ = v___x_2366_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v___x_2368_);
lean_ctor_set(v_reuseFailAlloc_2493_, 1, v_nextMacroScope_2357_);
lean_ctor_set(v_reuseFailAlloc_2493_, 2, v_ngen_2358_);
lean_ctor_set(v_reuseFailAlloc_2493_, 3, v_auxDeclNGen_2359_);
lean_ctor_set(v_reuseFailAlloc_2493_, 4, v_traceState_2360_);
lean_ctor_set(v_reuseFailAlloc_2493_, 5, v___x_2369_);
lean_ctor_set(v_reuseFailAlloc_2493_, 6, v_recordedDeps_2361_);
lean_ctor_set(v_reuseFailAlloc_2493_, 7, v_messages_2362_);
lean_ctor_set(v_reuseFailAlloc_2493_, 8, v_infoState_2363_);
lean_ctor_set(v_reuseFailAlloc_2493_, 9, v_snapshotTasks_2364_);
v___x_2371_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v_mctx_2374_; lean_object* v_zetaDeltaFVarIds_2375_; lean_object* v_postponed_2376_; lean_object* v_diag_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2491_; 
v___x_2372_ = lean_st_ref_put(v_a_2323_, v___x_2371_);
v___x_2373_ = lean_st_ref_take(v_a_2321_);
v_mctx_2374_ = lean_ctor_get(v___x_2373_, 0);
v_zetaDeltaFVarIds_2375_ = lean_ctor_get(v___x_2373_, 2);
v_postponed_2376_ = lean_ctor_get(v___x_2373_, 3);
v_diag_2377_ = lean_ctor_get(v___x_2373_, 4);
v_isSharedCheck_2491_ = !lean_is_exclusive(v___x_2373_);
if (v_isSharedCheck_2491_ == 0)
{
lean_object* v_unused_2492_; 
v_unused_2492_ = lean_ctor_get(v___x_2373_, 1);
lean_dec(v_unused_2492_);
v___x_2379_ = v___x_2373_;
v_isShared_2380_ = v_isSharedCheck_2491_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_diag_2377_);
lean_inc(v_postponed_2376_);
lean_inc(v_zetaDeltaFVarIds_2375_);
lean_inc(v_mctx_2374_);
lean_dec(v___x_2373_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2491_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2381_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
if (v_isShared_2380_ == 0)
{
lean_ctor_set(v___x_2379_, 1, v___x_2381_);
v___x_2383_ = v___x_2379_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2490_; 
v_reuseFailAlloc_2490_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2490_, 0, v_mctx_2374_);
lean_ctor_set(v_reuseFailAlloc_2490_, 1, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2490_, 2, v_zetaDeltaFVarIds_2375_);
lean_ctor_set(v_reuseFailAlloc_2490_, 3, v_postponed_2376_);
lean_ctor_set(v_reuseFailAlloc_2490_, 4, v_diag_2377_);
v___x_2383_ = v_reuseFailAlloc_2490_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v_env_2386_; lean_object* v_nextMacroScope_2387_; lean_object* v_ngen_2388_; lean_object* v_auxDeclNGen_2389_; lean_object* v_traceState_2390_; lean_object* v_recordedDeps_2391_; lean_object* v_messages_2392_; lean_object* v_infoState_2393_; lean_object* v_snapshotTasks_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2488_; 
v___x_2384_ = lean_st_ref_put(v_a_2321_, v___x_2383_);
v___x_2385_ = lean_st_ref_take(v_a_2323_);
v_env_2386_ = lean_ctor_get(v___x_2385_, 0);
v_nextMacroScope_2387_ = lean_ctor_get(v___x_2385_, 1);
v_ngen_2388_ = lean_ctor_get(v___x_2385_, 2);
v_auxDeclNGen_2389_ = lean_ctor_get(v___x_2385_, 3);
v_traceState_2390_ = lean_ctor_get(v___x_2385_, 4);
v_recordedDeps_2391_ = lean_ctor_get(v___x_2385_, 6);
v_messages_2392_ = lean_ctor_get(v___x_2385_, 7);
v_infoState_2393_ = lean_ctor_get(v___x_2385_, 8);
v_snapshotTasks_2394_ = lean_ctor_get(v___x_2385_, 9);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2488_ == 0)
{
lean_object* v_unused_2489_; 
v_unused_2489_ = lean_ctor_get(v___x_2385_, 5);
lean_dec(v_unused_2489_);
v___x_2396_ = v___x_2385_;
v_isShared_2397_ = v_isSharedCheck_2488_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_snapshotTasks_2394_);
lean_inc(v_infoState_2393_);
lean_inc(v_messages_2392_);
lean_inc(v_recordedDeps_2391_);
lean_inc(v_traceState_2390_);
lean_inc(v_auxDeclNGen_2389_);
lean_inc(v_ngen_2388_);
lean_inc(v_nextMacroScope_2387_);
lean_inc(v_env_2386_);
lean_dec(v___x_2385_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2488_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v___x_2398_; lean_object* v___x_2400_; 
lean_inc(v_declName_2318_);
v___x_2398_ = l_Lean_markAuxRecursor(v_env_2386_, v_declName_2318_);
if (v_isShared_2397_ == 0)
{
lean_ctor_set(v___x_2396_, 5, v___x_2369_);
lean_ctor_set(v___x_2396_, 0, v___x_2398_);
v___x_2400_ = v___x_2396_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v___x_2398_);
lean_ctor_set(v_reuseFailAlloc_2487_, 1, v_nextMacroScope_2387_);
lean_ctor_set(v_reuseFailAlloc_2487_, 2, v_ngen_2388_);
lean_ctor_set(v_reuseFailAlloc_2487_, 3, v_auxDeclNGen_2389_);
lean_ctor_set(v_reuseFailAlloc_2487_, 4, v_traceState_2390_);
lean_ctor_set(v_reuseFailAlloc_2487_, 5, v___x_2369_);
lean_ctor_set(v_reuseFailAlloc_2487_, 6, v_recordedDeps_2391_);
lean_ctor_set(v_reuseFailAlloc_2487_, 7, v_messages_2392_);
lean_ctor_set(v_reuseFailAlloc_2487_, 8, v_infoState_2393_);
lean_ctor_set(v_reuseFailAlloc_2487_, 9, v_snapshotTasks_2394_);
v___x_2400_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v_mctx_2403_; lean_object* v_zetaDeltaFVarIds_2404_; lean_object* v_postponed_2405_; lean_object* v_diag_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2485_; 
v___x_2401_ = lean_st_ref_put(v_a_2323_, v___x_2400_);
v___x_2402_ = lean_st_ref_take(v_a_2321_);
v_mctx_2403_ = lean_ctor_get(v___x_2402_, 0);
v_zetaDeltaFVarIds_2404_ = lean_ctor_get(v___x_2402_, 2);
v_postponed_2405_ = lean_ctor_get(v___x_2402_, 3);
v_diag_2406_ = lean_ctor_get(v___x_2402_, 4);
v_isSharedCheck_2485_ = !lean_is_exclusive(v___x_2402_);
if (v_isSharedCheck_2485_ == 0)
{
lean_object* v_unused_2486_; 
v_unused_2486_ = lean_ctor_get(v___x_2402_, 1);
lean_dec(v_unused_2486_);
v___x_2408_ = v___x_2402_;
v_isShared_2409_ = v_isSharedCheck_2485_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_diag_2406_);
lean_inc(v_postponed_2405_);
lean_inc(v_zetaDeltaFVarIds_2404_);
lean_inc(v_mctx_2403_);
lean_dec(v___x_2402_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2485_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2411_; 
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 1, v___x_2381_);
v___x_2411_ = v___x_2408_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v_mctx_2403_);
lean_ctor_set(v_reuseFailAlloc_2484_, 1, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2484_, 2, v_zetaDeltaFVarIds_2404_);
lean_ctor_set(v_reuseFailAlloc_2484_, 3, v_postponed_2405_);
lean_ctor_set(v_reuseFailAlloc_2484_, 4, v_diag_2406_);
v___x_2411_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v_env_2414_; lean_object* v_nextMacroScope_2415_; lean_object* v_ngen_2416_; lean_object* v_auxDeclNGen_2417_; lean_object* v_traceState_2418_; lean_object* v_recordedDeps_2419_; lean_object* v_messages_2420_; lean_object* v_infoState_2421_; lean_object* v_snapshotTasks_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2482_; 
v___x_2412_ = lean_st_ref_put(v_a_2321_, v___x_2411_);
v___x_2413_ = lean_st_ref_take(v_a_2323_);
v_env_2414_ = lean_ctor_get(v___x_2413_, 0);
v_nextMacroScope_2415_ = lean_ctor_get(v___x_2413_, 1);
v_ngen_2416_ = lean_ctor_get(v___x_2413_, 2);
v_auxDeclNGen_2417_ = lean_ctor_get(v___x_2413_, 3);
v_traceState_2418_ = lean_ctor_get(v___x_2413_, 4);
v_recordedDeps_2419_ = lean_ctor_get(v___x_2413_, 6);
v_messages_2420_ = lean_ctor_get(v___x_2413_, 7);
v_infoState_2421_ = lean_ctor_get(v___x_2413_, 8);
v_snapshotTasks_2422_ = lean_ctor_get(v___x_2413_, 9);
v_isSharedCheck_2482_ = !lean_is_exclusive(v___x_2413_);
if (v_isSharedCheck_2482_ == 0)
{
lean_object* v_unused_2483_; 
v_unused_2483_ = lean_ctor_get(v___x_2413_, 5);
lean_dec(v_unused_2483_);
v___x_2424_ = v___x_2413_;
v_isShared_2425_ = v_isSharedCheck_2482_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_snapshotTasks_2422_);
lean_inc(v_infoState_2421_);
lean_inc(v_messages_2420_);
lean_inc(v_recordedDeps_2419_);
lean_inc(v_traceState_2418_);
lean_inc(v_auxDeclNGen_2417_);
lean_inc(v_ngen_2416_);
lean_inc(v_nextMacroScope_2415_);
lean_inc(v_env_2414_);
lean_dec(v___x_2413_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2482_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
lean_object* v___x_2426_; lean_object* v___x_2428_; 
lean_inc(v_declName_2318_);
v___x_2426_ = l_Lean_Meta_addToCompletionBlackList(v_env_2414_, v_declName_2318_);
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 5, v___x_2369_);
lean_ctor_set(v___x_2424_, 0, v___x_2426_);
v___x_2428_ = v___x_2424_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2481_; 
v_reuseFailAlloc_2481_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2481_, 0, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2481_, 1, v_nextMacroScope_2415_);
lean_ctor_set(v_reuseFailAlloc_2481_, 2, v_ngen_2416_);
lean_ctor_set(v_reuseFailAlloc_2481_, 3, v_auxDeclNGen_2417_);
lean_ctor_set(v_reuseFailAlloc_2481_, 4, v_traceState_2418_);
lean_ctor_set(v_reuseFailAlloc_2481_, 5, v___x_2369_);
lean_ctor_set(v_reuseFailAlloc_2481_, 6, v_recordedDeps_2419_);
lean_ctor_set(v_reuseFailAlloc_2481_, 7, v_messages_2420_);
lean_ctor_set(v_reuseFailAlloc_2481_, 8, v_infoState_2421_);
lean_ctor_set(v_reuseFailAlloc_2481_, 9, v_snapshotTasks_2422_);
v___x_2428_ = v_reuseFailAlloc_2481_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v_mctx_2431_; lean_object* v_zetaDeltaFVarIds_2432_; lean_object* v_postponed_2433_; lean_object* v_diag_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2479_; 
v___x_2429_ = lean_st_ref_put(v_a_2323_, v___x_2428_);
v___x_2430_ = lean_st_ref_take(v_a_2321_);
v_mctx_2431_ = lean_ctor_get(v___x_2430_, 0);
v_zetaDeltaFVarIds_2432_ = lean_ctor_get(v___x_2430_, 2);
v_postponed_2433_ = lean_ctor_get(v___x_2430_, 3);
v_diag_2434_ = lean_ctor_get(v___x_2430_, 4);
v_isSharedCheck_2479_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2479_ == 0)
{
lean_object* v_unused_2480_; 
v_unused_2480_ = lean_ctor_get(v___x_2430_, 1);
lean_dec(v_unused_2480_);
v___x_2436_ = v___x_2430_;
v_isShared_2437_ = v_isSharedCheck_2479_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_diag_2434_);
lean_inc(v_postponed_2433_);
lean_inc(v_zetaDeltaFVarIds_2432_);
lean_inc(v_mctx_2431_);
lean_dec(v___x_2430_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2479_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___x_2439_; 
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 1, v___x_2381_);
v___x_2439_ = v___x_2436_;
goto v_reusejp_2438_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_mctx_2431_);
lean_ctor_set(v_reuseFailAlloc_2478_, 1, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2478_, 2, v_zetaDeltaFVarIds_2432_);
lean_ctor_set(v_reuseFailAlloc_2478_, 3, v_postponed_2433_);
lean_ctor_set(v_reuseFailAlloc_2478_, 4, v_diag_2434_);
v___x_2439_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2438_;
}
v_reusejp_2438_:
{
lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v_env_2442_; lean_object* v_nextMacroScope_2443_; lean_object* v_ngen_2444_; lean_object* v_auxDeclNGen_2445_; lean_object* v_traceState_2446_; lean_object* v_recordedDeps_2447_; lean_object* v_messages_2448_; lean_object* v_infoState_2449_; lean_object* v_snapshotTasks_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2476_; 
v___x_2440_ = lean_st_ref_put(v_a_2321_, v___x_2439_);
v___x_2441_ = lean_st_ref_take(v_a_2323_);
v_env_2442_ = lean_ctor_get(v___x_2441_, 0);
v_nextMacroScope_2443_ = lean_ctor_get(v___x_2441_, 1);
v_ngen_2444_ = lean_ctor_get(v___x_2441_, 2);
v_auxDeclNGen_2445_ = lean_ctor_get(v___x_2441_, 3);
v_traceState_2446_ = lean_ctor_get(v___x_2441_, 4);
v_recordedDeps_2447_ = lean_ctor_get(v___x_2441_, 6);
v_messages_2448_ = lean_ctor_get(v___x_2441_, 7);
v_infoState_2449_ = lean_ctor_get(v___x_2441_, 8);
v_snapshotTasks_2450_ = lean_ctor_get(v___x_2441_, 9);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2476_ == 0)
{
lean_object* v_unused_2477_; 
v_unused_2477_ = lean_ctor_get(v___x_2441_, 5);
lean_dec(v_unused_2477_);
v___x_2452_ = v___x_2441_;
v_isShared_2453_ = v_isSharedCheck_2476_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_snapshotTasks_2450_);
lean_inc(v_infoState_2449_);
lean_inc(v_messages_2448_);
lean_inc(v_recordedDeps_2447_);
lean_inc(v_traceState_2446_);
lean_inc(v_auxDeclNGen_2445_);
lean_inc(v_ngen_2444_);
lean_inc(v_nextMacroScope_2443_);
lean_inc(v_env_2442_);
lean_dec(v___x_2441_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2476_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
lean_object* v___x_2454_; lean_object* v___x_2456_; 
lean_inc(v_declName_2318_);
v___x_2454_ = l_Lean_addProtected(v_env_2442_, v_declName_2318_);
if (v_isShared_2453_ == 0)
{
lean_ctor_set(v___x_2452_, 5, v___x_2369_);
lean_ctor_set(v___x_2452_, 0, v___x_2454_);
v___x_2456_ = v___x_2452_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v___x_2454_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v_nextMacroScope_2443_);
lean_ctor_set(v_reuseFailAlloc_2475_, 2, v_ngen_2444_);
lean_ctor_set(v_reuseFailAlloc_2475_, 3, v_auxDeclNGen_2445_);
lean_ctor_set(v_reuseFailAlloc_2475_, 4, v_traceState_2446_);
lean_ctor_set(v_reuseFailAlloc_2475_, 5, v___x_2369_);
lean_ctor_set(v_reuseFailAlloc_2475_, 6, v_recordedDeps_2447_);
lean_ctor_set(v_reuseFailAlloc_2475_, 7, v_messages_2448_);
lean_ctor_set(v_reuseFailAlloc_2475_, 8, v_infoState_2449_);
lean_ctor_set(v_reuseFailAlloc_2475_, 9, v_snapshotTasks_2450_);
v___x_2456_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v_mctx_2459_; lean_object* v_zetaDeltaFVarIds_2460_; lean_object* v_postponed_2461_; lean_object* v_diag_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2473_; 
v___x_2457_ = lean_st_ref_put(v_a_2323_, v___x_2456_);
v___x_2458_ = lean_st_ref_take(v_a_2321_);
v_mctx_2459_ = lean_ctor_get(v___x_2458_, 0);
v_zetaDeltaFVarIds_2460_ = lean_ctor_get(v___x_2458_, 2);
v_postponed_2461_ = lean_ctor_get(v___x_2458_, 3);
v_diag_2462_ = lean_ctor_get(v___x_2458_, 4);
v_isSharedCheck_2473_ = !lean_is_exclusive(v___x_2458_);
if (v_isSharedCheck_2473_ == 0)
{
lean_object* v_unused_2474_; 
v_unused_2474_ = lean_ctor_get(v___x_2458_, 1);
lean_dec(v_unused_2474_);
v___x_2464_ = v___x_2458_;
v_isShared_2465_ = v_isSharedCheck_2473_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_diag_2462_);
lean_inc(v_postponed_2461_);
lean_inc(v_zetaDeltaFVarIds_2460_);
lean_inc(v_mctx_2459_);
lean_dec(v___x_2458_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2473_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v___x_2467_; 
if (v_isShared_2465_ == 0)
{
lean_ctor_set(v___x_2464_, 1, v___x_2381_);
v___x_2467_ = v___x_2464_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v_mctx_2459_);
lean_ctor_set(v_reuseFailAlloc_2472_, 1, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2472_, 2, v_zetaDeltaFVarIds_2460_);
lean_ctor_set(v_reuseFailAlloc_2472_, 3, v_postponed_2461_);
lean_ctor_set(v_reuseFailAlloc_2472_, 4, v_diag_2462_);
v___x_2467_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; 
v___x_2468_ = lean_st_ref_put(v_a_2321_, v___x_2467_);
v___x_2469_ = l_Lean_Elab_Term_elabAsElim;
lean_inc(v_declName_2318_);
v___x_2470_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12(v___x_2469_, v_declName_2318_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v___x_2471_; 
lean_dec_ref_known(v___x_2470_, 1);
v___x_2471_ = l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13(v_declName_2318_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
return v___x_2471_;
}
else
{
lean_dec(v_declName_2318_);
return v___x_2470_;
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
}
}
}
}
}
}
else
{
lean_dec(v_declName_2318_);
return v___x_2354_;
}
}
}
else
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2505_; 
lean_dec(v_levelParams_2335_);
lean_dec(v_declName_2318_);
v_a_2498_ = lean_ctor_get(v___x_2348_, 0);
v_isSharedCheck_2505_ = !lean_is_exclusive(v___x_2348_);
if (v_isSharedCheck_2505_ == 0)
{
v___x_2500_ = v___x_2348_;
v_isShared_2501_ = v_isSharedCheck_2505_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___x_2348_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2505_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
lean_object* v___x_2503_; 
if (v_isShared_2501_ == 0)
{
v___x_2503_ = v___x_2500_;
goto v_reusejp_2502_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v_a_2498_);
v___x_2503_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2502_;
}
v_reusejp_2502_:
{
return v___x_2503_;
}
}
}
}
}
else
{
lean_object* v___x_2507_; lean_object* v___x_2508_; 
lean_dec(v___x_2338_);
lean_dec_ref(v_type_2336_);
lean_dec(v_levelParams_2335_);
lean_dec(v_name_2334_);
lean_dec(v___x_2331_);
lean_del_object(v___x_2329_);
lean_dec_ref(v_val_2327_);
lean_dec(v_indName_2319_);
lean_dec(v_declName_2318_);
v___x_2507_ = lean_obj_once(&l_Lean_mkCasesOnSameCtorHet___closed__3, &l_Lean_mkCasesOnSameCtorHet___closed__3_once, _init_l_Lean_mkCasesOnSameCtorHet___closed__3);
v___x_2508_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(v___x_2507_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
return v___x_2508_;
}
}
else
{
lean_object* v_a_2509_; lean_object* v___x_2511_; uint8_t v_isShared_2512_; uint8_t v_isSharedCheck_2516_; 
lean_dec(v___x_2331_);
lean_del_object(v___x_2329_);
lean_dec_ref(v_val_2327_);
lean_dec(v_indName_2319_);
lean_dec(v_declName_2318_);
v_a_2509_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2516_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2516_ == 0)
{
v___x_2511_ = v___x_2332_;
v_isShared_2512_ = v_isSharedCheck_2516_;
goto v_resetjp_2510_;
}
else
{
lean_inc(v_a_2509_);
lean_dec(v___x_2332_);
v___x_2511_ = lean_box(0);
v_isShared_2512_ = v_isSharedCheck_2516_;
goto v_resetjp_2510_;
}
v_resetjp_2510_:
{
lean_object* v___x_2514_; 
if (v_isShared_2512_ == 0)
{
v___x_2514_ = v___x_2511_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v_a_2509_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
}
}
}
else
{
lean_object* v___x_2518_; lean_object* v___x_2519_; 
lean_dec(v_a_2326_);
lean_dec(v_indName_2319_);
lean_dec(v_declName_2318_);
v___x_2518_ = lean_obj_once(&l_Lean_mkCasesOnSameCtorHet___closed__5, &l_Lean_mkCasesOnSameCtorHet___closed__5_once, _init_l_Lean_mkCasesOnSameCtorHet___closed__5);
v___x_2519_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(v___x_2518_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_);
return v___x_2519_;
}
}
else
{
lean_object* v_a_2520_; lean_object* v___x_2522_; uint8_t v_isShared_2523_; uint8_t v_isSharedCheck_2527_; 
lean_dec(v_indName_2319_);
lean_dec(v_declName_2318_);
v_a_2520_ = lean_ctor_get(v___x_2325_, 0);
v_isSharedCheck_2527_ = !lean_is_exclusive(v___x_2325_);
if (v_isSharedCheck_2527_ == 0)
{
v___x_2522_ = v___x_2325_;
v_isShared_2523_ = v_isSharedCheck_2527_;
goto v_resetjp_2521_;
}
else
{
lean_inc(v_a_2520_);
lean_dec(v___x_2325_);
v___x_2522_ = lean_box(0);
v_isShared_2523_ = v_isSharedCheck_2527_;
goto v_resetjp_2521_;
}
v_resetjp_2521_:
{
lean_object* v___x_2525_; 
if (v_isShared_2523_ == 0)
{
v___x_2525_ = v___x_2522_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_a_2520_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
return v___x_2525_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___boxed(lean_object* v_declName_2528_, lean_object* v_indName_2529_, lean_object* v_a_2530_, lean_object* v_a_2531_, lean_object* v_a_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = l_Lean_mkCasesOnSameCtorHet(v_declName_2528_, v_indName_2529_, v_a_2530_, v_a_2531_, v_a_2532_, v_a_2533_);
lean_dec(v_a_2533_);
lean_dec_ref(v_a_2532_);
lean_dec(v_a_2531_);
lean_dec_ref(v_a_2530_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(lean_object* v_00_u03b1_2536_, lean_object* v_name_2537_, lean_object* v_type_2538_, lean_object* v_k_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_){
_start:
{
lean_object* v___x_2545_; 
v___x_2545_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v_name_2537_, v_type_2538_, v_k_2539_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_);
return v___x_2545_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___boxed(lean_object* v_00_u03b1_2546_, lean_object* v_name_2547_, lean_object* v_type_2548_, lean_object* v_k_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_){
_start:
{
lean_object* v_res_2555_; 
v_res_2555_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(v_00_u03b1_2546_, v_name_2547_, v_type_2548_, v_k_2549_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_);
lean_dec(v___y_2553_);
lean_dec_ref(v___y_2552_);
lean_dec(v___y_2551_);
lean_dec_ref(v___y_2550_);
return v_res_2555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(lean_object* v_tail_2556_, lean_object* v_params_2557_, lean_object* v_alts_2558_, lean_object* v___x_2559_, lean_object* v_ism2_2560_, lean_object* v_motive_2561_, lean_object* v_val_2562_, lean_object* v_indName_2563_, lean_object* v___x_2564_, lean_object* v___x_2565_, lean_object* v___x_2566_, lean_object* v_as_2567_, size_t v_sz_2568_, size_t v_i_2569_, lean_object* v_bs_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_){
_start:
{
lean_object* v___x_2576_; 
v___x_2576_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_2556_, v_params_2557_, v_alts_2558_, v___x_2559_, v_ism2_2560_, v_motive_2561_, v_val_2562_, v_indName_2563_, v___x_2564_, v___x_2565_, v___x_2566_, v_sz_2568_, v_i_2569_, v_bs_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___boxed(lean_object** _args){
lean_object* v_tail_2577_ = _args[0];
lean_object* v_params_2578_ = _args[1];
lean_object* v_alts_2579_ = _args[2];
lean_object* v___x_2580_ = _args[3];
lean_object* v_ism2_2581_ = _args[4];
lean_object* v_motive_2582_ = _args[5];
lean_object* v_val_2583_ = _args[6];
lean_object* v_indName_2584_ = _args[7];
lean_object* v___x_2585_ = _args[8];
lean_object* v___x_2586_ = _args[9];
lean_object* v___x_2587_ = _args[10];
lean_object* v_as_2588_ = _args[11];
lean_object* v_sz_2589_ = _args[12];
lean_object* v_i_2590_ = _args[13];
lean_object* v_bs_2591_ = _args[14];
lean_object* v___y_2592_ = _args[15];
lean_object* v___y_2593_ = _args[16];
lean_object* v___y_2594_ = _args[17];
lean_object* v___y_2595_ = _args[18];
lean_object* v___y_2596_ = _args[19];
_start:
{
size_t v_sz_boxed_2597_; size_t v_i_boxed_2598_; lean_object* v_res_2599_; 
v_sz_boxed_2597_ = lean_unbox_usize(v_sz_2589_);
lean_dec(v_sz_2589_);
v_i_boxed_2598_ = lean_unbox_usize(v_i_2590_);
lean_dec(v_i_2590_);
v_res_2599_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(v_tail_2577_, v_params_2578_, v_alts_2579_, v___x_2580_, v_ism2_2581_, v_motive_2582_, v_val_2583_, v_indName_2584_, v___x_2585_, v___x_2586_, v___x_2587_, v_as_2588_, v_sz_boxed_2597_, v_i_boxed_2598_, v_bs_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_);
lean_dec(v___y_2595_);
lean_dec_ref(v___y_2594_);
lean_dec(v___y_2593_);
lean_dec_ref(v___y_2592_);
lean_dec_ref(v_as_2588_);
return v_res_2599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(lean_object* v_tail_2600_, lean_object* v_params_2601_, lean_object* v___x_2602_, lean_object* v_motive_2603_, lean_object* v_as_2604_, size_t v_sz_2605_, size_t v_i_2606_, lean_object* v_bs_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v___x_2613_; 
v___x_2613_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_2600_, v_params_2601_, v___x_2602_, v_motive_2603_, v_sz_2605_, v_i_2606_, v_bs_2607_, v___y_2608_, v___y_2609_, v___y_2610_, v___y_2611_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___boxed(lean_object* v_tail_2614_, lean_object* v_params_2615_, lean_object* v___x_2616_, lean_object* v_motive_2617_, lean_object* v_as_2618_, lean_object* v_sz_2619_, lean_object* v_i_2620_, lean_object* v_bs_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_){
_start:
{
size_t v_sz_boxed_2627_; size_t v_i_boxed_2628_; lean_object* v_res_2629_; 
v_sz_boxed_2627_ = lean_unbox_usize(v_sz_2619_);
lean_dec(v_sz_2619_);
v_i_boxed_2628_ = lean_unbox_usize(v_i_2620_);
lean_dec(v_i_2620_);
v_res_2629_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(v_tail_2614_, v_params_2615_, v___x_2616_, v_motive_2617_, v_as_2618_, v_sz_boxed_2627_, v_i_boxed_2628_, v_bs_2621_, v___y_2622_, v___y_2623_, v___y_2624_, v___y_2625_);
lean_dec(v___y_2625_);
lean_dec_ref(v___y_2624_);
lean_dec(v___y_2623_);
lean_dec_ref(v___y_2622_);
lean_dec_ref(v_as_2618_);
lean_dec_ref(v_params_2615_);
return v_res_2629_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(lean_object* v_declName_2630_, uint8_t v_s_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_){
_start:
{
lean_object* v___x_2637_; 
v___x_2637_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_declName_2630_, v_s_2631_, v___y_2633_, v___y_2635_);
return v___x_2637_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___boxed(lean_object* v_declName_2638_, lean_object* v_s_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_){
_start:
{
uint8_t v_s_boxed_2645_; lean_object* v_res_2646_; 
v_s_boxed_2645_ = lean_unbox(v_s_2639_);
v_res_2646_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(v_declName_2638_, v_s_boxed_2645_, v___y_2640_, v___y_2641_, v___y_2642_, v___y_2643_);
lean_dec(v___y_2643_);
lean_dec_ref(v___y_2642_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
return v_res_2646_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(lean_object* v_00_u03b1_2647_, lean_object* v_constName_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_, lean_object* v___y_2652_){
_start:
{
lean_object* v___x_2654_; 
v___x_2654_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2648_, v___y_2649_, v___y_2650_, v___y_2651_, v___y_2652_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2655_, lean_object* v_constName_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_){
_start:
{
lean_object* v_res_2662_; 
v_res_2662_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(v_00_u03b1_2655_, v_constName_2656_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_);
lean_dec(v___y_2660_);
lean_dec_ref(v___y_2659_);
lean_dec(v___y_2658_);
lean_dec_ref(v___y_2657_);
return v_res_2662_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15(lean_object* v_00_u03b1_2663_, lean_object* v_attrName_2664_, lean_object* v_declName_2665_, lean_object* v_asyncPrefix_x3f_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_){
_start:
{
lean_object* v___x_2672_; 
v___x_2672_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(v_attrName_2664_, v_declName_2665_, v_asyncPrefix_x3f_2666_, v___y_2667_, v___y_2668_, v___y_2669_, v___y_2670_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___boxed(lean_object* v_00_u03b1_2673_, lean_object* v_attrName_2674_, lean_object* v_declName_2675_, lean_object* v_asyncPrefix_x3f_2676_, lean_object* v___y_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_, lean_object* v___y_2680_, lean_object* v___y_2681_){
_start:
{
lean_object* v_res_2682_; 
v_res_2682_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15(v_00_u03b1_2673_, v_attrName_2674_, v_declName_2675_, v_asyncPrefix_x3f_2676_, v___y_2677_, v___y_2678_, v___y_2679_, v___y_2680_);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
return v_res_2682_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16(lean_object* v_00_u03b1_2683_, lean_object* v_attrName_2684_, lean_object* v_declName_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_){
_start:
{
lean_object* v___x_2691_; 
v___x_2691_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___redArg(v_attrName_2684_, v_declName_2685_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
return v___x_2691_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16___boxed(lean_object* v_00_u03b1_2692_, lean_object* v_attrName_2693_, lean_object* v_declName_2694_, lean_object* v___y_2695_, lean_object* v___y_2696_, lean_object* v___y_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_){
_start:
{
lean_object* v_res_2700_; 
v_res_2700_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__16(v_00_u03b1_2692_, v_attrName_2693_, v_declName_2694_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_);
lean_dec(v___y_2698_);
lean_dec_ref(v___y_2697_);
lean_dec(v___y_2696_);
lean_dec_ref(v___y_2695_);
return v_res_2700_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7(lean_object* v_00_u03b1_2701_, lean_object* v_ref_2702_, lean_object* v_constName_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_, lean_object* v___y_2707_){
_start:
{
lean_object* v___x_2709_; 
v___x_2709_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___redArg(v_ref_2702_, v_constName_2703_, v___y_2704_, v___y_2705_, v___y_2706_, v___y_2707_);
return v___x_2709_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7___boxed(lean_object* v_00_u03b1_2710_, lean_object* v_ref_2711_, lean_object* v_constName_2712_, lean_object* v___y_2713_, lean_object* v___y_2714_, lean_object* v___y_2715_, lean_object* v___y_2716_, lean_object* v___y_2717_){
_start:
{
lean_object* v_res_2718_; 
v_res_2718_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7(v_00_u03b1_2710_, v_ref_2711_, v_constName_2712_, v___y_2713_, v___y_2714_, v___y_2715_, v___y_2716_);
lean_dec(v___y_2716_);
lean_dec_ref(v___y_2715_);
lean_dec(v___y_2714_);
lean_dec_ref(v___y_2713_);
lean_dec(v_ref_2711_);
return v_res_2718_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20(lean_object* v_00_u03b1_2719_, lean_object* v_msg_2720_, lean_object* v___y_2721_, lean_object* v___y_2722_, lean_object* v___y_2723_, lean_object* v___y_2724_){
_start:
{
lean_object* v___x_2726_; 
v___x_2726_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v_msg_2720_, v___y_2721_, v___y_2722_, v___y_2723_, v___y_2724_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___boxed(lean_object* v_00_u03b1_2727_, lean_object* v_msg_2728_, lean_object* v___y_2729_, lean_object* v___y_2730_, lean_object* v___y_2731_, lean_object* v___y_2732_, lean_object* v___y_2733_){
_start:
{
lean_object* v_res_2734_; 
v_res_2734_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20(v_00_u03b1_2727_, v_msg_2728_, v___y_2729_, v___y_2730_, v___y_2731_, v___y_2732_);
lean_dec(v___y_2732_);
lean_dec_ref(v___y_2731_);
lean_dec(v___y_2730_);
lean_dec_ref(v___y_2729_);
return v_res_2734_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17(lean_object* v_00_u03b1_2735_, lean_object* v_ref_2736_, lean_object* v_msg_2737_, lean_object* v_declHint_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_){
_start:
{
lean_object* v___x_2744_; 
v___x_2744_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___redArg(v_ref_2736_, v_msg_2737_, v_declHint_2738_, v___y_2739_, v___y_2740_, v___y_2741_, v___y_2742_);
return v___x_2744_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17___boxed(lean_object* v_00_u03b1_2745_, lean_object* v_ref_2746_, lean_object* v_msg_2747_, lean_object* v_declHint_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_, lean_object* v___y_2751_, lean_object* v___y_2752_, lean_object* v___y_2753_){
_start:
{
lean_object* v_res_2754_; 
v_res_2754_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17(v_00_u03b1_2745_, v_ref_2746_, v_msg_2747_, v_declHint_2748_, v___y_2749_, v___y_2750_, v___y_2751_, v___y_2752_);
lean_dec(v___y_2752_);
lean_dec_ref(v___y_2751_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v_ref_2746_);
return v_res_2754_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27(lean_object* v_msg_2755_, lean_object* v_declHint_2756_, lean_object* v___y_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_){
_start:
{
lean_object* v___x_2762_; 
v___x_2762_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___redArg(v_msg_2755_, v_declHint_2756_, v___y_2760_);
return v___x_2762_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27___boxed(lean_object* v_msg_2763_, lean_object* v_declHint_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_, lean_object* v___y_2769_){
_start:
{
lean_object* v_res_2770_; 
v_res_2770_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__22_spec__27(v_msg_2763_, v_declHint_2764_, v___y_2765_, v___y_2766_, v___y_2767_, v___y_2768_);
lean_dec(v___y_2768_);
lean_dec_ref(v___y_2767_);
lean_dec(v___y_2766_);
lean_dec_ref(v___y_2765_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23(lean_object* v_00_u03b1_2771_, lean_object* v_ref_2772_, lean_object* v_msg_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_){
_start:
{
lean_object* v___x_2779_; 
v___x_2779_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___redArg(v_ref_2772_, v_msg_2773_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23___boxed(lean_object* v_00_u03b1_2780_, lean_object* v_ref_2781_, lean_object* v_msg_2782_, lean_object* v___y_2783_, lean_object* v___y_2784_, lean_object* v___y_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__7_spec__17_spec__23(v_00_u03b1_2780_, v_ref_2781_, v_msg_2782_, v___y_2783_, v___y_2784_, v___y_2785_, v___y_2786_);
lean_dec(v___y_2786_);
lean_dec_ref(v___y_2785_);
lean_dec(v___y_2784_);
lean_dec_ref(v___y_2783_);
lean_dec(v_ref_2781_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(lean_object* v_e_2789_, lean_object* v___y_2790_){
_start:
{
uint8_t v___x_2792_; 
v___x_2792_ = l_Lean_Expr_hasMVar(v_e_2789_);
if (v___x_2792_ == 0)
{
lean_object* v___x_2793_; 
v___x_2793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2793_, 0, v_e_2789_);
return v___x_2793_;
}
else
{
lean_object* v___x_2794_; lean_object* v_mctx_2795_; lean_object* v___x_2796_; lean_object* v_fst_2797_; lean_object* v_snd_2798_; lean_object* v___x_2799_; lean_object* v_cache_2800_; lean_object* v_zetaDeltaFVarIds_2801_; lean_object* v_postponed_2802_; lean_object* v_diag_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2812_; 
v___x_2794_ = lean_st_ref_get(v___y_2790_);
v_mctx_2795_ = lean_ctor_get(v___x_2794_, 0);
lean_inc_ref(v_mctx_2795_);
lean_dec(v___x_2794_);
v___x_2796_ = l_Lean_instantiateMVarsCore(v_mctx_2795_, v_e_2789_);
v_fst_2797_ = lean_ctor_get(v___x_2796_, 0);
lean_inc(v_fst_2797_);
v_snd_2798_ = lean_ctor_get(v___x_2796_, 1);
lean_inc(v_snd_2798_);
lean_dec_ref(v___x_2796_);
v___x_2799_ = lean_st_ref_take(v___y_2790_);
v_cache_2800_ = lean_ctor_get(v___x_2799_, 1);
v_zetaDeltaFVarIds_2801_ = lean_ctor_get(v___x_2799_, 2);
v_postponed_2802_ = lean_ctor_get(v___x_2799_, 3);
v_diag_2803_ = lean_ctor_get(v___x_2799_, 4);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2799_);
if (v_isSharedCheck_2812_ == 0)
{
lean_object* v_unused_2813_; 
v_unused_2813_ = lean_ctor_get(v___x_2799_, 0);
lean_dec(v_unused_2813_);
v___x_2805_ = v___x_2799_;
v_isShared_2806_ = v_isSharedCheck_2812_;
goto v_resetjp_2804_;
}
else
{
lean_inc(v_diag_2803_);
lean_inc(v_postponed_2802_);
lean_inc(v_zetaDeltaFVarIds_2801_);
lean_inc(v_cache_2800_);
lean_dec(v___x_2799_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2812_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
lean_object* v___x_2808_; 
if (v_isShared_2806_ == 0)
{
lean_ctor_set(v___x_2805_, 0, v_snd_2798_);
v___x_2808_ = v___x_2805_;
goto v_reusejp_2807_;
}
else
{
lean_object* v_reuseFailAlloc_2811_; 
v_reuseFailAlloc_2811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2811_, 0, v_snd_2798_);
lean_ctor_set(v_reuseFailAlloc_2811_, 1, v_cache_2800_);
lean_ctor_set(v_reuseFailAlloc_2811_, 2, v_zetaDeltaFVarIds_2801_);
lean_ctor_set(v_reuseFailAlloc_2811_, 3, v_postponed_2802_);
lean_ctor_set(v_reuseFailAlloc_2811_, 4, v_diag_2803_);
v___x_2808_ = v_reuseFailAlloc_2811_;
goto v_reusejp_2807_;
}
v_reusejp_2807_:
{
lean_object* v___x_2809_; lean_object* v___x_2810_; 
v___x_2809_ = lean_st_ref_put(v___y_2790_, v___x_2808_);
v___x_2810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2810_, 0, v_fst_2797_);
return v___x_2810_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg___boxed(lean_object* v_e_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_e_2814_, v___y_2815_);
lean_dec(v___y_2815_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(lean_object* v_e_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
lean_object* v___x_2824_; 
v___x_2824_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_e_2818_, v___y_2820_);
return v___x_2824_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___boxed(lean_object* v_e_2825_, lean_object* v___y_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_){
_start:
{
lean_object* v_res_2831_; 
v_res_2831_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(v_e_2825_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_);
lean_dec(v___y_2829_);
lean_dec_ref(v___y_2828_);
lean_dec(v___y_2827_);
lean_dec_ref(v___y_2826_);
return v_res_2831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(lean_object* v_matcherName_2832_, lean_object* v_info_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_){
_start:
{
lean_object* v___x_2837_; lean_object* v_env_2838_; lean_object* v_nextMacroScope_2839_; lean_object* v_ngen_2840_; lean_object* v_auxDeclNGen_2841_; lean_object* v_traceState_2842_; lean_object* v_recordedDeps_2843_; lean_object* v_messages_2844_; lean_object* v_infoState_2845_; lean_object* v_snapshotTasks_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2873_; 
v___x_2837_ = lean_st_ref_take(v___y_2835_);
v_env_2838_ = lean_ctor_get(v___x_2837_, 0);
v_nextMacroScope_2839_ = lean_ctor_get(v___x_2837_, 1);
v_ngen_2840_ = lean_ctor_get(v___x_2837_, 2);
v_auxDeclNGen_2841_ = lean_ctor_get(v___x_2837_, 3);
v_traceState_2842_ = lean_ctor_get(v___x_2837_, 4);
v_recordedDeps_2843_ = lean_ctor_get(v___x_2837_, 6);
v_messages_2844_ = lean_ctor_get(v___x_2837_, 7);
v_infoState_2845_ = lean_ctor_get(v___x_2837_, 8);
v_snapshotTasks_2846_ = lean_ctor_get(v___x_2837_, 9);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2837_);
if (v_isSharedCheck_2873_ == 0)
{
lean_object* v_unused_2874_; 
v_unused_2874_ = lean_ctor_get(v___x_2837_, 5);
lean_dec(v_unused_2874_);
v___x_2848_ = v___x_2837_;
v_isShared_2849_ = v_isSharedCheck_2873_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_snapshotTasks_2846_);
lean_inc(v_infoState_2845_);
lean_inc(v_messages_2844_);
lean_inc(v_recordedDeps_2843_);
lean_inc(v_traceState_2842_);
lean_inc(v_auxDeclNGen_2841_);
lean_inc(v_ngen_2840_);
lean_inc(v_nextMacroScope_2839_);
lean_inc(v_env_2838_);
lean_dec(v___x_2837_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2873_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2853_; 
v___x_2850_ = l_Lean_Meta_Match_Extension_addMatcherInfo(v_env_2838_, v_matcherName_2832_, v_info_2833_);
v___x_2851_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
if (v_isShared_2849_ == 0)
{
lean_ctor_set(v___x_2848_, 5, v___x_2851_);
lean_ctor_set(v___x_2848_, 0, v___x_2850_);
v___x_2853_ = v___x_2848_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v___x_2850_);
lean_ctor_set(v_reuseFailAlloc_2872_, 1, v_nextMacroScope_2839_);
lean_ctor_set(v_reuseFailAlloc_2872_, 2, v_ngen_2840_);
lean_ctor_set(v_reuseFailAlloc_2872_, 3, v_auxDeclNGen_2841_);
lean_ctor_set(v_reuseFailAlloc_2872_, 4, v_traceState_2842_);
lean_ctor_set(v_reuseFailAlloc_2872_, 5, v___x_2851_);
lean_ctor_set(v_reuseFailAlloc_2872_, 6, v_recordedDeps_2843_);
lean_ctor_set(v_reuseFailAlloc_2872_, 7, v_messages_2844_);
lean_ctor_set(v_reuseFailAlloc_2872_, 8, v_infoState_2845_);
lean_ctor_set(v_reuseFailAlloc_2872_, 9, v_snapshotTasks_2846_);
v___x_2853_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v_mctx_2856_; lean_object* v_zetaDeltaFVarIds_2857_; lean_object* v_postponed_2858_; lean_object* v_diag_2859_; lean_object* v___x_2861_; uint8_t v_isShared_2862_; uint8_t v_isSharedCheck_2870_; 
v___x_2854_ = lean_st_ref_put(v___y_2835_, v___x_2853_);
v___x_2855_ = lean_st_ref_take(v___y_2834_);
v_mctx_2856_ = lean_ctor_get(v___x_2855_, 0);
v_zetaDeltaFVarIds_2857_ = lean_ctor_get(v___x_2855_, 2);
v_postponed_2858_ = lean_ctor_get(v___x_2855_, 3);
v_diag_2859_ = lean_ctor_get(v___x_2855_, 4);
v_isSharedCheck_2870_ = !lean_is_exclusive(v___x_2855_);
if (v_isSharedCheck_2870_ == 0)
{
lean_object* v_unused_2871_; 
v_unused_2871_ = lean_ctor_get(v___x_2855_, 1);
lean_dec(v_unused_2871_);
v___x_2861_ = v___x_2855_;
v_isShared_2862_ = v_isSharedCheck_2870_;
goto v_resetjp_2860_;
}
else
{
lean_inc(v_diag_2859_);
lean_inc(v_postponed_2858_);
lean_inc(v_zetaDeltaFVarIds_2857_);
lean_inc(v_mctx_2856_);
lean_dec(v___x_2855_);
v___x_2861_ = lean_box(0);
v_isShared_2862_ = v_isSharedCheck_2870_;
goto v_resetjp_2860_;
}
v_resetjp_2860_:
{
lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2866_; 
v___x_2863_ = lean_box(0);
v___x_2864_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
if (v_isShared_2862_ == 0)
{
lean_ctor_set(v___x_2861_, 1, v___x_2864_);
v___x_2866_ = v___x_2861_;
goto v_reusejp_2865_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v_mctx_2856_);
lean_ctor_set(v_reuseFailAlloc_2869_, 1, v___x_2864_);
lean_ctor_set(v_reuseFailAlloc_2869_, 2, v_zetaDeltaFVarIds_2857_);
lean_ctor_set(v_reuseFailAlloc_2869_, 3, v_postponed_2858_);
lean_ctor_set(v_reuseFailAlloc_2869_, 4, v_diag_2859_);
v___x_2866_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2865_;
}
v_reusejp_2865_:
{
lean_object* v___x_2867_; lean_object* v___x_2868_; 
v___x_2867_ = lean_st_ref_put(v___y_2834_, v___x_2866_);
v___x_2868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2868_, 0, v___x_2863_);
return v___x_2868_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg___boxed(lean_object* v_matcherName_2875_, lean_object* v_info_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_){
_start:
{
lean_object* v_res_2880_; 
v_res_2880_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_matcherName_2875_, v_info_2876_, v___y_2877_, v___y_2878_);
lean_dec(v___y_2878_);
lean_dec(v___y_2877_);
return v_res_2880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(lean_object* v_matcherName_2881_, lean_object* v_info_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_, lean_object* v___y_2886_){
_start:
{
lean_object* v___x_2888_; 
v___x_2888_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_matcherName_2881_, v_info_2882_, v___y_2884_, v___y_2886_);
return v___x_2888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___boxed(lean_object* v_matcherName_2889_, lean_object* v_info_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_){
_start:
{
lean_object* v_res_2896_; 
v_res_2896_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(v_matcherName_2889_, v_info_2890_, v___y_2891_, v___y_2892_, v___y_2893_, v___y_2894_);
lean_dec(v___y_2894_);
lean_dec_ref(v___y_2893_);
lean_dec(v___y_2892_);
lean_dec_ref(v___y_2891_);
return v_res_2896_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0(lean_object* v_motive_2897_, lean_object* v___x_2898_, lean_object* v_newEqs1_2899_, uint8_t v___x_2900_, uint8_t v___x_2901_, uint8_t v___x_2902_, lean_object* v_ism1_x27_2903_, lean_object* v_ism2_x27_2904_, lean_object* v_newRefls1_2905_, lean_object* v_newEqs2_2906_, lean_object* v_newRefls2_2907_, lean_object* v___y_2908_, lean_object* v___y_2909_, lean_object* v___y_2910_, lean_object* v___y_2911_){
_start:
{
lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; 
v___x_2913_ = l_Lean_mkAppN(v_motive_2897_, v___x_2898_);
v___x_2914_ = l_Array_append___redArg(v_newEqs1_2899_, v_newEqs2_2906_);
v___x_2915_ = l_Lean_Meta_mkForallFVars(v___x_2914_, v___x_2913_, v___x_2900_, v___x_2901_, v___x_2901_, v___x_2902_, v___y_2908_, v___y_2909_, v___y_2910_, v___y_2911_);
lean_dec_ref(v___x_2914_);
if (lean_obj_tag(v___x_2915_) == 0)
{
lean_object* v_a_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; 
v_a_2916_ = lean_ctor_get(v___x_2915_, 0);
lean_inc(v_a_2916_);
lean_dec_ref_known(v___x_2915_, 1);
v___x_2917_ = l_Array_append___redArg(v_ism1_x27_2903_, v_ism2_x27_2904_);
v___x_2918_ = l_Lean_Meta_mkLambdaFVars(v___x_2917_, v_a_2916_, v___x_2900_, v___x_2901_, v___x_2900_, v___x_2901_, v___x_2902_, v___y_2908_, v___y_2909_, v___y_2910_, v___y_2911_);
lean_dec_ref(v___x_2917_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v_a_2919_; lean_object* v___x_2921_; uint8_t v_isShared_2922_; uint8_t v_isSharedCheck_2928_; 
v_a_2919_ = lean_ctor_get(v___x_2918_, 0);
v_isSharedCheck_2928_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_2928_ == 0)
{
v___x_2921_ = v___x_2918_;
v_isShared_2922_ = v_isSharedCheck_2928_;
goto v_resetjp_2920_;
}
else
{
lean_inc(v_a_2919_);
lean_dec(v___x_2918_);
v___x_2921_ = lean_box(0);
v_isShared_2922_ = v_isSharedCheck_2928_;
goto v_resetjp_2920_;
}
v_resetjp_2920_:
{
lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2926_; 
v___x_2923_ = l_Array_append___redArg(v_newRefls1_2905_, v_newRefls2_2907_);
v___x_2924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2924_, 0, v_a_2919_);
lean_ctor_set(v___x_2924_, 1, v___x_2923_);
if (v_isShared_2922_ == 0)
{
lean_ctor_set(v___x_2921_, 0, v___x_2924_);
v___x_2926_ = v___x_2921_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2924_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
}
else
{
lean_object* v_a_2929_; lean_object* v___x_2931_; uint8_t v_isShared_2932_; uint8_t v_isSharedCheck_2936_; 
lean_dec_ref(v_newRefls1_2905_);
v_a_2929_ = lean_ctor_get(v___x_2918_, 0);
v_isSharedCheck_2936_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_2936_ == 0)
{
v___x_2931_ = v___x_2918_;
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
else
{
lean_inc(v_a_2929_);
lean_dec(v___x_2918_);
v___x_2931_ = lean_box(0);
v_isShared_2932_ = v_isSharedCheck_2936_;
goto v_resetjp_2930_;
}
v_resetjp_2930_:
{
lean_object* v___x_2934_; 
if (v_isShared_2932_ == 0)
{
v___x_2934_ = v___x_2931_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v_a_2929_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
}
}
else
{
lean_object* v_a_2937_; lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_2944_; 
lean_dec_ref(v_newRefls1_2905_);
lean_dec_ref(v_ism1_x27_2903_);
v_a_2937_ = lean_ctor_get(v___x_2915_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2915_);
if (v_isSharedCheck_2944_ == 0)
{
v___x_2939_ = v___x_2915_;
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
else
{
lean_inc(v_a_2937_);
lean_dec(v___x_2915_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
lean_object* v___x_2942_; 
if (v_isShared_2940_ == 0)
{
v___x_2942_ = v___x_2939_;
goto v_reusejp_2941_;
}
else
{
lean_object* v_reuseFailAlloc_2943_; 
v_reuseFailAlloc_2943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2943_, 0, v_a_2937_);
v___x_2942_ = v_reuseFailAlloc_2943_;
goto v_reusejp_2941_;
}
v_reusejp_2941_:
{
return v___x_2942_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0___boxed(lean_object* v_motive_2945_, lean_object* v___x_2946_, lean_object* v_newEqs1_2947_, lean_object* v___x_2948_, lean_object* v___x_2949_, lean_object* v___x_2950_, lean_object* v_ism1_x27_2951_, lean_object* v_ism2_x27_2952_, lean_object* v_newRefls1_2953_, lean_object* v_newEqs2_2954_, lean_object* v_newRefls2_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_, lean_object* v___y_2960_){
_start:
{
uint8_t v___x_14975__boxed_2961_; uint8_t v___x_14976__boxed_2962_; uint8_t v___x_14977__boxed_2963_; lean_object* v_res_2964_; 
v___x_14975__boxed_2961_ = lean_unbox(v___x_2948_);
v___x_14976__boxed_2962_ = lean_unbox(v___x_2949_);
v___x_14977__boxed_2963_ = lean_unbox(v___x_2950_);
v_res_2964_ = l_Lean_mkCasesOnSameCtor___lam__0(v_motive_2945_, v___x_2946_, v_newEqs1_2947_, v___x_14975__boxed_2961_, v___x_14976__boxed_2962_, v___x_14977__boxed_2963_, v_ism1_x27_2951_, v_ism2_x27_2952_, v_newRefls1_2953_, v_newEqs2_2954_, v_newRefls2_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
lean_dec(v___y_2959_);
lean_dec_ref(v___y_2958_);
lean_dec(v___y_2957_);
lean_dec_ref(v___y_2956_);
lean_dec_ref(v_newRefls2_2955_);
lean_dec_ref(v_newEqs2_2954_);
lean_dec_ref(v_ism2_x27_2952_);
lean_dec_ref(v___x_2946_);
return v_res_2964_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1(lean_object* v_motive_2965_, lean_object* v___x_2966_, uint8_t v___x_2967_, uint8_t v___x_2968_, uint8_t v___x_2969_, lean_object* v_ism1_x27_2970_, lean_object* v_ism2_x27_2971_, lean_object* v_is_2972_, lean_object* v___x_2973_, lean_object* v_newEqs1_2974_, lean_object* v_newRefls1_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_){
_start:
{
lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___f_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; 
v___x_2981_ = lean_box(v___x_2967_);
v___x_2982_ = lean_box(v___x_2968_);
v___x_2983_ = lean_box(v___x_2969_);
lean_inc_ref(v_ism2_x27_2971_);
v___f_2984_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__0___boxed), 16, 9);
lean_closure_set(v___f_2984_, 0, v_motive_2965_);
lean_closure_set(v___f_2984_, 1, v___x_2966_);
lean_closure_set(v___f_2984_, 2, v_newEqs1_2974_);
lean_closure_set(v___f_2984_, 3, v___x_2981_);
lean_closure_set(v___f_2984_, 4, v___x_2982_);
lean_closure_set(v___f_2984_, 5, v___x_2983_);
lean_closure_set(v___f_2984_, 6, v_ism1_x27_2970_);
lean_closure_set(v___f_2984_, 7, v_ism2_x27_2971_);
lean_closure_set(v___f_2984_, 8, v_newRefls1_2975_);
v___x_2985_ = lean_array_push(v_is_2972_, v___x_2973_);
v___x_2986_ = l_Lean_Meta_withNewEqs___redArg(v___x_2985_, v_ism2_x27_2971_, v___f_2984_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_);
return v___x_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1___boxed(lean_object* v_motive_2987_, lean_object* v___x_2988_, lean_object* v___x_2989_, lean_object* v___x_2990_, lean_object* v___x_2991_, lean_object* v_ism1_x27_2992_, lean_object* v_ism2_x27_2993_, lean_object* v_is_2994_, lean_object* v___x_2995_, lean_object* v_newEqs1_2996_, lean_object* v_newRefls1_2997_, lean_object* v___y_2998_, lean_object* v___y_2999_, lean_object* v___y_3000_, lean_object* v___y_3001_, lean_object* v___y_3002_){
_start:
{
uint8_t v___x_15066__boxed_3003_; uint8_t v___x_15067__boxed_3004_; uint8_t v___x_15068__boxed_3005_; lean_object* v_res_3006_; 
v___x_15066__boxed_3003_ = lean_unbox(v___x_2989_);
v___x_15067__boxed_3004_ = lean_unbox(v___x_2990_);
v___x_15068__boxed_3005_ = lean_unbox(v___x_2991_);
v_res_3006_ = l_Lean_mkCasesOnSameCtor___lam__1(v_motive_2987_, v___x_2988_, v___x_15066__boxed_3003_, v___x_15067__boxed_3004_, v___x_15068__boxed_3005_, v_ism1_x27_2992_, v_ism2_x27_2993_, v_is_2994_, v___x_2995_, v_newEqs1_2996_, v_newRefls1_2997_, v___y_2998_, v___y_2999_, v___y_3000_, v___y_3001_);
lean_dec(v___y_3001_);
lean_dec_ref(v___y_3000_);
lean_dec(v___y_2999_);
lean_dec_ref(v___y_2998_);
return v_res_3006_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2(lean_object* v___x_3007_, uint8_t v___x_3008_, lean_object* v___y_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_){
_start:
{
lean_object* v___x_3014_; 
v___x_3014_ = l_Lean_addDecl(v___x_3007_, v___x_3008_, v___y_3011_, v___y_3012_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2___boxed(lean_object* v___x_3015_, lean_object* v___x_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_){
_start:
{
uint8_t v___x_15108__boxed_3022_; lean_object* v_res_3023_; 
v___x_15108__boxed_3022_ = lean_unbox(v___x_3016_);
v_res_3023_ = l_Lean_mkCasesOnSameCtor___lam__2(v___x_3015_, v___x_15108__boxed_3022_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
lean_dec(v___y_3020_);
lean_dec_ref(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec_ref(v___y_3017_);
return v_res_3023_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3025_; lean_object* v___x_3026_; 
v___x_3025_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0));
v___x_3026_ = l_Lean_stringToMessageData(v___x_3025_);
return v___x_3026_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_3028_; lean_object* v___x_3029_; 
v___x_3028_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2));
v___x_3029_ = l_Lean_stringToMessageData(v___x_3028_);
return v___x_3029_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7(void){
_start:
{
lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; 
v___x_3035_ = lean_box(0);
v___x_3036_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6));
v___x_3037_ = l_Lean_mkConst(v___x_3036_, v___x_3035_);
return v___x_3037_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9(void){
_start:
{
lean_object* v___x_3039_; lean_object* v___x_3040_; 
v___x_3039_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8));
v___x_3040_ = l_Lean_stringToMessageData(v___x_3039_);
return v___x_3040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(lean_object* v___x_3041_, lean_object* v_a_3042_, lean_object* v___x_3043_, lean_object* v_zs1_3044_, lean_object* v_snd_3045_, uint8_t v___x_3046_, uint8_t v___x_3047_, uint8_t v___x_3048_, lean_object* v_alts_3049_, lean_object* v_zs2_3050_, lean_object* v___ctorRet2_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_){
_start:
{
lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; 
v___x_3057_ = lean_array_get_borrowed(v___x_3041_, v_a_3042_, v___x_3043_);
lean_inc_ref(v_zs1_3044_);
v___x_3058_ = l_Array_append___redArg(v_zs1_3044_, v_zs2_3050_);
lean_inc(v___x_3057_);
v___x_3059_ = l_Lean_Meta_instantiateForall(v___x_3057_, v___x_3058_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
if (lean_obj_tag(v___x_3059_) == 0)
{
lean_object* v_a_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
v_a_3060_ = lean_ctor_get(v___x_3059_, 0);
lean_inc(v_a_3060_);
lean_dec_ref_known(v___x_3059_, 1);
v___x_3061_ = lean_box(0);
v___x_3062_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_3060_, v___x_3061_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
if (lean_obj_tag(v___x_3062_) == 0)
{
lean_object* v_a_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; 
v_a_3063_ = lean_ctor_get(v___x_3062_, 0);
lean_inc(v_a_3063_);
lean_dec_ref_known(v___x_3062_, 1);
v___x_3064_ = l_Lean_Expr_mvarId_x21(v_a_3063_);
v___x_3065_ = lean_array_get_size(v_snd_3045_);
v___x_3066_ = lean_box(0);
v___x_3067_ = lean_box(0);
lean_inc_ref(v___y_3054_);
v___x_3068_ = l_Lean_Meta_Cases_unifyEqs_x3f(v___x_3065_, v___x_3064_, v___x_3066_, v___x_3067_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
if (lean_obj_tag(v___x_3068_) == 0)
{
lean_object* v_a_3069_; 
v_a_3069_ = lean_ctor_get(v___x_3068_, 0);
lean_inc(v_a_3069_);
lean_dec_ref_known(v___x_3068_, 1);
if (lean_obj_tag(v_a_3069_) == 1)
{
lean_object* v_val_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3117_; 
v_val_3070_ = lean_ctor_get(v_a_3069_, 0);
v_isSharedCheck_3117_ = !lean_is_exclusive(v_a_3069_);
if (v_isSharedCheck_3117_ == 0)
{
v___x_3072_ = v_a_3069_;
v_isShared_3073_ = v_isSharedCheck_3117_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_val_3070_);
lean_dec(v_a_3069_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3117_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v_fst_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3115_; 
v_fst_3074_ = lean_ctor_get(v_val_3070_, 0);
v_isSharedCheck_3115_ = !lean_is_exclusive(v_val_3070_);
if (v_isSharedCheck_3115_ == 0)
{
lean_object* v_unused_3116_; 
v_unused_3116_ = lean_ctor_get(v_val_3070_, 1);
lean_dec(v_unused_3116_);
v___x_3076_ = v_val_3070_;
v_isShared_3077_ = v_isSharedCheck_3115_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_fst_3074_);
lean_dec(v_val_3070_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3115_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___y_3079_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; uint8_t v___x_3110_; 
v___x_3107_ = lean_array_get_borrowed(v___x_3041_, v_alts_3049_, v___x_3043_);
v___x_3108_ = lean_array_get_size(v_zs1_3044_);
lean_dec_ref(v_zs1_3044_);
v___x_3109_ = lean_unsigned_to_nat(0u);
v___x_3110_ = lean_nat_dec_eq(v___x_3108_, v___x_3109_);
if (v___x_3110_ == 0)
{
lean_inc(v___x_3107_);
v___y_3079_ = v___x_3107_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3111_; uint8_t v___x_3112_; 
v___x_3111_ = lean_array_get_size(v_zs2_3050_);
v___x_3112_ = lean_nat_dec_eq(v___x_3111_, v___x_3109_);
if (v___x_3112_ == 0)
{
lean_inc(v___x_3107_);
v___y_3079_ = v___x_3107_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3113_; lean_object* v___x_3114_; 
v___x_3113_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7);
lean_inc(v___x_3107_);
v___x_3114_ = l_Lean_Expr_app___override(v___x_3107_, v___x_3113_);
v___y_3079_ = v___x_3114_;
goto v___jp_3078_;
}
}
v___jp_3078_:
{
uint8_t v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; 
v___x_3080_ = 0;
v___x_3081_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3081_, 0, v___x_3080_);
lean_ctor_set_uint8(v___x_3081_, 1, v___x_3046_);
lean_ctor_set_uint8(v___x_3081_, 2, v___x_3047_);
lean_ctor_set_uint8(v___x_3081_, 3, v___x_3046_);
lean_inc_ref(v___y_3079_);
lean_inc(v_fst_3074_);
v___x_3082_ = l_Lean_MVarId_apply(v_fst_3074_, v___y_3079_, v___x_3081_, v___x_3067_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
if (lean_obj_tag(v___x_3082_) == 0)
{
lean_object* v_a_3083_; 
v_a_3083_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_a_3083_);
lean_dec_ref_known(v___x_3082_, 1);
if (lean_obj_tag(v_a_3083_) == 0)
{
lean_object* v___x_3084_; 
lean_dec_ref(v___y_3079_);
lean_del_object(v___x_3076_);
lean_dec(v_fst_3074_);
lean_del_object(v___x_3072_);
v___x_3084_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_a_3063_, v___y_3053_);
if (lean_obj_tag(v___x_3084_) == 0)
{
lean_object* v_a_3085_; lean_object* v___x_3086_; 
v_a_3085_ = lean_ctor_get(v___x_3084_, 0);
lean_inc(v_a_3085_);
lean_dec_ref_known(v___x_3084_, 1);
v___x_3086_ = l_Lean_Meta_mkLambdaFVars(v___x_3058_, v_a_3085_, v___x_3047_, v___x_3046_, v___x_3047_, v___x_3046_, v___x_3048_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
lean_dec_ref(v___x_3058_);
return v___x_3086_;
}
else
{
lean_dec_ref(v___x_3058_);
return v___x_3084_;
}
}
else
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3090_; 
lean_dec(v_a_3083_);
lean_dec(v_a_3063_);
lean_dec_ref(v___x_3058_);
v___x_3087_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1);
v___x_3088_ = l_Lean_MessageData_ofExpr(v___y_3079_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set_tag(v___x_3076_, 7);
lean_ctor_set(v___x_3076_, 1, v___x_3088_);
lean_ctor_set(v___x_3076_, 0, v___x_3087_);
v___x_3090_ = v___x_3076_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v___x_3087_);
lean_ctor_set(v_reuseFailAlloc_3098_, 1, v___x_3088_);
v___x_3090_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3094_; 
v___x_3091_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3);
v___x_3092_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3090_);
lean_ctor_set(v___x_3092_, 1, v___x_3091_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 0, v_fst_3074_);
v___x_3094_ = v___x_3072_;
goto v_reusejp_3093_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v_fst_3074_);
v___x_3094_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3093_;
}
v_reusejp_3093_:
{
lean_object* v___x_3095_; lean_object* v___x_3096_; 
v___x_3095_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3095_, 0, v___x_3092_);
lean_ctor_set(v___x_3095_, 1, v___x_3094_);
v___x_3096_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v___x_3095_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
return v___x_3096_;
}
}
}
}
else
{
lean_object* v_a_3099_; lean_object* v___x_3101_; uint8_t v_isShared_3102_; uint8_t v_isSharedCheck_3106_; 
lean_dec_ref(v___y_3079_);
lean_del_object(v___x_3076_);
lean_dec(v_fst_3074_);
lean_del_object(v___x_3072_);
lean_dec(v_a_3063_);
lean_dec_ref(v___x_3058_);
v_a_3099_ = lean_ctor_get(v___x_3082_, 0);
v_isSharedCheck_3106_ = !lean_is_exclusive(v___x_3082_);
if (v_isSharedCheck_3106_ == 0)
{
v___x_3101_ = v___x_3082_;
v_isShared_3102_ = v_isSharedCheck_3106_;
goto v_resetjp_3100_;
}
else
{
lean_inc(v_a_3099_);
lean_dec(v___x_3082_);
v___x_3101_ = lean_box(0);
v_isShared_3102_ = v_isSharedCheck_3106_;
goto v_resetjp_3100_;
}
v_resetjp_3100_:
{
lean_object* v___x_3104_; 
if (v_isShared_3102_ == 0)
{
v___x_3104_ = v___x_3101_;
goto v_reusejp_3103_;
}
else
{
lean_object* v_reuseFailAlloc_3105_; 
v_reuseFailAlloc_3105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3105_, 0, v_a_3099_);
v___x_3104_ = v_reuseFailAlloc_3105_;
goto v_reusejp_3103_;
}
v_reusejp_3103_:
{
return v___x_3104_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3118_; lean_object* v___x_3119_; 
lean_dec(v_a_3069_);
lean_dec(v_a_3063_);
lean_dec_ref(v___x_3058_);
lean_dec_ref(v_zs1_3044_);
v___x_3118_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9);
v___x_3119_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15_spec__20___redArg(v___x_3118_, v___y_3052_, v___y_3053_, v___y_3054_, v___y_3055_);
return v___x_3119_;
}
}
else
{
lean_object* v_a_3120_; lean_object* v___x_3122_; uint8_t v_isShared_3123_; uint8_t v_isSharedCheck_3127_; 
lean_dec(v_a_3063_);
lean_dec_ref(v___x_3058_);
lean_dec_ref(v_zs1_3044_);
v_a_3120_ = lean_ctor_get(v___x_3068_, 0);
v_isSharedCheck_3127_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3127_ == 0)
{
v___x_3122_ = v___x_3068_;
v_isShared_3123_ = v_isSharedCheck_3127_;
goto v_resetjp_3121_;
}
else
{
lean_inc(v_a_3120_);
lean_dec(v___x_3068_);
v___x_3122_ = lean_box(0);
v_isShared_3123_ = v_isSharedCheck_3127_;
goto v_resetjp_3121_;
}
v_resetjp_3121_:
{
lean_object* v___x_3125_; 
if (v_isShared_3123_ == 0)
{
v___x_3125_ = v___x_3122_;
goto v_reusejp_3124_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v_a_3120_);
v___x_3125_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3124_;
}
v_reusejp_3124_:
{
return v___x_3125_;
}
}
}
}
else
{
lean_dec_ref(v___x_3058_);
lean_dec_ref(v_zs1_3044_);
return v___x_3062_;
}
}
else
{
lean_dec_ref(v___x_3058_);
lean_dec_ref(v_zs1_3044_);
return v___x_3059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed(lean_object* v___x_3128_, lean_object* v_a_3129_, lean_object* v___x_3130_, lean_object* v_zs1_3131_, lean_object* v_snd_3132_, lean_object* v___x_3133_, lean_object* v___x_3134_, lean_object* v___x_3135_, lean_object* v_alts_3136_, lean_object* v_zs2_3137_, lean_object* v___ctorRet2_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_, lean_object* v___y_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_){
_start:
{
uint8_t v___x_15168__boxed_3144_; uint8_t v___x_15169__boxed_3145_; uint8_t v___x_15170__boxed_3146_; lean_object* v_res_3147_; 
v___x_15168__boxed_3144_ = lean_unbox(v___x_3133_);
v___x_15169__boxed_3145_ = lean_unbox(v___x_3134_);
v___x_15170__boxed_3146_ = lean_unbox(v___x_3135_);
v_res_3147_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(v___x_3128_, v_a_3129_, v___x_3130_, v_zs1_3131_, v_snd_3132_, v___x_15168__boxed_3144_, v___x_15169__boxed_3145_, v___x_15170__boxed_3146_, v_alts_3136_, v_zs2_3137_, v___ctorRet2_3138_, v___y_3139_, v___y_3140_, v___y_3141_, v___y_3142_);
lean_dec(v___y_3142_);
lean_dec_ref(v___y_3141_);
lean_dec(v___y_3140_);
lean_dec_ref(v___y_3139_);
lean_dec_ref(v___ctorRet2_3138_);
lean_dec_ref(v_zs2_3137_);
lean_dec_ref(v_alts_3136_);
lean_dec_ref(v_snd_3132_);
lean_dec(v___x_3130_);
lean_dec_ref(v_a_3129_);
lean_dec_ref(v___x_3128_);
return v_res_3147_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(lean_object* v___x_3148_, lean_object* v_a_3149_, lean_object* v___x_3150_, lean_object* v_snd_3151_, uint8_t v___x_3152_, uint8_t v___x_3153_, uint8_t v___x_3154_, lean_object* v_alts_3155_, lean_object* v_a_3156_, lean_object* v_zs1_3157_, lean_object* v___ctorRet1_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_){
_start:
{
lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___f_3167_; lean_object* v___x_3168_; 
v___x_3164_ = lean_box(v___x_3152_);
v___x_3165_ = lean_box(v___x_3153_);
v___x_3166_ = lean_box(v___x_3154_);
v___f_3167_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed), 16, 9);
lean_closure_set(v___f_3167_, 0, v___x_3148_);
lean_closure_set(v___f_3167_, 1, v_a_3149_);
lean_closure_set(v___f_3167_, 2, v___x_3150_);
lean_closure_set(v___f_3167_, 3, v_zs1_3157_);
lean_closure_set(v___f_3167_, 4, v_snd_3151_);
lean_closure_set(v___f_3167_, 5, v___x_3164_);
lean_closure_set(v___f_3167_, 6, v___x_3165_);
lean_closure_set(v___f_3167_, 7, v___x_3166_);
lean_closure_set(v___f_3167_, 8, v_alts_3155_);
v___x_3168_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_3156_, v___f_3167_, v___x_3153_, v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_);
return v___x_3168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed(lean_object* v___x_3169_, lean_object* v_a_3170_, lean_object* v___x_3171_, lean_object* v_snd_3172_, lean_object* v___x_3173_, lean_object* v___x_3174_, lean_object* v___x_3175_, lean_object* v_alts_3176_, lean_object* v_a_3177_, lean_object* v_zs1_3178_, lean_object* v___ctorRet1_3179_, lean_object* v___y_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_){
_start:
{
uint8_t v___x_15367__boxed_3185_; uint8_t v___x_15368__boxed_3186_; uint8_t v___x_15369__boxed_3187_; lean_object* v_res_3188_; 
v___x_15367__boxed_3185_ = lean_unbox(v___x_3173_);
v___x_15368__boxed_3186_ = lean_unbox(v___x_3174_);
v___x_15369__boxed_3187_ = lean_unbox(v___x_3175_);
v_res_3188_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(v___x_3169_, v_a_3170_, v___x_3171_, v_snd_3172_, v___x_15367__boxed_3185_, v___x_15368__boxed_3186_, v___x_15369__boxed_3187_, v_alts_3176_, v_a_3177_, v_zs1_3178_, v___ctorRet1_3179_, v___y_3180_, v___y_3181_, v___y_3182_, v___y_3183_);
lean_dec(v___y_3183_);
lean_dec_ref(v___y_3182_);
lean_dec(v___y_3181_);
lean_dec_ref(v___y_3180_);
lean_dec_ref(v___ctorRet1_3179_);
return v_res_3188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(lean_object* v_tail_3189_, lean_object* v_params_3190_, lean_object* v_a_3191_, lean_object* v_snd_3192_, lean_object* v_alts_3193_, size_t v_sz_3194_, size_t v_i_3195_, lean_object* v_bs_3196_, lean_object* v___y_3197_, lean_object* v___y_3198_, lean_object* v___y_3199_, lean_object* v___y_3200_){
_start:
{
uint8_t v___x_3202_; 
v___x_3202_ = lean_usize_dec_lt(v_i_3195_, v_sz_3194_);
if (v___x_3202_ == 0)
{
lean_object* v___x_3203_; 
lean_dec_ref(v_alts_3193_);
lean_dec_ref(v_snd_3192_);
lean_dec_ref(v_a_3191_);
lean_dec(v_tail_3189_);
v___x_3203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3203_, 0, v_bs_3196_);
return v___x_3203_;
}
else
{
lean_object* v___x_3204_; uint8_t v___x_3205_; uint8_t v___x_3206_; lean_object* v_v_3207_; lean_object* v___x_3208_; lean_object* v_bs_x27_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; 
v___x_3204_ = l_Lean_instInhabitedExpr;
v___x_3205_ = 0;
v___x_3206_ = 1;
v_v_3207_ = lean_array_uget(v_bs_3196_, v_i_3195_);
v___x_3208_ = lean_unsigned_to_nat(0u);
v_bs_x27_3209_ = lean_array_uset(v_bs_3196_, v_i_3195_, v___x_3208_);
v___x_3210_ = lean_usize_to_nat(v_i_3195_);
lean_inc(v_tail_3189_);
v___x_3211_ = l_Lean_mkConst(v_v_3207_, v_tail_3189_);
v___x_3212_ = l_Lean_mkAppN(v___x_3211_, v_params_3190_);
lean_inc(v___y_3200_);
lean_inc_ref(v___y_3199_);
lean_inc(v___y_3198_);
lean_inc_ref(v___y_3197_);
v___x_3213_ = lean_infer_type(v___x_3212_, v___y_3197_, v___y_3198_, v___y_3199_, v___y_3200_);
if (lean_obj_tag(v___x_3213_) == 0)
{
lean_object* v_a_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___f_3218_; lean_object* v___x_3219_; 
v_a_3214_ = lean_ctor_get(v___x_3213_, 0);
lean_inc_n(v_a_3214_, 2);
lean_dec_ref_known(v___x_3213_, 1);
v___x_3215_ = lean_box(v___x_3202_);
v___x_3216_ = lean_box(v___x_3205_);
v___x_3217_ = lean_box(v___x_3206_);
lean_inc_ref(v_alts_3193_);
lean_inc_ref(v_snd_3192_);
lean_inc_ref(v_a_3191_);
v___f_3218_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed), 16, 9);
lean_closure_set(v___f_3218_, 0, v___x_3204_);
lean_closure_set(v___f_3218_, 1, v_a_3191_);
lean_closure_set(v___f_3218_, 2, v___x_3210_);
lean_closure_set(v___f_3218_, 3, v_snd_3192_);
lean_closure_set(v___f_3218_, 4, v___x_3215_);
lean_closure_set(v___f_3218_, 5, v___x_3216_);
lean_closure_set(v___f_3218_, 6, v___x_3217_);
lean_closure_set(v___f_3218_, 7, v_alts_3193_);
lean_closure_set(v___f_3218_, 8, v_a_3214_);
v___x_3219_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_3214_, v___f_3218_, v___x_3205_, v___y_3197_, v___y_3198_, v___y_3199_, v___y_3200_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; size_t v___x_3221_; size_t v___x_3222_; lean_object* v___x_3223_; 
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
lean_inc(v_a_3220_);
lean_dec_ref_known(v___x_3219_, 1);
v___x_3221_ = ((size_t)1ULL);
v___x_3222_ = lean_usize_add(v_i_3195_, v___x_3221_);
v___x_3223_ = lean_array_uset(v_bs_x27_3209_, v_i_3195_, v_a_3220_);
v_i_3195_ = v___x_3222_;
v_bs_3196_ = v___x_3223_;
goto _start;
}
else
{
lean_object* v_a_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3232_; 
lean_dec_ref(v_bs_x27_3209_);
lean_dec_ref(v_alts_3193_);
lean_dec_ref(v_snd_3192_);
lean_dec_ref(v_a_3191_);
lean_dec(v_tail_3189_);
v_a_3225_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3232_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3232_ == 0)
{
v___x_3227_ = v___x_3219_;
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_a_3225_);
lean_dec(v___x_3219_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3230_; 
if (v_isShared_3228_ == 0)
{
v___x_3230_ = v___x_3227_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v_a_3225_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
}
}
else
{
lean_object* v_a_3233_; lean_object* v___x_3235_; uint8_t v_isShared_3236_; uint8_t v_isSharedCheck_3240_; 
lean_dec(v___x_3210_);
lean_dec_ref(v_bs_x27_3209_);
lean_dec_ref(v_alts_3193_);
lean_dec_ref(v_snd_3192_);
lean_dec_ref(v_a_3191_);
lean_dec(v_tail_3189_);
v_a_3233_ = lean_ctor_get(v___x_3213_, 0);
v_isSharedCheck_3240_ = !lean_is_exclusive(v___x_3213_);
if (v_isSharedCheck_3240_ == 0)
{
v___x_3235_ = v___x_3213_;
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
else
{
lean_inc(v_a_3233_);
lean_dec(v___x_3213_);
v___x_3235_ = lean_box(0);
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
v_resetjp_3234_:
{
lean_object* v___x_3238_; 
if (v_isShared_3236_ == 0)
{
v___x_3238_ = v___x_3235_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v_a_3233_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
return v___x_3238_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___boxed(lean_object* v_tail_3241_, lean_object* v_params_3242_, lean_object* v_a_3243_, lean_object* v_snd_3244_, lean_object* v_alts_3245_, lean_object* v_sz_3246_, lean_object* v_i_3247_, lean_object* v_bs_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_, lean_object* v___y_3251_, lean_object* v___y_3252_, lean_object* v___y_3253_){
_start:
{
size_t v_sz_boxed_3254_; size_t v_i_boxed_3255_; lean_object* v_res_3256_; 
v_sz_boxed_3254_ = lean_unbox_usize(v_sz_3246_);
lean_dec(v_sz_3246_);
v_i_boxed_3255_ = lean_unbox_usize(v_i_3247_);
lean_dec(v_i_3247_);
v_res_3256_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_3241_, v_params_3242_, v_a_3243_, v_snd_3244_, v_alts_3245_, v_sz_boxed_3254_, v_i_boxed_3255_, v_bs_3248_, v___y_3249_, v___y_3250_, v___y_3251_, v___y_3252_);
lean_dec(v___y_3252_);
lean_dec_ref(v___y_3251_);
lean_dec(v___y_3250_);
lean_dec_ref(v___y_3249_);
lean_dec_ref(v_params_3242_);
return v_res_3256_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___lam__3___closed__0(void){
_start:
{
lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; 
v___x_3257_ = lean_box(0);
v___x_3258_ = lean_unsigned_to_nat(16u);
v___x_3259_ = lean_mk_array(v___x_3258_, v___x_3257_);
return v___x_3259_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3(lean_object* v_motive_3260_, lean_object* v___x_3261_, uint8_t v___x_3262_, uint8_t v___x_3263_, uint8_t v___x_3264_, lean_object* v_ism1_x27_3265_, lean_object* v_is_3266_, lean_object* v___x_3267_, lean_object* v___x_3268_, lean_object* v___x_3269_, lean_object* v___x_3270_, lean_object* v_params_3271_, lean_object* v___x_3272_, lean_object* v___x_3273_, lean_object* v_heq_3274_, lean_object* v_val_3275_, lean_object* v_tail_3276_, lean_object* v_alts_3277_, size_t v_sz_3278_, size_t v___x_3279_, lean_object* v___x_3280_, lean_object* v___x_3281_, lean_object* v_declName_3282_, lean_object* v_levelParams_3283_, lean_object* v_numIndices_3284_, lean_object* v___x_3285_, lean_object* v___x_3286_, lean_object* v_numParams_3287_, lean_object* v_snd_3288_, lean_object* v_ism2_x27_3289_, lean_object* v_x_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_, lean_object* v___y_3293_, lean_object* v___y_3294_){
_start:
{
lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v___f_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; 
v___x_3296_ = lean_box(v___x_3262_);
v___x_3297_ = lean_box(v___x_3263_);
v___x_3298_ = lean_box(v___x_3264_);
lean_inc_ref(v___x_3267_);
lean_inc_ref_n(v_is_3266_, 2);
lean_inc_ref(v_ism1_x27_3265_);
lean_inc_ref(v_motive_3260_);
v___f_3299_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__1___boxed), 16, 9);
lean_closure_set(v___f_3299_, 0, v_motive_3260_);
lean_closure_set(v___f_3299_, 1, v___x_3261_);
lean_closure_set(v___f_3299_, 2, v___x_3296_);
lean_closure_set(v___f_3299_, 3, v___x_3297_);
lean_closure_set(v___f_3299_, 4, v___x_3298_);
lean_closure_set(v___f_3299_, 5, v_ism1_x27_3265_);
lean_closure_set(v___f_3299_, 6, v_ism2_x27_3289_);
lean_closure_set(v___f_3299_, 7, v_is_3266_);
lean_closure_set(v___f_3299_, 8, v___x_3267_);
lean_inc_ref(v___x_3268_);
v___x_3300_ = lean_array_push(v_is_3266_, v___x_3268_);
v___x_3301_ = l_Lean_Meta_withNewEqs___redArg(v___x_3300_, v_ism1_x27_3265_, v___f_3299_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3301_) == 0)
{
lean_object* v_a_3302_; lean_object* v_fst_3303_; lean_object* v_snd_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3405_; 
v_a_3302_ = lean_ctor_get(v___x_3301_, 0);
lean_inc(v_a_3302_);
lean_dec_ref_known(v___x_3301_, 1);
v_fst_3303_ = lean_ctor_get(v_a_3302_, 0);
v_snd_3304_ = lean_ctor_get(v_a_3302_, 1);
v_isSharedCheck_3405_ = !lean_is_exclusive(v_a_3302_);
if (v_isSharedCheck_3405_ == 0)
{
v___x_3306_ = v_a_3302_;
v_isShared_3307_ = v_isSharedCheck_3405_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_snd_3304_);
lean_inc(v_fst_3303_);
lean_dec(v_a_3302_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3405_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; 
v___x_3308_ = l_Lean_mkConst(v___x_3269_, v___x_3270_);
v___x_3309_ = l_Lean_mkAppN(v___x_3308_, v_params_3271_);
v___x_3310_ = l_Lean_Expr_app___override(v___x_3309_, v_fst_3303_);
lean_inc_ref(v_is_3266_);
v___x_3311_ = l_Array_append___redArg(v_is_3266_, v___x_3272_);
v___x_3312_ = l_Array_append___redArg(v___x_3311_, v_is_3266_);
v___x_3313_ = l_Array_append___redArg(v___x_3312_, v___x_3273_);
v___x_3314_ = l_Lean_mkAppN(v___x_3310_, v___x_3313_);
lean_dec_ref(v___x_3313_);
lean_inc_ref(v_heq_3274_);
v___x_3315_ = l_Lean_Expr_app___override(v___x_3314_, v_heq_3274_);
v___x_3316_ = l_Lean_InductiveVal_numCtors(v_val_3275_);
lean_inc_ref(v___x_3315_);
v___x_3317_ = l_Lean_Meta_inferArgumentTypesN(v___x_3316_, v___x_3315_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3317_) == 0)
{
lean_object* v_a_3318_; lean_object* v___x_3319_; 
v_a_3318_ = lean_ctor_get(v___x_3317_, 0);
lean_inc(v_a_3318_);
lean_dec_ref_known(v___x_3317_, 1);
lean_inc_ref(v_alts_3277_);
lean_inc(v_snd_3304_);
v___x_3319_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_3276_, v_params_3271_, v_a_3318_, v_snd_3304_, v_alts_3277_, v_sz_3278_, v___x_3279_, v___x_3280_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3319_) == 0)
{
lean_object* v_a_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v_a_3320_ = lean_ctor_get(v___x_3319_, 0);
lean_inc(v_a_3320_);
lean_dec_ref_known(v___x_3319_, 1);
v___x_3321_ = l_Lean_mkAppN(v___x_3315_, v_a_3320_);
lean_dec(v_a_3320_);
v___x_3322_ = l_Lean_mkAppN(v___x_3321_, v_snd_3304_);
lean_dec(v_snd_3304_);
lean_inc_ref(v___x_3281_);
v___x_3323_ = lean_array_push(v___x_3281_, v_motive_3260_);
v___x_3324_ = l_Array_append___redArg(v_params_3271_, v___x_3323_);
lean_dec_ref(v___x_3323_);
v___x_3325_ = l_Array_append___redArg(v___x_3324_, v_is_3266_);
lean_dec_ref(v_is_3266_);
v___x_3326_ = lean_unsigned_to_nat(2u);
v___x_3327_ = lean_mk_empty_array_with_capacity(v___x_3326_);
v___x_3328_ = lean_array_push(v___x_3327_, v___x_3268_);
v___x_3329_ = lean_array_push(v___x_3328_, v___x_3267_);
v___x_3330_ = l_Array_append___redArg(v___x_3325_, v___x_3329_);
lean_dec_ref(v___x_3329_);
v___x_3331_ = lean_array_push(v___x_3281_, v_heq_3274_);
v___x_3332_ = l_Array_append___redArg(v___x_3330_, v___x_3331_);
lean_dec_ref(v___x_3331_);
v___x_3333_ = l_Array_append___redArg(v___x_3332_, v_alts_3277_);
lean_dec_ref(v_alts_3277_);
v___x_3334_ = l_Lean_Meta_mkLambdaFVars(v___x_3333_, v___x_3322_, v___x_3262_, v___x_3263_, v___x_3262_, v___x_3263_, v___x_3264_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
lean_dec_ref(v___x_3333_);
if (lean_obj_tag(v___x_3334_) == 0)
{
lean_object* v_a_3335_; lean_object* v___x_3336_; 
v_a_3335_ = lean_ctor_get(v___x_3334_, 0);
lean_inc_n(v_a_3335_, 2);
lean_dec_ref_known(v___x_3334_, 1);
lean_inc(v___y_3294_);
lean_inc_ref(v___y_3293_);
lean_inc(v___y_3292_);
lean_inc_ref(v___y_3291_);
v___x_3336_ = lean_infer_type(v_a_3335_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3336_) == 0)
{
lean_object* v_a_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v_a_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3372_; 
v_a_3337_ = lean_ctor_get(v___x_3336_, 0);
lean_inc(v_a_3337_);
lean_dec_ref_known(v___x_3336_, 1);
v___x_3338_ = lean_box(1);
lean_inc(v_declName_3282_);
v___x_3339_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_declName_3282_, v_levelParams_3283_, v_a_3337_, v_a_3335_, v___x_3338_, v___y_3294_);
v_a_3340_ = lean_ctor_get(v___x_3339_, 0);
v_isSharedCheck_3372_ = !lean_is_exclusive(v___x_3339_);
if (v_isSharedCheck_3372_ == 0)
{
v___x_3342_ = v___x_3339_;
v_isShared_3343_ = v_isSharedCheck_3372_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_a_3340_);
lean_dec(v___x_3339_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3372_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3345_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set_tag(v___x_3342_, 1);
v___x_3345_ = v___x_3342_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3371_; 
v_reuseFailAlloc_3371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3371_, 0, v_a_3340_);
v___x_3345_ = v_reuseFailAlloc_3371_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
lean_object* v___x_3346_; lean_object* v___f_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3357_; 
v___x_3346_ = lean_box(v___x_3262_);
lean_inc_ref(v___x_3345_);
v___f_3347_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__2___boxed), 7, 2);
lean_closure_set(v___f_3347_, 0, v___x_3345_);
lean_closure_set(v___f_3347_, 1, v___x_3346_);
v___x_3348_ = lean_nat_add(v_numIndices_3284_, v___x_3285_);
lean_inc(v___x_3286_);
v___x_3349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3286_);
v___x_3350_ = lean_box(0);
v___x_3351_ = lean_mk_empty_array_with_capacity(v___x_3285_);
v___x_3352_ = lean_array_push(v___x_3351_, v___x_3350_);
v___x_3353_ = lean_array_push(v___x_3352_, v___x_3350_);
v___x_3354_ = lean_array_push(v___x_3353_, v___x_3350_);
v___x_3355_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___lam__3___closed__0, &l_Lean_mkCasesOnSameCtor___lam__3___closed__0_once, _init_l_Lean_mkCasesOnSameCtor___lam__3___closed__0);
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 1, v___x_3355_);
lean_ctor_set(v___x_3306_, 0, v___x_3286_);
v___x_3357_ = v___x_3306_;
goto v_reusejp_3356_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v___x_3286_);
lean_ctor_set(v_reuseFailAlloc_3370_, 1, v___x_3355_);
v___x_3357_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3356_;
}
v_reusejp_3356_:
{
lean_object* v___x_3358_; uint8_t v___y_3360_; uint8_t v___x_3369_; 
v___x_3358_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3358_, 0, v_numParams_3287_);
lean_ctor_set(v___x_3358_, 1, v___x_3348_);
lean_ctor_set(v___x_3358_, 2, v_snd_3288_);
lean_ctor_set(v___x_3358_, 3, v___x_3349_);
lean_ctor_set(v___x_3358_, 4, v___x_3354_);
lean_ctor_set(v___x_3358_, 5, v___x_3357_);
v___x_3369_ = l_Lean_isPrivateName(v_declName_3282_);
if (v___x_3369_ == 0)
{
v___y_3360_ = v___x_3263_;
goto v___jp_3359_;
}
else
{
v___y_3360_ = v___x_3262_;
goto v___jp_3359_;
}
v___jp_3359_:
{
lean_object* v___x_3361_; 
v___x_3361_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v___f_3347_, v___y_3360_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3361_) == 0)
{
lean_object* v___x_3362_; lean_object* v___x_3363_; 
lean_dec_ref_known(v___x_3361_, 1);
v___x_3362_ = l_Lean_Elab_Term_elabAsElim;
lean_inc(v_declName_3282_);
v___x_3363_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__12(v___x_3362_, v_declName_3282_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3363_) == 0)
{
lean_object* v___x_3364_; uint8_t v___x_3365_; lean_object* v___x_3366_; 
lean_dec_ref_known(v___x_3363_, 1);
lean_inc_n(v_declName_3282_, 2);
v___x_3364_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_declName_3282_, v___x_3358_, v___y_3292_, v___y_3294_);
lean_dec_ref(v___x_3364_);
v___x_3365_ = 0;
v___x_3366_ = l_Lean_Meta_setInlineAttribute(v_declName_3282_, v___x_3365_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3366_) == 0)
{
lean_object* v___x_3367_; 
lean_dec_ref_known(v___x_3366_, 1);
v___x_3367_ = l_Lean_enableRealizationsForConst(v_declName_3282_, v___y_3293_, v___y_3294_);
if (lean_obj_tag(v___x_3367_) == 0)
{
lean_object* v___x_3368_; 
lean_dec_ref_known(v___x_3367_, 1);
v___x_3368_ = l_Lean_compileDecl(v___x_3345_, v___x_3263_, v___y_3293_, v___y_3294_);
return v___x_3368_;
}
else
{
lean_dec_ref(v___x_3345_);
return v___x_3367_;
}
}
else
{
lean_dec_ref(v___x_3345_);
lean_dec(v_declName_3282_);
return v___x_3366_;
}
}
else
{
lean_dec_ref_known(v___x_3358_, 6);
lean_dec_ref(v___x_3345_);
lean_dec(v_declName_3282_);
return v___x_3363_;
}
}
else
{
lean_dec_ref_known(v___x_3358_, 6);
lean_dec_ref(v___x_3345_);
lean_dec(v_declName_3282_);
return v___x_3361_;
}
}
}
}
}
}
else
{
lean_object* v_a_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3380_; 
lean_dec(v_a_3335_);
lean_del_object(v___x_3306_);
lean_dec_ref(v_snd_3288_);
lean_dec(v_numParams_3287_);
lean_dec(v___x_3286_);
lean_dec(v_levelParams_3283_);
lean_dec(v_declName_3282_);
v_a_3373_ = lean_ctor_get(v___x_3336_, 0);
v_isSharedCheck_3380_ = !lean_is_exclusive(v___x_3336_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3375_ = v___x_3336_;
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_a_3373_);
lean_dec(v___x_3336_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3378_; 
if (v_isShared_3376_ == 0)
{
v___x_3378_ = v___x_3375_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v_a_3373_);
v___x_3378_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
return v___x_3378_;
}
}
}
}
else
{
lean_object* v_a_3381_; lean_object* v___x_3383_; uint8_t v_isShared_3384_; uint8_t v_isSharedCheck_3388_; 
lean_del_object(v___x_3306_);
lean_dec_ref(v_snd_3288_);
lean_dec(v_numParams_3287_);
lean_dec(v___x_3286_);
lean_dec(v_levelParams_3283_);
lean_dec(v_declName_3282_);
v_a_3381_ = lean_ctor_get(v___x_3334_, 0);
v_isSharedCheck_3388_ = !lean_is_exclusive(v___x_3334_);
if (v_isSharedCheck_3388_ == 0)
{
v___x_3383_ = v___x_3334_;
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
else
{
lean_inc(v_a_3381_);
lean_dec(v___x_3334_);
v___x_3383_ = lean_box(0);
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
v_resetjp_3382_:
{
lean_object* v___x_3386_; 
if (v_isShared_3384_ == 0)
{
v___x_3386_ = v___x_3383_;
goto v_reusejp_3385_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v_a_3381_);
v___x_3386_ = v_reuseFailAlloc_3387_;
goto v_reusejp_3385_;
}
v_reusejp_3385_:
{
return v___x_3386_;
}
}
}
}
else
{
lean_object* v_a_3389_; lean_object* v___x_3391_; uint8_t v_isShared_3392_; uint8_t v_isSharedCheck_3396_; 
lean_dec_ref(v___x_3315_);
lean_del_object(v___x_3306_);
lean_dec(v_snd_3304_);
lean_dec_ref(v_snd_3288_);
lean_dec(v_numParams_3287_);
lean_dec(v___x_3286_);
lean_dec(v_levelParams_3283_);
lean_dec(v_declName_3282_);
lean_dec_ref(v___x_3281_);
lean_dec_ref(v_alts_3277_);
lean_dec_ref(v_heq_3274_);
lean_dec_ref(v_params_3271_);
lean_dec_ref(v___x_3268_);
lean_dec_ref(v___x_3267_);
lean_dec_ref(v_is_3266_);
lean_dec_ref(v_motive_3260_);
v_a_3389_ = lean_ctor_get(v___x_3319_, 0);
v_isSharedCheck_3396_ = !lean_is_exclusive(v___x_3319_);
if (v_isSharedCheck_3396_ == 0)
{
v___x_3391_ = v___x_3319_;
v_isShared_3392_ = v_isSharedCheck_3396_;
goto v_resetjp_3390_;
}
else
{
lean_inc(v_a_3389_);
lean_dec(v___x_3319_);
v___x_3391_ = lean_box(0);
v_isShared_3392_ = v_isSharedCheck_3396_;
goto v_resetjp_3390_;
}
v_resetjp_3390_:
{
lean_object* v___x_3394_; 
if (v_isShared_3392_ == 0)
{
v___x_3394_ = v___x_3391_;
goto v_reusejp_3393_;
}
else
{
lean_object* v_reuseFailAlloc_3395_; 
v_reuseFailAlloc_3395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3395_, 0, v_a_3389_);
v___x_3394_ = v_reuseFailAlloc_3395_;
goto v_reusejp_3393_;
}
v_reusejp_3393_:
{
return v___x_3394_;
}
}
}
}
else
{
lean_object* v_a_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3404_; 
lean_dec_ref(v___x_3315_);
lean_del_object(v___x_3306_);
lean_dec(v_snd_3304_);
lean_dec_ref(v_snd_3288_);
lean_dec(v_numParams_3287_);
lean_dec(v___x_3286_);
lean_dec(v_levelParams_3283_);
lean_dec(v_declName_3282_);
lean_dec_ref(v___x_3281_);
lean_dec_ref(v___x_3280_);
lean_dec_ref(v_alts_3277_);
lean_dec(v_tail_3276_);
lean_dec_ref(v_heq_3274_);
lean_dec_ref(v_params_3271_);
lean_dec_ref(v___x_3268_);
lean_dec_ref(v___x_3267_);
lean_dec_ref(v_is_3266_);
lean_dec_ref(v_motive_3260_);
v_a_3397_ = lean_ctor_get(v___x_3317_, 0);
v_isSharedCheck_3404_ = !lean_is_exclusive(v___x_3317_);
if (v_isSharedCheck_3404_ == 0)
{
v___x_3399_ = v___x_3317_;
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_a_3397_);
lean_dec(v___x_3317_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
lean_object* v___x_3402_; 
if (v_isShared_3400_ == 0)
{
v___x_3402_ = v___x_3399_;
goto v_reusejp_3401_;
}
else
{
lean_object* v_reuseFailAlloc_3403_; 
v_reuseFailAlloc_3403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3403_, 0, v_a_3397_);
v___x_3402_ = v_reuseFailAlloc_3403_;
goto v_reusejp_3401_;
}
v_reusejp_3401_:
{
return v___x_3402_;
}
}
}
}
}
else
{
lean_object* v_a_3406_; lean_object* v___x_3408_; uint8_t v_isShared_3409_; uint8_t v_isSharedCheck_3413_; 
lean_dec_ref(v_snd_3288_);
lean_dec(v_numParams_3287_);
lean_dec(v___x_3286_);
lean_dec(v_levelParams_3283_);
lean_dec(v_declName_3282_);
lean_dec_ref(v___x_3281_);
lean_dec_ref(v___x_3280_);
lean_dec_ref(v_alts_3277_);
lean_dec(v_tail_3276_);
lean_dec_ref(v_heq_3274_);
lean_dec_ref(v_params_3271_);
lean_dec(v___x_3270_);
lean_dec(v___x_3269_);
lean_dec_ref(v___x_3268_);
lean_dec_ref(v___x_3267_);
lean_dec_ref(v_is_3266_);
lean_dec_ref(v_motive_3260_);
v_a_3406_ = lean_ctor_get(v___x_3301_, 0);
v_isSharedCheck_3413_ = !lean_is_exclusive(v___x_3301_);
if (v_isSharedCheck_3413_ == 0)
{
v___x_3408_ = v___x_3301_;
v_isShared_3409_ = v_isSharedCheck_3413_;
goto v_resetjp_3407_;
}
else
{
lean_inc(v_a_3406_);
lean_dec(v___x_3301_);
v___x_3408_ = lean_box(0);
v_isShared_3409_ = v_isSharedCheck_3413_;
goto v_resetjp_3407_;
}
v_resetjp_3407_:
{
lean_object* v___x_3411_; 
if (v_isShared_3409_ == 0)
{
v___x_3411_ = v___x_3408_;
goto v_reusejp_3410_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v_a_3406_);
v___x_3411_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3410_;
}
v_reusejp_3410_:
{
return v___x_3411_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3___boxed(lean_object** _args){
lean_object* v_motive_3414_ = _args[0];
lean_object* v___x_3415_ = _args[1];
lean_object* v___x_3416_ = _args[2];
lean_object* v___x_3417_ = _args[3];
lean_object* v___x_3418_ = _args[4];
lean_object* v_ism1_x27_3419_ = _args[5];
lean_object* v_is_3420_ = _args[6];
lean_object* v___x_3421_ = _args[7];
lean_object* v___x_3422_ = _args[8];
lean_object* v___x_3423_ = _args[9];
lean_object* v___x_3424_ = _args[10];
lean_object* v_params_3425_ = _args[11];
lean_object* v___x_3426_ = _args[12];
lean_object* v___x_3427_ = _args[13];
lean_object* v_heq_3428_ = _args[14];
lean_object* v_val_3429_ = _args[15];
lean_object* v_tail_3430_ = _args[16];
lean_object* v_alts_3431_ = _args[17];
lean_object* v_sz_3432_ = _args[18];
lean_object* v___x_3433_ = _args[19];
lean_object* v___x_3434_ = _args[20];
lean_object* v___x_3435_ = _args[21];
lean_object* v_declName_3436_ = _args[22];
lean_object* v_levelParams_3437_ = _args[23];
lean_object* v_numIndices_3438_ = _args[24];
lean_object* v___x_3439_ = _args[25];
lean_object* v___x_3440_ = _args[26];
lean_object* v_numParams_3441_ = _args[27];
lean_object* v_snd_3442_ = _args[28];
lean_object* v_ism2_x27_3443_ = _args[29];
lean_object* v_x_3444_ = _args[30];
lean_object* v___y_3445_ = _args[31];
lean_object* v___y_3446_ = _args[32];
lean_object* v___y_3447_ = _args[33];
lean_object* v___y_3448_ = _args[34];
lean_object* v___y_3449_ = _args[35];
_start:
{
uint8_t v___x_15517__boxed_3450_; uint8_t v___x_15518__boxed_3451_; uint8_t v___x_15519__boxed_3452_; size_t v_sz_boxed_3453_; size_t v___x_15528__boxed_3454_; lean_object* v_res_3455_; 
v___x_15517__boxed_3450_ = lean_unbox(v___x_3416_);
v___x_15518__boxed_3451_ = lean_unbox(v___x_3417_);
v___x_15519__boxed_3452_ = lean_unbox(v___x_3418_);
v_sz_boxed_3453_ = lean_unbox_usize(v_sz_3432_);
lean_dec(v_sz_3432_);
v___x_15528__boxed_3454_ = lean_unbox_usize(v___x_3433_);
lean_dec(v___x_3433_);
v_res_3455_ = l_Lean_mkCasesOnSameCtor___lam__3(v_motive_3414_, v___x_3415_, v___x_15517__boxed_3450_, v___x_15518__boxed_3451_, v___x_15519__boxed_3452_, v_ism1_x27_3419_, v_is_3420_, v___x_3421_, v___x_3422_, v___x_3423_, v___x_3424_, v_params_3425_, v___x_3426_, v___x_3427_, v_heq_3428_, v_val_3429_, v_tail_3430_, v_alts_3431_, v_sz_boxed_3453_, v___x_15528__boxed_3454_, v___x_3434_, v___x_3435_, v_declName_3436_, v_levelParams_3437_, v_numIndices_3438_, v___x_3439_, v___x_3440_, v_numParams_3441_, v_snd_3442_, v_ism2_x27_3443_, v_x_3444_, v___y_3445_, v___y_3446_, v___y_3447_, v___y_3448_);
lean_dec(v___y_3448_);
lean_dec_ref(v___y_3447_);
lean_dec(v___y_3446_);
lean_dec_ref(v___y_3445_);
lean_dec_ref(v_x_3444_);
lean_dec(v___x_3439_);
lean_dec(v_numIndices_3438_);
lean_dec_ref(v_val_3429_);
lean_dec_ref(v___x_3427_);
lean_dec_ref(v___x_3426_);
return v_res_3455_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4(lean_object* v_motive_3456_, lean_object* v___x_3457_, uint8_t v___x_3458_, uint8_t v___x_3459_, uint8_t v___x_3460_, lean_object* v_is_3461_, lean_object* v___x_3462_, lean_object* v___x_3463_, lean_object* v___x_3464_, lean_object* v___x_3465_, lean_object* v_params_3466_, lean_object* v___x_3467_, lean_object* v___x_3468_, lean_object* v_heq_3469_, lean_object* v_val_3470_, lean_object* v_tail_3471_, lean_object* v_alts_3472_, size_t v_sz_3473_, size_t v___x_3474_, lean_object* v___x_3475_, lean_object* v___x_3476_, lean_object* v_declName_3477_, lean_object* v_levelParams_3478_, lean_object* v_numIndices_3479_, lean_object* v___x_3480_, lean_object* v___x_3481_, lean_object* v_numParams_3482_, lean_object* v_snd_3483_, lean_object* v___x_3484_, lean_object* v___x_3485_, lean_object* v_ism1_x27_3486_, lean_object* v_x_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_){
_start:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___f_3498_; lean_object* v___x_3499_; 
v___x_3493_ = lean_box(v___x_3458_);
v___x_3494_ = lean_box(v___x_3459_);
v___x_3495_ = lean_box(v___x_3460_);
v___x_3496_ = lean_box_usize(v_sz_3473_);
v___x_3497_ = lean_box_usize(v___x_3474_);
v___f_3498_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__3___boxed), 36, 29);
lean_closure_set(v___f_3498_, 0, v_motive_3456_);
lean_closure_set(v___f_3498_, 1, v___x_3457_);
lean_closure_set(v___f_3498_, 2, v___x_3493_);
lean_closure_set(v___f_3498_, 3, v___x_3494_);
lean_closure_set(v___f_3498_, 4, v___x_3495_);
lean_closure_set(v___f_3498_, 5, v_ism1_x27_3486_);
lean_closure_set(v___f_3498_, 6, v_is_3461_);
lean_closure_set(v___f_3498_, 7, v___x_3462_);
lean_closure_set(v___f_3498_, 8, v___x_3463_);
lean_closure_set(v___f_3498_, 9, v___x_3464_);
lean_closure_set(v___f_3498_, 10, v___x_3465_);
lean_closure_set(v___f_3498_, 11, v_params_3466_);
lean_closure_set(v___f_3498_, 12, v___x_3467_);
lean_closure_set(v___f_3498_, 13, v___x_3468_);
lean_closure_set(v___f_3498_, 14, v_heq_3469_);
lean_closure_set(v___f_3498_, 15, v_val_3470_);
lean_closure_set(v___f_3498_, 16, v_tail_3471_);
lean_closure_set(v___f_3498_, 17, v_alts_3472_);
lean_closure_set(v___f_3498_, 18, v___x_3496_);
lean_closure_set(v___f_3498_, 19, v___x_3497_);
lean_closure_set(v___f_3498_, 20, v___x_3475_);
lean_closure_set(v___f_3498_, 21, v___x_3476_);
lean_closure_set(v___f_3498_, 22, v_declName_3477_);
lean_closure_set(v___f_3498_, 23, v_levelParams_3478_);
lean_closure_set(v___f_3498_, 24, v_numIndices_3479_);
lean_closure_set(v___f_3498_, 25, v___x_3480_);
lean_closure_set(v___f_3498_, 26, v___x_3481_);
lean_closure_set(v___f_3498_, 27, v_numParams_3482_);
lean_closure_set(v___f_3498_, 28, v_snd_3483_);
v___x_3499_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_3484_, v___x_3485_, v___f_3498_, v___x_3458_, v___x_3458_, v___y_3488_, v___y_3489_, v___y_3490_, v___y_3491_);
return v___x_3499_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4___boxed(lean_object** _args){
lean_object* v_motive_3500_ = _args[0];
lean_object* v___x_3501_ = _args[1];
lean_object* v___x_3502_ = _args[2];
lean_object* v___x_3503_ = _args[3];
lean_object* v___x_3504_ = _args[4];
lean_object* v_is_3505_ = _args[5];
lean_object* v___x_3506_ = _args[6];
lean_object* v___x_3507_ = _args[7];
lean_object* v___x_3508_ = _args[8];
lean_object* v___x_3509_ = _args[9];
lean_object* v_params_3510_ = _args[10];
lean_object* v___x_3511_ = _args[11];
lean_object* v___x_3512_ = _args[12];
lean_object* v_heq_3513_ = _args[13];
lean_object* v_val_3514_ = _args[14];
lean_object* v_tail_3515_ = _args[15];
lean_object* v_alts_3516_ = _args[16];
lean_object* v_sz_3517_ = _args[17];
lean_object* v___x_3518_ = _args[18];
lean_object* v___x_3519_ = _args[19];
lean_object* v___x_3520_ = _args[20];
lean_object* v_declName_3521_ = _args[21];
lean_object* v_levelParams_3522_ = _args[22];
lean_object* v_numIndices_3523_ = _args[23];
lean_object* v___x_3524_ = _args[24];
lean_object* v___x_3525_ = _args[25];
lean_object* v_numParams_3526_ = _args[26];
lean_object* v_snd_3527_ = _args[27];
lean_object* v___x_3528_ = _args[28];
lean_object* v___x_3529_ = _args[29];
lean_object* v_ism1_x27_3530_ = _args[30];
lean_object* v_x_3531_ = _args[31];
lean_object* v___y_3532_ = _args[32];
lean_object* v___y_3533_ = _args[33];
lean_object* v___y_3534_ = _args[34];
lean_object* v___y_3535_ = _args[35];
lean_object* v___y_3536_ = _args[36];
_start:
{
uint8_t v___x_15839__boxed_3537_; uint8_t v___x_15840__boxed_3538_; uint8_t v___x_15841__boxed_3539_; size_t v_sz_boxed_3540_; size_t v___x_15850__boxed_3541_; lean_object* v_res_3542_; 
v___x_15839__boxed_3537_ = lean_unbox(v___x_3502_);
v___x_15840__boxed_3538_ = lean_unbox(v___x_3503_);
v___x_15841__boxed_3539_ = lean_unbox(v___x_3504_);
v_sz_boxed_3540_ = lean_unbox_usize(v_sz_3517_);
lean_dec(v_sz_3517_);
v___x_15850__boxed_3541_ = lean_unbox_usize(v___x_3518_);
lean_dec(v___x_3518_);
v_res_3542_ = l_Lean_mkCasesOnSameCtor___lam__4(v_motive_3500_, v___x_3501_, v___x_15839__boxed_3537_, v___x_15840__boxed_3538_, v___x_15841__boxed_3539_, v_is_3505_, v___x_3506_, v___x_3507_, v___x_3508_, v___x_3509_, v_params_3510_, v___x_3511_, v___x_3512_, v_heq_3513_, v_val_3514_, v_tail_3515_, v_alts_3516_, v_sz_boxed_3540_, v___x_15850__boxed_3541_, v___x_3519_, v___x_3520_, v_declName_3521_, v_levelParams_3522_, v_numIndices_3523_, v___x_3524_, v___x_3525_, v_numParams_3526_, v_snd_3527_, v___x_3528_, v___x_3529_, v_ism1_x27_3530_, v_x_3531_, v___y_3532_, v___y_3533_, v___y_3534_, v___y_3535_);
lean_dec(v___y_3535_);
lean_dec_ref(v___y_3534_);
lean_dec(v___y_3533_);
lean_dec_ref(v___y_3532_);
lean_dec_ref(v_x_3531_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5(lean_object* v_numIndices_3543_, lean_object* v___x_3544_, lean_object* v_motive_3545_, lean_object* v___x_3546_, uint8_t v___x_3547_, uint8_t v___x_3548_, uint8_t v___x_3549_, lean_object* v_is_3550_, lean_object* v___x_3551_, lean_object* v___x_3552_, lean_object* v___x_3553_, lean_object* v___x_3554_, lean_object* v_params_3555_, lean_object* v___x_3556_, lean_object* v___x_3557_, lean_object* v_heq_3558_, lean_object* v_val_3559_, lean_object* v_tail_3560_, size_t v_sz_3561_, size_t v___x_3562_, lean_object* v___x_3563_, lean_object* v___x_3564_, lean_object* v_declName_3565_, lean_object* v_levelParams_3566_, lean_object* v___x_3567_, lean_object* v___x_3568_, lean_object* v_numParams_3569_, lean_object* v_snd_3570_, lean_object* v___x_3571_, lean_object* v_alts_3572_, lean_object* v___y_3573_, lean_object* v___y_3574_, lean_object* v___y_3575_, lean_object* v___y_3576_){
_start:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___f_3585_; lean_object* v___x_3586_; 
v___x_3578_ = lean_nat_add(v_numIndices_3543_, v___x_3544_);
v___x_3579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3579_, 0, v___x_3578_);
v___x_3580_ = lean_box(v___x_3547_);
v___x_3581_ = lean_box(v___x_3548_);
v___x_3582_ = lean_box(v___x_3549_);
v___x_3583_ = lean_box_usize(v_sz_3561_);
v___x_3584_ = lean_box_usize(v___x_3562_);
lean_inc_ref(v___x_3579_);
lean_inc_ref(v___x_3571_);
v___f_3585_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__4___boxed), 37, 30);
lean_closure_set(v___f_3585_, 0, v_motive_3545_);
lean_closure_set(v___f_3585_, 1, v___x_3546_);
lean_closure_set(v___f_3585_, 2, v___x_3580_);
lean_closure_set(v___f_3585_, 3, v___x_3581_);
lean_closure_set(v___f_3585_, 4, v___x_3582_);
lean_closure_set(v___f_3585_, 5, v_is_3550_);
lean_closure_set(v___f_3585_, 6, v___x_3551_);
lean_closure_set(v___f_3585_, 7, v___x_3552_);
lean_closure_set(v___f_3585_, 8, v___x_3553_);
lean_closure_set(v___f_3585_, 9, v___x_3554_);
lean_closure_set(v___f_3585_, 10, v_params_3555_);
lean_closure_set(v___f_3585_, 11, v___x_3556_);
lean_closure_set(v___f_3585_, 12, v___x_3557_);
lean_closure_set(v___f_3585_, 13, v_heq_3558_);
lean_closure_set(v___f_3585_, 14, v_val_3559_);
lean_closure_set(v___f_3585_, 15, v_tail_3560_);
lean_closure_set(v___f_3585_, 16, v_alts_3572_);
lean_closure_set(v___f_3585_, 17, v___x_3583_);
lean_closure_set(v___f_3585_, 18, v___x_3584_);
lean_closure_set(v___f_3585_, 19, v___x_3563_);
lean_closure_set(v___f_3585_, 20, v___x_3564_);
lean_closure_set(v___f_3585_, 21, v_declName_3565_);
lean_closure_set(v___f_3585_, 22, v_levelParams_3566_);
lean_closure_set(v___f_3585_, 23, v_numIndices_3543_);
lean_closure_set(v___f_3585_, 24, v___x_3567_);
lean_closure_set(v___f_3585_, 25, v___x_3568_);
lean_closure_set(v___f_3585_, 26, v_numParams_3569_);
lean_closure_set(v___f_3585_, 27, v_snd_3570_);
lean_closure_set(v___f_3585_, 28, v___x_3571_);
lean_closure_set(v___f_3585_, 29, v___x_3579_);
v___x_3586_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_3571_, v___x_3579_, v___f_3585_, v___x_3547_, v___x_3547_, v___y_3573_, v___y_3574_, v___y_3575_, v___y_3576_);
return v___x_3586_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5___boxed(lean_object** _args){
lean_object* v_numIndices_3587_ = _args[0];
lean_object* v___x_3588_ = _args[1];
lean_object* v_motive_3589_ = _args[2];
lean_object* v___x_3590_ = _args[3];
lean_object* v___x_3591_ = _args[4];
lean_object* v___x_3592_ = _args[5];
lean_object* v___x_3593_ = _args[6];
lean_object* v_is_3594_ = _args[7];
lean_object* v___x_3595_ = _args[8];
lean_object* v___x_3596_ = _args[9];
lean_object* v___x_3597_ = _args[10];
lean_object* v___x_3598_ = _args[11];
lean_object* v_params_3599_ = _args[12];
lean_object* v___x_3600_ = _args[13];
lean_object* v___x_3601_ = _args[14];
lean_object* v_heq_3602_ = _args[15];
lean_object* v_val_3603_ = _args[16];
lean_object* v_tail_3604_ = _args[17];
lean_object* v_sz_3605_ = _args[18];
lean_object* v___x_3606_ = _args[19];
lean_object* v___x_3607_ = _args[20];
lean_object* v___x_3608_ = _args[21];
lean_object* v_declName_3609_ = _args[22];
lean_object* v_levelParams_3610_ = _args[23];
lean_object* v___x_3611_ = _args[24];
lean_object* v___x_3612_ = _args[25];
lean_object* v_numParams_3613_ = _args[26];
lean_object* v_snd_3614_ = _args[27];
lean_object* v___x_3615_ = _args[28];
lean_object* v_alts_3616_ = _args[29];
lean_object* v___y_3617_ = _args[30];
lean_object* v___y_3618_ = _args[31];
lean_object* v___y_3619_ = _args[32];
lean_object* v___y_3620_ = _args[33];
lean_object* v___y_3621_ = _args[34];
_start:
{
uint8_t v___x_15932__boxed_3622_; uint8_t v___x_15933__boxed_3623_; uint8_t v___x_15934__boxed_3624_; size_t v_sz_boxed_3625_; size_t v___x_15943__boxed_3626_; lean_object* v_res_3627_; 
v___x_15932__boxed_3622_ = lean_unbox(v___x_3591_);
v___x_15933__boxed_3623_ = lean_unbox(v___x_3592_);
v___x_15934__boxed_3624_ = lean_unbox(v___x_3593_);
v_sz_boxed_3625_ = lean_unbox_usize(v_sz_3605_);
lean_dec(v_sz_3605_);
v___x_15943__boxed_3626_ = lean_unbox_usize(v___x_3606_);
lean_dec(v___x_3606_);
v_res_3627_ = l_Lean_mkCasesOnSameCtor___lam__5(v_numIndices_3587_, v___x_3588_, v_motive_3589_, v___x_3590_, v___x_15932__boxed_3622_, v___x_15933__boxed_3623_, v___x_15934__boxed_3624_, v_is_3594_, v___x_3595_, v___x_3596_, v___x_3597_, v___x_3598_, v_params_3599_, v___x_3600_, v___x_3601_, v_heq_3602_, v_val_3603_, v_tail_3604_, v_sz_boxed_3625_, v___x_15943__boxed_3626_, v___x_3607_, v___x_3608_, v_declName_3609_, v_levelParams_3610_, v___x_3611_, v___x_3612_, v_numParams_3613_, v_snd_3614_, v___x_3615_, v_alts_3616_, v___y_3617_, v___y_3618_, v___y_3619_, v___y_3620_);
lean_dec(v___y_3620_);
lean_dec_ref(v___y_3619_);
lean_dec(v___y_3618_);
lean_dec_ref(v___y_3617_);
lean_dec(v___x_3588_);
return v_res_3627_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed(lean_object* v_acc_3628_, lean_object* v_declInfos_3629_, lean_object* v_k_3630_, lean_object* v_kind_3631_, lean_object* v_x_3632_, lean_object* v___y_3633_, lean_object* v___y_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_){
_start:
{
uint8_t v_kind_boxed_3638_; lean_object* v_res_3639_; 
v_kind_boxed_3638_ = lean_unbox(v_kind_3631_);
v_res_3639_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(v_acc_3628_, v_declInfos_3629_, v_k_3630_, v_kind_boxed_3638_, v_x_3632_, v___y_3633_, v___y_3634_, v___y_3635_, v___y_3636_);
lean_dec(v___y_3636_);
lean_dec_ref(v___y_3635_);
lean_dec(v___y_3634_);
lean_dec_ref(v___y_3633_);
return v_res_3639_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(lean_object* v_declInfos_3640_, lean_object* v_k_3641_, uint8_t v_kind_3642_, lean_object* v_acc_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_){
_start:
{
lean_object* v___x_3649_; lean_object* v_toApplicative_3650_; lean_object* v_toFunctor_3651_; lean_object* v_toSeq_3652_; lean_object* v_toSeqLeft_3653_; lean_object* v_toSeqRight_3654_; lean_object* v___f_3655_; lean_object* v___f_3656_; lean_object* v___f_3657_; lean_object* v___f_3658_; lean_object* v___x_3659_; lean_object* v___f_3660_; lean_object* v___f_3661_; lean_object* v___f_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v_toApplicative_3666_; lean_object* v___x_3668_; uint8_t v_isShared_3669_; uint8_t v_isSharedCheck_3724_; 
v___x_3649_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__1);
v_toApplicative_3650_ = lean_ctor_get(v___x_3649_, 0);
v_toFunctor_3651_ = lean_ctor_get(v_toApplicative_3650_, 0);
v_toSeq_3652_ = lean_ctor_get(v_toApplicative_3650_, 2);
v_toSeqLeft_3653_ = lean_ctor_get(v_toApplicative_3650_, 3);
v_toSeqRight_3654_ = lean_ctor_get(v_toApplicative_3650_, 4);
v___f_3655_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__2));
v___f_3656_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__3));
lean_inc_ref_n(v_toFunctor_3651_, 2);
v___f_3657_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3657_, 0, v_toFunctor_3651_);
v___f_3658_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3658_, 0, v_toFunctor_3651_);
v___x_3659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3659_, 0, v___f_3657_);
lean_ctor_set(v___x_3659_, 1, v___f_3658_);
lean_inc(v_toSeqRight_3654_);
v___f_3660_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3660_, 0, v_toSeqRight_3654_);
lean_inc(v_toSeqLeft_3653_);
v___f_3661_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3661_, 0, v_toSeqLeft_3653_);
lean_inc(v_toSeq_3652_);
v___f_3662_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3662_, 0, v_toSeq_3652_);
v___x_3663_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3663_, 0, v___x_3659_);
lean_ctor_set(v___x_3663_, 1, v___f_3655_);
lean_ctor_set(v___x_3663_, 2, v___f_3662_);
lean_ctor_set(v___x_3663_, 3, v___f_3661_);
lean_ctor_set(v___x_3663_, 4, v___f_3660_);
v___x_3664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3663_);
lean_ctor_set(v___x_3664_, 1, v___f_3656_);
v___x_3665_ = l_StateRefT_x27_instMonad___redArg(v___x_3664_);
v_toApplicative_3666_ = lean_ctor_get(v___x_3665_, 0);
v_isSharedCheck_3724_ = !lean_is_exclusive(v___x_3665_);
if (v_isSharedCheck_3724_ == 0)
{
lean_object* v_unused_3725_; 
v_unused_3725_ = lean_ctor_get(v___x_3665_, 1);
lean_dec(v_unused_3725_);
v___x_3668_ = v___x_3665_;
v_isShared_3669_ = v_isSharedCheck_3724_;
goto v_resetjp_3667_;
}
else
{
lean_inc(v_toApplicative_3666_);
lean_dec(v___x_3665_);
v___x_3668_ = lean_box(0);
v_isShared_3669_ = v_isSharedCheck_3724_;
goto v_resetjp_3667_;
}
v_resetjp_3667_:
{
lean_object* v_toFunctor_3670_; lean_object* v_toSeq_3671_; lean_object* v_toSeqLeft_3672_; lean_object* v_toSeqRight_3673_; lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3722_; 
v_toFunctor_3670_ = lean_ctor_get(v_toApplicative_3666_, 0);
v_toSeq_3671_ = lean_ctor_get(v_toApplicative_3666_, 2);
v_toSeqLeft_3672_ = lean_ctor_get(v_toApplicative_3666_, 3);
v_toSeqRight_3673_ = lean_ctor_get(v_toApplicative_3666_, 4);
v_isSharedCheck_3722_ = !lean_is_exclusive(v_toApplicative_3666_);
if (v_isSharedCheck_3722_ == 0)
{
lean_object* v_unused_3723_; 
v_unused_3723_ = lean_ctor_get(v_toApplicative_3666_, 1);
lean_dec(v_unused_3723_);
v___x_3675_ = v_toApplicative_3666_;
v_isShared_3676_ = v_isSharedCheck_3722_;
goto v_resetjp_3674_;
}
else
{
lean_inc(v_toSeqRight_3673_);
lean_inc(v_toSeqLeft_3672_);
lean_inc(v_toSeq_3671_);
lean_inc(v_toFunctor_3670_);
lean_dec(v_toApplicative_3666_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3722_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v___f_3677_; lean_object* v___f_3678_; lean_object* v___f_3679_; lean_object* v___f_3680_; lean_object* v___x_3681_; lean_object* v___f_3682_; lean_object* v___f_3683_; lean_object* v___f_3684_; lean_object* v___x_3686_; 
v___f_3677_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__4));
v___f_3678_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___closed__5));
lean_inc_ref(v_toFunctor_3670_);
v___f_3679_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3679_, 0, v_toFunctor_3670_);
v___f_3680_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3680_, 0, v_toFunctor_3670_);
v___x_3681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3681_, 0, v___f_3679_);
lean_ctor_set(v___x_3681_, 1, v___f_3680_);
v___f_3682_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3682_, 0, v_toSeqRight_3673_);
v___f_3683_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3683_, 0, v_toSeqLeft_3672_);
v___f_3684_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3684_, 0, v_toSeq_3671_);
if (v_isShared_3676_ == 0)
{
lean_ctor_set(v___x_3675_, 4, v___f_3682_);
lean_ctor_set(v___x_3675_, 3, v___f_3683_);
lean_ctor_set(v___x_3675_, 2, v___f_3684_);
lean_ctor_set(v___x_3675_, 1, v___f_3677_);
lean_ctor_set(v___x_3675_, 0, v___x_3681_);
v___x_3686_ = v___x_3675_;
goto v_reusejp_3685_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v___x_3681_);
lean_ctor_set(v_reuseFailAlloc_3721_, 1, v___f_3677_);
lean_ctor_set(v_reuseFailAlloc_3721_, 2, v___f_3684_);
lean_ctor_set(v_reuseFailAlloc_3721_, 3, v___f_3683_);
lean_ctor_set(v_reuseFailAlloc_3721_, 4, v___f_3682_);
v___x_3686_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3685_;
}
v_reusejp_3685_:
{
lean_object* v___x_3688_; 
if (v_isShared_3669_ == 0)
{
lean_ctor_set(v___x_3668_, 1, v___f_3678_);
lean_ctor_set(v___x_3668_, 0, v___x_3686_);
v___x_3688_ = v___x_3668_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3720_; 
v_reuseFailAlloc_3720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3720_, 0, v___x_3686_);
lean_ctor_set(v_reuseFailAlloc_3720_, 1, v___f_3678_);
v___x_3688_ = v_reuseFailAlloc_3720_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
lean_object* v___x_3689_; lean_object* v___x_3690_; uint8_t v___x_3691_; 
v___x_3689_ = lean_array_get_size(v_acc_3643_);
v___x_3690_ = lean_array_get_size(v_declInfos_3640_);
v___x_3691_ = lean_nat_dec_lt(v___x_3689_, v___x_3690_);
if (v___x_3691_ == 0)
{
lean_object* v___x_3692_; 
lean_dec_ref(v___x_3688_);
lean_dec_ref(v_declInfos_3640_);
lean_inc(v___y_3647_);
lean_inc_ref(v___y_3646_);
lean_inc(v___y_3645_);
lean_inc_ref(v___y_3644_);
v___x_3692_ = lean_apply_6(v_k_3641_, v_acc_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_, lean_box(0));
return v___x_3692_;
}
else
{
lean_object* v___x_3693_; uint8_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___f_3696_; lean_object* v___f_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v_snd_3702_; lean_object* v_fst_3703_; lean_object* v_fst_3704_; lean_object* v_snd_3705_; lean_object* v___x_3706_; lean_object* v___f_3707_; lean_object* v___x_3708_; 
v___x_3693_ = lean_box(0);
v___x_3694_ = 0;
v___x_3695_ = l_Lean_instInhabitedExpr;
v___f_3696_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17_spec__22___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3696_, 0, v___x_3688_);
lean_closure_set(v___f_3696_, 1, v___x_3695_);
v___f_3697_ = lean_alloc_closure((void*)(l_Pi_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3697_, 0, v___f_3696_);
v___x_3698_ = lean_box(v___x_3694_);
v___x_3699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3699_, 0, v___x_3698_);
lean_ctor_set(v___x_3699_, 1, v___f_3697_);
v___x_3700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3693_);
lean_ctor_set(v___x_3700_, 1, v___x_3699_);
v___x_3701_ = lean_array_get(v___x_3700_, v_declInfos_3640_, v___x_3689_);
lean_dec_ref_known(v___x_3700_, 2);
v_snd_3702_ = lean_ctor_get(v___x_3701_, 1);
lean_inc(v_snd_3702_);
v_fst_3703_ = lean_ctor_get(v___x_3701_, 0);
lean_inc(v_fst_3703_);
lean_dec(v___x_3701_);
v_fst_3704_ = lean_ctor_get(v_snd_3702_, 0);
lean_inc(v_fst_3704_);
v_snd_3705_ = lean_ctor_get(v_snd_3702_, 1);
lean_inc(v_snd_3705_);
lean_dec(v_snd_3702_);
v___x_3706_ = lean_box(v_kind_3642_);
lean_inc_ref(v_acc_3643_);
v___f_3707_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3707_, 0, v_acc_3643_);
lean_closure_set(v___f_3707_, 1, v_declInfos_3640_);
lean_closure_set(v___f_3707_, 2, v_k_3641_);
lean_closure_set(v___f_3707_, 3, v___x_3706_);
lean_inc(v___y_3647_);
lean_inc_ref(v___y_3646_);
lean_inc(v___y_3645_);
lean_inc_ref(v___y_3644_);
v___x_3708_ = lean_apply_6(v_snd_3705_, v_acc_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_, lean_box(0));
if (lean_obj_tag(v___x_3708_) == 0)
{
lean_object* v_a_3709_; uint8_t v___x_3710_; lean_object* v___x_3711_; 
v_a_3709_ = lean_ctor_get(v___x_3708_, 0);
lean_inc(v_a_3709_);
lean_dec_ref_known(v___x_3708_, 1);
v___x_3710_ = lean_unbox(v_fst_3704_);
lean_dec(v_fst_3704_);
v___x_3711_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_3703_, v___x_3710_, v_a_3709_, v___f_3707_, v_kind_3642_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_);
return v___x_3711_;
}
else
{
lean_object* v_a_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3719_; 
lean_dec_ref(v___f_3707_);
lean_dec(v_fst_3704_);
lean_dec(v_fst_3703_);
v_a_3712_ = lean_ctor_get(v___x_3708_, 0);
v_isSharedCheck_3719_ = !lean_is_exclusive(v___x_3708_);
if (v_isSharedCheck_3719_ == 0)
{
v___x_3714_ = v___x_3708_;
v_isShared_3715_ = v_isSharedCheck_3719_;
goto v_resetjp_3713_;
}
else
{
lean_inc(v_a_3712_);
lean_dec(v___x_3708_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3719_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
lean_object* v___x_3717_; 
if (v_isShared_3715_ == 0)
{
v___x_3717_ = v___x_3714_;
goto v_reusejp_3716_;
}
else
{
lean_object* v_reuseFailAlloc_3718_; 
v_reuseFailAlloc_3718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3718_, 0, v_a_3712_);
v___x_3717_ = v_reuseFailAlloc_3718_;
goto v_reusejp_3716_;
}
v_reusejp_3716_:
{
return v___x_3717_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(lean_object* v_acc_3726_, lean_object* v_declInfos_3727_, lean_object* v_k_3728_, uint8_t v_kind_3729_, lean_object* v_x_3730_, lean_object* v___y_3731_, lean_object* v___y_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_){
_start:
{
lean_object* v___x_3736_; lean_object* v___x_3737_; 
v___x_3736_ = lean_array_push(v_acc_3726_, v_x_3730_);
v___x_3737_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3727_, v_k_3728_, v_kind_3729_, v___x_3736_, v___y_3731_, v___y_3732_, v___y_3733_, v___y_3734_);
return v___x_3737_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___boxed(lean_object* v_declInfos_3738_, lean_object* v_k_3739_, lean_object* v_kind_3740_, lean_object* v_acc_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_){
_start:
{
uint8_t v_kind_boxed_3747_; lean_object* v_res_3748_; 
v_kind_boxed_3747_ = lean_unbox(v_kind_3740_);
v_res_3748_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3738_, v_k_3739_, v_kind_boxed_3747_, v_acc_3741_, v___y_3742_, v___y_3743_, v___y_3744_, v___y_3745_);
lean_dec(v___y_3745_);
lean_dec_ref(v___y_3744_);
lean_dec(v___y_3743_);
lean_dec_ref(v___y_3742_);
return v_res_3748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(lean_object* v_declInfos_3749_, lean_object* v_k_3750_, uint8_t v_kind_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_, lean_object* v___y_3754_, lean_object* v___y_3755_){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3757_ = ((lean_object*)(l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__17___closed__0));
v___x_3758_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3749_, v_k_3750_, v_kind_3751_, v___x_3757_, v___y_3752_, v___y_3753_, v___y_3754_, v___y_3755_);
return v___x_3758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5___boxed(lean_object* v_declInfos_3759_, lean_object* v_k_3760_, lean_object* v_kind_3761_, lean_object* v___y_3762_, lean_object* v___y_3763_, lean_object* v___y_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_){
_start:
{
uint8_t v_kind_boxed_3767_; lean_object* v_res_3768_; 
v_kind_boxed_3767_ = lean_unbox(v_kind_3761_);
v_res_3768_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(v_declInfos_3759_, v_k_3760_, v_kind_boxed_3767_, v___y_3762_, v___y_3763_, v___y_3764_, v___y_3765_);
lean_dec(v___y_3765_);
lean_dec_ref(v___y_3764_);
lean_dec(v___y_3763_);
lean_dec_ref(v___y_3762_);
return v_res_3768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(lean_object* v_declInfos_3769_, lean_object* v_k_3770_, uint8_t v_kind_3771_, lean_object* v___y_3772_, lean_object* v___y_3773_, lean_object* v___y_3774_, lean_object* v___y_3775_){
_start:
{
size_t v_sz_3777_; size_t v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; 
v_sz_3777_ = lean_array_size(v_declInfos_3769_);
v___x_3778_ = ((size_t)0ULL);
v___x_3779_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(v_sz_3777_, v___x_3778_, v_declInfos_3769_);
v___x_3780_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(v___x_3779_, v_k_3770_, v_kind_3771_, v___y_3772_, v___y_3773_, v___y_3774_, v___y_3775_);
return v___x_3780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4___boxed(lean_object* v_declInfos_3781_, lean_object* v_k_3782_, lean_object* v_kind_3783_, lean_object* v___y_3784_, lean_object* v___y_3785_, lean_object* v___y_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_){
_start:
{
uint8_t v_kind_boxed_3789_; lean_object* v_res_3790_; 
v_kind_boxed_3789_ = lean_unbox(v_kind_3783_);
v_res_3790_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(v_declInfos_3781_, v_k_3782_, v_kind_boxed_3789_, v___y_3784_, v___y_3785_, v___y_3786_, v___y_3787_);
lean_dec(v___y_3787_);
lean_dec_ref(v___y_3786_);
lean_dec(v___y_3785_);
lean_dec_ref(v___y_3784_);
return v_res_3790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(lean_object* v_declInfos_3791_, lean_object* v_k_3792_, uint8_t v_kind_3793_, lean_object* v___y_3794_, lean_object* v___y_3795_, lean_object* v___y_3796_, lean_object* v___y_3797_){
_start:
{
size_t v_sz_3799_; size_t v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; 
v_sz_3799_ = lean_array_size(v_declInfos_3791_);
v___x_3800_ = ((size_t)0ULL);
v___x_3801_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_3799_, v___x_3800_, v_declInfos_3791_);
v___x_3802_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(v___x_3801_, v_k_3792_, v_kind_3793_, v___y_3794_, v___y_3795_, v___y_3796_, v___y_3797_);
return v___x_3802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4___boxed(lean_object* v_declInfos_3803_, lean_object* v_k_3804_, lean_object* v_kind_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_, lean_object* v___y_3808_, lean_object* v___y_3809_, lean_object* v___y_3810_){
_start:
{
uint8_t v_kind_boxed_3811_; lean_object* v_res_3812_; 
v_kind_boxed_3811_ = lean_unbox(v_kind_3805_);
v_res_3812_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(v_declInfos_3803_, v_k_3804_, v_kind_boxed_3811_, v___y_3806_, v___y_3807_, v___y_3808_, v___y_3809_);
lean_dec(v___y_3809_);
lean_dec_ref(v___y_3808_);
lean_dec(v___y_3807_);
lean_dec_ref(v___y_3806_);
return v_res_3812_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; 
v___x_3815_ = lean_box(0);
v___x_3816_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0));
v___x_3817_ = l_Lean_mkConst(v___x_3816_, v___x_3815_);
return v___x_3817_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(lean_object* v___x_3818_, lean_object* v_v_3819_, lean_object* v___x_3820_, lean_object* v___x_3821_, lean_object* v___x_3822_, lean_object* v_motive_3823_, uint8_t v___x_3824_, uint8_t v___x_3825_, uint8_t v___x_3826_, lean_object* v_zs12_3827_, lean_object* v_is_3828_, lean_object* v_fields1_3829_, lean_object* v_fields2_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_, lean_object* v___y_3834_){
_start:
{
lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v_e_3846_; lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; 
lean_inc_ref(v___x_3822_);
v___x_3856_ = l_Lean_mkAppN(v___x_3822_, v_fields1_3829_);
v___x_3857_ = l_Lean_mkAppN(v___x_3822_, v_fields2_3830_);
lean_inc(v___x_3820_);
v___x_3858_ = l_Lean_mkNatLit(v___x_3820_);
v___x_3859_ = l_Lean_Meta_mkEqRefl(v___x_3858_, v___y_3831_, v___y_3832_, v___y_3833_, v___y_3834_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3859_, 1);
v___x_3861_ = lean_unsigned_to_nat(3u);
v___x_3862_ = lean_mk_empty_array_with_capacity(v___x_3861_);
v___x_3863_ = lean_array_push(v___x_3862_, v___x_3856_);
v___x_3864_ = lean_array_push(v___x_3863_, v___x_3857_);
v___x_3865_ = lean_array_push(v___x_3864_, v_a_3860_);
v___x_3866_ = l_Array_append___redArg(v_is_3828_, v___x_3865_);
lean_dec_ref(v___x_3865_);
v___x_3867_ = l_Lean_mkAppN(v_motive_3823_, v___x_3866_);
lean_dec_ref(v___x_3866_);
v___x_3868_ = l_Lean_Meta_mkForallFVars(v_zs12_3827_, v___x_3867_, v___x_3824_, v___x_3825_, v___x_3825_, v___x_3826_, v___y_3831_, v___y_3832_, v___y_3833_, v___y_3834_);
if (lean_obj_tag(v___x_3868_) == 0)
{
lean_object* v_a_3869_; lean_object* v___x_3870_; uint8_t v___x_3871_; 
v_a_3869_ = lean_ctor_get(v___x_3868_, 0);
lean_inc(v_a_3869_);
lean_dec_ref_known(v___x_3868_, 1);
v___x_3870_ = lean_array_get_size(v_zs12_3827_);
v___x_3871_ = lean_nat_dec_eq(v___x_3870_, v___x_3818_);
if (v___x_3871_ == 0)
{
v_e_3846_ = v_a_3869_;
goto v___jp_3845_;
}
else
{
lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3872_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1);
v___x_3873_ = l_Lean_mkArrow(v___x_3872_, v_a_3869_, v___y_3833_, v___y_3834_);
if (lean_obj_tag(v___x_3873_) == 0)
{
lean_object* v_a_3874_; 
v_a_3874_ = lean_ctor_get(v___x_3873_, 0);
lean_inc(v_a_3874_);
lean_dec_ref_known(v___x_3873_, 1);
v_e_3846_ = v_a_3874_;
goto v___jp_3845_;
}
else
{
lean_object* v_a_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3882_; 
lean_dec(v___x_3820_);
lean_dec(v_v_3819_);
lean_dec(v___x_3818_);
v_a_3875_ = lean_ctor_get(v___x_3873_, 0);
v_isSharedCheck_3882_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3882_ == 0)
{
v___x_3877_ = v___x_3873_;
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_a_3875_);
lean_dec(v___x_3873_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3880_; 
if (v_isShared_3878_ == 0)
{
v___x_3880_ = v___x_3877_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_a_3875_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
}
else
{
lean_object* v_a_3883_; lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3890_; 
lean_dec(v___x_3820_);
lean_dec(v_v_3819_);
lean_dec(v___x_3818_);
v_a_3883_ = lean_ctor_get(v___x_3868_, 0);
v_isSharedCheck_3890_ = !lean_is_exclusive(v___x_3868_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3885_ = v___x_3868_;
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
else
{
lean_inc(v_a_3883_);
lean_dec(v___x_3868_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
lean_object* v___x_3888_; 
if (v_isShared_3886_ == 0)
{
v___x_3888_ = v___x_3885_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3889_; 
v_reuseFailAlloc_3889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3889_, 0, v_a_3883_);
v___x_3888_ = v_reuseFailAlloc_3889_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
return v___x_3888_;
}
}
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3893_; uint8_t v_isShared_3894_; uint8_t v_isSharedCheck_3898_; 
lean_dec_ref(v___x_3857_);
lean_dec_ref(v___x_3856_);
lean_dec_ref(v_is_3828_);
lean_dec_ref(v_motive_3823_);
lean_dec(v___x_3820_);
lean_dec(v_v_3819_);
lean_dec(v___x_3818_);
v_a_3891_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3893_ = v___x_3859_;
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
else
{
lean_inc(v_a_3891_);
lean_dec(v___x_3859_);
v___x_3893_ = lean_box(0);
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
v_resetjp_3892_:
{
lean_object* v___x_3896_; 
if (v_isShared_3894_ == 0)
{
v___x_3896_ = v___x_3893_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_a_3891_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
v___jp_3836_:
{
lean_object* v___x_3839_; uint8_t v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; 
v___x_3839_ = lean_array_get_size(v_zs12_3827_);
v___x_3840_ = lean_nat_dec_eq(v___x_3839_, v___x_3818_);
v___x_3841_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_3841_, 0, v___x_3839_);
lean_ctor_set(v___x_3841_, 1, v___x_3818_);
lean_ctor_set_uint8(v___x_3841_, sizeof(void*)*2, v___x_3840_);
v___x_3842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3842_, 0, v___y_3838_);
lean_ctor_set(v___x_3842_, 1, v___y_3837_);
v___x_3843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3843_, 0, v___x_3842_);
lean_ctor_set(v___x_3843_, 1, v___x_3841_);
v___x_3844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3844_, 0, v___x_3843_);
return v___x_3844_;
}
v___jp_3845_:
{
if (lean_obj_tag(v_v_3819_) == 1)
{
lean_object* v_str_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; 
lean_dec(v___x_3820_);
v_str_3847_ = lean_ctor_get(v_v_3819_, 1);
lean_inc_ref(v_str_3847_);
lean_dec_ref_known(v_v_3819_, 2);
v___x_3848_ = lean_box(0);
v___x_3849_ = l_Lean_Name_str___override(v___x_3848_, v_str_3847_);
v___y_3837_ = v_e_3846_;
v___y_3838_ = v___x_3849_;
goto v___jp_3836_;
}
else
{
lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
lean_dec(v_v_3819_);
v___x_3850_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0));
v___x_3851_ = lean_nat_add(v___x_3820_, v___x_3821_);
lean_dec(v___x_3820_);
v___x_3852_ = l_Nat_reprFast(v___x_3851_);
v___x_3853_ = lean_string_append(v___x_3850_, v___x_3852_);
lean_dec_ref(v___x_3852_);
v___x_3854_ = lean_box(0);
v___x_3855_ = l_Lean_Name_str___override(v___x_3854_, v___x_3853_);
v___y_3837_ = v_e_3846_;
v___y_3838_ = v___x_3855_;
goto v___jp_3836_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed(lean_object** _args){
lean_object* v___x_3899_ = _args[0];
lean_object* v_v_3900_ = _args[1];
lean_object* v___x_3901_ = _args[2];
lean_object* v___x_3902_ = _args[3];
lean_object* v___x_3903_ = _args[4];
lean_object* v_motive_3904_ = _args[5];
lean_object* v___x_3905_ = _args[6];
lean_object* v___x_3906_ = _args[7];
lean_object* v___x_3907_ = _args[8];
lean_object* v_zs12_3908_ = _args[9];
lean_object* v_is_3909_ = _args[10];
lean_object* v_fields1_3910_ = _args[11];
lean_object* v_fields2_3911_ = _args[12];
lean_object* v___y_3912_ = _args[13];
lean_object* v___y_3913_ = _args[14];
lean_object* v___y_3914_ = _args[15];
lean_object* v___y_3915_ = _args[16];
lean_object* v___y_3916_ = _args[17];
_start:
{
uint8_t v___x_16279__boxed_3917_; uint8_t v___x_16280__boxed_3918_; uint8_t v___x_16281__boxed_3919_; lean_object* v_res_3920_; 
v___x_16279__boxed_3917_ = lean_unbox(v___x_3905_);
v___x_16280__boxed_3918_ = lean_unbox(v___x_3906_);
v___x_16281__boxed_3919_ = lean_unbox(v___x_3907_);
v_res_3920_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(v___x_3899_, v_v_3900_, v___x_3901_, v___x_3902_, v___x_3903_, v_motive_3904_, v___x_16279__boxed_3917_, v___x_16280__boxed_3918_, v___x_16281__boxed_3919_, v_zs12_3908_, v_is_3909_, v_fields1_3910_, v_fields2_3911_, v___y_3912_, v___y_3913_, v___y_3914_, v___y_3915_);
lean_dec(v___y_3915_);
lean_dec_ref(v___y_3914_);
lean_dec(v___y_3913_);
lean_dec_ref(v___y_3912_);
lean_dec_ref(v_fields2_3911_);
lean_dec_ref(v_fields1_3910_);
lean_dec_ref(v_zs12_3908_);
lean_dec(v___x_3902_);
return v_res_3920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(lean_object* v_tail_3921_, lean_object* v_params_3922_, lean_object* v_motive_3923_, size_t v_sz_3924_, size_t v_i_3925_, lean_object* v_bs_3926_, lean_object* v___y_3927_, lean_object* v___y_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_){
_start:
{
uint8_t v___x_3932_; 
v___x_3932_ = lean_usize_dec_lt(v_i_3925_, v_sz_3924_);
if (v___x_3932_ == 0)
{
lean_object* v___x_3933_; 
lean_dec_ref(v_motive_3923_);
lean_dec(v_tail_3921_);
v___x_3933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3933_, 0, v_bs_3926_);
return v___x_3933_;
}
else
{
lean_object* v___x_3934_; lean_object* v___x_3935_; uint8_t v___x_3936_; uint8_t v___x_3937_; lean_object* v_v_3938_; lean_object* v_bs_x27_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___f_3946_; lean_object* v___x_3947_; 
v___x_3934_ = lean_unsigned_to_nat(0u);
v___x_3935_ = lean_unsigned_to_nat(1u);
v___x_3936_ = 0;
v___x_3937_ = 1;
v_v_3938_ = lean_array_uget(v_bs_3926_, v_i_3925_);
v_bs_x27_3939_ = lean_array_uset(v_bs_3926_, v_i_3925_, v___x_3934_);
v___x_3940_ = lean_usize_to_nat(v_i_3925_);
lean_inc(v_tail_3921_);
lean_inc(v_v_3938_);
v___x_3941_ = l_Lean_mkConst(v_v_3938_, v_tail_3921_);
v___x_3942_ = l_Lean_mkAppN(v___x_3941_, v_params_3922_);
v___x_3943_ = lean_box(v___x_3936_);
v___x_3944_ = lean_box(v___x_3932_);
v___x_3945_ = lean_box(v___x_3937_);
lean_inc_ref(v_motive_3923_);
lean_inc_ref(v___x_3942_);
v___f_3946_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed), 18, 9);
lean_closure_set(v___f_3946_, 0, v___x_3934_);
lean_closure_set(v___f_3946_, 1, v_v_3938_);
lean_closure_set(v___f_3946_, 2, v___x_3940_);
lean_closure_set(v___f_3946_, 3, v___x_3935_);
lean_closure_set(v___f_3946_, 4, v___x_3942_);
lean_closure_set(v___f_3946_, 5, v_motive_3923_);
lean_closure_set(v___f_3946_, 6, v___x_3943_);
lean_closure_set(v___f_3946_, 7, v___x_3944_);
lean_closure_set(v___f_3946_, 8, v___x_3945_);
v___x_3947_ = l_Lean_Meta_withSharedCtorIndices___redArg(v___x_3942_, v___f_3946_, v___y_3927_, v___y_3928_, v___y_3929_, v___y_3930_);
if (lean_obj_tag(v___x_3947_) == 0)
{
lean_object* v_a_3948_; size_t v___x_3949_; size_t v___x_3950_; lean_object* v___x_3951_; 
v_a_3948_ = lean_ctor_get(v___x_3947_, 0);
lean_inc(v_a_3948_);
lean_dec_ref_known(v___x_3947_, 1);
v___x_3949_ = ((size_t)1ULL);
v___x_3950_ = lean_usize_add(v_i_3925_, v___x_3949_);
v___x_3951_ = lean_array_uset(v_bs_x27_3939_, v_i_3925_, v_a_3948_);
v_i_3925_ = v___x_3950_;
v_bs_3926_ = v___x_3951_;
goto _start;
}
else
{
lean_object* v_a_3953_; lean_object* v___x_3955_; uint8_t v_isShared_3956_; uint8_t v_isSharedCheck_3960_; 
lean_dec_ref(v_bs_x27_3939_);
lean_dec_ref(v_motive_3923_);
lean_dec(v_tail_3921_);
v_a_3953_ = lean_ctor_get(v___x_3947_, 0);
v_isSharedCheck_3960_ = !lean_is_exclusive(v___x_3947_);
if (v_isSharedCheck_3960_ == 0)
{
v___x_3955_ = v___x_3947_;
v_isShared_3956_ = v_isSharedCheck_3960_;
goto v_resetjp_3954_;
}
else
{
lean_inc(v_a_3953_);
lean_dec(v___x_3947_);
v___x_3955_ = lean_box(0);
v_isShared_3956_ = v_isSharedCheck_3960_;
goto v_resetjp_3954_;
}
v_resetjp_3954_:
{
lean_object* v___x_3958_; 
if (v_isShared_3956_ == 0)
{
v___x_3958_ = v___x_3955_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v_a_3953_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
return v___x_3958_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___boxed(lean_object* v_tail_3961_, lean_object* v_params_3962_, lean_object* v_motive_3963_, lean_object* v_sz_3964_, lean_object* v_i_3965_, lean_object* v_bs_3966_, lean_object* v___y_3967_, lean_object* v___y_3968_, lean_object* v___y_3969_, lean_object* v___y_3970_, lean_object* v___y_3971_){
_start:
{
size_t v_sz_boxed_3972_; size_t v_i_boxed_3973_; lean_object* v_res_3974_; 
v_sz_boxed_3972_ = lean_unbox_usize(v_sz_3964_);
lean_dec(v_sz_3964_);
v_i_boxed_3973_ = lean_unbox_usize(v_i_3965_);
lean_dec(v_i_3965_);
v_res_3974_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_3961_, v_params_3962_, v_motive_3963_, v_sz_boxed_3972_, v_i_boxed_3973_, v_bs_3966_, v___y_3967_, v___y_3968_, v___y_3969_, v___y_3970_);
lean_dec(v___y_3970_);
lean_dec_ref(v___y_3969_);
lean_dec(v___y_3968_);
lean_dec_ref(v___y_3967_);
lean_dec_ref(v_params_3962_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6(lean_object* v_ctors_3977_, lean_object* v_tail_3978_, lean_object* v_params_3979_, lean_object* v_numIndices_3980_, lean_object* v___x_3981_, lean_object* v___x_3982_, uint8_t v___x_3983_, uint8_t v___x_3984_, uint8_t v___x_3985_, lean_object* v_is_3986_, lean_object* v___x_3987_, lean_object* v___x_3988_, lean_object* v___x_3989_, lean_object* v___x_3990_, lean_object* v___x_3991_, lean_object* v___x_3992_, lean_object* v_heq_3993_, lean_object* v_val_3994_, lean_object* v___x_3995_, lean_object* v_declName_3996_, lean_object* v_levelParams_3997_, lean_object* v___x_3998_, lean_object* v___x_3999_, lean_object* v_numParams_4000_, lean_object* v___x_4001_, lean_object* v_motive_4002_, lean_object* v___y_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_, lean_object* v___y_4006_){
_start:
{
lean_object* v___x_4008_; size_t v_sz_4009_; size_t v___x_4010_; lean_object* v___x_4011_; 
v___x_4008_ = lean_array_mk(v_ctors_3977_);
v_sz_4009_ = lean_array_size(v___x_4008_);
v___x_4010_ = ((size_t)0ULL);
lean_inc_ref(v___x_4008_);
lean_inc_ref(v_motive_4002_);
lean_inc(v_tail_3978_);
v___x_4011_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_3978_, v_params_3979_, v_motive_4002_, v_sz_4009_, v___x_4010_, v___x_4008_, v___y_4003_, v___y_4004_, v___y_4005_, v___y_4006_);
if (lean_obj_tag(v___x_4011_) == 0)
{
lean_object* v_a_4012_; lean_object* v___x_4013_; lean_object* v_fst_4014_; lean_object* v_snd_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___f_4021_; uint8_t v___x_4022_; lean_object* v___x_4023_; 
v_a_4012_ = lean_ctor_get(v___x_4011_, 0);
lean_inc(v_a_4012_);
lean_dec_ref_known(v___x_4011_, 1);
v___x_4013_ = l_Array_unzip___redArg(v_a_4012_);
lean_dec(v_a_4012_);
v_fst_4014_ = lean_ctor_get(v___x_4013_, 0);
lean_inc(v_fst_4014_);
v_snd_4015_ = lean_ctor_get(v___x_4013_, 1);
lean_inc(v_snd_4015_);
lean_dec_ref(v___x_4013_);
v___x_4016_ = lean_box(v___x_3983_);
v___x_4017_ = lean_box(v___x_3984_);
v___x_4018_ = lean_box(v___x_3985_);
v___x_4019_ = lean_box_usize(v_sz_4009_);
v___x_4020_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1));
v___f_4021_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__5___boxed), 35, 29);
lean_closure_set(v___f_4021_, 0, v_numIndices_3980_);
lean_closure_set(v___f_4021_, 1, v___x_3981_);
lean_closure_set(v___f_4021_, 2, v_motive_4002_);
lean_closure_set(v___f_4021_, 3, v___x_3982_);
lean_closure_set(v___f_4021_, 4, v___x_4016_);
lean_closure_set(v___f_4021_, 5, v___x_4017_);
lean_closure_set(v___f_4021_, 6, v___x_4018_);
lean_closure_set(v___f_4021_, 7, v_is_3986_);
lean_closure_set(v___f_4021_, 8, v___x_3987_);
lean_closure_set(v___f_4021_, 9, v___x_3988_);
lean_closure_set(v___f_4021_, 10, v___x_3989_);
lean_closure_set(v___f_4021_, 11, v___x_3990_);
lean_closure_set(v___f_4021_, 12, v_params_3979_);
lean_closure_set(v___f_4021_, 13, v___x_3991_);
lean_closure_set(v___f_4021_, 14, v___x_3992_);
lean_closure_set(v___f_4021_, 15, v_heq_3993_);
lean_closure_set(v___f_4021_, 16, v_val_3994_);
lean_closure_set(v___f_4021_, 17, v_tail_3978_);
lean_closure_set(v___f_4021_, 18, v___x_4019_);
lean_closure_set(v___f_4021_, 19, v___x_4020_);
lean_closure_set(v___f_4021_, 20, v___x_4008_);
lean_closure_set(v___f_4021_, 21, v___x_3995_);
lean_closure_set(v___f_4021_, 22, v_declName_3996_);
lean_closure_set(v___f_4021_, 23, v_levelParams_3997_);
lean_closure_set(v___f_4021_, 24, v___x_3998_);
lean_closure_set(v___f_4021_, 25, v___x_3999_);
lean_closure_set(v___f_4021_, 26, v_numParams_4000_);
lean_closure_set(v___f_4021_, 27, v_snd_4015_);
lean_closure_set(v___f_4021_, 28, v___x_4001_);
v___x_4022_ = 0;
v___x_4023_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(v_fst_4014_, v___f_4021_, v___x_4022_, v___y_4003_, v___y_4004_, v___y_4005_, v___y_4006_);
return v___x_4023_;
}
else
{
lean_object* v_a_4024_; lean_object* v___x_4026_; uint8_t v_isShared_4027_; uint8_t v_isSharedCheck_4031_; 
lean_dec_ref(v___x_4008_);
lean_dec_ref(v_motive_4002_);
lean_dec_ref(v___x_4001_);
lean_dec(v_numParams_4000_);
lean_dec(v___x_3999_);
lean_dec(v___x_3998_);
lean_dec(v_levelParams_3997_);
lean_dec(v_declName_3996_);
lean_dec_ref(v___x_3995_);
lean_dec_ref(v_val_3994_);
lean_dec_ref(v_heq_3993_);
lean_dec_ref(v___x_3992_);
lean_dec_ref(v___x_3991_);
lean_dec(v___x_3990_);
lean_dec(v___x_3989_);
lean_dec_ref(v___x_3988_);
lean_dec_ref(v___x_3987_);
lean_dec_ref(v_is_3986_);
lean_dec_ref(v___x_3982_);
lean_dec(v___x_3981_);
lean_dec(v_numIndices_3980_);
lean_dec_ref(v_params_3979_);
lean_dec(v_tail_3978_);
v_a_4024_ = lean_ctor_get(v___x_4011_, 0);
v_isSharedCheck_4031_ = !lean_is_exclusive(v___x_4011_);
if (v_isSharedCheck_4031_ == 0)
{
v___x_4026_ = v___x_4011_;
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
else
{
lean_inc(v_a_4024_);
lean_dec(v___x_4011_);
v___x_4026_ = lean_box(0);
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
v_resetjp_4025_:
{
lean_object* v___x_4029_; 
if (v_isShared_4027_ == 0)
{
v___x_4029_ = v___x_4026_;
goto v_reusejp_4028_;
}
else
{
lean_object* v_reuseFailAlloc_4030_; 
v_reuseFailAlloc_4030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4030_, 0, v_a_4024_);
v___x_4029_ = v_reuseFailAlloc_4030_;
goto v_reusejp_4028_;
}
v_reusejp_4028_:
{
return v___x_4029_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed(lean_object** _args){
lean_object* v_ctors_4032_ = _args[0];
lean_object* v_tail_4033_ = _args[1];
lean_object* v_params_4034_ = _args[2];
lean_object* v_numIndices_4035_ = _args[3];
lean_object* v___x_4036_ = _args[4];
lean_object* v___x_4037_ = _args[5];
lean_object* v___x_4038_ = _args[6];
lean_object* v___x_4039_ = _args[7];
lean_object* v___x_4040_ = _args[8];
lean_object* v_is_4041_ = _args[9];
lean_object* v___x_4042_ = _args[10];
lean_object* v___x_4043_ = _args[11];
lean_object* v___x_4044_ = _args[12];
lean_object* v___x_4045_ = _args[13];
lean_object* v___x_4046_ = _args[14];
lean_object* v___x_4047_ = _args[15];
lean_object* v_heq_4048_ = _args[16];
lean_object* v_val_4049_ = _args[17];
lean_object* v___x_4050_ = _args[18];
lean_object* v_declName_4051_ = _args[19];
lean_object* v_levelParams_4052_ = _args[20];
lean_object* v___x_4053_ = _args[21];
lean_object* v___x_4054_ = _args[22];
lean_object* v_numParams_4055_ = _args[23];
lean_object* v___x_4056_ = _args[24];
lean_object* v_motive_4057_ = _args[25];
lean_object* v___y_4058_ = _args[26];
lean_object* v___y_4059_ = _args[27];
lean_object* v___y_4060_ = _args[28];
lean_object* v___y_4061_ = _args[29];
lean_object* v___y_4062_ = _args[30];
_start:
{
uint8_t v___x_16516__boxed_4063_; uint8_t v___x_16517__boxed_4064_; uint8_t v___x_16518__boxed_4065_; lean_object* v_res_4066_; 
v___x_16516__boxed_4063_ = lean_unbox(v___x_4038_);
v___x_16517__boxed_4064_ = lean_unbox(v___x_4039_);
v___x_16518__boxed_4065_ = lean_unbox(v___x_4040_);
v_res_4066_ = l_Lean_mkCasesOnSameCtor___lam__6(v_ctors_4032_, v_tail_4033_, v_params_4034_, v_numIndices_4035_, v___x_4036_, v___x_4037_, v___x_16516__boxed_4063_, v___x_16517__boxed_4064_, v___x_16518__boxed_4065_, v_is_4041_, v___x_4042_, v___x_4043_, v___x_4044_, v___x_4045_, v___x_4046_, v___x_4047_, v_heq_4048_, v_val_4049_, v___x_4050_, v_declName_4051_, v_levelParams_4052_, v___x_4053_, v___x_4054_, v_numParams_4055_, v___x_4056_, v_motive_4057_, v___y_4058_, v___y_4059_, v___y_4060_, v___y_4061_);
lean_dec(v___y_4061_);
lean_dec_ref(v___y_4060_);
lean_dec(v___y_4059_);
lean_dec_ref(v___y_4058_);
return v_res_4066_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7(lean_object* v___x_4067_, lean_object* v___x_4068_, lean_object* v_is_4069_, lean_object* v_head_4070_, lean_object* v_ctors_4071_, lean_object* v_tail_4072_, lean_object* v_params_4073_, lean_object* v_numIndices_4074_, lean_object* v___x_4075_, lean_object* v___x_4076_, lean_object* v___x_4077_, lean_object* v___x_4078_, lean_object* v___x_4079_, lean_object* v_val_4080_, lean_object* v___x_4081_, lean_object* v_declName_4082_, lean_object* v_levelParams_4083_, lean_object* v___x_4084_, lean_object* v_numParams_4085_, lean_object* v___x_4086_, lean_object* v_heq_4087_, lean_object* v___y_4088_, lean_object* v___y_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_){
_start:
{
lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; uint8_t v___x_4100_; uint8_t v___x_4101_; uint8_t v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___f_4106_; lean_object* v___x_4107_; 
v___x_4093_ = lean_unsigned_to_nat(3u);
v___x_4094_ = lean_mk_empty_array_with_capacity(v___x_4093_);
lean_inc_ref(v___x_4067_);
v___x_4095_ = lean_array_push(v___x_4094_, v___x_4067_);
lean_inc_ref(v___x_4068_);
v___x_4096_ = lean_array_push(v___x_4095_, v___x_4068_);
lean_inc_ref(v_heq_4087_);
v___x_4097_ = lean_array_push(v___x_4096_, v_heq_4087_);
lean_inc_ref(v_is_4069_);
v___x_4098_ = l_Array_append___redArg(v_is_4069_, v___x_4097_);
lean_dec_ref(v___x_4097_);
v___x_4099_ = l_Lean_mkSort(v_head_4070_);
v___x_4100_ = 0;
v___x_4101_ = 1;
v___x_4102_ = 1;
v___x_4103_ = lean_box(v___x_4100_);
v___x_4104_ = lean_box(v___x_4101_);
v___x_4105_ = lean_box(v___x_4102_);
lean_inc_ref(v___x_4098_);
v___f_4106_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__6___boxed), 31, 25);
lean_closure_set(v___f_4106_, 0, v_ctors_4071_);
lean_closure_set(v___f_4106_, 1, v_tail_4072_);
lean_closure_set(v___f_4106_, 2, v_params_4073_);
lean_closure_set(v___f_4106_, 3, v_numIndices_4074_);
lean_closure_set(v___f_4106_, 4, v___x_4075_);
lean_closure_set(v___f_4106_, 5, v___x_4098_);
lean_closure_set(v___f_4106_, 6, v___x_4103_);
lean_closure_set(v___f_4106_, 7, v___x_4104_);
lean_closure_set(v___f_4106_, 8, v___x_4105_);
lean_closure_set(v___f_4106_, 9, v_is_4069_);
lean_closure_set(v___f_4106_, 10, v___x_4068_);
lean_closure_set(v___f_4106_, 11, v___x_4067_);
lean_closure_set(v___f_4106_, 12, v___x_4076_);
lean_closure_set(v___f_4106_, 13, v___x_4077_);
lean_closure_set(v___f_4106_, 14, v___x_4078_);
lean_closure_set(v___f_4106_, 15, v___x_4079_);
lean_closure_set(v___f_4106_, 16, v_heq_4087_);
lean_closure_set(v___f_4106_, 17, v_val_4080_);
lean_closure_set(v___f_4106_, 18, v___x_4081_);
lean_closure_set(v___f_4106_, 19, v_declName_4082_);
lean_closure_set(v___f_4106_, 20, v_levelParams_4083_);
lean_closure_set(v___f_4106_, 21, v___x_4093_);
lean_closure_set(v___f_4106_, 22, v___x_4084_);
lean_closure_set(v___f_4106_, 23, v_numParams_4085_);
lean_closure_set(v___f_4106_, 24, v___x_4086_);
v___x_4107_ = l_Lean_Meta_mkForallFVars(v___x_4098_, v___x_4099_, v___x_4100_, v___x_4101_, v___x_4101_, v___x_4102_, v___y_4088_, v___y_4089_, v___y_4090_, v___y_4091_);
lean_dec_ref(v___x_4098_);
if (lean_obj_tag(v___x_4107_) == 0)
{
lean_object* v_a_4108_; lean_object* v___x_4109_; uint8_t v___x_4110_; lean_object* v___x_4111_; 
v_a_4108_ = lean_ctor_get(v___x_4107_, 0);
lean_inc(v_a_4108_);
lean_dec_ref_known(v___x_4107_, 1);
v___x_4109_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1));
v___x_4110_ = 0;
v___x_4111_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v___x_4109_, v___x_4102_, v_a_4108_, v___f_4106_, v___x_4110_, v___y_4088_, v___y_4089_, v___y_4090_, v___y_4091_);
return v___x_4111_;
}
else
{
lean_object* v_a_4112_; lean_object* v___x_4114_; uint8_t v_isShared_4115_; uint8_t v_isSharedCheck_4119_; 
lean_dec_ref(v___f_4106_);
v_a_4112_ = lean_ctor_get(v___x_4107_, 0);
v_isSharedCheck_4119_ = !lean_is_exclusive(v___x_4107_);
if (v_isSharedCheck_4119_ == 0)
{
v___x_4114_ = v___x_4107_;
v_isShared_4115_ = v_isSharedCheck_4119_;
goto v_resetjp_4113_;
}
else
{
lean_inc(v_a_4112_);
lean_dec(v___x_4107_);
v___x_4114_ = lean_box(0);
v_isShared_4115_ = v_isSharedCheck_4119_;
goto v_resetjp_4113_;
}
v_resetjp_4113_:
{
lean_object* v___x_4117_; 
if (v_isShared_4115_ == 0)
{
v___x_4117_ = v___x_4114_;
goto v_reusejp_4116_;
}
else
{
lean_object* v_reuseFailAlloc_4118_; 
v_reuseFailAlloc_4118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4118_, 0, v_a_4112_);
v___x_4117_ = v_reuseFailAlloc_4118_;
goto v_reusejp_4116_;
}
v_reusejp_4116_:
{
return v___x_4117_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7___boxed(lean_object** _args){
lean_object* v___x_4120_ = _args[0];
lean_object* v___x_4121_ = _args[1];
lean_object* v_is_4122_ = _args[2];
lean_object* v_head_4123_ = _args[3];
lean_object* v_ctors_4124_ = _args[4];
lean_object* v_tail_4125_ = _args[5];
lean_object* v_params_4126_ = _args[6];
lean_object* v_numIndices_4127_ = _args[7];
lean_object* v___x_4128_ = _args[8];
lean_object* v___x_4129_ = _args[9];
lean_object* v___x_4130_ = _args[10];
lean_object* v___x_4131_ = _args[11];
lean_object* v___x_4132_ = _args[12];
lean_object* v_val_4133_ = _args[13];
lean_object* v___x_4134_ = _args[14];
lean_object* v_declName_4135_ = _args[15];
lean_object* v_levelParams_4136_ = _args[16];
lean_object* v___x_4137_ = _args[17];
lean_object* v_numParams_4138_ = _args[18];
lean_object* v___x_4139_ = _args[19];
lean_object* v_heq_4140_ = _args[20];
lean_object* v___y_4141_ = _args[21];
lean_object* v___y_4142_ = _args[22];
lean_object* v___y_4143_ = _args[23];
lean_object* v___y_4144_ = _args[24];
lean_object* v___y_4145_ = _args[25];
_start:
{
lean_object* v_res_4146_; 
v_res_4146_ = l_Lean_mkCasesOnSameCtor___lam__7(v___x_4120_, v___x_4121_, v_is_4122_, v_head_4123_, v_ctors_4124_, v_tail_4125_, v_params_4126_, v_numIndices_4127_, v___x_4128_, v___x_4129_, v___x_4130_, v___x_4131_, v___x_4132_, v_val_4133_, v___x_4134_, v_declName_4135_, v_levelParams_4136_, v___x_4137_, v_numParams_4138_, v___x_4139_, v_heq_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_);
lean_dec(v___y_4144_);
lean_dec_ref(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
return v_res_4146_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8(lean_object* v___x_4147_, lean_object* v_x1_4148_, lean_object* v_indName_4149_, lean_object* v_tail_4150_, lean_object* v_params_4151_, lean_object* v_is_4152_, lean_object* v___x_4153_, lean_object* v_head_4154_, lean_object* v_ctors_4155_, lean_object* v_numIndices_4156_, lean_object* v___x_4157_, lean_object* v___x_4158_, lean_object* v_val_4159_, lean_object* v_declName_4160_, lean_object* v_levelParams_4161_, lean_object* v_numParams_4162_, lean_object* v___x_4163_, lean_object* v_x2_4164_, lean_object* v_x_4165_, lean_object* v___y_4166_, lean_object* v___y_4167_, lean_object* v___y_4168_, lean_object* v___y_4169_){
_start:
{
lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___f_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; 
v___x_4171_ = lean_unsigned_to_nat(0u);
v___x_4172_ = lean_array_get_borrowed(v___x_4147_, v_x1_4148_, v___x_4171_);
v___x_4173_ = lean_array_get_borrowed(v___x_4147_, v_x2_4164_, v___x_4171_);
v___x_4174_ = l_Lean_mkCtorIdxName(v_indName_4149_);
lean_inc(v_tail_4150_);
v___x_4175_ = l_Lean_mkConst(v___x_4174_, v_tail_4150_);
lean_inc_ref(v_params_4151_);
v___x_4176_ = l_Array_append___redArg(v_params_4151_, v_is_4152_);
v___x_4177_ = lean_mk_empty_array_with_capacity(v___x_4153_);
lean_inc_n(v___x_4172_, 2);
lean_inc_ref_n(v___x_4177_, 2);
v___x_4178_ = lean_array_push(v___x_4177_, v___x_4172_);
lean_inc_ref(v___x_4176_);
v___x_4179_ = l_Array_append___redArg(v___x_4176_, v___x_4178_);
lean_inc_ref(v___x_4175_);
v___x_4180_ = l_Lean_mkAppN(v___x_4175_, v___x_4179_);
lean_dec_ref(v___x_4179_);
lean_inc_n(v___x_4173_, 2);
v___x_4181_ = lean_array_push(v___x_4177_, v___x_4173_);
lean_inc_ref(v___x_4181_);
v___f_4182_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__7___boxed), 26, 20);
lean_closure_set(v___f_4182_, 0, v___x_4172_);
lean_closure_set(v___f_4182_, 1, v___x_4173_);
lean_closure_set(v___f_4182_, 2, v_is_4152_);
lean_closure_set(v___f_4182_, 3, v_head_4154_);
lean_closure_set(v___f_4182_, 4, v_ctors_4155_);
lean_closure_set(v___f_4182_, 5, v_tail_4150_);
lean_closure_set(v___f_4182_, 6, v_params_4151_);
lean_closure_set(v___f_4182_, 7, v_numIndices_4156_);
lean_closure_set(v___f_4182_, 8, v___x_4153_);
lean_closure_set(v___f_4182_, 9, v___x_4157_);
lean_closure_set(v___f_4182_, 10, v___x_4158_);
lean_closure_set(v___f_4182_, 11, v___x_4178_);
lean_closure_set(v___f_4182_, 12, v___x_4181_);
lean_closure_set(v___f_4182_, 13, v_val_4159_);
lean_closure_set(v___f_4182_, 14, v___x_4177_);
lean_closure_set(v___f_4182_, 15, v_declName_4160_);
lean_closure_set(v___f_4182_, 16, v_levelParams_4161_);
lean_closure_set(v___f_4182_, 17, v___x_4171_);
lean_closure_set(v___f_4182_, 18, v_numParams_4162_);
lean_closure_set(v___f_4182_, 19, v___x_4163_);
v___x_4183_ = l_Array_append___redArg(v___x_4176_, v___x_4181_);
lean_dec_ref(v___x_4181_);
v___x_4184_ = l_Lean_mkAppN(v___x_4175_, v___x_4183_);
lean_dec_ref(v___x_4183_);
v___x_4185_ = l_Lean_Meta_mkEq(v___x_4180_, v___x_4184_, v___y_4166_, v___y_4167_, v___y_4168_, v___y_4169_);
if (lean_obj_tag(v___x_4185_) == 0)
{
lean_object* v_a_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; 
v_a_4186_ = lean_ctor_get(v___x_4185_, 0);
lean_inc(v_a_4186_);
lean_dec_ref_known(v___x_4185_, 1);
v___x_4187_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v___x_4188_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_4187_, v_a_4186_, v___f_4182_, v___y_4166_, v___y_4167_, v___y_4168_, v___y_4169_);
return v___x_4188_;
}
else
{
lean_object* v_a_4189_; lean_object* v___x_4191_; uint8_t v_isShared_4192_; uint8_t v_isSharedCheck_4196_; 
lean_dec_ref(v___f_4182_);
v_a_4189_ = lean_ctor_get(v___x_4185_, 0);
v_isSharedCheck_4196_ = !lean_is_exclusive(v___x_4185_);
if (v_isSharedCheck_4196_ == 0)
{
v___x_4191_ = v___x_4185_;
v_isShared_4192_ = v_isSharedCheck_4196_;
goto v_resetjp_4190_;
}
else
{
lean_inc(v_a_4189_);
lean_dec(v___x_4185_);
v___x_4191_ = lean_box(0);
v_isShared_4192_ = v_isSharedCheck_4196_;
goto v_resetjp_4190_;
}
v_resetjp_4190_:
{
lean_object* v___x_4194_; 
if (v_isShared_4192_ == 0)
{
v___x_4194_ = v___x_4191_;
goto v_reusejp_4193_;
}
else
{
lean_object* v_reuseFailAlloc_4195_; 
v_reuseFailAlloc_4195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4195_, 0, v_a_4189_);
v___x_4194_ = v_reuseFailAlloc_4195_;
goto v_reusejp_4193_;
}
v_reusejp_4193_:
{
return v___x_4194_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8___boxed(lean_object** _args){
lean_object* v___x_4197_ = _args[0];
lean_object* v_x1_4198_ = _args[1];
lean_object* v_indName_4199_ = _args[2];
lean_object* v_tail_4200_ = _args[3];
lean_object* v_params_4201_ = _args[4];
lean_object* v_is_4202_ = _args[5];
lean_object* v___x_4203_ = _args[6];
lean_object* v_head_4204_ = _args[7];
lean_object* v_ctors_4205_ = _args[8];
lean_object* v_numIndices_4206_ = _args[9];
lean_object* v___x_4207_ = _args[10];
lean_object* v___x_4208_ = _args[11];
lean_object* v_val_4209_ = _args[12];
lean_object* v_declName_4210_ = _args[13];
lean_object* v_levelParams_4211_ = _args[14];
lean_object* v_numParams_4212_ = _args[15];
lean_object* v___x_4213_ = _args[16];
lean_object* v_x2_4214_ = _args[17];
lean_object* v_x_4215_ = _args[18];
lean_object* v___y_4216_ = _args[19];
lean_object* v___y_4217_ = _args[20];
lean_object* v___y_4218_ = _args[21];
lean_object* v___y_4219_ = _args[22];
lean_object* v___y_4220_ = _args[23];
_start:
{
lean_object* v_res_4221_; 
v_res_4221_ = l_Lean_mkCasesOnSameCtor___lam__8(v___x_4197_, v_x1_4198_, v_indName_4199_, v_tail_4200_, v_params_4201_, v_is_4202_, v___x_4203_, v_head_4204_, v_ctors_4205_, v_numIndices_4206_, v___x_4207_, v___x_4208_, v_val_4209_, v_declName_4210_, v_levelParams_4211_, v_numParams_4212_, v___x_4213_, v_x2_4214_, v_x_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___y_4219_);
lean_dec(v___y_4219_);
lean_dec_ref(v___y_4218_);
lean_dec(v___y_4217_);
lean_dec_ref(v___y_4216_);
lean_dec_ref(v_x_4215_);
lean_dec_ref(v_x2_4214_);
lean_dec_ref(v_x1_4198_);
lean_dec_ref(v___x_4197_);
return v_res_4221_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9(lean_object* v___x_4222_, lean_object* v_indName_4223_, lean_object* v_tail_4224_, lean_object* v_params_4225_, lean_object* v_is_4226_, lean_object* v___x_4227_, lean_object* v_head_4228_, lean_object* v_ctors_4229_, lean_object* v_numIndices_4230_, lean_object* v___x_4231_, lean_object* v___x_4232_, lean_object* v_val_4233_, lean_object* v_declName_4234_, lean_object* v_levelParams_4235_, lean_object* v_numParams_4236_, lean_object* v___x_4237_, lean_object* v_t_4238_, lean_object* v___x_4239_, lean_object* v_x1_4240_, lean_object* v_x_4241_, lean_object* v___y_4242_, lean_object* v___y_4243_, lean_object* v___y_4244_, lean_object* v___y_4245_){
_start:
{
lean_object* v___f_4247_; uint8_t v___x_4248_; lean_object* v___x_4249_; 
v___f_4247_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__8___boxed), 24, 17);
lean_closure_set(v___f_4247_, 0, v___x_4222_);
lean_closure_set(v___f_4247_, 1, v_x1_4240_);
lean_closure_set(v___f_4247_, 2, v_indName_4223_);
lean_closure_set(v___f_4247_, 3, v_tail_4224_);
lean_closure_set(v___f_4247_, 4, v_params_4225_);
lean_closure_set(v___f_4247_, 5, v_is_4226_);
lean_closure_set(v___f_4247_, 6, v___x_4227_);
lean_closure_set(v___f_4247_, 7, v_head_4228_);
lean_closure_set(v___f_4247_, 8, v_ctors_4229_);
lean_closure_set(v___f_4247_, 9, v_numIndices_4230_);
lean_closure_set(v___f_4247_, 10, v___x_4231_);
lean_closure_set(v___f_4247_, 11, v___x_4232_);
lean_closure_set(v___f_4247_, 12, v_val_4233_);
lean_closure_set(v___f_4247_, 13, v_declName_4234_);
lean_closure_set(v___f_4247_, 14, v_levelParams_4235_);
lean_closure_set(v___f_4247_, 15, v_numParams_4236_);
lean_closure_set(v___f_4247_, 16, v___x_4237_);
v___x_4248_ = 0;
v___x_4249_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_4238_, v___x_4239_, v___f_4247_, v___x_4248_, v___x_4248_, v___y_4242_, v___y_4243_, v___y_4244_, v___y_4245_);
return v___x_4249_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9___boxed(lean_object** _args){
lean_object* v___x_4250_ = _args[0];
lean_object* v_indName_4251_ = _args[1];
lean_object* v_tail_4252_ = _args[2];
lean_object* v_params_4253_ = _args[3];
lean_object* v_is_4254_ = _args[4];
lean_object* v___x_4255_ = _args[5];
lean_object* v_head_4256_ = _args[6];
lean_object* v_ctors_4257_ = _args[7];
lean_object* v_numIndices_4258_ = _args[8];
lean_object* v___x_4259_ = _args[9];
lean_object* v___x_4260_ = _args[10];
lean_object* v_val_4261_ = _args[11];
lean_object* v_declName_4262_ = _args[12];
lean_object* v_levelParams_4263_ = _args[13];
lean_object* v_numParams_4264_ = _args[14];
lean_object* v___x_4265_ = _args[15];
lean_object* v_t_4266_ = _args[16];
lean_object* v___x_4267_ = _args[17];
lean_object* v_x1_4268_ = _args[18];
lean_object* v_x_4269_ = _args[19];
lean_object* v___y_4270_ = _args[20];
lean_object* v___y_4271_ = _args[21];
lean_object* v___y_4272_ = _args[22];
lean_object* v___y_4273_ = _args[23];
lean_object* v___y_4274_ = _args[24];
_start:
{
lean_object* v_res_4275_; 
v_res_4275_ = l_Lean_mkCasesOnSameCtor___lam__9(v___x_4250_, v_indName_4251_, v_tail_4252_, v_params_4253_, v_is_4254_, v___x_4255_, v_head_4256_, v_ctors_4257_, v_numIndices_4258_, v___x_4259_, v___x_4260_, v_val_4261_, v_declName_4262_, v_levelParams_4263_, v_numParams_4264_, v___x_4265_, v_t_4266_, v___x_4267_, v_x1_4268_, v_x_4269_, v___y_4270_, v___y_4271_, v___y_4272_, v___y_4273_);
lean_dec(v___y_4273_);
lean_dec_ref(v___y_4272_);
lean_dec(v___y_4271_);
lean_dec_ref(v___y_4270_);
lean_dec_ref(v_x_4269_);
return v_res_4275_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10(lean_object* v___x_4276_, lean_object* v_indName_4277_, lean_object* v_tail_4278_, lean_object* v_params_4279_, lean_object* v_head_4280_, lean_object* v_ctors_4281_, lean_object* v_numIndices_4282_, lean_object* v___x_4283_, lean_object* v___x_4284_, lean_object* v_val_4285_, lean_object* v_declName_4286_, lean_object* v_levelParams_4287_, lean_object* v_numParams_4288_, lean_object* v___x_4289_, lean_object* v_is_4290_, lean_object* v_t_4291_, lean_object* v___y_4292_, lean_object* v___y_4293_, lean_object* v___y_4294_, lean_object* v___y_4295_){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___f_4299_; uint8_t v___x_4300_; lean_object* v___x_4301_; 
v___x_4297_ = lean_unsigned_to_nat(1u);
v___x_4298_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0));
lean_inc_ref(v_t_4291_);
v___f_4299_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__9___boxed), 25, 18);
lean_closure_set(v___f_4299_, 0, v___x_4276_);
lean_closure_set(v___f_4299_, 1, v_indName_4277_);
lean_closure_set(v___f_4299_, 2, v_tail_4278_);
lean_closure_set(v___f_4299_, 3, v_params_4279_);
lean_closure_set(v___f_4299_, 4, v_is_4290_);
lean_closure_set(v___f_4299_, 5, v___x_4297_);
lean_closure_set(v___f_4299_, 6, v_head_4280_);
lean_closure_set(v___f_4299_, 7, v_ctors_4281_);
lean_closure_set(v___f_4299_, 8, v_numIndices_4282_);
lean_closure_set(v___f_4299_, 9, v___x_4283_);
lean_closure_set(v___f_4299_, 10, v___x_4284_);
lean_closure_set(v___f_4299_, 11, v_val_4285_);
lean_closure_set(v___f_4299_, 12, v_declName_4286_);
lean_closure_set(v___f_4299_, 13, v_levelParams_4287_);
lean_closure_set(v___f_4299_, 14, v_numParams_4288_);
lean_closure_set(v___f_4299_, 15, v___x_4289_);
lean_closure_set(v___f_4299_, 16, v_t_4291_);
lean_closure_set(v___f_4299_, 17, v___x_4298_);
v___x_4300_ = 0;
v___x_4301_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_4291_, v___x_4298_, v___f_4299_, v___x_4300_, v___x_4300_, v___y_4292_, v___y_4293_, v___y_4294_, v___y_4295_);
return v___x_4301_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10___boxed(lean_object** _args){
lean_object* v___x_4302_ = _args[0];
lean_object* v_indName_4303_ = _args[1];
lean_object* v_tail_4304_ = _args[2];
lean_object* v_params_4305_ = _args[3];
lean_object* v_head_4306_ = _args[4];
lean_object* v_ctors_4307_ = _args[5];
lean_object* v_numIndices_4308_ = _args[6];
lean_object* v___x_4309_ = _args[7];
lean_object* v___x_4310_ = _args[8];
lean_object* v_val_4311_ = _args[9];
lean_object* v_declName_4312_ = _args[10];
lean_object* v_levelParams_4313_ = _args[11];
lean_object* v_numParams_4314_ = _args[12];
lean_object* v___x_4315_ = _args[13];
lean_object* v_is_4316_ = _args[14];
lean_object* v_t_4317_ = _args[15];
lean_object* v___y_4318_ = _args[16];
lean_object* v___y_4319_ = _args[17];
lean_object* v___y_4320_ = _args[18];
lean_object* v___y_4321_ = _args[19];
lean_object* v___y_4322_ = _args[20];
_start:
{
lean_object* v_res_4323_; 
v_res_4323_ = l_Lean_mkCasesOnSameCtor___lam__10(v___x_4302_, v_indName_4303_, v_tail_4304_, v_params_4305_, v_head_4306_, v_ctors_4307_, v_numIndices_4308_, v___x_4309_, v___x_4310_, v_val_4311_, v_declName_4312_, v_levelParams_4313_, v_numParams_4314_, v___x_4315_, v_is_4316_, v_t_4317_, v___y_4318_, v___y_4319_, v___y_4320_, v___y_4321_);
lean_dec(v___y_4321_);
lean_dec_ref(v___y_4320_);
lean_dec(v___y_4319_);
lean_dec_ref(v___y_4318_);
return v_res_4323_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11(lean_object* v___x_4324_, lean_object* v_indName_4325_, lean_object* v_tail_4326_, lean_object* v_head_4327_, lean_object* v_ctors_4328_, lean_object* v_numIndices_4329_, lean_object* v___x_4330_, lean_object* v___x_4331_, lean_object* v_val_4332_, lean_object* v_declName_4333_, lean_object* v_levelParams_4334_, lean_object* v_numParams_4335_, lean_object* v_params_4336_, lean_object* v_t_4337_, lean_object* v___y_4338_, lean_object* v___y_4339_, lean_object* v___y_4340_, lean_object* v___y_4341_){
_start:
{
lean_object* v___x_4343_; lean_object* v___f_4344_; lean_object* v___x_4345_; uint8_t v___x_4346_; lean_object* v___x_4347_; 
v___x_4343_ = l_Lean_Expr_bindingBody_x21(v_t_4337_);
lean_inc_ref(v___x_4343_);
lean_inc(v_numIndices_4329_);
v___f_4344_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__10___boxed), 21, 14);
lean_closure_set(v___f_4344_, 0, v___x_4324_);
lean_closure_set(v___f_4344_, 1, v_indName_4325_);
lean_closure_set(v___f_4344_, 2, v_tail_4326_);
lean_closure_set(v___f_4344_, 3, v_params_4336_);
lean_closure_set(v___f_4344_, 4, v_head_4327_);
lean_closure_set(v___f_4344_, 5, v_ctors_4328_);
lean_closure_set(v___f_4344_, 6, v_numIndices_4329_);
lean_closure_set(v___f_4344_, 7, v___x_4330_);
lean_closure_set(v___f_4344_, 8, v___x_4331_);
lean_closure_set(v___f_4344_, 9, v_val_4332_);
lean_closure_set(v___f_4344_, 10, v_declName_4333_);
lean_closure_set(v___f_4344_, 11, v_levelParams_4334_);
lean_closure_set(v___f_4344_, 12, v_numParams_4335_);
lean_closure_set(v___f_4344_, 13, v___x_4343_);
v___x_4345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4345_, 0, v_numIndices_4329_);
v___x_4346_ = 0;
v___x_4347_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_4343_, v___x_4345_, v___f_4344_, v___x_4346_, v___x_4346_, v___y_4338_, v___y_4339_, v___y_4340_, v___y_4341_);
return v___x_4347_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11___boxed(lean_object** _args){
lean_object* v___x_4348_ = _args[0];
lean_object* v_indName_4349_ = _args[1];
lean_object* v_tail_4350_ = _args[2];
lean_object* v_head_4351_ = _args[3];
lean_object* v_ctors_4352_ = _args[4];
lean_object* v_numIndices_4353_ = _args[5];
lean_object* v___x_4354_ = _args[6];
lean_object* v___x_4355_ = _args[7];
lean_object* v_val_4356_ = _args[8];
lean_object* v_declName_4357_ = _args[9];
lean_object* v_levelParams_4358_ = _args[10];
lean_object* v_numParams_4359_ = _args[11];
lean_object* v_params_4360_ = _args[12];
lean_object* v_t_4361_ = _args[13];
lean_object* v___y_4362_ = _args[14];
lean_object* v___y_4363_ = _args[15];
lean_object* v___y_4364_ = _args[16];
lean_object* v___y_4365_ = _args[17];
lean_object* v___y_4366_ = _args[18];
_start:
{
lean_object* v_res_4367_; 
v_res_4367_ = l_Lean_mkCasesOnSameCtor___lam__11(v___x_4348_, v_indName_4349_, v_tail_4350_, v_head_4351_, v_ctors_4352_, v_numIndices_4353_, v___x_4354_, v___x_4355_, v_val_4356_, v_declName_4357_, v_levelParams_4358_, v_numParams_4359_, v_params_4360_, v_t_4361_, v___y_4362_, v___y_4363_, v___y_4364_, v___y_4365_);
lean_dec(v___y_4365_);
lean_dec_ref(v___y_4364_);
lean_dec(v___y_4363_);
lean_dec_ref(v___y_4362_);
lean_dec_ref(v_t_4361_);
return v_res_4367_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___closed__3(void){
_start:
{
lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; lean_object* v___x_4376_; lean_object* v___x_4377_; 
v___x_4372_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__2));
v___x_4373_ = lean_unsigned_to_nat(58u);
v___x_4374_ = lean_unsigned_to_nat(142u);
v___x_4375_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__2));
v___x_4376_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_4377_ = l_mkPanicMessageWithDecl(v___x_4376_, v___x_4375_, v___x_4374_, v___x_4373_, v___x_4372_);
return v___x_4377_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___closed__4(void){
_start:
{
lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; 
v___x_4378_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__4));
v___x_4379_ = lean_unsigned_to_nat(60u);
v___x_4380_ = lean_unsigned_to_nat(136u);
v___x_4381_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__2));
v___x_4382_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_4383_ = l_mkPanicMessageWithDecl(v___x_4382_, v___x_4381_, v___x_4380_, v___x_4379_, v___x_4378_);
return v___x_4383_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor(lean_object* v_declName_4384_, lean_object* v_indName_4385_, lean_object* v_a_4386_, lean_object* v_a_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_){
_start:
{
lean_object* v___x_4391_; lean_object* v___x_4392_; 
v___x_4391_ = l_Lean_instInhabitedExpr;
lean_inc(v_indName_4385_);
v___x_4392_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_indName_4385_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
if (lean_obj_tag(v___x_4392_) == 0)
{
lean_object* v_a_4393_; 
v_a_4393_ = lean_ctor_get(v___x_4392_, 0);
lean_inc(v_a_4393_);
lean_dec_ref_known(v___x_4392_, 1);
if (lean_obj_tag(v_a_4393_) == 5)
{
lean_object* v_val_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; 
v_val_4394_ = lean_ctor_get(v_a_4393_, 0);
lean_inc_ref(v_val_4394_);
lean_dec_ref_known(v_a_4393_, 1);
v___x_4395_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__1));
lean_inc(v_declName_4384_);
v___x_4396_ = l_Lean_Name_append(v_declName_4384_, v___x_4395_);
lean_inc(v_indName_4385_);
lean_inc(v___x_4396_);
v___x_4397_ = l_Lean_mkCasesOnSameCtorHet(v___x_4396_, v_indName_4385_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
if (lean_obj_tag(v___x_4397_) == 0)
{
lean_object* v___x_4399_; uint8_t v_isShared_4400_; uint8_t v_isSharedCheck_4429_; 
v_isSharedCheck_4429_ = !lean_is_exclusive(v___x_4397_);
if (v_isSharedCheck_4429_ == 0)
{
lean_object* v_unused_4430_; 
v_unused_4430_ = lean_ctor_get(v___x_4397_, 0);
lean_dec(v_unused_4430_);
v___x_4399_ = v___x_4397_;
v_isShared_4400_ = v_isSharedCheck_4429_;
goto v_resetjp_4398_;
}
else
{
lean_dec(v___x_4397_);
v___x_4399_ = lean_box(0);
v_isShared_4400_ = v_isSharedCheck_4429_;
goto v_resetjp_4398_;
}
v_resetjp_4398_:
{
lean_object* v___x_4401_; lean_object* v___x_4402_; 
lean_inc(v_indName_4385_);
v___x_4401_ = l_Lean_mkCasesOnName(v_indName_4385_);
v___x_4402_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v___x_4401_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
if (lean_obj_tag(v___x_4402_) == 0)
{
lean_object* v_a_4403_; lean_object* v_levelParams_4404_; lean_object* v_type_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; 
v_a_4403_ = lean_ctor_get(v___x_4402_, 0);
lean_inc(v_a_4403_);
lean_dec_ref_known(v___x_4402_, 1);
v_levelParams_4404_ = lean_ctor_get(v_a_4403_, 1);
lean_inc_n(v_levelParams_4404_, 2);
v_type_4405_ = lean_ctor_get(v_a_4403_, 2);
lean_inc_ref(v_type_4405_);
lean_dec(v_a_4403_);
v___x_4406_ = lean_box(0);
v___x_4407_ = l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(v_levelParams_4404_, v___x_4406_);
if (lean_obj_tag(v___x_4407_) == 1)
{
lean_object* v_head_4408_; lean_object* v_tail_4409_; lean_object* v_numParams_4410_; lean_object* v_numIndices_4411_; lean_object* v_ctors_4412_; lean_object* v___f_4413_; lean_object* v___x_4415_; 
v_head_4408_ = lean_ctor_get(v___x_4407_, 0);
lean_inc(v_head_4408_);
v_tail_4409_ = lean_ctor_get(v___x_4407_, 1);
lean_inc(v_tail_4409_);
v_numParams_4410_ = lean_ctor_get(v_val_4394_, 1);
lean_inc_n(v_numParams_4410_, 2);
v_numIndices_4411_ = lean_ctor_get(v_val_4394_, 2);
lean_inc(v_numIndices_4411_);
v_ctors_4412_ = lean_ctor_get(v_val_4394_, 4);
lean_inc(v_ctors_4412_);
v___f_4413_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__11___boxed), 19, 12);
lean_closure_set(v___f_4413_, 0, v___x_4391_);
lean_closure_set(v___f_4413_, 1, v_indName_4385_);
lean_closure_set(v___f_4413_, 2, v_tail_4409_);
lean_closure_set(v___f_4413_, 3, v_head_4408_);
lean_closure_set(v___f_4413_, 4, v_ctors_4412_);
lean_closure_set(v___f_4413_, 5, v_numIndices_4411_);
lean_closure_set(v___f_4413_, 6, v___x_4396_);
lean_closure_set(v___f_4413_, 7, v___x_4407_);
lean_closure_set(v___f_4413_, 8, v_val_4394_);
lean_closure_set(v___f_4413_, 9, v_declName_4384_);
lean_closure_set(v___f_4413_, 10, v_levelParams_4404_);
lean_closure_set(v___f_4413_, 11, v_numParams_4410_);
if (v_isShared_4400_ == 0)
{
lean_ctor_set_tag(v___x_4399_, 1);
lean_ctor_set(v___x_4399_, 0, v_numParams_4410_);
v___x_4415_ = v___x_4399_;
goto v_reusejp_4414_;
}
else
{
lean_object* v_reuseFailAlloc_4418_; 
v_reuseFailAlloc_4418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4418_, 0, v_numParams_4410_);
v___x_4415_ = v_reuseFailAlloc_4418_;
goto v_reusejp_4414_;
}
v_reusejp_4414_:
{
uint8_t v___x_4416_; lean_object* v___x_4417_; 
v___x_4416_ = 0;
v___x_4417_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_4405_, v___x_4415_, v___f_4413_, v___x_4416_, v___x_4416_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
return v___x_4417_;
}
}
else
{
lean_object* v___x_4419_; lean_object* v___x_4420_; 
lean_dec(v___x_4407_);
lean_dec_ref(v_type_4405_);
lean_dec(v_levelParams_4404_);
lean_del_object(v___x_4399_);
lean_dec(v___x_4396_);
lean_dec_ref(v_val_4394_);
lean_dec(v_indName_4385_);
lean_dec(v_declName_4384_);
v___x_4419_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___closed__3, &l_Lean_mkCasesOnSameCtor___closed__3_once, _init_l_Lean_mkCasesOnSameCtor___closed__3);
v___x_4420_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(v___x_4419_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
return v___x_4420_;
}
}
else
{
lean_object* v_a_4421_; lean_object* v___x_4423_; uint8_t v_isShared_4424_; uint8_t v_isSharedCheck_4428_; 
lean_del_object(v___x_4399_);
lean_dec(v___x_4396_);
lean_dec_ref(v_val_4394_);
lean_dec(v_indName_4385_);
lean_dec(v_declName_4384_);
v_a_4421_ = lean_ctor_get(v___x_4402_, 0);
v_isSharedCheck_4428_ = !lean_is_exclusive(v___x_4402_);
if (v_isSharedCheck_4428_ == 0)
{
v___x_4423_ = v___x_4402_;
v_isShared_4424_ = v_isSharedCheck_4428_;
goto v_resetjp_4422_;
}
else
{
lean_inc(v_a_4421_);
lean_dec(v___x_4402_);
v___x_4423_ = lean_box(0);
v_isShared_4424_ = v_isSharedCheck_4428_;
goto v_resetjp_4422_;
}
v_resetjp_4422_:
{
lean_object* v___x_4426_; 
if (v_isShared_4424_ == 0)
{
v___x_4426_ = v___x_4423_;
goto v_reusejp_4425_;
}
else
{
lean_object* v_reuseFailAlloc_4427_; 
v_reuseFailAlloc_4427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4427_, 0, v_a_4421_);
v___x_4426_ = v_reuseFailAlloc_4427_;
goto v_reusejp_4425_;
}
v_reusejp_4425_:
{
return v___x_4426_;
}
}
}
}
}
else
{
lean_dec(v___x_4396_);
lean_dec_ref(v_val_4394_);
lean_dec(v_indName_4385_);
lean_dec(v_declName_4384_);
return v___x_4397_;
}
}
else
{
lean_object* v___x_4431_; lean_object* v___x_4432_; 
lean_dec(v_a_4393_);
lean_dec(v_indName_4385_);
lean_dec(v_declName_4384_);
v___x_4431_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___closed__4, &l_Lean_mkCasesOnSameCtor___closed__4_once, _init_l_Lean_mkCasesOnSameCtor___closed__4);
v___x_4432_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__14(v___x_4431_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_);
return v___x_4432_;
}
}
else
{
lean_object* v_a_4433_; lean_object* v___x_4435_; uint8_t v_isShared_4436_; uint8_t v_isSharedCheck_4440_; 
lean_dec(v_indName_4385_);
lean_dec(v_declName_4384_);
v_a_4433_ = lean_ctor_get(v___x_4392_, 0);
v_isSharedCheck_4440_ = !lean_is_exclusive(v___x_4392_);
if (v_isSharedCheck_4440_ == 0)
{
v___x_4435_ = v___x_4392_;
v_isShared_4436_ = v_isSharedCheck_4440_;
goto v_resetjp_4434_;
}
else
{
lean_inc(v_a_4433_);
lean_dec(v___x_4392_);
v___x_4435_ = lean_box(0);
v_isShared_4436_ = v_isSharedCheck_4440_;
goto v_resetjp_4434_;
}
v_resetjp_4434_:
{
lean_object* v___x_4438_; 
if (v_isShared_4436_ == 0)
{
v___x_4438_ = v___x_4435_;
goto v_reusejp_4437_;
}
else
{
lean_object* v_reuseFailAlloc_4439_; 
v_reuseFailAlloc_4439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4439_, 0, v_a_4433_);
v___x_4438_ = v_reuseFailAlloc_4439_;
goto v_reusejp_4437_;
}
v_reusejp_4437_:
{
return v___x_4438_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___boxed(lean_object* v_declName_4441_, lean_object* v_indName_4442_, lean_object* v_a_4443_, lean_object* v_a_4444_, lean_object* v_a_4445_, lean_object* v_a_4446_, lean_object* v_a_4447_){
_start:
{
lean_object* v_res_4448_; 
v_res_4448_ = l_Lean_mkCasesOnSameCtor(v_declName_4441_, v_indName_4442_, v_a_4443_, v_a_4444_, v_a_4445_, v_a_4446_);
lean_dec(v_a_4446_);
lean_dec_ref(v_a_4445_);
lean_dec(v_a_4444_);
lean_dec_ref(v_a_4443_);
return v_res_4448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(lean_object* v_tail_4449_, lean_object* v_params_4450_, lean_object* v_motive_4451_, lean_object* v_as_4452_, size_t v_sz_4453_, size_t v_i_4454_, lean_object* v_bs_4455_, lean_object* v___y_4456_, lean_object* v___y_4457_, lean_object* v___y_4458_, lean_object* v___y_4459_){
_start:
{
lean_object* v___x_4461_; 
v___x_4461_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_4449_, v_params_4450_, v_motive_4451_, v_sz_4453_, v_i_4454_, v_bs_4455_, v___y_4456_, v___y_4457_, v___y_4458_, v___y_4459_);
return v___x_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___boxed(lean_object* v_tail_4462_, lean_object* v_params_4463_, lean_object* v_motive_4464_, lean_object* v_as_4465_, lean_object* v_sz_4466_, lean_object* v_i_4467_, lean_object* v_bs_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_, lean_object* v___y_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_){
_start:
{
size_t v_sz_boxed_4474_; size_t v_i_boxed_4475_; lean_object* v_res_4476_; 
v_sz_boxed_4474_ = lean_unbox_usize(v_sz_4466_);
lean_dec(v_sz_4466_);
v_i_boxed_4475_ = lean_unbox_usize(v_i_4467_);
lean_dec(v_i_4467_);
v_res_4476_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(v_tail_4462_, v_params_4463_, v_motive_4464_, v_as_4465_, v_sz_boxed_4474_, v_i_boxed_4475_, v_bs_4468_, v___y_4469_, v___y_4470_, v___y_4471_, v___y_4472_);
lean_dec(v___y_4472_);
lean_dec_ref(v___y_4471_);
lean_dec(v___y_4470_);
lean_dec_ref(v___y_4469_);
lean_dec_ref(v_as_4465_);
lean_dec_ref(v_params_4463_);
return v_res_4476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(lean_object* v_tail_4477_, lean_object* v_params_4478_, lean_object* v_a_4479_, lean_object* v_snd_4480_, lean_object* v_alts_4481_, lean_object* v_as_4482_, size_t v_sz_4483_, size_t v_i_4484_, lean_object* v_bs_4485_, lean_object* v___y_4486_, lean_object* v___y_4487_, lean_object* v___y_4488_, lean_object* v___y_4489_){
_start:
{
lean_object* v___x_4491_; 
v___x_4491_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_4477_, v_params_4478_, v_a_4479_, v_snd_4480_, v_alts_4481_, v_sz_4483_, v_i_4484_, v_bs_4485_, v___y_4486_, v___y_4487_, v___y_4488_, v___y_4489_);
return v___x_4491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___boxed(lean_object* v_tail_4492_, lean_object* v_params_4493_, lean_object* v_a_4494_, lean_object* v_snd_4495_, lean_object* v_alts_4496_, lean_object* v_as_4497_, lean_object* v_sz_4498_, lean_object* v_i_4499_, lean_object* v_bs_4500_, lean_object* v___y_4501_, lean_object* v___y_4502_, lean_object* v___y_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_){
_start:
{
size_t v_sz_boxed_4506_; size_t v_i_boxed_4507_; lean_object* v_res_4508_; 
v_sz_boxed_4506_ = lean_unbox_usize(v_sz_4498_);
lean_dec(v_sz_4498_);
v_i_boxed_4507_ = lean_unbox_usize(v_i_4499_);
lean_dec(v_i_4499_);
v_res_4508_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(v_tail_4492_, v_params_4493_, v_a_4494_, v_snd_4495_, v_alts_4496_, v_as_4497_, v_sz_boxed_4506_, v_i_boxed_4507_, v_bs_4500_, v___y_4501_, v___y_4502_, v___y_4503_, v___y_4504_);
lean_dec(v___y_4504_);
lean_dec_ref(v___y_4503_);
lean_dec(v___y_4502_);
lean_dec_ref(v___y_4501_);
lean_dec_ref(v_as_4497_);
lean_dec_ref(v_params_4493_);
return v_res_4508_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Constructions_CtorIdx(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Constructions_CtorElim(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_App(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CtorIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CtorElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* initialize_Lean_Meta_Constructions_CtorIdx(uint8_t builtin);
lean_object* initialize_Lean_Meta_Constructions_CtorElim(uint8_t builtin);
lean_object* initialize_Lean_Elab_App(uint8_t builtin);
lean_object* initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Constructions_CtorIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Constructions_CtorElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
}
#ifdef __cplusplus
}
#endif
