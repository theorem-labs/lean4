// Lean compiler output
// Module: Lean.Meta.Tactic.Contradiction
// Imports: public import Lean.Meta.Tactic.Assumption public import Lean.Meta.Tactic.Cases public import Lean.Meta.Tactic.Apply import Lean.Meta.HasNotBit import Lean.Meta.Tactic.Simp.Rewrite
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
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_Lean_LocalDecl_type(lean_object*);
uint8_t l_Lean_Meta_Simp_isEqnThmHypothesis(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_forallMetaTelescope(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isEq(lean_object*);
uint8_t l_Lean_Expr_isHEq(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchHEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkHEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchEq_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_hasAssignableMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFalseElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_MVarId_exfalso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_cases(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_FVarSubst_apply(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_FVarId_getType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Environment_findConstSigData(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAbsurd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_Meta_mkDecide(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchConstructorApp_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqOfHEq(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkNoConfusion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_refutableHasNotBit_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchNe_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_matchNot_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_findLocalDeclWithType_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_MVarId_checkNotAssigned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Meta_saveState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_throwTacticEx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "False"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "elim"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 122, 176, 177, 50, 175, 152, 12)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(51, 114, 54, 50, 40, 156, 62, 47)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value;
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_saveState___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value;
static const lean_closure_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 5, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__1_value)} };
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__2_value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__0_value)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0_value;
static const lean_array_object l_Lean_Meta_ElimEmptyInductive_elim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "contradiction"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__3 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__2 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__1 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_0),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value_aux_1),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value),LEAN_SCALAR_PTR_LITERAL(100, 147, 90, 76, 177, 67, 155, 92)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__4 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__4_value;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__5 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value;
static const lean_ctor_object l_Lean_Meta_ElimEmptyInductive_elim___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__6 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__6_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__7;
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "elimEmptyInductive, number subgoals: "};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ElimEmptyInductive_elim___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "elimEmptyInductive out-of-fuel"};
static const lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__8 = (const lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__8_value;
static lean_once_cell_t l_Lean_Meta_ElimEmptyInductive_elim___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ElimEmptyInductive_elim___closed__9;
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_mkGenDiseqMask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_mkGenDiseqMask___closed__0 = (const lean_object*)&l_Lean_Meta_mkGenDiseqMask___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask___boxed(lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.Tactic.Contradiction"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Meta.Tactic.Contradiction.0.Lean.Meta.processGenDiseq"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "assertion violation: isGenDiseq localDecl.type\n  "};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__1_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__2_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "of_decide_eq_false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__4_value),LEAN_SCALAR_PTR_LITERAL(101, 242, 48, 138, 187, 4, 117, 248)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__5_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_MVarId_contradictionCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__3_value),LEAN_SCALAR_PTR_LITERAL(177, 42, 230, 185, 74, 16, 247, 90)}};
static const lean_object* l_Lean_MVarId_contradictionCore___closed__0 = (const lean_object*)&l_Lean_MVarId_contradictionCore___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__0_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__1_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__3_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__4_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Contradiction"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__5_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(46, 99, 155, 115, 190, 254, 84, 130)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__7_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(215, 241, 81, 7, 129, 11, 88, 1)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__8_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(234, 199, 235, 149, 198, 6, 20, 106)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__9_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 78, 37, 212, 63, 127, 41, 250)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__10_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__11_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(99, 88, 171, 83, 172, 77, 248, 159)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__12_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__13_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(86, 220, 174, 134, 139, 23, 35, 78)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__14_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__2_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(255, 173, 142, 211, 165, 86, 65, 180)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__15_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__1_value),LEAN_SCALAR_PTR_LITERAL(63, 154, 136, 66, 43, 95, 3, 203)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__16_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Meta_ElimEmptyInductive_elim___closed__2_value),LEAN_SCALAR_PTR_LITERAL(142, 18, 4, 159, 144, 239, 124, 55)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__17_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__6_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(215, 255, 49, 161, 212, 67, 91, 246)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__18_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(911661800) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(54, 37, 52, 164, 114, 188, 198, 209)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__19_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__20_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(17, 78, 196, 57, 182, 60, 174, 81)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__21_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__22_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(41, 112, 60, 29, 144, 20, 193, 203)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__23_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(84, 54, 65, 98, 52, 12, 188, 139)}};
static const lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(lean_object* v_e_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; 
v___x_7_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___closed__2));
v___x_8_ = lean_unsigned_to_nat(2u);
v___x_9_ = l_Lean_Expr_isAppOfArity(v_e_6_, v___x_7_, v___x_8_);
if (v___x_9_ == 0)
{
return v___x_9_;
}
else
{
lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_10_ = l_Lean_Expr_appArg_x21(v_e_6_);
v___x_11_ = l_Lean_Expr_hasLooseBVars(v___x_10_);
lean_dec_ref(v___x_10_);
if (v___x_11_ == 0)
{
return v___x_9_;
}
else
{
uint8_t v___x_12_; 
v___x_12_ = 0;
return v___x_12_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0___boxed(lean_object* v_e_13_){
_start:
{
uint8_t v_res_14_; lean_object* v_r_15_; 
v_res_14_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___lam__0(v_e_13_);
lean_dec_ref(v_e_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_16_, lean_object* v_x_17_, lean_object* v_x_18_, lean_object* v_x_19_){
_start:
{
lean_object* v_ks_20_; lean_object* v_vs_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_45_; 
v_ks_20_ = lean_ctor_get(v_x_16_, 0);
v_vs_21_ = lean_ctor_get(v_x_16_, 1);
v_isSharedCheck_45_ = !lean_is_exclusive(v_x_16_);
if (v_isSharedCheck_45_ == 0)
{
v___x_23_ = v_x_16_;
v_isShared_24_ = v_isSharedCheck_45_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_vs_21_);
lean_inc(v_ks_20_);
lean_dec(v_x_16_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_45_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
lean_object* v___x_25_; uint8_t v___x_26_; 
v___x_25_ = lean_array_get_size(v_ks_20_);
v___x_26_ = lean_nat_dec_lt(v_x_17_, v___x_25_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_30_; 
lean_dec(v_x_17_);
v___x_27_ = lean_array_push(v_ks_20_, v_x_18_);
v___x_28_ = lean_array_push(v_vs_21_, v_x_19_);
if (v_isShared_24_ == 0)
{
lean_ctor_set(v___x_23_, 1, v___x_28_);
lean_ctor_set(v___x_23_, 0, v___x_27_);
v___x_30_ = v___x_23_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_27_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v___x_28_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
else
{
lean_object* v_k_x27_32_; uint8_t v___x_33_; 
v_k_x27_32_ = lean_array_fget_borrowed(v_ks_20_, v_x_17_);
v___x_33_ = l_Lean_instBEqMVarId_beq(v_x_18_, v_k_x27_32_);
if (v___x_33_ == 0)
{
lean_object* v___x_35_; 
if (v_isShared_24_ == 0)
{
v___x_35_ = v___x_23_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v_ks_20_);
lean_ctor_set(v_reuseFailAlloc_39_, 1, v_vs_21_);
v___x_35_ = v_reuseFailAlloc_39_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = lean_unsigned_to_nat(1u);
v___x_37_ = lean_nat_add(v_x_17_, v___x_36_);
lean_dec(v_x_17_);
v_x_16_ = v___x_35_;
v_x_17_ = v___x_37_;
goto _start;
}
}
else
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_43_; 
v___x_40_ = lean_array_fset(v_ks_20_, v_x_17_, v_x_18_);
v___x_41_ = lean_array_fset(v_vs_21_, v_x_17_, v_x_19_);
lean_dec(v_x_17_);
if (v_isShared_24_ == 0)
{
lean_ctor_set(v___x_23_, 1, v___x_41_);
lean_ctor_set(v___x_23_, 0, v___x_40_);
v___x_43_ = v___x_23_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v___x_40_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v___x_41_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_n_46_, lean_object* v_k_47_, lean_object* v_v_48_){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_49_ = lean_unsigned_to_nat(0u);
v___x_50_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_n_46_, v___x_49_, v_k_47_, v_v_48_);
return v___x_50_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(lean_object* v_x_52_, size_t v_x_53_, size_t v_x_54_, lean_object* v_x_55_, lean_object* v_x_56_){
_start:
{
if (lean_obj_tag(v_x_52_) == 0)
{
lean_object* v_es_57_; size_t v___x_58_; size_t v___x_59_; lean_object* v_j_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v_es_57_ = lean_ctor_get(v_x_52_, 0);
v___x_58_ = ((size_t)31ULL);
v___x_59_ = lean_usize_land(v_x_53_, v___x_58_);
v_j_60_ = lean_usize_to_nat(v___x_59_);
v___x_61_ = lean_array_get_size(v_es_57_);
v___x_62_ = lean_nat_dec_lt(v_j_60_, v___x_61_);
if (v___x_62_ == 0)
{
lean_dec(v_j_60_);
lean_dec(v_x_56_);
lean_dec(v_x_55_);
return v_x_52_;
}
else
{
lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_101_; 
lean_inc_ref(v_es_57_);
v_isSharedCheck_101_ = !lean_is_exclusive(v_x_52_);
if (v_isSharedCheck_101_ == 0)
{
lean_object* v_unused_102_; 
v_unused_102_ = lean_ctor_get(v_x_52_, 0);
lean_dec(v_unused_102_);
v___x_64_ = v_x_52_;
v_isShared_65_ = v_isSharedCheck_101_;
goto v_resetjp_63_;
}
else
{
lean_dec(v_x_52_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_101_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v_v_66_; lean_object* v___x_67_; lean_object* v_xs_x27_68_; lean_object* v___y_70_; 
v_v_66_ = lean_array_fget(v_es_57_, v_j_60_);
v___x_67_ = lean_box(0);
v_xs_x27_68_ = lean_array_fset(v_es_57_, v_j_60_, v___x_67_);
switch(lean_obj_tag(v_v_66_))
{
case 0:
{
lean_object* v_key_75_; lean_object* v_val_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_86_; 
v_key_75_ = lean_ctor_get(v_v_66_, 0);
v_val_76_ = lean_ctor_get(v_v_66_, 1);
v_isSharedCheck_86_ = !lean_is_exclusive(v_v_66_);
if (v_isSharedCheck_86_ == 0)
{
v___x_78_ = v_v_66_;
v_isShared_79_ = v_isSharedCheck_86_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_val_76_);
lean_inc(v_key_75_);
lean_dec(v_v_66_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_86_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
uint8_t v___x_80_; 
v___x_80_ = l_Lean_instBEqMVarId_beq(v_x_55_, v_key_75_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
lean_del_object(v___x_78_);
v___x_81_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_75_, v_val_76_, v_x_55_, v_x_56_);
v___x_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
v___y_70_ = v___x_82_;
goto v___jp_69_;
}
else
{
lean_object* v___x_84_; 
lean_dec(v_val_76_);
lean_dec(v_key_75_);
if (v_isShared_79_ == 0)
{
lean_ctor_set(v___x_78_, 1, v_x_56_);
lean_ctor_set(v___x_78_, 0, v_x_55_);
v___x_84_ = v___x_78_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v_x_55_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v_x_56_);
v___x_84_ = v_reuseFailAlloc_85_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
v___y_70_ = v___x_84_;
goto v___jp_69_;
}
}
}
}
case 1:
{
lean_object* v_node_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_99_; 
v_node_87_ = lean_ctor_get(v_v_66_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v_v_66_);
if (v_isSharedCheck_99_ == 0)
{
v___x_89_ = v_v_66_;
v_isShared_90_ = v_isSharedCheck_99_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_node_87_);
lean_dec(v_v_66_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_99_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
size_t v___x_91_; size_t v___x_92_; size_t v___x_93_; size_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_97_; 
v___x_91_ = ((size_t)5ULL);
v___x_92_ = lean_usize_shift_right(v_x_53_, v___x_91_);
v___x_93_ = ((size_t)1ULL);
v___x_94_ = lean_usize_add(v_x_54_, v___x_93_);
v___x_95_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_node_87_, v___x_92_, v___x_94_, v_x_55_, v_x_56_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 0, v___x_95_);
v___x_97_ = v___x_89_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___x_95_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
v___y_70_ = v___x_97_;
goto v___jp_69_;
}
}
}
default: 
{
lean_object* v___x_100_; 
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v_x_55_);
lean_ctor_set(v___x_100_, 1, v_x_56_);
v___y_70_ = v___x_100_;
goto v___jp_69_;
}
}
v___jp_69_:
{
lean_object* v___x_71_; lean_object* v___x_73_; 
v___x_71_ = lean_array_fset(v_xs_x27_68_, v_j_60_, v___y_70_);
lean_dec(v_j_60_);
if (v_isShared_65_ == 0)
{
lean_ctor_set(v___x_64_, 0, v___x_71_);
v___x_73_ = v___x_64_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
else
{
lean_object* v_ks_103_; lean_object* v_vs_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_122_; 
v_ks_103_ = lean_ctor_get(v_x_52_, 0);
v_vs_104_ = lean_ctor_get(v_x_52_, 1);
v_isSharedCheck_122_ = !lean_is_exclusive(v_x_52_);
if (v_isSharedCheck_122_ == 0)
{
v___x_106_ = v_x_52_;
v_isShared_107_ = v_isSharedCheck_122_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_vs_104_);
lean_inc(v_ks_103_);
lean_dec(v_x_52_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_122_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v___x_109_; 
if (v_isShared_107_ == 0)
{
v___x_109_ = v___x_106_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v_ks_103_);
lean_ctor_set(v_reuseFailAlloc_121_, 1, v_vs_104_);
v___x_109_ = v_reuseFailAlloc_121_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
lean_object* v_newNode_110_; size_t v___x_111_; uint8_t v___x_112_; 
v_newNode_110_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(v___x_109_, v_x_55_, v_x_56_);
v___x_111_ = ((size_t)7ULL);
v___x_112_ = lean_usize_dec_le(v___x_111_, v_x_54_);
if (v___x_112_ == 0)
{
lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_113_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_110_);
v___x_114_ = lean_unsigned_to_nat(4u);
v___x_115_ = lean_nat_dec_lt(v___x_113_, v___x_114_);
lean_dec(v___x_113_);
if (v___x_115_ == 0)
{
lean_object* v_ks_116_; lean_object* v_vs_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_ks_116_ = lean_ctor_get(v_newNode_110_, 0);
lean_inc_ref(v_ks_116_);
v_vs_117_ = lean_ctor_get(v_newNode_110_, 1);
lean_inc_ref(v_vs_117_);
lean_dec_ref(v_newNode_110_);
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_120_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_x_54_, v_ks_116_, v_vs_117_, v___x_118_, v___x_119_);
lean_dec_ref(v_vs_117_);
lean_dec_ref(v_ks_116_);
return v___x_120_;
}
else
{
return v_newNode_110_;
}
}
else
{
return v_newNode_110_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(size_t v_depth_123_, lean_object* v_keys_124_, lean_object* v_vals_125_, lean_object* v_i_126_, lean_object* v_entries_127_){
_start:
{
lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_128_ = lean_array_get_size(v_keys_124_);
v___x_129_ = lean_nat_dec_lt(v_i_126_, v___x_128_);
if (v___x_129_ == 0)
{
lean_dec(v_i_126_);
return v_entries_127_;
}
else
{
lean_object* v_k_130_; lean_object* v_v_131_; uint64_t v___x_132_; size_t v_h_133_; size_t v___x_134_; lean_object* v___x_135_; size_t v___x_136_; size_t v___x_137_; size_t v___x_138_; size_t v_h_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v_k_130_ = lean_array_fget_borrowed(v_keys_124_, v_i_126_);
v_v_131_ = lean_array_fget_borrowed(v_vals_125_, v_i_126_);
v___x_132_ = l_Lean_instHashableMVarId_hash(v_k_130_);
v_h_133_ = lean_uint64_to_usize(v___x_132_);
v___x_134_ = ((size_t)5ULL);
v___x_135_ = lean_unsigned_to_nat(1u);
v___x_136_ = ((size_t)1ULL);
v___x_137_ = lean_usize_sub(v_depth_123_, v___x_136_);
v___x_138_ = lean_usize_mul(v___x_134_, v___x_137_);
v_h_139_ = lean_usize_shift_right(v_h_133_, v___x_138_);
v___x_140_ = lean_nat_add(v_i_126_, v___x_135_);
lean_dec(v_i_126_);
lean_inc(v_v_131_);
lean_inc(v_k_130_);
v___x_141_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_entries_127_, v_h_139_, v_depth_123_, v_k_130_, v_v_131_);
v_i_126_ = v___x_140_;
v_entries_127_ = v___x_141_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_depth_143_, lean_object* v_keys_144_, lean_object* v_vals_145_, lean_object* v_i_146_, lean_object* v_entries_147_){
_start:
{
size_t v_depth_boxed_148_; lean_object* v_res_149_; 
v_depth_boxed_148_ = lean_unbox_usize(v_depth_143_);
lean_dec(v_depth_143_);
v_res_149_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_boxed_148_, v_keys_144_, v_vals_145_, v_i_146_, v_entries_147_);
lean_dec_ref(v_vals_145_);
lean_dec_ref(v_keys_144_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_150_, lean_object* v_x_151_, lean_object* v_x_152_, lean_object* v_x_153_, lean_object* v_x_154_){
_start:
{
size_t v_x_1124__boxed_155_; size_t v_x_1125__boxed_156_; lean_object* v_res_157_; 
v_x_1124__boxed_155_ = lean_unbox_usize(v_x_151_);
lean_dec(v_x_151_);
v_x_1125__boxed_156_ = lean_unbox_usize(v_x_152_);
lean_dec(v_x_152_);
v_res_157_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_150_, v_x_1124__boxed_155_, v_x_1125__boxed_156_, v_x_153_, v_x_154_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(lean_object* v_x_158_, lean_object* v_x_159_, lean_object* v_x_160_){
_start:
{
uint64_t v___x_161_; size_t v___x_162_; size_t v___x_163_; lean_object* v___x_164_; 
v___x_161_ = l_Lean_instHashableMVarId_hash(v_x_159_);
v___x_162_ = lean_uint64_to_usize(v___x_161_);
v___x_163_ = ((size_t)1ULL);
v___x_164_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_158_, v___x_162_, v___x_163_, v_x_159_, v_x_160_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(lean_object* v_mvarId_165_, lean_object* v_val_166_, lean_object* v___y_167_){
_start:
{
lean_object* v___x_169_; lean_object* v_mctx_170_; lean_object* v_cache_171_; lean_object* v_zetaDeltaFVarIds_172_; lean_object* v_postponed_173_; lean_object* v_diag_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_204_; 
v___x_169_ = lean_st_ref_take(v___y_167_);
v_mctx_170_ = lean_ctor_get(v___x_169_, 0);
v_cache_171_ = lean_ctor_get(v___x_169_, 1);
v_zetaDeltaFVarIds_172_ = lean_ctor_get(v___x_169_, 2);
v_postponed_173_ = lean_ctor_get(v___x_169_, 3);
v_diag_174_ = lean_ctor_get(v___x_169_, 4);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_204_ == 0)
{
v___x_176_ = v___x_169_;
v_isShared_177_ = v_isSharedCheck_204_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_diag_174_);
lean_inc(v_postponed_173_);
lean_inc(v_zetaDeltaFVarIds_172_);
lean_inc(v_cache_171_);
lean_inc(v_mctx_170_);
lean_dec(v___x_169_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_204_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
lean_object* v_depth_178_; lean_object* v_levelAssignDepth_179_; lean_object* v_lmvarCounter_180_; lean_object* v_mvarCounter_181_; lean_object* v_lDecls_182_; lean_object* v_decls_183_; lean_object* v_userNames_184_; lean_object* v_lAssignment_185_; lean_object* v_eAssignment_186_; lean_object* v_dAssignment_187_; lean_object* v_instanceTypedMVars_188_; lean_object* v_synthNormMemo_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_203_; 
v_depth_178_ = lean_ctor_get(v_mctx_170_, 0);
v_levelAssignDepth_179_ = lean_ctor_get(v_mctx_170_, 1);
v_lmvarCounter_180_ = lean_ctor_get(v_mctx_170_, 2);
v_mvarCounter_181_ = lean_ctor_get(v_mctx_170_, 3);
v_lDecls_182_ = lean_ctor_get(v_mctx_170_, 4);
v_decls_183_ = lean_ctor_get(v_mctx_170_, 5);
v_userNames_184_ = lean_ctor_get(v_mctx_170_, 6);
v_lAssignment_185_ = lean_ctor_get(v_mctx_170_, 7);
v_eAssignment_186_ = lean_ctor_get(v_mctx_170_, 8);
v_dAssignment_187_ = lean_ctor_get(v_mctx_170_, 9);
v_instanceTypedMVars_188_ = lean_ctor_get(v_mctx_170_, 10);
v_synthNormMemo_189_ = lean_ctor_get(v_mctx_170_, 11);
v_isSharedCheck_203_ = !lean_is_exclusive(v_mctx_170_);
if (v_isSharedCheck_203_ == 0)
{
v___x_191_ = v_mctx_170_;
v_isShared_192_ = v_isSharedCheck_203_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_synthNormMemo_189_);
lean_inc(v_instanceTypedMVars_188_);
lean_inc(v_dAssignment_187_);
lean_inc(v_eAssignment_186_);
lean_inc(v_lAssignment_185_);
lean_inc(v_userNames_184_);
lean_inc(v_decls_183_);
lean_inc(v_lDecls_182_);
lean_inc(v_mvarCounter_181_);
lean_inc(v_lmvarCounter_180_);
lean_inc(v_levelAssignDepth_179_);
lean_inc(v_depth_178_);
lean_dec(v_mctx_170_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_203_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_196_; 
v___x_193_ = lean_box(0);
v___x_194_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(v_eAssignment_186_, v_mvarId_165_, v_val_166_);
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 8, v___x_194_);
v___x_196_ = v___x_191_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_depth_178_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_levelAssignDepth_179_);
lean_ctor_set(v_reuseFailAlloc_202_, 2, v_lmvarCounter_180_);
lean_ctor_set(v_reuseFailAlloc_202_, 3, v_mvarCounter_181_);
lean_ctor_set(v_reuseFailAlloc_202_, 4, v_lDecls_182_);
lean_ctor_set(v_reuseFailAlloc_202_, 5, v_decls_183_);
lean_ctor_set(v_reuseFailAlloc_202_, 6, v_userNames_184_);
lean_ctor_set(v_reuseFailAlloc_202_, 7, v_lAssignment_185_);
lean_ctor_set(v_reuseFailAlloc_202_, 8, v___x_194_);
lean_ctor_set(v_reuseFailAlloc_202_, 9, v_dAssignment_187_);
lean_ctor_set(v_reuseFailAlloc_202_, 10, v_instanceTypedMVars_188_);
lean_ctor_set(v_reuseFailAlloc_202_, 11, v_synthNormMemo_189_);
v___x_196_ = v_reuseFailAlloc_202_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
lean_object* v___x_198_; 
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 0, v___x_196_);
v___x_198_ = v___x_176_;
goto v_reusejp_197_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v___x_196_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v_cache_171_);
lean_ctor_set(v_reuseFailAlloc_201_, 2, v_zetaDeltaFVarIds_172_);
lean_ctor_set(v_reuseFailAlloc_201_, 3, v_postponed_173_);
lean_ctor_set(v_reuseFailAlloc_201_, 4, v_diag_174_);
v___x_198_ = v_reuseFailAlloc_201_;
goto v_reusejp_197_;
}
v_reusejp_197_:
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = lean_st_ref_put(v___y_167_, v___x_198_);
v___x_200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_200_, 0, v___x_193_);
return v___x_200_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg___boxed(lean_object* v_mvarId_205_, lean_object* v_val_206_, lean_object* v___y_207_, lean_object* v___y_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_205_, v_val_206_, v___y_207_);
lean_dec(v___y_207_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(lean_object* v_mvarId_211_, lean_object* v_a_212_, lean_object* v_a_213_, lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
lean_object* v___f_217_; lean_object* v___x_218_; 
v___f_217_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___closed__0));
lean_inc(v_mvarId_211_);
v___x_218_ = l_Lean_MVarId_getType(v_mvarId_211_, v_a_212_, v_a_213_, v_a_214_, v_a_215_);
if (lean_obj_tag(v___x_218_) == 0)
{
lean_object* v_a_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_262_; 
v_a_219_ = lean_ctor_get(v___x_218_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_218_);
if (v_isSharedCheck_262_ == 0)
{
v___x_221_ = v___x_218_;
v_isShared_222_ = v_isSharedCheck_262_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_a_219_);
lean_dec(v___x_218_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_262_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; 
v___x_223_ = lean_find_expr(v___f_217_, v_a_219_);
lean_dec(v_a_219_);
if (lean_obj_tag(v___x_223_) == 1)
{
lean_object* v_val_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
lean_del_object(v___x_221_);
v_val_224_ = lean_ctor_get(v___x_223_, 0);
lean_inc(v_val_224_);
lean_dec_ref_known(v___x_223_, 1);
v___x_225_ = l_Lean_Expr_appArg_x21(v_val_224_);
lean_dec(v_val_224_);
lean_inc(v_mvarId_211_);
v___x_226_ = l_Lean_MVarId_getType(v_mvarId_211_, v_a_212_, v_a_213_, v_a_214_, v_a_215_);
if (lean_obj_tag(v___x_226_) == 0)
{
lean_object* v_a_227_; lean_object* v___x_228_; 
v_a_227_ = lean_ctor_get(v___x_226_, 0);
lean_inc(v_a_227_);
lean_dec_ref_known(v___x_226_, 1);
v___x_228_ = l_Lean_Meta_mkFalseElim(v_a_227_, v___x_225_, v_a_212_, v_a_213_, v_a_214_, v_a_215_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v_a_229_; lean_object* v___x_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_239_; 
v_a_229_ = lean_ctor_get(v___x_228_, 0);
lean_inc(v_a_229_);
lean_dec_ref_known(v___x_228_, 1);
v___x_230_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_211_, v_a_229_, v_a_213_);
v_isSharedCheck_239_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_239_ == 0)
{
lean_object* v_unused_240_; 
v_unused_240_ = lean_ctor_get(v___x_230_, 0);
lean_dec(v_unused_240_);
v___x_232_ = v___x_230_;
v_isShared_233_ = v_isSharedCheck_239_;
goto v_resetjp_231_;
}
else
{
lean_dec(v___x_230_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_239_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
uint8_t v___x_234_; lean_object* v___x_235_; lean_object* v___x_237_; 
v___x_234_ = 1;
v___x_235_ = lean_box(v___x_234_);
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 0, v___x_235_);
v___x_237_ = v___x_232_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v___x_235_);
v___x_237_ = v_reuseFailAlloc_238_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
return v___x_237_;
}
}
}
else
{
lean_object* v_a_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_248_; 
lean_dec(v_mvarId_211_);
v_a_241_ = lean_ctor_get(v___x_228_, 0);
v_isSharedCheck_248_ = !lean_is_exclusive(v___x_228_);
if (v_isSharedCheck_248_ == 0)
{
v___x_243_ = v___x_228_;
v_isShared_244_ = v_isSharedCheck_248_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_a_241_);
lean_dec(v___x_228_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_248_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_246_; 
if (v_isShared_244_ == 0)
{
v___x_246_ = v___x_243_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v_a_241_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
else
{
lean_object* v_a_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_256_; 
lean_dec_ref(v___x_225_);
lean_dec(v_mvarId_211_);
v_a_249_ = lean_ctor_get(v___x_226_, 0);
v_isSharedCheck_256_ = !lean_is_exclusive(v___x_226_);
if (v_isSharedCheck_256_ == 0)
{
v___x_251_ = v___x_226_;
v_isShared_252_ = v_isSharedCheck_256_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_a_249_);
lean_dec(v___x_226_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_256_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_254_; 
if (v_isShared_252_ == 0)
{
v___x_254_ = v___x_251_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_a_249_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
else
{
uint8_t v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
lean_dec(v___x_223_);
lean_dec(v_mvarId_211_);
v___x_257_ = 0;
v___x_258_ = lean_box(v___x_257_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 0, v___x_258_);
v___x_260_ = v___x_221_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_258_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
else
{
lean_object* v_a_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_270_; 
lean_dec(v_mvarId_211_);
v_a_263_ = lean_ctor_get(v___x_218_, 0);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_218_);
if (v_isSharedCheck_270_ == 0)
{
v___x_265_ = v___x_218_;
v_isShared_266_ = v_isSharedCheck_270_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_a_263_);
lean_dec(v___x_218_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_270_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_268_; 
if (v_isShared_266_ == 0)
{
v___x_268_ = v___x_265_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_a_263_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim___boxed(lean_object* v_mvarId_271_, lean_object* v_a_272_, lean_object* v_a_273_, lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_a_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(v_mvarId_271_, v_a_272_, v_a_273_, v_a_274_, v_a_275_);
lean_dec(v_a_275_);
lean_dec_ref(v_a_274_);
lean_dec(v_a_273_);
lean_dec_ref(v_a_272_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(lean_object* v_mvarId_278_, lean_object* v_val_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_278_, v_val_279_, v___y_281_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___boxed(lean_object* v_mvarId_286_, lean_object* v_val_287_, lean_object* v___y_288_, lean_object* v___y_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0(v_mvarId_286_, v_val_287_, v___y_288_, v___y_289_, v___y_290_, v___y_291_);
lean_dec(v___y_291_);
lean_dec_ref(v___y_290_);
lean_dec(v___y_289_);
lean_dec_ref(v___y_288_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0(lean_object* v_00_u03b2_294_, lean_object* v_x_295_, lean_object* v_x_296_, lean_object* v_x_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0___redArg(v_x_295_, v_x_296_, v_x_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_299_, lean_object* v_x_300_, size_t v_x_301_, size_t v_x_302_, lean_object* v_x_303_, lean_object* v_x_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___redArg(v_x_300_, v_x_301_, v_x_302_, v_x_303_, v_x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_306_, lean_object* v_x_307_, lean_object* v_x_308_, lean_object* v_x_309_, lean_object* v_x_310_, lean_object* v_x_311_){
_start:
{
size_t v_x_1475__boxed_312_; size_t v_x_1476__boxed_313_; lean_object* v_res_314_; 
v_x_1475__boxed_312_ = lean_unbox_usize(v_x_308_);
lean_dec(v_x_308_);
v_x_1476__boxed_313_ = lean_unbox_usize(v_x_309_);
lean_dec(v_x_309_);
v_res_314_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1(v_00_u03b2_306_, v_x_307_, v_x_1475__boxed_312_, v_x_1476__boxed_313_, v_x_310_, v_x_311_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_315_, lean_object* v_n_316_, lean_object* v_k_317_, lean_object* v_v_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2___redArg(v_n_316_, v_k_317_, v_v_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_320_, size_t v_depth_321_, lean_object* v_keys_322_, lean_object* v_vals_323_, lean_object* v_heq_324_, lean_object* v_i_325_, lean_object* v_entries_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_321_, v_keys_322_, v_vals_323_, v_i_325_, v_entries_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_328_, lean_object* v_depth_329_, lean_object* v_keys_330_, lean_object* v_vals_331_, lean_object* v_heq_332_, lean_object* v_i_333_, lean_object* v_entries_334_){
_start:
{
size_t v_depth_boxed_335_; lean_object* v_res_336_; 
v_depth_boxed_335_ = lean_unbox_usize(v_depth_329_);
lean_dec(v_depth_329_);
v_res_336_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_328_, v_depth_boxed_335_, v_keys_330_, v_vals_331_, v_heq_332_, v_i_333_, v_entries_334_);
lean_dec_ref(v_vals_331_);
lean_dec_ref(v_keys_330_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_337_, lean_object* v_x_338_, lean_object* v_x_339_, lean_object* v_x_340_, lean_object* v_x_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_x_338_, v_x_339_, v_x_340_, v_x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(lean_object* v_fvarId_346_, lean_object* v_a_347_, lean_object* v_a_348_, lean_object* v_a_349_, lean_object* v_a_350_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Lean_FVarId_getType___redArg(v_fvarId_346_, v_a_347_, v_a_349_, v_a_350_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v_a_357_; lean_object* v___x_358_; 
v_a_357_ = lean_ctor_get(v___x_356_, 0);
lean_inc(v_a_357_);
lean_dec_ref_known(v___x_356_, 1);
v___x_358_ = l_Lean_Meta_whnfD(v_a_357_, v_a_347_, v_a_348_, v_a_349_, v_a_350_);
if (lean_obj_tag(v___x_358_) == 0)
{
lean_object* v_a_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_384_; 
v_a_359_ = lean_ctor_get(v___x_358_, 0);
v_isSharedCheck_384_ = !lean_is_exclusive(v___x_358_);
if (v_isSharedCheck_384_ == 0)
{
v___x_361_ = v___x_358_;
v_isShared_362_ = v_isSharedCheck_384_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_a_359_);
lean_dec(v___x_358_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_384_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_363_; 
v___x_363_ = l_Lean_Expr_getAppFn(v_a_359_);
lean_dec(v_a_359_);
if (lean_obj_tag(v___x_363_) == 4)
{
lean_object* v_declName_364_; lean_object* v___x_365_; lean_object* v_env_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v_declName_364_ = lean_ctor_get(v___x_363_, 0);
lean_inc(v_declName_364_);
lean_dec_ref_known(v___x_363_, 2);
v___x_365_ = lean_st_ref_get(v_a_350_);
v_env_366_ = lean_ctor_get(v___x_365_, 0);
lean_inc_ref(v_env_366_);
lean_dec(v___x_365_);
v___x_367_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___closed__0));
v___x_368_ = l_Lean_Environment_findConstSigData(v_env_366_, v_declName_364_, v___x_367_);
if (lean_obj_tag(v___x_368_) == 6)
{
lean_object* v_val_369_; lean_object* v_numIndices_370_; lean_object* v_ctors_371_; lean_object* v___x_372_; lean_object* v___x_373_; uint8_t v___x_374_; 
v_val_369_ = lean_ctor_get(v___x_368_, 0);
lean_inc_ref(v_val_369_);
lean_dec_ref_known(v___x_368_, 1);
v_numIndices_370_ = lean_ctor_get(v_val_369_, 2);
lean_inc(v_numIndices_370_);
v_ctors_371_ = lean_ctor_get(v_val_369_, 4);
lean_inc(v_ctors_371_);
lean_dec_ref(v_val_369_);
v___x_372_ = l_List_lengthTR___redArg(v_ctors_371_);
lean_dec(v_ctors_371_);
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_374_ = lean_nat_dec_eq(v___x_372_, v___x_373_);
lean_dec(v___x_372_);
if (v___x_374_ == 0)
{
uint8_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_378_; 
v___x_375_ = lean_nat_dec_lt(v___x_373_, v_numIndices_370_);
lean_dec(v_numIndices_370_);
v___x_376_ = lean_box(v___x_375_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___x_376_);
v___x_378_ = v___x_361_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_376_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
return v___x_378_;
}
}
else
{
lean_object* v___x_380_; lean_object* v___x_382_; 
lean_dec(v_numIndices_370_);
v___x_380_ = lean_box(v___x_374_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___x_380_);
v___x_382_ = v___x_361_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v___x_380_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
else
{
lean_dec(v___x_368_);
lean_del_object(v___x_361_);
goto v___jp_352_;
}
}
else
{
lean_dec_ref(v___x_363_);
lean_del_object(v___x_361_);
goto v___jp_352_;
}
}
}
else
{
lean_object* v_a_385_; lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_392_; 
v_a_385_ = lean_ctor_get(v___x_358_, 0);
v_isSharedCheck_392_ = !lean_is_exclusive(v___x_358_);
if (v_isSharedCheck_392_ == 0)
{
v___x_387_ = v___x_358_;
v_isShared_388_ = v_isSharedCheck_392_;
goto v_resetjp_386_;
}
else
{
lean_inc(v_a_385_);
lean_dec(v___x_358_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_392_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
lean_object* v___x_390_; 
if (v_isShared_388_ == 0)
{
v___x_390_ = v___x_387_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v_a_385_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
}
}
else
{
lean_object* v_a_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_400_; 
v_a_393_ = lean_ctor_get(v___x_356_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_356_);
if (v_isSharedCheck_400_ == 0)
{
v___x_395_ = v___x_356_;
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_a_393_);
lean_dec(v___x_356_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v___x_398_; 
if (v_isShared_396_ == 0)
{
v___x_398_ = v___x_395_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v_a_393_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
v___jp_352_:
{
uint8_t v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_353_ = 0;
v___x_354_ = lean_box(v___x_353_);
v___x_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate___boxed(lean_object* v_fvarId_401_, lean_object* v_a_402_, lean_object* v_a_403_, lean_object* v_a_404_, lean_object* v_a_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v_fvarId_401_, v_a_402_, v_a_403_, v_a_404_, v_a_405_);
lean_dec(v_a_405_);
lean_dec_ref(v_a_404_);
lean_dec(v_a_403_);
lean_dec_ref(v_a_402_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(lean_object* v_s_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_Meta_SavedState_restore___redArg(v_s_408_, v___y_411_, v___y_413_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0___boxed(lean_object* v_s_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_Meta_ElimEmptyInductive_instMonadBacktrackSavedStateM___lam__0(v_s_416_, v___y_417_, v___y_418_, v___y_419_, v___y_420_, v___y_421_);
lean_dec(v___y_421_);
lean_dec_ref(v___y_420_);
lean_dec(v___y_419_);
lean_dec_ref(v___y_418_);
lean_dec(v___y_417_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(lean_object* v_x_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_){
_start:
{
lean_object* v___x_439_; 
lean_inc(v___y_433_);
v___x_439_ = lean_apply_6(v_x_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_, v___y_437_, lean_box(0));
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed(lean_object* v_x_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0(v_x_440_, v___y_441_, v___y_442_, v___y_443_, v___y_444_, v___y_445_);
lean_dec(v___y_441_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(lean_object* v_mvarId_448_, lean_object* v_x_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v___y_453_, lean_object* v___y_454_){
_start:
{
lean_object* v___f_456_; lean_object* v___x_457_; 
lean_inc(v___y_450_);
v___f_456_ = lean_alloc_closure((void*)(l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_456_, 0, v_x_449_);
lean_closure_set(v___f_456_, 1, v___y_450_);
v___x_457_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_448_, v___f_456_, v___y_451_, v___y_452_, v___y_453_, v___y_454_);
if (lean_obj_tag(v___x_457_) == 0)
{
return v___x_457_;
}
else
{
lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
v_a_458_ = lean_ctor_get(v___x_457_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_457_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_457_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_dec(v___x_457_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg___boxed(lean_object* v_mvarId_466_, lean_object* v_x_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_466_, v_x_467_, v___y_468_, v___y_469_, v___y_470_, v___y_471_, v___y_472_);
lean_dec(v___y_472_);
lean_dec_ref(v___y_471_);
lean_dec(v___y_470_);
lean_dec_ref(v___y_469_);
lean_dec(v___y_468_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(lean_object* v_00_u03b1_475_, lean_object* v_mvarId_476_, lean_object* v_x_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_, lean_object* v___y_481_, lean_object* v___y_482_){
_start:
{
lean_object* v___x_484_; 
v___x_484_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_476_, v_x_477_, v___y_478_, v___y_479_, v___y_480_, v___y_481_, v___y_482_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___boxed(lean_object* v_00_u03b1_485_, lean_object* v_mvarId_486_, lean_object* v_x_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_, lean_object* v___y_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1(v_00_u03b1_485_, v_mvarId_486_, v_x_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_);
lean_dec(v___y_492_);
lean_dec_ref(v___y_491_);
lean_dec(v___y_490_);
lean_dec_ref(v___y_489_);
lean_dec(v___y_488_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(lean_object* v_x_495_, lean_object* v___y_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l_Lean_Meta_saveState___redArg(v___y_498_, v___y_500_);
if (lean_obj_tag(v___x_502_) == 0)
{
lean_object* v_a_503_; lean_object* v___y_505_; lean_object* v_a_506_; lean_object* v___x_526_; 
v_a_503_ = lean_ctor_get(v___x_502_, 0);
lean_inc(v_a_503_);
lean_dec_ref_known(v___x_502_, 1);
lean_inc(v___y_500_);
lean_inc_ref(v___y_499_);
lean_inc(v___y_498_);
lean_inc_ref(v___y_497_);
lean_inc(v___y_496_);
v___x_526_ = lean_apply_6(v_x_495_, v___y_496_, v___y_497_, v___y_498_, v___y_499_, v___y_500_, lean_box(0));
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v_a_527_; uint8_t v___x_528_; 
v_a_527_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_a_527_);
v___x_528_ = lean_unbox(v_a_527_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; 
lean_dec_ref_known(v___x_526_, 1);
lean_inc(v_a_503_);
v___x_529_ = l_Lean_Meta_SavedState_restore___redArg(v_a_503_, v___y_498_, v___y_500_);
if (lean_obj_tag(v___x_529_) == 0)
{
lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_536_; 
lean_dec(v_a_503_);
v_isSharedCheck_536_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_536_ == 0)
{
lean_object* v_unused_537_; 
v_unused_537_ = lean_ctor_get(v___x_529_, 0);
lean_dec(v_unused_537_);
v___x_531_ = v___x_529_;
v_isShared_532_ = v_isSharedCheck_536_;
goto v_resetjp_530_;
}
else
{
lean_dec(v___x_529_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_536_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_534_; 
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 0, v_a_527_);
v___x_534_ = v___x_531_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_a_527_);
v___x_534_ = v_reuseFailAlloc_535_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
return v___x_534_;
}
}
}
else
{
lean_object* v_a_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_545_; 
lean_dec(v_a_527_);
v_a_538_ = lean_ctor_get(v___x_529_, 0);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_545_ == 0)
{
v___x_540_ = v___x_529_;
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_a_538_);
lean_dec(v___x_529_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_543_; 
lean_inc(v_a_538_);
if (v_isShared_541_ == 0)
{
v___x_543_ = v___x_540_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v_a_538_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
v___y_505_ = v___x_543_;
v_a_506_ = v_a_538_;
goto v___jp_504_;
}
}
}
}
else
{
lean_dec(v_a_527_);
lean_dec(v_a_503_);
return v___x_526_;
}
}
else
{
lean_object* v_a_546_; 
v_a_546_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_a_546_);
v___y_505_ = v___x_526_;
v_a_506_ = v_a_546_;
goto v___jp_504_;
}
v___jp_504_:
{
uint8_t v___x_507_; 
v___x_507_ = l_Lean_Exception_isInterrupt(v_a_506_);
if (v___x_507_ == 0)
{
uint8_t v___x_508_; 
lean_inc_ref(v_a_506_);
v___x_508_ = l_Lean_Exception_isRuntime(v_a_506_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; 
lean_dec_ref(v___y_505_);
v___x_509_ = l_Lean_Meta_SavedState_restore___redArg(v_a_503_, v___y_498_, v___y_500_);
if (lean_obj_tag(v___x_509_) == 0)
{
lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_516_; 
v_isSharedCheck_516_ = !lean_is_exclusive(v___x_509_);
if (v_isSharedCheck_516_ == 0)
{
lean_object* v_unused_517_; 
v_unused_517_ = lean_ctor_get(v___x_509_, 0);
lean_dec(v_unused_517_);
v___x_511_ = v___x_509_;
v_isShared_512_ = v_isSharedCheck_516_;
goto v_resetjp_510_;
}
else
{
lean_dec(v___x_509_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_516_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v___x_514_; 
if (v_isShared_512_ == 0)
{
lean_ctor_set_tag(v___x_511_, 1);
lean_ctor_set(v___x_511_, 0, v_a_506_);
v___x_514_ = v___x_511_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_a_506_);
v___x_514_ = v_reuseFailAlloc_515_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
return v___x_514_;
}
}
}
else
{
lean_object* v_a_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_525_; 
lean_dec_ref(v_a_506_);
v_a_518_ = lean_ctor_get(v___x_509_, 0);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_509_);
if (v_isSharedCheck_525_ == 0)
{
v___x_520_ = v___x_509_;
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_a_518_);
lean_dec(v___x_509_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_523_; 
if (v_isShared_521_ == 0)
{
v___x_523_ = v___x_520_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_a_518_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
else
{
lean_dec_ref(v_a_506_);
lean_dec(v_a_503_);
return v___y_505_;
}
}
else
{
lean_dec_ref(v_a_506_);
lean_dec(v_a_503_);
return v___y_505_;
}
}
}
else
{
lean_object* v_a_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_554_; 
lean_dec_ref(v_x_495_);
v_a_547_ = lean_ctor_get(v___x_502_, 0);
v_isSharedCheck_554_ = !lean_is_exclusive(v___x_502_);
if (v_isSharedCheck_554_ == 0)
{
v___x_549_ = v___x_502_;
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_a_547_);
lean_dec(v___x_502_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_552_; 
if (v_isShared_550_ == 0)
{
v___x_552_ = v___x_549_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_547_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4___boxed(lean_object* v_x_555_, lean_object* v___y_556_, lean_object* v___y_557_, lean_object* v___y_558_, lean_object* v___y_559_, lean_object* v___y_560_, lean_object* v___y_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(v_x_555_, v___y_556_, v___y_557_, v___y_558_, v___y_559_, v___y_560_);
lean_dec(v___y_560_);
lean_dec_ref(v___y_559_);
lean_dec(v___y_558_);
lean_dec_ref(v___y_557_);
lean_dec(v___y_556_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(lean_object* v_msgData_563_, lean_object* v___y_564_, lean_object* v___y_565_, lean_object* v___y_566_, lean_object* v___y_567_){
_start:
{
lean_object* v___x_569_; lean_object* v_env_570_; uint8_t v___x_571_; lean_object* v_env_572_; lean_object* v___x_573_; lean_object* v_toCold_574_; lean_object* v_mctx_575_; lean_object* v_lctx_576_; lean_object* v_options_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_569_ = lean_st_ref_get(v___y_567_);
v_env_570_ = lean_ctor_get(v___x_569_, 0);
lean_inc_ref(v_env_570_);
lean_dec(v___x_569_);
v___x_571_ = 0;
v_env_572_ = l_Lean_Environment_setRecordingDeps(v_env_570_, v___x_571_);
v___x_573_ = lean_st_ref_get(v___y_565_);
v_toCold_574_ = lean_ctor_get(v___y_566_, 0);
v_mctx_575_ = lean_ctor_get(v___x_573_, 0);
lean_inc_ref(v_mctx_575_);
lean_dec(v___x_573_);
v_lctx_576_ = lean_ctor_get(v___y_564_, 2);
v_options_577_ = lean_ctor_get(v_toCold_574_, 2);
lean_inc_ref(v_options_577_);
lean_inc_ref(v_lctx_576_);
v___x_578_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_578_, 0, v_env_572_);
lean_ctor_set(v___x_578_, 1, v_mctx_575_);
lean_ctor_set(v___x_578_, 2, v_lctx_576_);
lean_ctor_set(v___x_578_, 3, v_options_577_);
v___x_579_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
lean_ctor_set(v___x_579_, 1, v_msgData_563_);
v___x_580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_580_, 0, v___x_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3___boxed(lean_object* v_msgData_581_, lean_object* v___y_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(v_msgData_581_, v___y_582_, v___y_583_, v___y_584_, v___y_585_);
lean_dec(v___y_585_);
lean_dec_ref(v___y_584_);
lean_dec(v___y_583_);
lean_dec_ref(v___y_582_);
return v_res_587_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_588_; double v___x_589_; 
v___x_588_ = lean_unsigned_to_nat(0u);
v___x_589_ = lean_float_of_nat(v___x_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(lean_object* v_cls_593_, lean_object* v_msg_594_, lean_object* v___y_595_, lean_object* v___y_596_, lean_object* v___y_597_, lean_object* v___y_598_){
_start:
{
lean_object* v_ref_600_; lean_object* v___x_601_; lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_647_; 
v_ref_600_ = lean_ctor_get(v___y_597_, 2);
v___x_601_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3_spec__3(v_msg_594_, v___y_595_, v___y_596_, v___y_597_, v___y_598_);
v_a_602_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_647_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_647_ == 0)
{
v___x_604_ = v___x_601_;
v_isShared_605_ = v_isSharedCheck_647_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_601_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_647_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_606_; lean_object* v_traceState_607_; lean_object* v_env_608_; lean_object* v_nextMacroScope_609_; lean_object* v_ngen_610_; lean_object* v_auxDeclNGen_611_; lean_object* v_cache_612_; lean_object* v_recordedDeps_613_; lean_object* v_messages_614_; lean_object* v_infoState_615_; lean_object* v_snapshotTasks_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_646_; 
v___x_606_ = lean_st_ref_take(v___y_598_);
v_traceState_607_ = lean_ctor_get(v___x_606_, 4);
v_env_608_ = lean_ctor_get(v___x_606_, 0);
v_nextMacroScope_609_ = lean_ctor_get(v___x_606_, 1);
v_ngen_610_ = lean_ctor_get(v___x_606_, 2);
v_auxDeclNGen_611_ = lean_ctor_get(v___x_606_, 3);
v_cache_612_ = lean_ctor_get(v___x_606_, 5);
v_recordedDeps_613_ = lean_ctor_get(v___x_606_, 6);
v_messages_614_ = lean_ctor_get(v___x_606_, 7);
v_infoState_615_ = lean_ctor_get(v___x_606_, 8);
v_snapshotTasks_616_ = lean_ctor_get(v___x_606_, 9);
v_isSharedCheck_646_ = !lean_is_exclusive(v___x_606_);
if (v_isSharedCheck_646_ == 0)
{
v___x_618_ = v___x_606_;
v_isShared_619_ = v_isSharedCheck_646_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_snapshotTasks_616_);
lean_inc(v_infoState_615_);
lean_inc(v_messages_614_);
lean_inc(v_recordedDeps_613_);
lean_inc(v_cache_612_);
lean_inc(v_traceState_607_);
lean_inc(v_auxDeclNGen_611_);
lean_inc(v_ngen_610_);
lean_inc(v_nextMacroScope_609_);
lean_inc(v_env_608_);
lean_dec(v___x_606_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_646_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
uint64_t v_tid_620_; lean_object* v_traces_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_645_; 
v_tid_620_ = lean_ctor_get_uint64(v_traceState_607_, sizeof(void*)*1);
v_traces_621_ = lean_ctor_get(v_traceState_607_, 0);
v_isSharedCheck_645_ = !lean_is_exclusive(v_traceState_607_);
if (v_isSharedCheck_645_ == 0)
{
v___x_623_ = v_traceState_607_;
v_isShared_624_ = v_isSharedCheck_645_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_traces_621_);
lean_dec(v_traceState_607_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_645_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_625_; lean_object* v___x_626_; double v___x_627_; uint8_t v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_636_; 
v___x_625_ = lean_box(0);
v___x_626_ = lean_box(0);
v___x_627_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__0);
v___x_628_ = 0;
v___x_629_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__1));
v___x_630_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_630_, 0, v_cls_593_);
lean_ctor_set(v___x_630_, 1, v___x_626_);
lean_ctor_set(v___x_630_, 2, v___x_629_);
lean_ctor_set_float(v___x_630_, sizeof(void*)*3, v___x_627_);
lean_ctor_set_float(v___x_630_, sizeof(void*)*3 + 8, v___x_627_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*3 + 16, v___x_628_);
v___x_631_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___closed__2));
v___x_632_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_632_, 0, v___x_630_);
lean_ctor_set(v___x_632_, 1, v_a_602_);
lean_ctor_set(v___x_632_, 2, v___x_631_);
lean_inc(v_ref_600_);
v___x_633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_633_, 0, v_ref_600_);
lean_ctor_set(v___x_633_, 1, v___x_632_);
v___x_634_ = l_Lean_PersistentArray_push___redArg(v_traces_621_, v___x_633_);
if (v_isShared_624_ == 0)
{
lean_ctor_set(v___x_623_, 0, v___x_634_);
v___x_636_ = v___x_623_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_634_);
lean_ctor_set_uint64(v_reuseFailAlloc_644_, sizeof(void*)*1, v_tid_620_);
v___x_636_ = v_reuseFailAlloc_644_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
lean_object* v___x_638_; 
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 4, v___x_636_);
v___x_638_ = v___x_618_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v_env_608_);
lean_ctor_set(v_reuseFailAlloc_643_, 1, v_nextMacroScope_609_);
lean_ctor_set(v_reuseFailAlloc_643_, 2, v_ngen_610_);
lean_ctor_set(v_reuseFailAlloc_643_, 3, v_auxDeclNGen_611_);
lean_ctor_set(v_reuseFailAlloc_643_, 4, v___x_636_);
lean_ctor_set(v_reuseFailAlloc_643_, 5, v_cache_612_);
lean_ctor_set(v_reuseFailAlloc_643_, 6, v_recordedDeps_613_);
lean_ctor_set(v_reuseFailAlloc_643_, 7, v_messages_614_);
lean_ctor_set(v_reuseFailAlloc_643_, 8, v_infoState_615_);
lean_ctor_set(v_reuseFailAlloc_643_, 9, v_snapshotTasks_616_);
v___x_638_ = v_reuseFailAlloc_643_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_639_ = lean_st_ref_put(v___y_598_, v___x_638_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 0, v___x_625_);
v___x_641_ = v___x_604_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v___x_625_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg___boxed(lean_object* v_cls_648_, lean_object* v_msg_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v___y_652_, lean_object* v___y_653_, lean_object* v___y_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v_cls_648_, v_msg_649_, v___y_650_, v___y_651_, v___y_652_, v___y_653_);
lean_dec(v___y_653_);
lean_dec_ref(v___y_652_);
lean_dec(v___y_651_);
lean_dec_ref(v___y_650_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed(lean_object* v_toInductionSubgoal_663_, lean_object* v_mvarId_664_, lean_object* v_fields_665_, lean_object* v_sz_666_, lean_object* v___x_667_, lean_object* v___x_668_, lean_object* v___x_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_){
_start:
{
size_t v_sz_boxed_676_; size_t v___x_15984__boxed_677_; uint8_t v___x_15986__boxed_678_; lean_object* v_res_679_; 
v_sz_boxed_676_ = lean_unbox_usize(v_sz_666_);
lean_dec(v_sz_666_);
v___x_15984__boxed_677_ = lean_unbox_usize(v___x_667_);
lean_dec(v___x_667_);
v___x_15986__boxed_678_ = lean_unbox(v___x_669_);
v_res_679_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(v_toInductionSubgoal_663_, v_mvarId_664_, v_fields_665_, v_sz_boxed_676_, v___x_15984__boxed_677_, v___x_668_, v___x_15986__boxed_678_, v___y_670_, v___y_671_, v___y_672_, v___y_673_, v___y_674_);
lean_dec(v___y_674_);
lean_dec_ref(v___y_673_);
lean_dec(v___y_672_);
lean_dec_ref(v___y_671_);
lean_dec(v___y_670_);
lean_dec_ref(v_fields_665_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(lean_object* v_val_680_, lean_object* v_as_681_, size_t v_sz_682_, size_t v_i_683_, lean_object* v_b_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_){
_start:
{
uint8_t v___x_691_; 
v___x_691_ = lean_usize_dec_lt(v_i_683_, v_sz_682_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; 
v___x_692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_692_, 0, v_b_684_);
return v___x_692_;
}
else
{
lean_object* v_a_693_; lean_object* v_toInductionSubgoal_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_735_; 
lean_dec_ref(v_b_684_);
v_a_693_ = lean_array_uget(v_as_681_, v_i_683_);
v_toInductionSubgoal_694_ = lean_ctor_get(v_a_693_, 0);
v_isSharedCheck_735_ = !lean_is_exclusive(v_a_693_);
if (v_isSharedCheck_735_ == 0)
{
lean_object* v_unused_736_; 
v_unused_736_ = lean_ctor_get(v_a_693_, 1);
lean_dec(v_unused_736_);
v___x_696_ = v_a_693_;
v_isShared_697_ = v_isSharedCheck_735_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_toInductionSubgoal_694_);
lean_dec(v_a_693_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_735_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v_mvarId_698_; lean_object* v_fields_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; size_t v_sz_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___f_708_; lean_object* v___x_709_; 
v_mvarId_698_ = lean_ctor_get(v_toInductionSubgoal_694_, 0);
lean_inc_n(v_mvarId_698_, 2);
v_fields_699_ = lean_ctor_get(v_toInductionSubgoal_694_, 1);
lean_inc_ref(v_fields_699_);
v___x_700_ = lean_box(0);
v___x_701_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v___x_702_ = lean_unsigned_to_nat(0u);
v___x_703_ = lean_nat_dec_eq(v_val_680_, v___x_702_);
v_sz_704_ = lean_array_size(v_fields_699_);
v___x_705_ = lean_box_usize(v_sz_704_);
v___x_706_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed__const__1));
v___x_707_ = lean_box(v___x_703_);
v___f_708_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0___boxed), 13, 7);
lean_closure_set(v___f_708_, 0, v_toInductionSubgoal_694_);
lean_closure_set(v___f_708_, 1, v_mvarId_698_);
lean_closure_set(v___f_708_, 2, v_fields_699_);
lean_closure_set(v___f_708_, 3, v___x_705_);
lean_closure_set(v___f_708_, 4, v___x_706_);
lean_closure_set(v___f_708_, 5, v___x_701_);
lean_closure_set(v___f_708_, 6, v___x_707_);
v___x_709_ = l_Lean_MVarId_withContext___at___00Lean_Meta_ElimEmptyInductive_elim_spec__1___redArg(v_mvarId_698_, v___f_708_, v___y_685_, v___y_686_, v___y_687_, v___y_688_, v___y_689_);
if (lean_obj_tag(v___x_709_) == 0)
{
lean_object* v_a_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_726_; 
v_a_710_ = lean_ctor_get(v___x_709_, 0);
v_isSharedCheck_726_ = !lean_is_exclusive(v___x_709_);
if (v_isSharedCheck_726_ == 0)
{
v___x_712_ = v___x_709_;
v_isShared_713_ = v_isSharedCheck_726_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_a_710_);
lean_dec(v___x_709_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_726_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
uint8_t v___x_714_; 
v___x_714_ = lean_unbox(v_a_710_);
lean_dec(v_a_710_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_715_ = lean_box(v___x_703_);
v___x_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 1, v___x_700_);
lean_ctor_set(v___x_696_, 0, v___x_716_);
v___x_718_ = v___x_696_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v___x_716_);
lean_ctor_set(v_reuseFailAlloc_722_, 1, v___x_700_);
v___x_718_ = v_reuseFailAlloc_722_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
lean_object* v___x_720_; 
if (v_isShared_713_ == 0)
{
lean_ctor_set(v___x_712_, 0, v___x_718_);
v___x_720_ = v___x_712_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v___x_718_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
else
{
size_t v___x_723_; size_t v___x_724_; 
lean_del_object(v___x_712_);
lean_del_object(v___x_696_);
v___x_723_ = ((size_t)1ULL);
v___x_724_ = lean_usize_add(v_i_683_, v___x_723_);
v_i_683_ = v___x_724_;
v_b_684_ = v___x_701_;
goto _start;
}
}
}
else
{
lean_object* v_a_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_734_; 
lean_del_object(v___x_696_);
v_a_727_ = lean_ctor_get(v___x_709_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_709_);
if (v_isSharedCheck_734_ == 0)
{
v___x_729_ = v___x_709_;
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_a_727_);
lean_dec(v___x_709_);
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
}
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7(void){
_start:
{
lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_747_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_748_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__6));
v___x_749_ = l_Lean_Name_append(v___x_748_, v___x_747_);
return v___x_749_;
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1(void){
_start:
{
lean_object* v___x_751_; lean_object* v___x_752_; 
v___x_751_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__0));
v___x_752_ = l_Lean_stringToMessageData(v___x_751_);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0(lean_object* v_mvarId_753_, lean_object* v_fvarId_754_, lean_object* v___x_755_, uint8_t v___x_756_, lean_object* v___x_757_, lean_object* v_val_758_, uint8_t v___x_759_, lean_object* v___y_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_, lean_object* v___y_764_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Lean_MVarId_cases(v_mvarId_753_, v_fvarId_754_, v___x_755_, v___x_756_, v___x_757_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
if (lean_obj_tag(v___x_766_) == 0)
{
lean_object* v_a_767_; lean_object* v___y_769_; lean_object* v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v___y_773_; lean_object* v_toCold_800_; lean_object* v_options_801_; uint8_t v_hasTrace_802_; 
v_a_767_ = lean_ctor_get(v___x_766_, 0);
lean_inc(v_a_767_);
lean_dec_ref_known(v___x_766_, 1);
v_toCold_800_ = lean_ctor_get(v___y_763_, 0);
v_options_801_ = lean_ctor_get(v_toCold_800_, 2);
v_hasTrace_802_ = lean_ctor_get_uint8(v_options_801_, sizeof(void*)*1);
if (v_hasTrace_802_ == 0)
{
v___y_769_ = v___y_760_;
v___y_770_ = v___y_761_;
v___y_771_ = v___y_762_;
v___y_772_ = v___y_763_;
v___y_773_ = v___y_764_;
goto v___jp_768_;
}
else
{
lean_object* v_inheritedTraceOptions_803_; lean_object* v___x_804_; lean_object* v___x_805_; uint8_t v___x_806_; 
v_inheritedTraceOptions_803_ = lean_ctor_get(v_toCold_800_, 11);
v___x_804_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_805_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_806_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_803_, v_options_801_, v___x_805_);
if (v___x_806_ == 0)
{
v___y_769_ = v___y_760_;
v___y_770_ = v___y_761_;
v___y_771_ = v___y_762_;
v___y_772_ = v___y_763_;
v___y_773_ = v___y_764_;
goto v___jp_768_;
}
else
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_807_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1, &l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___lam__0___closed__1);
v___x_808_ = lean_array_get_size(v_a_767_);
v___x_809_ = l_Nat_reprFast(v___x_808_);
v___x_810_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
v___x_811_ = l_Lean_MessageData_ofFormat(v___x_810_);
v___x_812_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_807_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v___x_813_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_804_, v___x_812_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
if (lean_obj_tag(v___x_813_) == 0)
{
lean_dec_ref_known(v___x_813_, 1);
v___y_769_ = v___y_760_;
v___y_770_ = v___y_761_;
v___y_771_ = v___y_762_;
v___y_772_ = v___y_763_;
v___y_773_ = v___y_764_;
goto v___jp_768_;
}
else
{
lean_object* v_a_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_821_; 
lean_dec(v_a_767_);
v_a_814_ = lean_ctor_get(v___x_813_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_821_ == 0)
{
v___x_816_ = v___x_813_;
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_a_814_);
lean_dec(v___x_813_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___x_819_; 
if (v_isShared_817_ == 0)
{
v___x_819_ = v___x_816_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_a_814_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
}
v___jp_768_:
{
lean_object* v___x_774_; size_t v_sz_775_; size_t v___x_776_; lean_object* v___x_777_; 
v___x_774_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v_sz_775_ = lean_array_size(v_a_767_);
v___x_776_ = ((size_t)0ULL);
v___x_777_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(v_val_758_, v_a_767_, v_sz_775_, v___x_776_, v___x_774_, v___y_769_, v___y_770_, v___y_771_, v___y_772_, v___y_773_);
lean_dec(v_a_767_);
if (lean_obj_tag(v___x_777_) == 0)
{
lean_object* v_a_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_791_; 
v_a_778_ = lean_ctor_get(v___x_777_, 0);
v_isSharedCheck_791_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_791_ == 0)
{
v___x_780_ = v___x_777_;
v_isShared_781_ = v_isSharedCheck_791_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_a_778_);
lean_dec(v___x_777_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_791_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v_fst_782_; 
v_fst_782_ = lean_ctor_get(v_a_778_, 0);
lean_inc(v_fst_782_);
lean_dec(v_a_778_);
if (lean_obj_tag(v_fst_782_) == 0)
{
lean_object* v___x_783_; lean_object* v___x_785_; 
v___x_783_ = lean_box(v___x_759_);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 0, v___x_783_);
v___x_785_ = v___x_780_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v___x_783_);
v___x_785_ = v_reuseFailAlloc_786_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
return v___x_785_;
}
}
else
{
lean_object* v_val_787_; lean_object* v___x_789_; 
v_val_787_ = lean_ctor_get(v_fst_782_, 0);
lean_inc(v_val_787_);
lean_dec_ref_known(v_fst_782_, 1);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 0, v_val_787_);
v___x_789_ = v___x_780_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_790_; 
v_reuseFailAlloc_790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_790_, 0, v_val_787_);
v___x_789_ = v_reuseFailAlloc_790_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
return v___x_789_;
}
}
}
}
else
{
lean_object* v_a_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_799_; 
v_a_792_ = lean_ctor_get(v___x_777_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_799_ == 0)
{
v___x_794_ = v___x_777_;
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_a_792_);
lean_dec(v___x_777_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_799_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_797_; 
if (v_isShared_795_ == 0)
{
v___x_797_ = v___x_794_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_a_792_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
}
}
else
{
lean_object* v_a_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_868_; 
v_a_822_ = lean_ctor_get(v___x_766_, 0);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_766_);
if (v_isSharedCheck_868_ == 0)
{
v___x_824_ = v___x_766_;
v_isShared_825_ = v_isSharedCheck_868_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_a_822_);
lean_dec(v___x_766_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_868_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
uint8_t v___x_826_; 
v___x_826_ = l_Lean_Exception_isInterrupt(v_a_822_);
if (v___x_826_ == 0)
{
uint8_t v___x_827_; 
lean_inc(v_a_822_);
v___x_827_ = l_Lean_Exception_isRuntime(v_a_822_);
if (v___x_827_ == 0)
{
lean_object* v_toCold_828_; lean_object* v_options_829_; uint8_t v_hasTrace_830_; 
v_toCold_828_ = lean_ctor_get(v___y_763_, 0);
v_options_829_ = lean_ctor_get(v_toCold_828_, 2);
v_hasTrace_830_ = lean_ctor_get_uint8(v_options_829_, sizeof(void*)*1);
if (v_hasTrace_830_ == 0)
{
lean_object* v___x_831_; lean_object* v___x_833_; 
lean_dec(v_a_822_);
v___x_831_ = lean_box(v___x_756_);
if (v_isShared_825_ == 0)
{
lean_ctor_set_tag(v___x_824_, 0);
lean_ctor_set(v___x_824_, 0, v___x_831_);
v___x_833_ = v___x_824_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v___x_831_);
v___x_833_ = v_reuseFailAlloc_834_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
return v___x_833_;
}
}
else
{
lean_object* v_inheritedTraceOptions_835_; lean_object* v___x_836_; lean_object* v___x_837_; uint8_t v___x_838_; 
v_inheritedTraceOptions_835_ = lean_ctor_get(v_toCold_828_, 11);
v___x_836_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_837_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_838_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_835_, v_options_829_, v___x_837_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; lean_object* v___x_841_; 
lean_dec(v_a_822_);
v___x_839_ = lean_box(v___x_756_);
if (v_isShared_825_ == 0)
{
lean_ctor_set_tag(v___x_824_, 0);
lean_ctor_set(v___x_824_, 0, v___x_839_);
v___x_841_ = v___x_824_;
goto v_reusejp_840_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_839_);
v___x_841_ = v_reuseFailAlloc_842_;
goto v_reusejp_840_;
}
v_reusejp_840_:
{
return v___x_841_;
}
}
else
{
lean_object* v___x_843_; lean_object* v___x_844_; 
lean_del_object(v___x_824_);
v___x_843_ = l_Lean_Exception_toMessageData(v_a_822_);
v___x_844_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_836_, v___x_843_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v___x_846_; uint8_t v_isShared_847_; uint8_t v_isSharedCheck_852_; 
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_852_ == 0)
{
lean_object* v_unused_853_; 
v_unused_853_ = lean_ctor_get(v___x_844_, 0);
lean_dec(v_unused_853_);
v___x_846_ = v___x_844_;
v_isShared_847_ = v_isSharedCheck_852_;
goto v_resetjp_845_;
}
else
{
lean_dec(v___x_844_);
v___x_846_ = lean_box(0);
v_isShared_847_ = v_isSharedCheck_852_;
goto v_resetjp_845_;
}
v_resetjp_845_:
{
lean_object* v___x_848_; lean_object* v___x_850_; 
v___x_848_ = lean_box(v___x_756_);
if (v_isShared_847_ == 0)
{
lean_ctor_set(v___x_846_, 0, v___x_848_);
v___x_850_ = v___x_846_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_848_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
else
{
lean_object* v_a_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_861_; 
v_a_854_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_861_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_861_ == 0)
{
v___x_856_ = v___x_844_;
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_a_854_);
lean_dec(v___x_844_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_859_; 
if (v_isShared_857_ == 0)
{
v___x_859_ = v___x_856_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v_a_854_);
v___x_859_ = v_reuseFailAlloc_860_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
return v___x_859_;
}
}
}
}
}
}
else
{
lean_object* v___x_863_; 
if (v_isShared_825_ == 0)
{
v___x_863_ = v___x_824_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v_a_822_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
}
else
{
lean_object* v___x_866_; 
if (v_isShared_825_ == 0)
{
v___x_866_ = v___x_824_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_a_822_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed(lean_object* v_mvarId_869_, lean_object* v_fvarId_870_, lean_object* v___x_871_, lean_object* v___x_872_, lean_object* v___x_873_, lean_object* v_val_874_, lean_object* v___x_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_){
_start:
{
uint8_t v___x_16106__boxed_882_; uint8_t v___x_16109__boxed_883_; lean_object* v_res_884_; 
v___x_16106__boxed_882_ = lean_unbox(v___x_872_);
v___x_16109__boxed_883_ = lean_unbox(v___x_875_);
v_res_884_ = l_Lean_Meta_ElimEmptyInductive_elim___lam__0(v_mvarId_869_, v_fvarId_870_, v___x_871_, v___x_16106__boxed_882_, v___x_873_, v_val_874_, v___x_16109__boxed_883_, v___y_876_, v___y_877_, v___y_878_, v___y_879_, v___y_880_);
lean_dec(v___y_880_);
lean_dec_ref(v___y_879_);
lean_dec(v___y_878_);
lean_dec_ref(v___y_877_);
lean_dec(v___y_876_);
lean_dec(v_val_874_);
return v_res_884_;
}
}
static lean_object* _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__9(void){
_start:
{
lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_886_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__8));
v___x_887_ = l_Lean_stringToMessageData(v___x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim(lean_object* v_mvarId_888_, lean_object* v_fvarId_889_, lean_object* v_a_890_, lean_object* v_a_891_, lean_object* v_a_892_, lean_object* v_a_893_, lean_object* v_a_894_){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v___x_900_ = lean_st_ref_get(v_a_890_);
v___x_901_ = lean_unsigned_to_nat(0u);
v___x_902_ = lean_nat_dec_eq(v___x_900_, v___x_901_);
if (v___x_902_ == 0)
{
uint8_t v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___f_912_; lean_object* v___x_913_; 
v___x_903_ = 1;
v___x_904_ = lean_st_ref_take(v_a_890_);
v___x_905_ = lean_unsigned_to_nat(1u);
v___x_906_ = lean_nat_sub(v___x_904_, v___x_905_);
lean_dec(v___x_904_);
v___x_907_ = lean_st_ref_put(v_a_890_, v___x_906_);
v___x_908_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__0));
v___x_909_ = lean_box(0);
v___x_910_ = lean_box(v___x_902_);
v___x_911_ = lean_box(v___x_903_);
v___f_912_ = lean_alloc_closure((void*)(l_Lean_Meta_ElimEmptyInductive_elim___lam__0___boxed), 13, 7);
lean_closure_set(v___f_912_, 0, v_mvarId_888_);
lean_closure_set(v___f_912_, 1, v_fvarId_889_);
lean_closure_set(v___f_912_, 2, v___x_908_);
lean_closure_set(v___f_912_, 3, v___x_910_);
lean_closure_set(v___f_912_, 4, v___x_909_);
lean_closure_set(v___f_912_, 5, v___x_900_);
lean_closure_set(v___f_912_, 6, v___x_911_);
v___x_913_ = l_Lean_commitWhen___at___00Lean_Meta_ElimEmptyInductive_elim_spec__4(v___f_912_, v_a_890_, v_a_891_, v_a_892_, v_a_893_, v_a_894_);
return v___x_913_;
}
else
{
lean_object* v_toCold_914_; lean_object* v_options_915_; uint8_t v_hasTrace_916_; 
lean_dec(v___x_900_);
lean_dec(v_fvarId_889_);
lean_dec(v_mvarId_888_);
v_toCold_914_ = lean_ctor_get(v_a_893_, 0);
v_options_915_ = lean_ctor_get(v_toCold_914_, 2);
v_hasTrace_916_ = lean_ctor_get_uint8(v_options_915_, sizeof(void*)*1);
if (v_hasTrace_916_ == 0)
{
goto v___jp_896_;
}
else
{
lean_object* v_inheritedTraceOptions_917_; lean_object* v___x_918_; lean_object* v___x_919_; uint8_t v___x_920_; 
v_inheritedTraceOptions_917_ = lean_ctor_get(v_toCold_914_, 11);
v___x_918_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_919_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__7, &l_Lean_Meta_ElimEmptyInductive_elim___closed__7_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__7);
v___x_920_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_917_, v_options_915_, v___x_919_);
if (v___x_920_ == 0)
{
goto v___jp_896_;
}
else
{
lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_921_ = lean_obj_once(&l_Lean_Meta_ElimEmptyInductive_elim___closed__9, &l_Lean_Meta_ElimEmptyInductive_elim___closed__9_once, _init_l_Lean_Meta_ElimEmptyInductive_elim___closed__9);
v___x_922_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v___x_918_, v___x_921_, v_a_891_, v_a_892_, v_a_893_, v_a_894_);
if (lean_obj_tag(v___x_922_) == 0)
{
lean_dec_ref_known(v___x_922_, 1);
goto v___jp_896_;
}
else
{
lean_object* v_a_923_; lean_object* v___x_925_; uint8_t v_isShared_926_; uint8_t v_isSharedCheck_930_; 
v_a_923_ = lean_ctor_get(v___x_922_, 0);
v_isSharedCheck_930_ = !lean_is_exclusive(v___x_922_);
if (v_isSharedCheck_930_ == 0)
{
v___x_925_ = v___x_922_;
v_isShared_926_ = v_isSharedCheck_930_;
goto v_resetjp_924_;
}
else
{
lean_inc(v_a_923_);
lean_dec(v___x_922_);
v___x_925_ = lean_box(0);
v_isShared_926_ = v_isSharedCheck_930_;
goto v_resetjp_924_;
}
v_resetjp_924_:
{
lean_object* v___x_928_; 
if (v_isShared_926_ == 0)
{
v___x_928_ = v___x_925_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_a_923_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
}
}
}
v___jp_896_:
{
uint8_t v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_897_ = 0;
v___x_898_ = lean_box(v___x_897_);
v___x_899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_899_, 0, v___x_898_);
return v___x_899_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(lean_object* v___x_931_, lean_object* v___x_932_, lean_object* v_as_933_, size_t v_sz_934_, size_t v_i_935_, lean_object* v_b_936_, lean_object* v___y_937_, lean_object* v___y_938_, lean_object* v___y_939_, lean_object* v___y_940_, lean_object* v___y_941_){
_start:
{
lean_object* v_a_944_; uint8_t v___x_948_; 
v___x_948_ = lean_usize_dec_lt(v_i_935_, v_sz_934_);
if (v___x_948_ == 0)
{
lean_object* v___x_949_; 
lean_dec(v___x_932_);
lean_dec_ref(v___x_931_);
v___x_949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_949_, 0, v_b_936_);
return v___x_949_;
}
else
{
lean_object* v_subst_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v_a_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
lean_dec_ref(v_b_936_);
v_subst_950_ = lean_ctor_get(v___x_931_, 2);
v___x_951_ = lean_box(0);
v___x_952_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v_a_953_ = lean_array_uget_borrowed(v_as_933_, v_i_935_);
lean_inc(v_subst_950_);
v___x_954_ = l_Lean_Meta_FVarSubst_apply(v_subst_950_, v_a_953_);
v___x_955_ = l_Lean_Expr_isFVar(v___x_954_);
if (v___x_955_ == 0)
{
lean_dec_ref(v___x_954_);
v_a_944_ = v___x_952_;
goto v___jp_943_;
}
else
{
lean_object* v___x_956_; lean_object* v___x_957_; 
v___x_956_ = l_Lean_Expr_fvarId_x21(v___x_954_);
lean_dec_ref(v___x_954_);
lean_inc(v___x_956_);
v___x_957_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v___x_956_, v___y_938_, v___y_939_, v___y_940_, v___y_941_);
if (lean_obj_tag(v___x_957_) == 0)
{
lean_object* v_a_958_; uint8_t v___x_959_; 
v_a_958_ = lean_ctor_get(v___x_957_, 0);
lean_inc(v_a_958_);
lean_dec_ref_known(v___x_957_, 1);
v___x_959_ = lean_unbox(v_a_958_);
lean_dec(v_a_958_);
if (v___x_959_ == 0)
{
lean_dec(v___x_956_);
v_a_944_ = v___x_952_;
goto v___jp_943_;
}
else
{
lean_object* v___x_960_; 
lean_inc(v___x_932_);
v___x_960_ = l_Lean_Meta_ElimEmptyInductive_elim(v___x_932_, v___x_956_, v___y_937_, v___y_938_, v___y_939_, v___y_940_, v___y_941_);
if (lean_obj_tag(v___x_960_) == 0)
{
lean_object* v_a_961_; lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_972_; 
v_a_961_ = lean_ctor_get(v___x_960_, 0);
v_isSharedCheck_972_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_972_ == 0)
{
v___x_963_ = v___x_960_;
v_isShared_964_ = v_isSharedCheck_972_;
goto v_resetjp_962_;
}
else
{
lean_inc(v_a_961_);
lean_dec(v___x_960_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_972_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
uint8_t v___x_965_; 
v___x_965_ = lean_unbox(v_a_961_);
lean_dec(v_a_961_);
if (v___x_965_ == 0)
{
lean_del_object(v___x_963_);
v_a_944_ = v___x_952_;
goto v___jp_943_;
}
else
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_970_; 
lean_dec(v___x_932_);
lean_dec_ref(v___x_931_);
v___x_966_ = lean_box(v___x_955_);
v___x_967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_967_, 0, v___x_966_);
v___x_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_968_, 0, v___x_967_);
lean_ctor_set(v___x_968_, 1, v___x_951_);
if (v_isShared_964_ == 0)
{
lean_ctor_set(v___x_963_, 0, v___x_968_);
v___x_970_ = v___x_963_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_971_; 
v_reuseFailAlloc_971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_971_, 0, v___x_968_);
v___x_970_ = v_reuseFailAlloc_971_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
return v___x_970_;
}
}
}
}
else
{
lean_object* v_a_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_980_; 
lean_dec(v___x_932_);
lean_dec_ref(v___x_931_);
v_a_973_ = lean_ctor_get(v___x_960_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_960_);
if (v_isSharedCheck_980_ == 0)
{
v___x_975_ = v___x_960_;
v_isShared_976_ = v_isSharedCheck_980_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_a_973_);
lean_dec(v___x_960_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_980_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_978_; 
if (v_isShared_976_ == 0)
{
v___x_978_ = v___x_975_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v_a_973_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
}
}
}
else
{
lean_object* v_a_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_988_; 
lean_dec(v___x_956_);
lean_dec(v___x_932_);
lean_dec_ref(v___x_931_);
v_a_981_ = lean_ctor_get(v___x_957_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_957_);
if (v_isSharedCheck_988_ == 0)
{
v___x_983_ = v___x_957_;
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_a_981_);
lean_dec(v___x_957_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_986_; 
if (v_isShared_984_ == 0)
{
v___x_986_ = v___x_983_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_a_981_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
}
v___jp_943_:
{
size_t v___x_945_; size_t v___x_946_; 
v___x_945_ = ((size_t)1ULL);
v___x_946_ = lean_usize_add(v_i_935_, v___x_945_);
lean_inc_ref(v_a_944_);
v_i_935_ = v___x_946_;
v_b_936_ = v_a_944_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___lam__0(lean_object* v_toInductionSubgoal_989_, lean_object* v_mvarId_990_, lean_object* v_fields_991_, size_t v_sz_992_, size_t v___x_993_, lean_object* v___x_994_, uint8_t v___x_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(v_toInductionSubgoal_989_, v_mvarId_990_, v_fields_991_, v_sz_992_, v___x_993_, v___x_994_, v___y_996_, v___y_997_, v___y_998_, v___y_999_, v___y_1000_);
if (lean_obj_tag(v___x_1002_) == 0)
{
lean_object* v_a_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1016_; 
v_a_1003_ = lean_ctor_get(v___x_1002_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1002_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1005_ = v___x_1002_;
v_isShared_1006_ = v_isSharedCheck_1016_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_a_1003_);
lean_dec(v___x_1002_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1016_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v_fst_1007_; 
v_fst_1007_ = lean_ctor_get(v_a_1003_, 0);
lean_inc(v_fst_1007_);
lean_dec(v_a_1003_);
if (lean_obj_tag(v_fst_1007_) == 0)
{
lean_object* v___x_1008_; lean_object* v___x_1010_; 
v___x_1008_ = lean_box(v___x_995_);
if (v_isShared_1006_ == 0)
{
lean_ctor_set(v___x_1005_, 0, v___x_1008_);
v___x_1010_ = v___x_1005_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v___x_1008_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
else
{
lean_object* v_val_1012_; lean_object* v___x_1014_; 
v_val_1012_ = lean_ctor_get(v_fst_1007_, 0);
lean_inc(v_val_1012_);
lean_dec_ref_known(v_fst_1007_, 1);
if (v_isShared_1006_ == 0)
{
lean_ctor_set(v___x_1005_, 0, v_val_1012_);
v___x_1014_ = v___x_1005_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_val_1012_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
v_a_1017_ = lean_ctor_get(v___x_1002_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1002_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1002_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1002_);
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
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___boxed(lean_object* v_val_1025_, lean_object* v_as_1026_, lean_object* v_sz_1027_, lean_object* v_i_1028_, lean_object* v_b_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_){
_start:
{
size_t v_sz_boxed_1036_; size_t v_i_boxed_1037_; lean_object* v_res_1038_; 
v_sz_boxed_1036_ = lean_unbox_usize(v_sz_1027_);
lean_dec(v_sz_1027_);
v_i_boxed_1037_ = lean_unbox_usize(v_i_1028_);
lean_dec(v_i_1028_);
v_res_1038_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2(v_val_1025_, v_as_1026_, v_sz_boxed_1036_, v_i_boxed_1037_, v_b_1029_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_);
lean_dec(v___y_1034_);
lean_dec_ref(v___y_1033_);
lean_dec(v___y_1032_);
lean_dec_ref(v___y_1031_);
lean_dec(v___y_1030_);
lean_dec_ref(v_as_1026_);
lean_dec(v_val_1025_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0___boxed(lean_object* v___x_1039_, lean_object* v___x_1040_, lean_object* v_as_1041_, lean_object* v_sz_1042_, lean_object* v_i_1043_, lean_object* v_b_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_){
_start:
{
size_t v_sz_boxed_1051_; size_t v_i_boxed_1052_; lean_object* v_res_1053_; 
v_sz_boxed_1051_ = lean_unbox_usize(v_sz_1042_);
lean_dec(v_sz_1042_);
v_i_boxed_1052_ = lean_unbox_usize(v_i_1043_);
lean_dec(v_i_1043_);
v_res_1053_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__0(v___x_1039_, v___x_1040_, v_as_1041_, v_sz_boxed_1051_, v_i_boxed_1052_, v_b_1044_, v___y_1045_, v___y_1046_, v___y_1047_, v___y_1048_, v___y_1049_);
lean_dec(v___y_1049_);
lean_dec_ref(v___y_1048_);
lean_dec(v___y_1047_);
lean_dec_ref(v___y_1046_);
lean_dec(v___y_1045_);
lean_dec_ref(v_as_1041_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ElimEmptyInductive_elim___boxed(lean_object* v_mvarId_1054_, lean_object* v_fvarId_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Lean_Meta_ElimEmptyInductive_elim(v_mvarId_1054_, v_fvarId_1055_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_);
lean_dec(v_a_1060_);
lean_dec_ref(v_a_1059_);
lean_dec(v_a_1058_);
lean_dec_ref(v_a_1057_);
lean_dec(v_a_1056_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(lean_object* v_cls_1063_, lean_object* v_msg_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___redArg(v_cls_1063_, v_msg_1064_, v___y_1066_, v___y_1067_, v___y_1068_, v___y_1069_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3___boxed(lean_object* v_cls_1072_, lean_object* v_msg_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_){
_start:
{
lean_object* v_res_1080_; 
v_res_1080_ = l_Lean_addTrace___at___00Lean_Meta_ElimEmptyInductive_elim_spec__3(v_cls_1072_, v_msg_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_, v___y_1078_);
lean_dec(v___y_1078_);
lean_dec_ref(v___y_1077_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v___y_1074_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0(lean_object* v_x_1081_, lean_object* v___y_1082_, lean_object* v___y_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_){
_start:
{
lean_object* v___x_1087_; 
v___x_1087_ = l_Lean_Meta_saveState___redArg(v___y_1083_, v___y_1085_);
if (lean_obj_tag(v___x_1087_) == 0)
{
lean_object* v_a_1088_; lean_object* v___y_1090_; lean_object* v_a_1091_; lean_object* v___x_1111_; 
v_a_1088_ = lean_ctor_get(v___x_1087_, 0);
lean_inc(v_a_1088_);
lean_dec_ref_known(v___x_1087_, 1);
lean_inc(v___y_1085_);
lean_inc_ref(v___y_1084_);
lean_inc(v___y_1083_);
lean_inc_ref(v___y_1082_);
v___x_1111_ = lean_apply_5(v_x_1081_, v___y_1082_, v___y_1083_, v___y_1084_, v___y_1085_, lean_box(0));
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_object* v_a_1112_; uint8_t v___x_1113_; 
v_a_1112_ = lean_ctor_get(v___x_1111_, 0);
lean_inc(v_a_1112_);
v___x_1113_ = lean_unbox(v_a_1112_);
if (v___x_1113_ == 0)
{
lean_object* v___x_1114_; 
lean_dec_ref_known(v___x_1111_, 1);
lean_inc(v_a_1088_);
v___x_1114_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1088_, v___y_1083_, v___y_1085_);
if (lean_obj_tag(v___x_1114_) == 0)
{
lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1121_; 
lean_dec(v_a_1088_);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1114_);
if (v_isSharedCheck_1121_ == 0)
{
lean_object* v_unused_1122_; 
v_unused_1122_ = lean_ctor_get(v___x_1114_, 0);
lean_dec(v_unused_1122_);
v___x_1116_ = v___x_1114_;
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
else
{
lean_dec(v___x_1114_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v___x_1119_; 
if (v_isShared_1117_ == 0)
{
lean_ctor_set(v___x_1116_, 0, v_a_1112_);
v___x_1119_ = v___x_1116_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v_a_1112_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
else
{
lean_object* v_a_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
lean_dec(v_a_1112_);
v_a_1123_ = lean_ctor_get(v___x_1114_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1114_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___x_1114_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_a_1123_);
lean_dec(v___x_1114_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
lean_inc(v_a_1123_);
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
v___y_1090_ = v___x_1128_;
v_a_1091_ = v_a_1123_;
goto v___jp_1089_;
}
}
}
}
else
{
lean_dec(v_a_1112_);
lean_dec(v_a_1088_);
return v___x_1111_;
}
}
else
{
lean_object* v_a_1131_; 
v_a_1131_ = lean_ctor_get(v___x_1111_, 0);
lean_inc(v_a_1131_);
v___y_1090_ = v___x_1111_;
v_a_1091_ = v_a_1131_;
goto v___jp_1089_;
}
v___jp_1089_:
{
uint8_t v___x_1092_; 
v___x_1092_ = l_Lean_Exception_isInterrupt(v_a_1091_);
if (v___x_1092_ == 0)
{
uint8_t v___x_1093_; 
lean_inc_ref(v_a_1091_);
v___x_1093_ = l_Lean_Exception_isRuntime(v_a_1091_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; 
lean_dec_ref(v___y_1090_);
v___x_1094_ = l_Lean_Meta_SavedState_restore___redArg(v_a_1088_, v___y_1083_, v___y_1085_);
if (lean_obj_tag(v___x_1094_) == 0)
{
lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1101_; 
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1094_);
if (v_isSharedCheck_1101_ == 0)
{
lean_object* v_unused_1102_; 
v_unused_1102_ = lean_ctor_get(v___x_1094_, 0);
lean_dec(v_unused_1102_);
v___x_1096_ = v___x_1094_;
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
else
{
lean_dec(v___x_1094_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___x_1099_; 
if (v_isShared_1097_ == 0)
{
lean_ctor_set_tag(v___x_1096_, 1);
lean_ctor_set(v___x_1096_, 0, v_a_1091_);
v___x_1099_ = v___x_1096_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1091_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
else
{
lean_object* v_a_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1110_; 
lean_dec_ref(v_a_1091_);
v_a_1103_ = lean_ctor_get(v___x_1094_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v___x_1094_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1105_ = v___x_1094_;
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_a_1103_);
lean_dec(v___x_1094_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v___x_1108_; 
if (v_isShared_1106_ == 0)
{
v___x_1108_ = v___x_1105_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_a_1103_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
else
{
lean_dec_ref(v_a_1091_);
lean_dec(v_a_1088_);
return v___y_1090_;
}
}
else
{
lean_dec_ref(v_a_1091_);
lean_dec(v_a_1088_);
return v___y_1090_;
}
}
}
else
{
lean_object* v_a_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1139_; 
lean_dec_ref(v_x_1081_);
v_a_1132_ = lean_ctor_get(v___x_1087_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1087_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1134_ = v___x_1087_;
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_a_1132_);
lean_dec(v___x_1087_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v___x_1137_; 
if (v_isShared_1135_ == 0)
{
v___x_1137_ = v___x_1134_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_a_1132_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0___boxed(lean_object* v_x_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0(v_x_1140_, v___y_1141_, v___y_1142_, v___y_1143_, v___y_1144_);
lean_dec(v___y_1144_);
lean_dec_ref(v___y_1143_);
lean_dec(v___y_1142_);
lean_dec_ref(v___y_1141_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(lean_object* v_mvarId_1147_, lean_object* v_x_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_){
_start:
{
lean_object* v___x_1154_; 
v___x_1154_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1147_, v_x_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_);
if (lean_obj_tag(v___x_1154_) == 0)
{
lean_object* v_a_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1162_; 
v_a_1155_ = lean_ctor_get(v___x_1154_, 0);
v_isSharedCheck_1162_ = !lean_is_exclusive(v___x_1154_);
if (v_isSharedCheck_1162_ == 0)
{
v___x_1157_ = v___x_1154_;
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_a_1155_);
lean_dec(v___x_1154_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1160_; 
if (v_isShared_1158_ == 0)
{
v___x_1160_ = v___x_1157_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v_a_1155_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
else
{
lean_object* v_a_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1170_; 
v_a_1163_ = lean_ctor_get(v___x_1154_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1154_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1165_ = v___x_1154_;
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_a_1163_);
lean_dec(v___x_1154_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v___x_1168_; 
if (v_isShared_1166_ == 0)
{
v___x_1168_ = v___x_1165_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_a_1163_);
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
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg___boxed(lean_object* v_mvarId_1171_, lean_object* v_x_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_){
_start:
{
lean_object* v_res_1178_; 
v_res_1178_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1171_, v_x_1172_, v___y_1173_, v___y_1174_, v___y_1175_, v___y_1176_);
lean_dec(v___y_1176_);
lean_dec_ref(v___y_1175_);
lean_dec(v___y_1174_);
lean_dec_ref(v___y_1173_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1(lean_object* v_00_u03b1_1179_, lean_object* v_mvarId_1180_, lean_object* v_x_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_){
_start:
{
lean_object* v___x_1187_; 
v___x_1187_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1180_, v_x_1181_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___boxed(lean_object* v_00_u03b1_1188_, lean_object* v_mvarId_1189_, lean_object* v_x_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1(v_00_u03b1_1188_, v_mvarId_1189_, v_x_1190_, v___y_1191_, v___y_1192_, v___y_1193_, v___y_1194_);
lean_dec(v___y_1194_);
lean_dec_ref(v___y_1193_);
lean_dec(v___y_1192_);
lean_dec_ref(v___y_1191_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0(lean_object* v_mvarId_1197_, lean_object* v_fuel_1198_, lean_object* v_fvarId_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = l_Lean_MVarId_exfalso(v_mvarId_1197_, v___y_1200_, v___y_1201_, v___y_1202_, v___y_1203_);
if (lean_obj_tag(v___x_1205_) == 0)
{
lean_object* v_a_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v_a_1206_ = lean_ctor_get(v___x_1205_, 0);
lean_inc(v_a_1206_);
lean_dec_ref_known(v___x_1205_, 1);
v___x_1207_ = lean_st_mk_ref(v_fuel_1198_);
v___x_1208_ = l_Lean_Meta_ElimEmptyInductive_elim(v_a_1206_, v_fvarId_1199_, v___x_1207_, v___y_1200_, v___y_1201_, v___y_1202_, v___y_1203_);
if (lean_obj_tag(v___x_1208_) == 0)
{
lean_object* v_a_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1217_; 
v_a_1209_ = lean_ctor_get(v___x_1208_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1208_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1211_ = v___x_1208_;
v_isShared_1212_ = v_isSharedCheck_1217_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_a_1209_);
lean_dec(v___x_1208_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1217_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___x_1213_; lean_object* v___x_1215_; 
v___x_1213_ = lean_st_ref_get(v___x_1207_);
lean_dec(v___x_1207_);
lean_dec(v___x_1213_);
if (v_isShared_1212_ == 0)
{
v___x_1215_ = v___x_1211_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1209_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
else
{
lean_dec(v___x_1207_);
return v___x_1208_;
}
}
else
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_dec(v_fvarId_1199_);
lean_dec(v_fuel_1198_);
v_a_1218_ = lean_ctor_get(v___x_1205_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1205_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1205_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1205_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_a_1218_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0___boxed(lean_object* v_mvarId_1226_, lean_object* v_fuel_1227_, lean_object* v_fvarId_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
lean_object* v_res_1234_; 
v_res_1234_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0(v_mvarId_1226_, v_fuel_1227_, v_fvarId_1228_, v___y_1229_, v___y_1230_, v___y_1231_, v___y_1232_);
lean_dec(v___y_1232_);
lean_dec_ref(v___y_1231_);
lean_dec(v___y_1230_);
lean_dec_ref(v___y_1229_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1(lean_object* v_fvarId_1235_, lean_object* v___f_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
lean_object* v___x_1242_; 
v___x_1242_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isElimEmptyInductiveCandidate(v_fvarId_1235_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_);
if (lean_obj_tag(v___x_1242_) == 0)
{
lean_object* v_a_1243_; uint8_t v___x_1244_; 
v_a_1243_ = lean_ctor_get(v___x_1242_, 0);
v___x_1244_ = lean_unbox(v_a_1243_);
if (v___x_1244_ == 0)
{
lean_dec_ref(v___f_1236_);
return v___x_1242_;
}
else
{
lean_object* v___x_1245_; 
lean_dec_ref_known(v___x_1242_, 1);
v___x_1245_ = l_Lean_commitWhen___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__0(v___f_1236_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_);
return v___x_1245_;
}
}
else
{
lean_dec_ref(v___f_1236_);
return v___x_1242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1___boxed(lean_object* v_fvarId_1246_, lean_object* v___f_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1(v_fvarId_1246_, v___f_1247_, v___y_1248_, v___y_1249_, v___y_1250_, v___y_1251_);
lean_dec(v___y_1251_);
lean_dec_ref(v___y_1250_);
lean_dec(v___y_1249_);
lean_dec_ref(v___y_1248_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(lean_object* v_mvarId_1254_, lean_object* v_fvarId_1255_, lean_object* v_fuel_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_){
_start:
{
lean_object* v___f_1262_; lean_object* v___f_1263_; lean_object* v___x_1264_; 
lean_inc(v_fvarId_1255_);
lean_inc(v_mvarId_1254_);
v___f_1262_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1262_, 0, v_mvarId_1254_);
lean_closure_set(v___f_1262_, 1, v_fuel_1256_);
lean_closure_set(v___f_1262_, 2, v_fvarId_1255_);
v___f_1263_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___lam__1___boxed), 7, 2);
lean_closure_set(v___f_1263_, 0, v_fvarId_1255_);
lean_closure_set(v___f_1263_, 1, v___f_1262_);
v___x_1264_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_1254_, v___f_1263_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive___boxed(lean_object* v_mvarId_1265_, lean_object* v_fvarId_1266_, lean_object* v_fuel_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_){
_start:
{
lean_object* v_res_1273_; 
v_res_1273_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(v_mvarId_1265_, v_fvarId_1266_, v_fuel_1267_, v_a_1268_, v_a_1269_, v_a_1270_, v_a_1271_);
lean_dec(v_a_1271_);
lean_dec_ref(v_a_1270_);
lean_dec(v_a_1269_);
lean_dec_ref(v_a_1268_);
return v_res_1273_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(lean_object* v_e_1274_){
_start:
{
uint8_t v___x_1275_; 
v___x_1275_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v_e_1274_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq___boxed(lean_object* v_e_1276_){
_start:
{
uint8_t v_res_1277_; lean_object* v_r_1278_; 
v_res_1277_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_isGenDiseq(v_e_1276_);
v_r_1278_ = lean_box(v_res_1277_);
return v_r_1278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(lean_object* v_e_1279_, lean_object* v_acc_1280_){
_start:
{
if (lean_obj_tag(v_e_1279_) == 7)
{
lean_object* v_binderType_1281_; lean_object* v_body_1282_; uint8_t v___y_1284_; lean_object* v___x_1288_; uint8_t v___x_1289_; 
v_binderType_1281_ = lean_ctor_get(v_e_1279_, 1);
v_body_1282_ = lean_ctor_get(v_e_1279_, 2);
v___x_1288_ = lean_unsigned_to_nat(0u);
v___x_1289_ = lean_expr_has_loose_bvar(v_body_1282_, v___x_1288_);
if (v___x_1289_ == 0)
{
uint8_t v___x_1290_; 
v___x_1290_ = l_Lean_Expr_isEq(v_binderType_1281_);
if (v___x_1290_ == 0)
{
uint8_t v___x_1291_; 
v___x_1291_ = l_Lean_Expr_isHEq(v_binderType_1281_);
v___y_1284_ = v___x_1291_;
goto v___jp_1283_;
}
else
{
v___y_1284_ = v___x_1290_;
goto v___jp_1283_;
}
}
else
{
uint8_t v___x_1292_; 
v___x_1292_ = 0;
v___y_1284_ = v___x_1292_;
goto v___jp_1283_;
}
v___jp_1283_:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1285_ = lean_box(v___y_1284_);
v___x_1286_ = lean_array_push(v_acc_1280_, v___x_1285_);
v_e_1279_ = v_body_1282_;
v_acc_1280_ = v___x_1286_;
goto _start;
}
}
else
{
return v_acc_1280_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go___boxed(lean_object* v_e_1293_, lean_object* v_acc_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(v_e_1293_, v_acc_1294_);
lean_dec_ref(v_e_1293_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask(lean_object* v_e_1298_){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = ((lean_object*)(l_Lean_Meta_mkGenDiseqMask___closed__0));
v___x_1300_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_mkGenDiseqMask_go(v_e_1298_, v___x_1299_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGenDiseqMask___boxed(lean_object* v_e_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l_Lean_Meta_mkGenDiseqMask(v_e_1301_);
lean_dec_ref(v_e_1301_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0(lean_object* v_msg_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_){
_start:
{
lean_object* v___f_1310_; lean_object* v___x_4344__overap_1311_; lean_object* v___x_1312_; 
v___f_1310_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___closed__0));
v___x_4344__overap_1311_ = lean_panic_fn_borrowed(v___f_1310_, v_msg_1304_);
lean_inc(v___y_1308_);
lean_inc_ref(v___y_1307_);
lean_inc(v___y_1306_);
lean_inc_ref(v___y_1305_);
v___x_1312_ = lean_apply_5(v___x_4344__overap_1311_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_, lean_box(0));
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0___boxed(lean_object* v_msg_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0(v_msg_1313_, v___y_1314_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v___y_1317_);
lean_dec_ref(v___y_1316_);
lean_dec(v___y_1315_);
lean_dec_ref(v___y_1314_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(lean_object* v_e_1320_, lean_object* v___y_1321_){
_start:
{
uint8_t v___x_1323_; 
v___x_1323_ = l_Lean_Expr_hasMVar(v_e_1320_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; 
v___x_1324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1324_, 0, v_e_1320_);
return v___x_1324_;
}
else
{
lean_object* v___x_1325_; lean_object* v_mctx_1326_; lean_object* v___x_1327_; lean_object* v_fst_1328_; lean_object* v_snd_1329_; lean_object* v___x_1330_; lean_object* v_cache_1331_; lean_object* v_zetaDeltaFVarIds_1332_; lean_object* v_postponed_1333_; lean_object* v_diag_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1343_; 
v___x_1325_ = lean_st_ref_get(v___y_1321_);
v_mctx_1326_ = lean_ctor_get(v___x_1325_, 0);
lean_inc_ref(v_mctx_1326_);
lean_dec(v___x_1325_);
v___x_1327_ = l_Lean_instantiateMVarsCore(v_mctx_1326_, v_e_1320_);
v_fst_1328_ = lean_ctor_get(v___x_1327_, 0);
lean_inc(v_fst_1328_);
v_snd_1329_ = lean_ctor_get(v___x_1327_, 1);
lean_inc(v_snd_1329_);
lean_dec_ref(v___x_1327_);
v___x_1330_ = lean_st_ref_take(v___y_1321_);
v_cache_1331_ = lean_ctor_get(v___x_1330_, 1);
v_zetaDeltaFVarIds_1332_ = lean_ctor_get(v___x_1330_, 2);
v_postponed_1333_ = lean_ctor_get(v___x_1330_, 3);
v_diag_1334_ = lean_ctor_get(v___x_1330_, 4);
v_isSharedCheck_1343_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1343_ == 0)
{
lean_object* v_unused_1344_; 
v_unused_1344_ = lean_ctor_get(v___x_1330_, 0);
lean_dec(v_unused_1344_);
v___x_1336_ = v___x_1330_;
v_isShared_1337_ = v_isSharedCheck_1343_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_diag_1334_);
lean_inc(v_postponed_1333_);
lean_inc(v_zetaDeltaFVarIds_1332_);
lean_inc(v_cache_1331_);
lean_dec(v___x_1330_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1343_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1339_; 
if (v_isShared_1337_ == 0)
{
lean_ctor_set(v___x_1336_, 0, v_snd_1329_);
v___x_1339_ = v___x_1336_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_snd_1329_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v_cache_1331_);
lean_ctor_set(v_reuseFailAlloc_1342_, 2, v_zetaDeltaFVarIds_1332_);
lean_ctor_set(v_reuseFailAlloc_1342_, 3, v_postponed_1333_);
lean_ctor_set(v_reuseFailAlloc_1342_, 4, v_diag_1334_);
v___x_1339_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___x_1340_ = lean_st_ref_put(v___y_1321_, v___x_1339_);
v___x_1341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1341_, 0, v_fst_1328_);
return v___x_1341_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg___boxed(lean_object* v_e_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v_e_1345_, v___y_1346_);
lean_dec(v___y_1346_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2(lean_object* v_e_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v___x_1355_; 
v___x_1355_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v_e_1349_, v___y_1351_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___boxed(lean_object* v_e_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2(v_e_1356_, v___y_1357_, v___y_1358_, v___y_1359_, v___y_1360_);
lean_dec(v___y_1360_);
lean_dec_ref(v___y_1359_);
lean_dec(v___y_1358_);
lean_dec_ref(v___y_1357_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg(lean_object* v_k_1363_, uint8_t v_allowLevelAssignments_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
lean_object* v___x_1370_; 
v___x_1370_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withNewMCtxDepthImp(lean_box(0), v_allowLevelAssignments_1364_, v_k_1363_, v___y_1365_, v___y_1366_, v___y_1367_, v___y_1368_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1378_; 
v_a_1371_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1373_ = v___x_1370_;
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1370_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1376_; 
if (v_isShared_1374_ == 0)
{
v___x_1376_ = v___x_1373_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1371_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1386_; 
v_a_1379_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1381_ = v___x_1370_;
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_a_1379_);
lean_dec(v___x_1370_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1384_; 
if (v_isShared_1382_ == 0)
{
v___x_1384_ = v___x_1381_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_a_1379_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg___boxed(lean_object* v_k_1387_, lean_object* v_allowLevelAssignments_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_, lean_object* v___y_1393_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1394_; lean_object* v_res_1395_; 
v_allowLevelAssignments_boxed_1394_ = lean_unbox(v_allowLevelAssignments_1388_);
v_res_1395_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg(v_k_1387_, v_allowLevelAssignments_boxed_1394_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_);
lean_dec(v___y_1392_);
lean_dec_ref(v___y_1391_);
lean_dec(v___y_1390_);
lean_dec_ref(v___y_1389_);
return v_res_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3(lean_object* v_00_u03b1_1396_, lean_object* v_k_1397_, uint8_t v_allowLevelAssignments_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_){
_start:
{
lean_object* v___x_1404_; 
v___x_1404_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg(v_k_1397_, v_allowLevelAssignments_1398_, v___y_1399_, v___y_1400_, v___y_1401_, v___y_1402_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___boxed(lean_object* v_00_u03b1_1405_, lean_object* v_k_1406_, lean_object* v_allowLevelAssignments_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
uint8_t v_allowLevelAssignments_boxed_1413_; lean_object* v_res_1414_; 
v_allowLevelAssignments_boxed_1413_ = lean_unbox(v_allowLevelAssignments_1407_);
v_res_1414_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3(v_00_u03b1_1405_, v_k_1406_, v_allowLevelAssignments_boxed_1413_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_);
lean_dec(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1(lean_object* v_as_1417_, size_t v_sz_1418_, size_t v_i_1419_, lean_object* v_b_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_){
_start:
{
lean_object* v_a_1427_; uint8_t v___x_1431_; 
v___x_1431_ = lean_usize_dec_lt(v_i_1419_, v_sz_1418_);
if (v___x_1431_ == 0)
{
lean_object* v___x_1432_; 
v___x_1432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1432_, 0, v_b_1420_);
return v___x_1432_;
}
else
{
lean_object* v_snd_1433_; lean_object* v___x_1435_; uint8_t v_isShared_1436_; uint8_t v_isSharedCheck_1595_; 
v_snd_1433_ = lean_ctor_get(v_b_1420_, 1);
v_isSharedCheck_1595_ = !lean_is_exclusive(v_b_1420_);
if (v_isSharedCheck_1595_ == 0)
{
lean_object* v_unused_1596_; 
v_unused_1596_ = lean_ctor_get(v_b_1420_, 0);
lean_dec(v_unused_1596_);
v___x_1435_ = v_b_1420_;
v_isShared_1436_ = v_isSharedCheck_1595_;
goto v_resetjp_1434_;
}
else
{
lean_inc(v_snd_1433_);
lean_dec(v_b_1420_);
v___x_1435_ = lean_box(0);
v_isShared_1436_ = v_isSharedCheck_1595_;
goto v_resetjp_1434_;
}
v_resetjp_1434_:
{
lean_object* v_array_1437_; lean_object* v_start_1438_; lean_object* v_stop_1439_; lean_object* v___x_1440_; uint8_t v___x_1441_; 
v_array_1437_ = lean_ctor_get(v_snd_1433_, 0);
v_start_1438_ = lean_ctor_get(v_snd_1433_, 1);
v_stop_1439_ = lean_ctor_get(v_snd_1433_, 2);
v___x_1440_ = lean_box(0);
v___x_1441_ = lean_nat_dec_lt(v_start_1438_, v_stop_1439_);
if (v___x_1441_ == 0)
{
lean_object* v___x_1443_; 
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 0, v___x_1440_);
v___x_1443_ = v___x_1435_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1440_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_snd_1433_);
v___x_1443_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
lean_object* v___x_1444_; 
v___x_1444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1443_);
return v___x_1444_;
}
}
else
{
lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1591_; 
lean_inc(v_stop_1439_);
lean_inc(v_start_1438_);
lean_inc_ref(v_array_1437_);
v_isSharedCheck_1591_ = !lean_is_exclusive(v_snd_1433_);
if (v_isSharedCheck_1591_ == 0)
{
lean_object* v_unused_1592_; lean_object* v_unused_1593_; lean_object* v_unused_1594_; 
v_unused_1592_ = lean_ctor_get(v_snd_1433_, 2);
lean_dec(v_unused_1592_);
v_unused_1593_ = lean_ctor_get(v_snd_1433_, 1);
lean_dec(v_unused_1593_);
v_unused_1594_ = lean_ctor_get(v_snd_1433_, 0);
lean_dec(v_unused_1594_);
v___x_1447_ = v_snd_1433_;
v_isShared_1448_ = v_isSharedCheck_1591_;
goto v_resetjp_1446_;
}
else
{
lean_dec(v_snd_1433_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1591_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1453_; 
v___x_1449_ = lean_array_fget(v_array_1437_, v_start_1438_);
v___x_1450_ = lean_unsigned_to_nat(1u);
v___x_1451_ = lean_nat_add(v_start_1438_, v___x_1450_);
lean_dec(v_start_1438_);
if (v_isShared_1448_ == 0)
{
lean_ctor_set(v___x_1447_, 1, v___x_1451_);
v___x_1453_ = v___x_1447_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_array_1437_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v___x_1451_);
lean_ctor_set(v_reuseFailAlloc_1590_, 2, v_stop_1439_);
v___x_1453_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
uint8_t v___x_1454_; 
v___x_1454_ = lean_unbox(v___x_1449_);
lean_dec(v___x_1449_);
if (v___x_1454_ == 0)
{
lean_object* v___x_1456_; 
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 1, v___x_1453_);
lean_ctor_set(v___x_1435_, 0, v___x_1440_);
v___x_1456_ = v___x_1435_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v___x_1440_);
lean_ctor_set(v_reuseFailAlloc_1457_, 1, v___x_1453_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
v_a_1427_ = v___x_1456_;
goto v___jp_1426_;
}
}
else
{
lean_object* v_a_1458_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; lean_object* v___x_1530_; 
v_a_1458_ = lean_array_uget_borrowed(v_as_1417_, v_i_1419_);
lean_inc(v___y_1424_);
lean_inc_ref(v___y_1423_);
lean_inc(v___y_1422_);
lean_inc_ref(v___y_1421_);
lean_inc(v_a_1458_);
v___x_1530_ = lean_infer_type(v_a_1458_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1532_; 
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1531_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1532_ = l_Lean_Meta_matchEq_x3f(v_a_1531_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_);
if (lean_obj_tag(v___x_1532_) == 0)
{
lean_object* v_a_1533_; 
v_a_1533_ = lean_ctor_get(v___x_1532_, 0);
lean_inc(v_a_1533_);
lean_dec_ref_known(v___x_1532_, 1);
if (lean_obj_tag(v_a_1533_) == 1)
{
lean_object* v_val_1534_; lean_object* v_snd_1535_; lean_object* v_fst_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1572_; 
v_val_1534_ = lean_ctor_get(v_a_1533_, 0);
lean_inc(v_val_1534_);
lean_dec_ref_known(v_a_1533_, 1);
v_snd_1535_ = lean_ctor_get(v_val_1534_, 1);
lean_inc(v_snd_1535_);
lean_dec(v_val_1534_);
v_fst_1536_ = lean_ctor_get(v_snd_1535_, 0);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_snd_1535_);
if (v_isSharedCheck_1572_ == 0)
{
lean_object* v_unused_1573_; 
v_unused_1573_ = lean_ctor_get(v_snd_1535_, 1);
lean_dec(v_unused_1573_);
v___x_1538_ = v_snd_1535_;
v_isShared_1539_ = v_isSharedCheck_1572_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_fst_1536_);
lean_dec(v_snd_1535_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1572_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Lean_Meta_mkEqRefl(v_fst_1536_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_);
if (lean_obj_tag(v___x_1540_) == 0)
{
lean_object* v_a_1541_; lean_object* v___x_1542_; 
v_a_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc(v_a_1541_);
lean_dec_ref_known(v___x_1540_, 1);
lean_inc(v_a_1458_);
v___x_1542_ = l_Lean_Meta_isExprDefEq(v_a_1458_, v_a_1541_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v_a_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1555_; 
v_a_1543_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1555_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1545_ = v___x_1542_;
v_isShared_1546_ = v_isSharedCheck_1555_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_a_1543_);
lean_dec(v___x_1542_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1555_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
uint8_t v___x_1547_; 
v___x_1547_ = lean_unbox(v_a_1543_);
lean_dec(v_a_1543_);
if (v___x_1547_ == 0)
{
lean_object* v___x_1548_; lean_object* v___x_1550_; 
lean_del_object(v___x_1435_);
v___x_1548_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___closed__0));
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 1, v___x_1453_);
lean_ctor_set(v___x_1538_, 0, v___x_1548_);
v___x_1550_ = v___x_1538_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1548_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v___x_1453_);
v___x_1550_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
lean_object* v___x_1552_; 
if (v_isShared_1546_ == 0)
{
lean_ctor_set(v___x_1545_, 0, v___x_1550_);
v___x_1552_ = v___x_1545_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v___x_1550_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
}
else
{
lean_del_object(v___x_1545_);
lean_del_object(v___x_1538_);
v___y_1460_ = v___y_1421_;
v___y_1461_ = v___y_1422_;
v___y_1462_ = v___y_1423_;
v___y_1463_ = v___y_1424_;
goto v___jp_1459_;
}
}
}
else
{
lean_object* v_a_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1563_; 
lean_del_object(v___x_1538_);
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1556_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1558_ = v___x_1542_;
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_a_1556_);
lean_dec(v___x_1542_);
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
else
{
lean_object* v_a_1564_; lean_object* v___x_1566_; uint8_t v_isShared_1567_; uint8_t v_isSharedCheck_1571_; 
lean_del_object(v___x_1538_);
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1564_ = lean_ctor_get(v___x_1540_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1566_ = v___x_1540_;
v_isShared_1567_ = v_isSharedCheck_1571_;
goto v_resetjp_1565_;
}
else
{
lean_inc(v_a_1564_);
lean_dec(v___x_1540_);
v___x_1566_ = lean_box(0);
v_isShared_1567_ = v_isSharedCheck_1571_;
goto v_resetjp_1565_;
}
v_resetjp_1565_:
{
lean_object* v___x_1569_; 
if (v_isShared_1567_ == 0)
{
v___x_1569_ = v___x_1566_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v_a_1564_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
}
}
else
{
lean_dec(v_a_1533_);
v___y_1460_ = v___y_1421_;
v___y_1461_ = v___y_1422_;
v___y_1462_ = v___y_1423_;
v___y_1463_ = v___y_1424_;
goto v___jp_1459_;
}
}
else
{
lean_object* v_a_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1581_; 
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1574_ = lean_ctor_get(v___x_1532_, 0);
v_isSharedCheck_1581_ = !lean_is_exclusive(v___x_1532_);
if (v_isSharedCheck_1581_ == 0)
{
v___x_1576_ = v___x_1532_;
v_isShared_1577_ = v_isSharedCheck_1581_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_a_1574_);
lean_dec(v___x_1532_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1581_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v___x_1579_; 
if (v_isShared_1577_ == 0)
{
v___x_1579_ = v___x_1576_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v_a_1574_);
v___x_1579_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
return v___x_1579_;
}
}
}
}
else
{
lean_object* v_a_1582_; lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1589_; 
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1582_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1589_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1584_ = v___x_1530_;
v_isShared_1585_ = v_isSharedCheck_1589_;
goto v_resetjp_1583_;
}
else
{
lean_inc(v_a_1582_);
lean_dec(v___x_1530_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1589_;
goto v_resetjp_1583_;
}
v_resetjp_1583_:
{
lean_object* v___x_1587_; 
if (v_isShared_1585_ == 0)
{
v___x_1587_ = v___x_1584_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_a_1582_);
v___x_1587_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
return v___x_1587_;
}
}
}
v___jp_1459_:
{
lean_object* v___x_1464_; 
lean_inc(v___y_1463_);
lean_inc_ref(v___y_1462_);
lean_inc(v___y_1461_);
lean_inc_ref(v___y_1460_);
lean_inc(v_a_1458_);
v___x_1464_ = lean_infer_type(v_a_1458_, v___y_1460_, v___y_1461_, v___y_1462_, v___y_1463_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1466_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
lean_inc(v_a_1465_);
lean_dec_ref_known(v___x_1464_, 1);
v___x_1466_ = l_Lean_Meta_matchHEq_x3f(v_a_1465_, v___y_1460_, v___y_1461_, v___y_1462_, v___y_1463_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v_a_1467_; 
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1467_);
lean_dec_ref_known(v___x_1466_, 1);
if (lean_obj_tag(v_a_1467_) == 1)
{
lean_object* v_val_1468_; lean_object* v_snd_1469_; lean_object* v_fst_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1509_; 
lean_del_object(v___x_1435_);
v_val_1468_ = lean_ctor_get(v_a_1467_, 0);
lean_inc(v_val_1468_);
lean_dec_ref_known(v_a_1467_, 1);
v_snd_1469_ = lean_ctor_get(v_val_1468_, 1);
lean_inc(v_snd_1469_);
lean_dec(v_val_1468_);
v_fst_1470_ = lean_ctor_get(v_snd_1469_, 0);
v_isSharedCheck_1509_ = !lean_is_exclusive(v_snd_1469_);
if (v_isSharedCheck_1509_ == 0)
{
lean_object* v_unused_1510_; 
v_unused_1510_ = lean_ctor_get(v_snd_1469_, 1);
lean_dec(v_unused_1510_);
v___x_1472_ = v_snd_1469_;
v_isShared_1473_ = v_isSharedCheck_1509_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_fst_1470_);
lean_dec(v_snd_1469_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1509_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1474_; 
v___x_1474_ = l_Lean_Meta_mkHEqRefl(v_fst_1470_, v___y_1460_, v___y_1461_, v___y_1462_, v___y_1463_);
if (lean_obj_tag(v___x_1474_) == 0)
{
lean_object* v_a_1475_; lean_object* v___x_1476_; 
v_a_1475_ = lean_ctor_get(v___x_1474_, 0);
lean_inc(v_a_1475_);
lean_dec_ref_known(v___x_1474_, 1);
lean_inc(v_a_1458_);
v___x_1476_ = l_Lean_Meta_isExprDefEq(v_a_1458_, v_a_1475_, v___y_1460_, v___y_1461_, v___y_1462_, v___y_1463_);
if (lean_obj_tag(v___x_1476_) == 0)
{
lean_object* v_a_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1492_; 
v_a_1477_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1492_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1479_ = v___x_1476_;
v_isShared_1480_ = v_isSharedCheck_1492_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_a_1477_);
lean_dec(v___x_1476_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1492_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
uint8_t v___x_1481_; 
v___x_1481_ = lean_unbox(v_a_1477_);
lean_dec(v_a_1477_);
if (v___x_1481_ == 0)
{
lean_object* v___x_1482_; lean_object* v___x_1484_; 
v___x_1482_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___closed__0));
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v___x_1453_);
lean_ctor_set(v___x_1472_, 0, v___x_1482_);
v___x_1484_ = v___x_1472_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v___x_1482_);
lean_ctor_set(v_reuseFailAlloc_1488_, 1, v___x_1453_);
v___x_1484_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
lean_object* v___x_1486_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v___x_1484_);
v___x_1486_ = v___x_1479_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v___x_1484_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
else
{
lean_object* v___x_1490_; 
lean_del_object(v___x_1479_);
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 1, v___x_1453_);
lean_ctor_set(v___x_1472_, 0, v___x_1440_);
v___x_1490_ = v___x_1472_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v___x_1440_);
lean_ctor_set(v_reuseFailAlloc_1491_, 1, v___x_1453_);
v___x_1490_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
v_a_1427_ = v___x_1490_;
goto v___jp_1426_;
}
}
}
}
else
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1500_; 
lean_del_object(v___x_1472_);
lean_dec_ref(v___x_1453_);
v_a_1493_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1495_ = v___x_1476_;
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1476_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1498_; 
if (v_isShared_1496_ == 0)
{
v___x_1498_ = v___x_1495_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_a_1493_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
}
}
else
{
lean_object* v_a_1501_; lean_object* v___x_1503_; uint8_t v_isShared_1504_; uint8_t v_isSharedCheck_1508_; 
lean_del_object(v___x_1472_);
lean_dec_ref(v___x_1453_);
v_a_1501_ = lean_ctor_get(v___x_1474_, 0);
v_isSharedCheck_1508_ = !lean_is_exclusive(v___x_1474_);
if (v_isSharedCheck_1508_ == 0)
{
v___x_1503_ = v___x_1474_;
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
else
{
lean_inc(v_a_1501_);
lean_dec(v___x_1474_);
v___x_1503_ = lean_box(0);
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
v_resetjp_1502_:
{
lean_object* v___x_1506_; 
if (v_isShared_1504_ == 0)
{
v___x_1506_ = v___x_1503_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v_a_1501_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
}
}
else
{
lean_object* v___x_1512_; 
lean_dec(v_a_1467_);
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 1, v___x_1453_);
lean_ctor_set(v___x_1435_, 0, v___x_1440_);
v___x_1512_ = v___x_1435_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v___x_1440_);
lean_ctor_set(v_reuseFailAlloc_1513_, 1, v___x_1453_);
v___x_1512_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
v_a_1427_ = v___x_1512_;
goto v___jp_1426_;
}
}
}
else
{
lean_object* v_a_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1514_ = lean_ctor_get(v___x_1466_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1516_ = v___x_1466_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_a_1514_);
lean_dec(v___x_1466_);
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
lean_object* v_a_1522_; lean_object* v___x_1524_; uint8_t v_isShared_1525_; uint8_t v_isSharedCheck_1529_; 
lean_dec_ref(v___x_1453_);
lean_del_object(v___x_1435_);
v_a_1522_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1529_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1529_ == 0)
{
v___x_1524_ = v___x_1464_;
v_isShared_1525_ = v_isSharedCheck_1529_;
goto v_resetjp_1523_;
}
else
{
lean_inc(v_a_1522_);
lean_dec(v___x_1464_);
v___x_1524_ = lean_box(0);
v_isShared_1525_ = v_isSharedCheck_1529_;
goto v_resetjp_1523_;
}
v_resetjp_1523_:
{
lean_object* v___x_1527_; 
if (v_isShared_1525_ == 0)
{
v___x_1527_ = v___x_1524_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v_a_1522_);
v___x_1527_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
return v___x_1527_;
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
v___jp_1426_:
{
size_t v___x_1428_; size_t v___x_1429_; 
v___x_1428_ = ((size_t)1ULL);
v___x_1429_ = lean_usize_add(v_i_1419_, v___x_1428_);
v_i_1419_ = v___x_1429_;
v_b_1420_ = v_a_1427_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1___boxed(lean_object* v_as_1597_, lean_object* v_sz_1598_, lean_object* v_i_1599_, lean_object* v_b_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_){
_start:
{
size_t v_sz_boxed_1606_; size_t v_i_boxed_1607_; lean_object* v_res_1608_; 
v_sz_boxed_1606_ = lean_unbox_usize(v_sz_1598_);
lean_dec(v_sz_1598_);
v_i_boxed_1607_ = lean_unbox_usize(v_i_1599_);
lean_dec(v_i_1599_);
v_res_1608_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1(v_as_1597_, v_sz_boxed_1606_, v_i_boxed_1607_, v_b_1600_, v___y_1601_, v___y_1602_, v___y_1603_, v___y_1604_);
lean_dec(v___y_1604_);
lean_dec_ref(v___y_1603_);
lean_dec(v___y_1602_);
lean_dec_ref(v___y_1601_);
lean_dec_ref(v_as_1597_);
return v_res_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0(lean_object* v___x_1609_, uint8_t v___x_1610_, lean_object* v_localDecl_1611_, lean_object* v_mvarId_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_){
_start:
{
lean_object* v___x_1618_; 
lean_inc_ref(v___x_1609_);
v___x_1618_ = l_Lean_Meta_forallMetaTelescope(v___x_1609_, v___x_1610_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_);
if (lean_obj_tag(v___x_1618_) == 0)
{
lean_object* v_a_1619_; lean_object* v_fst_1620_; lean_object* v___x_1622_; uint8_t v_isShared_1623_; uint8_t v_isSharedCheck_1709_; 
v_a_1619_ = lean_ctor_get(v___x_1618_, 0);
lean_inc(v_a_1619_);
lean_dec_ref_known(v___x_1618_, 1);
v_fst_1620_ = lean_ctor_get(v_a_1619_, 0);
v_isSharedCheck_1709_ = !lean_is_exclusive(v_a_1619_);
if (v_isSharedCheck_1709_ == 0)
{
lean_object* v_unused_1710_; 
v_unused_1710_ = lean_ctor_get(v_a_1619_, 1);
lean_dec(v_unused_1710_);
v___x_1622_ = v_a_1619_;
v_isShared_1623_ = v_isSharedCheck_1709_;
goto v_resetjp_1621_;
}
else
{
lean_inc(v_fst_1620_);
lean_dec(v_a_1619_);
v___x_1622_ = lean_box(0);
v_isShared_1623_ = v_isSharedCheck_1709_;
goto v_resetjp_1621_;
}
v_resetjp_1621_:
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1630_; 
v___x_1624_ = l_Lean_Meta_mkGenDiseqMask(v___x_1609_);
lean_dec_ref(v___x_1609_);
v___x_1625_ = lean_unsigned_to_nat(0u);
v___x_1626_ = lean_array_get_size(v___x_1624_);
v___x_1627_ = l_Array_toSubarray___redArg(v___x_1624_, v___x_1625_, v___x_1626_);
v___x_1628_ = lean_box(0);
if (v_isShared_1623_ == 0)
{
lean_ctor_set(v___x_1622_, 1, v___x_1627_);
lean_ctor_set(v___x_1622_, 0, v___x_1628_);
v___x_1630_ = v___x_1622_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v___x_1628_);
lean_ctor_set(v_reuseFailAlloc_1708_, 1, v___x_1627_);
v___x_1630_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
size_t v_sz_1631_; size_t v___x_1632_; lean_object* v___x_1633_; 
v_sz_1631_ = lean_array_size(v_fst_1620_);
v___x_1632_ = ((size_t)0ULL);
v___x_1633_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__1(v_fst_1620_, v_sz_1631_, v___x_1632_, v___x_1630_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v_a_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1699_; 
v_a_1634_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1636_ = v___x_1633_;
v_isShared_1637_ = v_isSharedCheck_1699_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_a_1634_);
lean_dec(v___x_1633_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1699_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v_fst_1638_; 
v_fst_1638_ = lean_ctor_get(v_a_1634_, 0);
lean_inc(v_fst_1638_);
lean_dec(v_a_1634_);
if (lean_obj_tag(v_fst_1638_) == 0)
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v_a_1642_; lean_object* v___x_1644_; uint8_t v_isShared_1645_; uint8_t v_isSharedCheck_1694_; 
lean_del_object(v___x_1636_);
v___x_1639_ = l_Lean_LocalDecl_toExpr(v_localDecl_1611_);
v___x_1640_ = l_Lean_mkAppN(v___x_1639_, v_fst_1620_);
lean_dec(v_fst_1620_);
v___x_1641_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v___x_1640_, v___y_1614_);
v_a_1642_ = lean_ctor_get(v___x_1641_, 0);
v_isSharedCheck_1694_ = !lean_is_exclusive(v___x_1641_);
if (v_isSharedCheck_1694_ == 0)
{
v___x_1644_ = v___x_1641_;
v_isShared_1645_ = v_isSharedCheck_1694_;
goto v_resetjp_1643_;
}
else
{
lean_inc(v_a_1642_);
lean_dec(v___x_1641_);
v___x_1644_ = lean_box(0);
v_isShared_1645_ = v_isSharedCheck_1694_;
goto v_resetjp_1643_;
}
v_resetjp_1643_:
{
lean_object* v___x_1646_; 
lean_inc(v_a_1642_);
v___x_1646_ = l_Lean_Meta_hasAssignableMVar(v_a_1642_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_);
if (lean_obj_tag(v___x_1646_) == 0)
{
lean_object* v_a_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1685_; 
v_a_1647_ = lean_ctor_get(v___x_1646_, 0);
v_isSharedCheck_1685_ = !lean_is_exclusive(v___x_1646_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1649_ = v___x_1646_;
v_isShared_1650_ = v_isSharedCheck_1685_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_a_1647_);
lean_dec(v___x_1646_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1685_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
uint8_t v___x_1651_; 
v___x_1651_ = lean_unbox(v_a_1647_);
lean_dec(v_a_1647_);
if (v___x_1651_ == 0)
{
lean_object* v___x_1652_; 
lean_del_object(v___x_1649_);
v___x_1652_ = l_Lean_MVarId_getType(v_mvarId_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_);
if (lean_obj_tag(v___x_1652_) == 0)
{
lean_object* v_a_1653_; lean_object* v___x_1654_; 
v_a_1653_ = lean_ctor_get(v___x_1652_, 0);
lean_inc(v_a_1653_);
lean_dec_ref_known(v___x_1652_, 1);
v___x_1654_ = l_Lean_Meta_mkFalseElim(v_a_1653_, v_a_1642_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_);
if (lean_obj_tag(v___x_1654_) == 0)
{
lean_object* v_a_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1665_; 
v_a_1655_ = lean_ctor_get(v___x_1654_, 0);
v_isSharedCheck_1665_ = !lean_is_exclusive(v___x_1654_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1657_ = v___x_1654_;
v_isShared_1658_ = v_isSharedCheck_1665_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_a_1655_);
lean_dec(v___x_1654_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1665_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v___x_1660_; 
if (v_isShared_1645_ == 0)
{
lean_ctor_set_tag(v___x_1644_, 1);
lean_ctor_set(v___x_1644_, 0, v_a_1655_);
v___x_1660_ = v___x_1644_;
goto v_reusejp_1659_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v_a_1655_);
v___x_1660_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1659_;
}
v_reusejp_1659_:
{
lean_object* v___x_1662_; 
if (v_isShared_1658_ == 0)
{
lean_ctor_set(v___x_1657_, 0, v___x_1660_);
v___x_1662_ = v___x_1657_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v___x_1660_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
else
{
lean_object* v_a_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1673_; 
lean_del_object(v___x_1644_);
v_a_1666_ = lean_ctor_get(v___x_1654_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v___x_1654_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1668_ = v___x_1654_;
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_a_1666_);
lean_dec(v___x_1654_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1671_; 
if (v_isShared_1669_ == 0)
{
v___x_1671_ = v___x_1668_;
goto v_reusejp_1670_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_a_1666_);
v___x_1671_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1670_;
}
v_reusejp_1670_:
{
return v___x_1671_;
}
}
}
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1681_; 
lean_del_object(v___x_1644_);
lean_dec(v_a_1642_);
v_a_1674_ = lean_ctor_get(v___x_1652_, 0);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1652_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1676_ = v___x_1652_;
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1652_);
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
else
{
lean_object* v___x_1683_; 
lean_del_object(v___x_1644_);
lean_dec(v_a_1642_);
lean_dec(v_mvarId_1612_);
if (v_isShared_1650_ == 0)
{
lean_ctor_set(v___x_1649_, 0, v___x_1628_);
v___x_1683_ = v___x_1649_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v___x_1628_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
}
else
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
lean_del_object(v___x_1644_);
lean_dec(v_a_1642_);
lean_dec(v_mvarId_1612_);
v_a_1686_ = lean_ctor_get(v___x_1646_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1646_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1688_ = v___x_1646_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1646_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_a_1686_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
}
else
{
lean_object* v_val_1695_; lean_object* v___x_1697_; 
lean_dec(v_fst_1620_);
lean_dec(v_mvarId_1612_);
lean_dec_ref(v_localDecl_1611_);
v_val_1695_ = lean_ctor_get(v_fst_1638_, 0);
lean_inc(v_val_1695_);
lean_dec_ref_known(v_fst_1638_, 1);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 0, v_val_1695_);
v___x_1697_ = v___x_1636_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v_val_1695_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
}
else
{
lean_object* v_a_1700_; lean_object* v___x_1702_; uint8_t v_isShared_1703_; uint8_t v_isSharedCheck_1707_; 
lean_dec(v_fst_1620_);
lean_dec(v_mvarId_1612_);
lean_dec_ref(v_localDecl_1611_);
v_a_1700_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1707_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1707_ == 0)
{
v___x_1702_ = v___x_1633_;
v_isShared_1703_ = v_isSharedCheck_1707_;
goto v_resetjp_1701_;
}
else
{
lean_inc(v_a_1700_);
lean_dec(v___x_1633_);
v___x_1702_ = lean_box(0);
v_isShared_1703_ = v_isSharedCheck_1707_;
goto v_resetjp_1701_;
}
v_resetjp_1701_:
{
lean_object* v___x_1705_; 
if (v_isShared_1703_ == 0)
{
v___x_1705_ = v___x_1702_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v_a_1700_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
return v___x_1705_;
}
}
}
}
}
}
else
{
lean_object* v_a_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1718_; 
lean_dec(v_mvarId_1612_);
lean_dec_ref(v_localDecl_1611_);
lean_dec_ref(v___x_1609_);
v_a_1711_ = lean_ctor_get(v___x_1618_, 0);
v_isSharedCheck_1718_ = !lean_is_exclusive(v___x_1618_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1713_ = v___x_1618_;
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_a_1711_);
lean_dec(v___x_1618_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___x_1716_; 
if (v_isShared_1714_ == 0)
{
v___x_1716_ = v___x_1713_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v_a_1711_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0___boxed(lean_object* v___x_1719_, lean_object* v___x_1720_, lean_object* v_localDecl_1721_, lean_object* v_mvarId_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_, lean_object* v___y_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_){
_start:
{
uint8_t v___x_6078__boxed_1728_; lean_object* v_res_1729_; 
v___x_6078__boxed_1728_ = lean_unbox(v___x_1720_);
v_res_1729_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0(v___x_1719_, v___x_6078__boxed_1728_, v_localDecl_1721_, v_mvarId_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_);
lean_dec(v___y_1726_);
lean_dec_ref(v___y_1725_);
lean_dec(v___y_1724_);
lean_dec_ref(v___y_1723_);
return v_res_1729_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3(void){
_start:
{
lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1733_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__2));
v___x_1734_ = lean_unsigned_to_nat(2u);
v___x_1735_ = lean_unsigned_to_nat(120u);
v___x_1736_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__1));
v___x_1737_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__0));
v___x_1738_ = l_mkPanicMessageWithDecl(v___x_1737_, v___x_1736_, v___x_1735_, v___x_1734_, v___x_1733_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(lean_object* v_mvarId_1739_, lean_object* v_localDecl_1740_, lean_object* v_a_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_, lean_object* v_a_1744_){
_start:
{
lean_object* v___x_1746_; uint8_t v___x_1747_; 
v___x_1746_ = l_Lean_LocalDecl_type(v_localDecl_1740_);
lean_inc_ref(v___x_1746_);
v___x_1747_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_1746_);
if (v___x_1747_ == 0)
{
lean_object* v___x_1748_; lean_object* v___x_1749_; 
lean_dec_ref(v___x_1746_);
lean_dec_ref(v_localDecl_1740_);
lean_dec(v_mvarId_1739_);
v___x_1748_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3, &l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3_once, _init_l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___closed__3);
v___x_1749_ = l_panic___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__0(v___x_1748_, v_a_1741_, v_a_1742_, v_a_1743_, v_a_1744_);
return v___x_1749_;
}
else
{
uint8_t v___x_1750_; lean_object* v___x_1751_; lean_object* v___f_1752_; uint8_t v___x_1753_; lean_object* v___x_1754_; 
v___x_1750_ = 0;
v___x_1751_ = lean_box(v___x_1750_);
lean_inc(v_mvarId_1739_);
v___f_1752_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___lam__0___boxed), 9, 4);
lean_closure_set(v___f_1752_, 0, v___x_1746_);
lean_closure_set(v___f_1752_, 1, v___x_1751_);
lean_closure_set(v___f_1752_, 2, v_localDecl_1740_);
lean_closure_set(v___f_1752_, 3, v_mvarId_1739_);
v___x_1753_ = 0;
v___x_1754_ = l_Lean_Meta_withNewMCtxDepth___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__3___redArg(v___f_1752_, v___x_1753_, v_a_1741_, v_a_1742_, v_a_1743_, v_a_1744_);
if (lean_obj_tag(v___x_1754_) == 0)
{
lean_object* v_a_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1774_; 
v_a_1755_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1757_ = v___x_1754_;
v_isShared_1758_ = v_isSharedCheck_1774_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_a_1755_);
lean_dec(v___x_1754_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1774_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
if (lean_obj_tag(v_a_1755_) == 1)
{
lean_object* v_val_1759_; lean_object* v___x_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1768_; 
lean_del_object(v___x_1757_);
v_val_1759_ = lean_ctor_get(v_a_1755_, 0);
lean_inc(v_val_1759_);
lean_dec_ref_known(v_a_1755_, 1);
v___x_1760_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1739_, v_val_1759_, v_a_1742_);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1760_);
if (v_isSharedCheck_1768_ == 0)
{
lean_object* v_unused_1769_; 
v_unused_1769_ = lean_ctor_get(v___x_1760_, 0);
lean_dec(v_unused_1769_);
v___x_1762_ = v___x_1760_;
v_isShared_1763_ = v_isSharedCheck_1768_;
goto v_resetjp_1761_;
}
else
{
lean_dec(v___x_1760_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1768_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1764_ = lean_box(v___x_1747_);
if (v_isShared_1763_ == 0)
{
lean_ctor_set(v___x_1762_, 0, v___x_1764_);
v___x_1766_ = v___x_1762_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1764_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
else
{
lean_object* v___x_1770_; lean_object* v___x_1772_; 
lean_dec(v_a_1755_);
lean_dec(v_mvarId_1739_);
v___x_1770_ = lean_box(v___x_1753_);
if (v_isShared_1758_ == 0)
{
lean_ctor_set(v___x_1757_, 0, v___x_1770_);
v___x_1772_ = v___x_1757_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
}
else
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1782_; 
lean_dec(v_mvarId_1739_);
v_a_1775_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1777_ = v___x_1754_;
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1754_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_a_1775_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq___boxed(lean_object* v_mvarId_1783_, lean_object* v_localDecl_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(v_mvarId_1783_, v_localDecl_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_);
lean_dec(v_a_1788_);
lean_dec_ref(v_a_1787_);
lean_dec(v_a_1786_);
lean_dec_ref(v_a_1785_);
return v_res_1790_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6(void){
_start:
{
lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1802_ = lean_box(0);
v___x_1803_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__5));
v___x_1804_ = l_Lean_mkConst(v___x_1803_, v___x_1802_);
return v___x_1804_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7(void){
_start:
{
lean_object* v___x_1805_; lean_object* v_dummy_1806_; 
v___x_1805_ = lean_box(0);
v_dummy_1806_ = l_Lean_Expr_sort___override(v___x_1805_);
return v_dummy_1806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(lean_object* v_config_1807_, lean_object* v_mvarId_1808_, lean_object* v_as_1809_, size_t v_sz_1810_, size_t v_i_1811_, lean_object* v_b_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_){
_start:
{
uint8_t v___x_1818_; 
v___x_1818_ = lean_usize_dec_lt(v_i_1811_, v_sz_1810_);
if (v___x_1818_ == 0)
{
lean_object* v___x_1819_; 
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v___x_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1819_, 0, v_b_1812_);
return v___x_1819_;
}
else
{
lean_object* v_snd_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_2401_; 
v_snd_1820_ = lean_ctor_get(v_b_1812_, 1);
v_isSharedCheck_2401_ = !lean_is_exclusive(v_b_1812_);
if (v_isSharedCheck_2401_ == 0)
{
lean_object* v_unused_2402_; 
v_unused_2402_ = lean_ctor_get(v_b_1812_, 0);
lean_dec(v_unused_2402_);
v___x_1822_ = v_b_1812_;
v_isShared_1823_ = v_isSharedCheck_2401_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_snd_1820_);
lean_dec(v_b_1812_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_2401_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v_a_1825_; lean_object* v___x_1831_; lean_object* v_a_1833_; lean_object* v_a_1838_; 
v___x_1831_ = lean_box(0);
v_a_1838_ = lean_array_uget(v_as_1809_, v_i_1811_);
if (lean_obj_tag(v_a_1838_) == 0)
{
lean_del_object(v___x_1822_);
v_a_1833_ = v_snd_1820_;
goto v___jp_1832_;
}
else
{
lean_object* v_val_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_2400_; 
v_val_1839_ = lean_ctor_get(v_a_1838_, 0);
v_isSharedCheck_2400_ = !lean_is_exclusive(v_a_1838_);
if (v_isSharedCheck_2400_ == 0)
{
v___x_1841_ = v_a_1838_;
v_isShared_1842_ = v_isSharedCheck_2400_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_val_1839_);
lean_dec(v_a_1838_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_2400_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; uint8_t v___y_1846_; uint8_t v___y_1847_; lean_object* v___y_1848_; lean_object* v___y_1849_; lean_object* v___y_1850_; lean_object* v___y_1851_; uint8_t v___x_1871_; 
v___x_1843_ = lean_box(0);
v___x_1844_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__0));
v___x_1871_ = l_Lean_LocalDecl_isImplementationDetail(v_val_1839_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; uint8_t v___y_1874_; uint8_t v___y_1875_; lean_object* v___y_1876_; lean_object* v___y_1877_; lean_object* v___y_1878_; lean_object* v___y_1879_; uint8_t v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; uint8_t v___y_1901_; lean_object* v___y_1902_; lean_object* v_a_1903_; uint8_t v___y_1909_; lean_object* v___y_1910_; lean_object* v___y_1911_; lean_object* v___y_1912_; lean_object* v___y_1913_; uint8_t v___y_1914_; lean_object* v___y_1915_; lean_object* v___y_1916_; uint8_t v___y_1953_; uint8_t v_isHEq_1954_; lean_object* v___y_1955_; lean_object* v___y_1956_; lean_object* v___y_1957_; lean_object* v___y_1958_; uint8_t v_isEq_1996_; lean_object* v___y_1997_; lean_object* v___y_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; lean_object* v___y_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2203_; lean_object* v___y_2204_; lean_object* v___y_2205_; lean_object* v___y_2206_; lean_object* v___x_2337_; 
v___x_1872_ = l_Lean_LocalDecl_type(v_val_1839_);
lean_inc_ref(v___x_1872_);
v___x_2337_ = l_Lean_Meta_matchNot_x3f(v___x_1872_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_a_2338_; 
v_a_2338_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_a_2338_);
lean_dec_ref_known(v___x_2337_, 1);
if (lean_obj_tag(v_a_2338_) == 1)
{
lean_object* v_val_2339_; lean_object* v___x_2340_; 
v_val_2339_ = lean_ctor_get(v_a_2338_, 0);
lean_inc(v_val_2339_);
lean_dec_ref_known(v_a_2338_, 1);
v___x_2340_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_2339_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_2340_) == 0)
{
lean_object* v_a_2341_; 
v_a_2341_ = lean_ctor_get(v___x_2340_, 0);
lean_inc(v_a_2341_);
lean_dec_ref_known(v___x_2340_, 1);
if (lean_obj_tag(v_a_2341_) == 1)
{
lean_object* v_val_2342_; lean_object* v___x_2344_; uint8_t v_isShared_2345_; uint8_t v_isSharedCheck_2383_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec_ref(v_config_1807_);
v_val_2342_ = lean_ctor_get(v_a_2341_, 0);
v_isSharedCheck_2383_ = !lean_is_exclusive(v_a_2341_);
if (v_isSharedCheck_2383_ == 0)
{
v___x_2344_ = v_a_2341_;
v_isShared_2345_ = v_isSharedCheck_2383_;
goto v_resetjp_2343_;
}
else
{
lean_inc(v_val_2342_);
lean_dec(v_a_2341_);
v___x_2344_ = lean_box(0);
v_isShared_2345_ = v_isSharedCheck_2383_;
goto v_resetjp_2343_;
}
v_resetjp_2343_:
{
lean_object* v___x_2346_; 
lean_inc(v_mvarId_1808_);
v___x_2346_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_2346_) == 0)
{
lean_object* v_a_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v_a_2347_ = lean_ctor_get(v___x_2346_, 0);
lean_inc(v_a_2347_);
lean_dec_ref_known(v___x_2346_, 1);
v___x_2348_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_2349_ = l_Lean_mkFVar(v_val_2342_);
v___x_2350_ = l_Lean_Expr_app___override(v___x_2348_, v___x_2349_);
v___x_2351_ = l_Lean_Meta_mkFalseElim(v_a_2347_, v___x_2350_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2353_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
lean_inc(v_a_2352_);
lean_dec_ref_known(v___x_2351_, 1);
v___x_2353_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_2352_, v___y_1814_);
if (lean_obj_tag(v___x_2353_) == 0)
{
lean_object* v___x_2354_; lean_object* v___x_2356_; 
lean_dec_ref_known(v___x_2353_, 1);
v___x_2354_ = lean_box(v___x_1818_);
if (v_isShared_2345_ == 0)
{
lean_ctor_set(v___x_2344_, 0, v___x_2354_);
v___x_2356_ = v___x_2344_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v___x_2354_);
v___x_2356_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
lean_object* v___x_2357_; 
v___x_2357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2357_, 0, v___x_2356_);
lean_ctor_set(v___x_2357_, 1, v___x_1843_);
v_a_1825_ = v___x_2357_;
goto v___jp_1824_;
}
}
else
{
lean_object* v_a_2359_; lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2366_; 
lean_del_object(v___x_2344_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_2359_ = lean_ctor_get(v___x_2353_, 0);
v_isSharedCheck_2366_ = !lean_is_exclusive(v___x_2353_);
if (v_isSharedCheck_2366_ == 0)
{
v___x_2361_ = v___x_2353_;
v_isShared_2362_ = v_isSharedCheck_2366_;
goto v_resetjp_2360_;
}
else
{
lean_inc(v_a_2359_);
lean_dec(v___x_2353_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2366_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
lean_object* v___x_2364_; 
if (v_isShared_2362_ == 0)
{
v___x_2364_ = v___x_2361_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v_a_2359_);
v___x_2364_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
return v___x_2364_;
}
}
}
}
else
{
lean_object* v_a_2367_; lean_object* v___x_2369_; uint8_t v_isShared_2370_; uint8_t v_isSharedCheck_2374_; 
lean_del_object(v___x_2344_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2367_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2369_ = v___x_2351_;
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
else
{
lean_inc(v_a_2367_);
lean_dec(v___x_2351_);
v___x_2369_ = lean_box(0);
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
v_resetjp_2368_:
{
lean_object* v___x_2372_; 
if (v_isShared_2370_ == 0)
{
v___x_2372_ = v___x_2369_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_a_2367_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
}
else
{
lean_object* v_a_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2382_; 
lean_del_object(v___x_2344_);
lean_dec(v_val_2342_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2375_ = lean_ctor_get(v___x_2346_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v___x_2346_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2377_ = v___x_2346_;
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_a_2375_);
lean_dec(v___x_2346_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2382_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v___x_2380_; 
if (v_isShared_2378_ == 0)
{
v___x_2380_ = v___x_2377_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_a_2375_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
}
}
else
{
lean_dec(v_a_2341_);
v___y_2203_ = v___y_1813_;
v___y_2204_ = v___y_1814_;
v___y_2205_ = v___y_1815_;
v___y_2206_ = v___y_1816_;
goto v___jp_2202_;
}
}
else
{
lean_object* v_a_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2391_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2384_ = lean_ctor_get(v___x_2340_, 0);
v_isSharedCheck_2391_ = !lean_is_exclusive(v___x_2340_);
if (v_isSharedCheck_2391_ == 0)
{
v___x_2386_ = v___x_2340_;
v_isShared_2387_ = v_isSharedCheck_2391_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_a_2384_);
lean_dec(v___x_2340_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2391_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v___x_2389_; 
if (v_isShared_2387_ == 0)
{
v___x_2389_ = v___x_2386_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v_a_2384_);
v___x_2389_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
return v___x_2389_;
}
}
}
}
else
{
lean_dec(v_a_2338_);
v___y_2203_ = v___y_1813_;
v___y_2204_ = v___y_1814_;
v___y_2205_ = v___y_1815_;
v___y_2206_ = v___y_1816_;
goto v___jp_2202_;
}
}
else
{
lean_object* v_a_2392_; lean_object* v___x_2394_; uint8_t v_isShared_2395_; uint8_t v_isSharedCheck_2399_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2392_ = lean_ctor_get(v___x_2337_, 0);
v_isSharedCheck_2399_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2399_ == 0)
{
v___x_2394_ = v___x_2337_;
v_isShared_2395_ = v_isSharedCheck_2399_;
goto v_resetjp_2393_;
}
else
{
lean_inc(v_a_2392_);
lean_dec(v___x_2337_);
v___x_2394_ = lean_box(0);
v_isShared_2395_ = v_isSharedCheck_2399_;
goto v_resetjp_2393_;
}
v_resetjp_2393_:
{
lean_object* v___x_2397_; 
if (v_isShared_2395_ == 0)
{
v___x_2397_ = v___x_2394_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2398_; 
v_reuseFailAlloc_2398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2398_, 0, v_a_2392_);
v___x_2397_ = v_reuseFailAlloc_2398_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
return v___x_2397_;
}
}
}
v___jp_1873_:
{
uint8_t v_genDiseq_1880_; 
v_genDiseq_1880_ = lean_ctor_get_uint8(v_config_1807_, sizeof(void*)*1 + 2);
if (v_genDiseq_1880_ == 0)
{
lean_dec_ref(v___x_1872_);
v___y_1846_ = v___y_1874_;
v___y_1847_ = v___y_1875_;
v___y_1848_ = v___y_1876_;
v___y_1849_ = v___y_1877_;
v___y_1850_ = v___y_1878_;
v___y_1851_ = v___y_1879_;
goto v___jp_1845_;
}
else
{
uint8_t v___x_1881_; 
v___x_1881_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_1872_);
if (v___x_1881_ == 0)
{
v___y_1846_ = v___y_1874_;
v___y_1847_ = v___y_1875_;
v___y_1848_ = v___y_1876_;
v___y_1849_ = v___y_1877_;
v___y_1850_ = v___y_1878_;
v___y_1851_ = v___y_1879_;
goto v___jp_1845_;
}
else
{
lean_object* v___x_1882_; 
lean_inc(v_val_1839_);
lean_inc(v_mvarId_1808_);
v___x_1882_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(v_mvarId_1808_, v_val_1839_, v___y_1876_, v___y_1877_, v___y_1878_, v___y_1879_);
if (lean_obj_tag(v___x_1882_) == 0)
{
lean_object* v_a_1883_; uint8_t v___x_1884_; 
v_a_1883_ = lean_ctor_get(v___x_1882_, 0);
lean_inc(v_a_1883_);
lean_dec_ref_known(v___x_1882_, 1);
v___x_1884_ = lean_unbox(v_a_1883_);
lean_dec(v_a_1883_);
if (v___x_1884_ == 0)
{
v___y_1846_ = v___y_1874_;
v___y_1847_ = v___y_1875_;
v___y_1848_ = v___y_1876_;
v___y_1849_ = v___y_1877_;
v___y_1850_ = v___y_1878_;
v___y_1851_ = v___y_1879_;
goto v___jp_1845_;
}
else
{
lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v___x_1885_ = lean_box(v___x_1818_);
v___x_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1886_, 0, v___x_1885_);
v___x_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1887_, 0, v___x_1886_);
lean_ctor_set(v___x_1887_, 1, v___x_1843_);
v_a_1825_ = v___x_1887_;
goto v___jp_1824_;
}
}
else
{
lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1895_; 
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_1888_ = lean_ctor_get(v___x_1882_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1882_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1890_ = v___x_1882_;
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_dec(v___x_1882_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1893_; 
if (v_isShared_1891_ == 0)
{
v___x_1893_ = v___x_1890_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1888_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
}
}
v___jp_1896_:
{
uint8_t v___x_1904_; 
v___x_1904_ = l_Lean_Exception_isInterrupt(v_a_1903_);
if (v___x_1904_ == 0)
{
uint8_t v___x_1905_; 
lean_inc_ref(v_a_1903_);
v___x_1905_ = l_Lean_Exception_isRuntime(v_a_1903_);
if (v___x_1905_ == 0)
{
lean_dec_ref(v_a_1903_);
v___y_1874_ = v___y_1897_;
v___y_1875_ = v___y_1901_;
v___y_1876_ = v___y_1902_;
v___y_1877_ = v___y_1900_;
v___y_1878_ = v___y_1899_;
v___y_1879_ = v___y_1898_;
goto v___jp_1873_;
}
else
{
lean_object* v___x_1906_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v___x_1906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1906_, 0, v_a_1903_);
return v___x_1906_;
}
}
else
{
lean_object* v___x_1907_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v___x_1907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1907_, 0, v_a_1903_);
return v___x_1907_;
}
}
v___jp_1908_:
{
if (lean_obj_tag(v___y_1916_) == 0)
{
lean_object* v_a_1917_; lean_object* v___x_1918_; uint8_t v___x_1919_; 
v_a_1917_ = lean_ctor_get(v___y_1916_, 0);
lean_inc(v_a_1917_);
lean_dec_ref_known(v___y_1916_, 1);
v___x_1918_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3));
v___x_1919_ = l_Lean_Expr_isConstOf(v_a_1917_, v___x_1918_);
lean_dec(v_a_1917_);
if (v___x_1919_ == 0)
{
lean_dec_ref(v___y_1911_);
v___y_1874_ = v___y_1909_;
v___y_1875_ = v___y_1914_;
v___y_1876_ = v___y_1915_;
v___y_1877_ = v___y_1913_;
v___y_1878_ = v___y_1912_;
v___y_1879_ = v___y_1910_;
goto v___jp_1873_;
}
else
{
lean_object* v___x_1920_; 
lean_inc_ref(v___y_1911_);
v___x_1920_ = l_Lean_Meta_mkEqRefl(v___y_1911_, v___y_1915_, v___y_1913_, v___y_1912_, v___y_1910_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v___x_1922_; lean_object* v_dummy_1923_; lean_object* v_nargs_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_a_1921_);
lean_dec_ref_known(v___x_1920_, 1);
v___x_1922_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6);
v_dummy_1923_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7);
v_nargs_1924_ = l_Lean_Expr_getAppNumArgs(v___y_1911_);
lean_inc(v_nargs_1924_);
v___x_1925_ = lean_mk_array(v_nargs_1924_, v_dummy_1923_);
v___x_1926_ = lean_unsigned_to_nat(1u);
v___x_1927_ = lean_nat_sub(v_nargs_1924_, v___x_1926_);
lean_dec(v_nargs_1924_);
v___x_1928_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_1911_, v___x_1925_, v___x_1927_);
v___x_1929_ = lean_array_push(v___x_1928_, v_a_1921_);
v___x_1930_ = l_Lean_mkAppN(v___x_1922_, v___x_1929_);
lean_dec_ref(v___x_1929_);
lean_inc(v_mvarId_1808_);
v___x_1931_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_1915_, v___y_1913_, v___y_1912_, v___y_1910_);
if (lean_obj_tag(v___x_1931_) == 0)
{
lean_object* v_a_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; 
v_a_1932_ = lean_ctor_get(v___x_1931_, 0);
lean_inc(v_a_1932_);
lean_dec_ref_known(v___x_1931_, 1);
lean_inc(v_val_1839_);
v___x_1933_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_1934_ = l_Lean_Meta_mkAbsurd(v_a_1932_, v___x_1933_, v___x_1930_, v___y_1915_, v___y_1913_, v___y_1912_, v___y_1910_);
if (lean_obj_tag(v___x_1934_) == 0)
{
lean_object* v_a_1935_; lean_object* v___x_1936_; 
v_a_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1935_);
lean_dec_ref_known(v___x_1934_, 1);
lean_inc(v_mvarId_1808_);
v___x_1936_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_1935_, v___y_1913_);
if (lean_obj_tag(v___x_1936_) == 0)
{
lean_object* v___x_1938_; uint8_t v_isShared_1939_; uint8_t v_isSharedCheck_1945_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_isSharedCheck_1945_ = !lean_is_exclusive(v___x_1936_);
if (v_isSharedCheck_1945_ == 0)
{
lean_object* v_unused_1946_; 
v_unused_1946_ = lean_ctor_get(v___x_1936_, 0);
lean_dec(v_unused_1946_);
v___x_1938_ = v___x_1936_;
v_isShared_1939_ = v_isSharedCheck_1945_;
goto v_resetjp_1937_;
}
else
{
lean_dec(v___x_1936_);
v___x_1938_ = lean_box(0);
v_isShared_1939_ = v_isSharedCheck_1945_;
goto v_resetjp_1937_;
}
v_resetjp_1937_:
{
lean_object* v___x_1940_; lean_object* v___x_1942_; 
v___x_1940_ = lean_box(v___x_1818_);
if (v_isShared_1939_ == 0)
{
lean_ctor_set_tag(v___x_1938_, 1);
lean_ctor_set(v___x_1938_, 0, v___x_1940_);
v___x_1942_ = v___x_1938_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v___x_1940_);
v___x_1942_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
lean_object* v___x_1943_; 
v___x_1943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1943_, 0, v___x_1942_);
lean_ctor_set(v___x_1943_, 1, v___x_1843_);
v_a_1825_ = v___x_1943_;
goto v___jp_1824_;
}
}
}
else
{
lean_object* v_a_1947_; 
v_a_1947_ = lean_ctor_get(v___x_1936_, 0);
lean_inc(v_a_1947_);
lean_dec_ref_known(v___x_1936_, 1);
v___y_1897_ = v___y_1909_;
v___y_1898_ = v___y_1910_;
v___y_1899_ = v___y_1912_;
v___y_1900_ = v___y_1913_;
v___y_1901_ = v___y_1914_;
v___y_1902_ = v___y_1915_;
v_a_1903_ = v_a_1947_;
goto v___jp_1896_;
}
}
else
{
lean_object* v_a_1948_; 
v_a_1948_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1948_);
lean_dec_ref_known(v___x_1934_, 1);
v___y_1897_ = v___y_1909_;
v___y_1898_ = v___y_1910_;
v___y_1899_ = v___y_1912_;
v___y_1900_ = v___y_1913_;
v___y_1901_ = v___y_1914_;
v___y_1902_ = v___y_1915_;
v_a_1903_ = v_a_1948_;
goto v___jp_1896_;
}
}
else
{
lean_object* v_a_1949_; 
lean_dec_ref(v___x_1930_);
v_a_1949_ = lean_ctor_get(v___x_1931_, 0);
lean_inc(v_a_1949_);
lean_dec_ref_known(v___x_1931_, 1);
v___y_1897_ = v___y_1909_;
v___y_1898_ = v___y_1910_;
v___y_1899_ = v___y_1912_;
v___y_1900_ = v___y_1913_;
v___y_1901_ = v___y_1914_;
v___y_1902_ = v___y_1915_;
v_a_1903_ = v_a_1949_;
goto v___jp_1896_;
}
}
else
{
lean_object* v_a_1950_; 
lean_dec_ref(v___y_1911_);
v_a_1950_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1920_, 1);
v___y_1897_ = v___y_1909_;
v___y_1898_ = v___y_1910_;
v___y_1899_ = v___y_1912_;
v___y_1900_ = v___y_1913_;
v___y_1901_ = v___y_1914_;
v___y_1902_ = v___y_1915_;
v_a_1903_ = v_a_1950_;
goto v___jp_1896_;
}
}
}
else
{
lean_object* v_a_1951_; 
lean_dec_ref(v___y_1911_);
v_a_1951_ = lean_ctor_get(v___y_1916_, 0);
lean_inc(v_a_1951_);
lean_dec_ref_known(v___y_1916_, 1);
v___y_1897_ = v___y_1909_;
v___y_1898_ = v___y_1910_;
v___y_1899_ = v___y_1912_;
v___y_1900_ = v___y_1913_;
v___y_1901_ = v___y_1914_;
v___y_1902_ = v___y_1915_;
v_a_1903_ = v_a_1951_;
goto v___jp_1896_;
}
}
v___jp_1952_:
{
uint8_t v_useDecide_1959_; 
v_useDecide_1959_ = lean_ctor_get_uint8(v_config_1807_, sizeof(void*)*1);
if (v_useDecide_1959_ == 0)
{
v___y_1874_ = v_isHEq_1954_;
v___y_1875_ = v___y_1953_;
v___y_1876_ = v___y_1955_;
v___y_1877_ = v___y_1956_;
v___y_1878_ = v___y_1957_;
v___y_1879_ = v___y_1958_;
goto v___jp_1873_;
}
else
{
uint8_t v___x_1960_; 
v___x_1960_ = l_Lean_Expr_hasFVar(v___x_1872_);
if (v___x_1960_ == 0)
{
lean_object* v___x_1961_; 
lean_inc_ref(v___x_1872_);
v___x_1961_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v___x_1872_, v___y_1956_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; uint8_t v___x_1963_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
lean_inc(v_a_1962_);
lean_dec_ref_known(v___x_1961_, 1);
v___x_1963_ = l_Lean_Expr_hasMVar(v_a_1962_);
if (v___x_1963_ == 0)
{
uint8_t v___x_1964_; 
v___x_1964_ = l_Lean_Expr_hasFVar(v_a_1962_);
lean_dec(v_a_1962_);
if (v___x_1964_ == 0)
{
lean_object* v___x_1965_; 
lean_inc_ref(v___x_1872_);
v___x_1965_ = l_Lean_Meta_mkDecide(v___x_1872_, v___y_1955_, v___y_1956_, v___y_1957_, v___y_1958_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v___x_1967_; uint8_t v_transparency_1968_; uint8_t v___x_1969_; uint8_t v___x_1970_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
lean_dec_ref_known(v___x_1965_, 1);
v___x_1967_ = l_Lean_Meta_Context_config(v___y_1955_);
v_transparency_1968_ = lean_ctor_get_uint8(v___x_1967_, 9);
lean_dec_ref(v___x_1967_);
v___x_1969_ = 1;
v___x_1970_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_1968_, v___x_1969_);
if (v___x_1970_ == 0)
{
lean_object* v_keyedConfig_1971_; uint8_t v_trackZetaDelta_1972_; lean_object* v_zetaDeltaSet_1973_; lean_object* v_lctx_1974_; lean_object* v_localInstances_1975_; lean_object* v_defEqCtx_x3f_1976_; lean_object* v_synthPendingDepth_1977_; lean_object* v_customCanUnfoldPredicate_x3f_1978_; uint8_t v_univApprox_1979_; uint8_t v_inTypeClassResolution_1980_; uint8_t v_cacheInferType_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
v_keyedConfig_1971_ = lean_ctor_get(v___y_1955_, 0);
v_trackZetaDelta_1972_ = lean_ctor_get_uint8(v___y_1955_, sizeof(void*)*7);
v_zetaDeltaSet_1973_ = lean_ctor_get(v___y_1955_, 1);
v_lctx_1974_ = lean_ctor_get(v___y_1955_, 2);
v_localInstances_1975_ = lean_ctor_get(v___y_1955_, 3);
v_defEqCtx_x3f_1976_ = lean_ctor_get(v___y_1955_, 4);
v_synthPendingDepth_1977_ = lean_ctor_get(v___y_1955_, 5);
v_customCanUnfoldPredicate_x3f_1978_ = lean_ctor_get(v___y_1955_, 6);
v_univApprox_1979_ = lean_ctor_get_uint8(v___y_1955_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1980_ = lean_ctor_get_uint8(v___y_1955_, sizeof(void*)*7 + 2);
v_cacheInferType_1981_ = lean_ctor_get_uint8(v___y_1955_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_1971_);
v___x_1982_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_1969_, v_keyedConfig_1971_);
lean_inc(v_customCanUnfoldPredicate_x3f_1978_);
lean_inc(v_synthPendingDepth_1977_);
lean_inc(v_defEqCtx_x3f_1976_);
lean_inc_ref(v_localInstances_1975_);
lean_inc_ref(v_lctx_1974_);
lean_inc(v_zetaDeltaSet_1973_);
v___x_1983_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1983_, 0, v___x_1982_);
lean_ctor_set(v___x_1983_, 1, v_zetaDeltaSet_1973_);
lean_ctor_set(v___x_1983_, 2, v_lctx_1974_);
lean_ctor_set(v___x_1983_, 3, v_localInstances_1975_);
lean_ctor_set(v___x_1983_, 4, v_defEqCtx_x3f_1976_);
lean_ctor_set(v___x_1983_, 5, v_synthPendingDepth_1977_);
lean_ctor_set(v___x_1983_, 6, v_customCanUnfoldPredicate_x3f_1978_);
lean_ctor_set_uint8(v___x_1983_, sizeof(void*)*7, v_trackZetaDelta_1972_);
lean_ctor_set_uint8(v___x_1983_, sizeof(void*)*7 + 1, v_univApprox_1979_);
lean_ctor_set_uint8(v___x_1983_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1980_);
lean_ctor_set_uint8(v___x_1983_, sizeof(void*)*7 + 3, v_cacheInferType_1981_);
lean_inc(v___y_1958_);
lean_inc_ref(v___y_1957_);
lean_inc(v___y_1956_);
lean_inc(v_a_1966_);
v___x_1984_ = lean_whnf(v_a_1966_, v___x_1983_, v___y_1956_, v___y_1957_, v___y_1958_);
v___y_1909_ = v_isHEq_1954_;
v___y_1910_ = v___y_1958_;
v___y_1911_ = v_a_1966_;
v___y_1912_ = v___y_1957_;
v___y_1913_ = v___y_1956_;
v___y_1914_ = v___y_1953_;
v___y_1915_ = v___y_1955_;
v___y_1916_ = v___x_1984_;
goto v___jp_1908_;
}
else
{
lean_object* v___x_1985_; 
lean_inc(v___y_1958_);
lean_inc_ref(v___y_1957_);
lean_inc(v___y_1956_);
lean_inc_ref(v___y_1955_);
lean_inc(v_a_1966_);
v___x_1985_ = lean_whnf(v_a_1966_, v___y_1955_, v___y_1956_, v___y_1957_, v___y_1958_);
v___y_1909_ = v_isHEq_1954_;
v___y_1910_ = v___y_1958_;
v___y_1911_ = v_a_1966_;
v___y_1912_ = v___y_1957_;
v___y_1913_ = v___y_1956_;
v___y_1914_ = v___y_1953_;
v___y_1915_ = v___y_1955_;
v___y_1916_ = v___x_1985_;
goto v___jp_1908_;
}
}
else
{
lean_object* v_a_1986_; 
v_a_1986_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1986_);
lean_dec_ref_known(v___x_1965_, 1);
v___y_1897_ = v_isHEq_1954_;
v___y_1898_ = v___y_1958_;
v___y_1899_ = v___y_1957_;
v___y_1900_ = v___y_1956_;
v___y_1901_ = v___y_1953_;
v___y_1902_ = v___y_1955_;
v_a_1903_ = v_a_1986_;
goto v___jp_1896_;
}
}
else
{
v___y_1874_ = v_isHEq_1954_;
v___y_1875_ = v___y_1953_;
v___y_1876_ = v___y_1955_;
v___y_1877_ = v___y_1956_;
v___y_1878_ = v___y_1957_;
v___y_1879_ = v___y_1958_;
goto v___jp_1873_;
}
}
else
{
lean_dec(v_a_1962_);
v___y_1874_ = v_isHEq_1954_;
v___y_1875_ = v___y_1953_;
v___y_1876_ = v___y_1955_;
v___y_1877_ = v___y_1956_;
v___y_1878_ = v___y_1957_;
v___y_1879_ = v___y_1958_;
goto v___jp_1873_;
}
}
else
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1994_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_1987_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1989_ = v___x_1961_;
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1961_);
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
else
{
v___y_1874_ = v_isHEq_1954_;
v___y_1875_ = v___y_1953_;
v___y_1876_ = v___y_1955_;
v___y_1877_ = v___y_1956_;
v___y_1878_ = v___y_1957_;
v___y_1879_ = v___y_1958_;
goto v___jp_1873_;
}
}
}
v___jp_1995_:
{
lean_object* v___x_2001_; 
lean_inc_ref(v___x_1872_);
v___x_2001_ = l_Lean_Meta_matchHEq_x3f(v___x_1872_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2001_) == 0)
{
lean_object* v_a_2002_; 
v_a_2002_ = lean_ctor_get(v___x_2001_, 0);
lean_inc(v_a_2002_);
lean_dec_ref_known(v___x_2001_, 1);
if (lean_obj_tag(v_a_2002_) == 1)
{
lean_object* v_val_2003_; lean_object* v_snd_2004_; lean_object* v_snd_2005_; lean_object* v_fst_2006_; lean_object* v_fst_2007_; lean_object* v_fst_2008_; lean_object* v_snd_2009_; lean_object* v___x_2011_; uint8_t v_isShared_2012_; uint8_t v_isSharedCheck_2102_; 
v_val_2003_ = lean_ctor_get(v_a_2002_, 0);
lean_inc(v_val_2003_);
lean_dec_ref_known(v_a_2002_, 1);
v_snd_2004_ = lean_ctor_get(v_val_2003_, 1);
lean_inc(v_snd_2004_);
v_snd_2005_ = lean_ctor_get(v_snd_2004_, 1);
lean_inc(v_snd_2005_);
v_fst_2006_ = lean_ctor_get(v_val_2003_, 0);
lean_inc(v_fst_2006_);
lean_dec(v_val_2003_);
v_fst_2007_ = lean_ctor_get(v_snd_2004_, 0);
lean_inc(v_fst_2007_);
lean_dec(v_snd_2004_);
v_fst_2008_ = lean_ctor_get(v_snd_2005_, 0);
v_snd_2009_ = lean_ctor_get(v_snd_2005_, 1);
v_isSharedCheck_2102_ = !lean_is_exclusive(v_snd_2005_);
if (v_isSharedCheck_2102_ == 0)
{
v___x_2011_ = v_snd_2005_;
v_isShared_2012_ = v_isSharedCheck_2102_;
goto v_resetjp_2010_;
}
else
{
lean_inc(v_snd_2009_);
lean_inc(v_fst_2008_);
lean_dec(v_snd_2005_);
v___x_2011_ = lean_box(0);
v_isShared_2012_ = v_isSharedCheck_2102_;
goto v_resetjp_2010_;
}
v_resetjp_2010_:
{
lean_object* v___x_2013_; 
v___x_2013_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2007_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2013_) == 0)
{
lean_object* v_a_2014_; 
v_a_2014_ = lean_ctor_get(v___x_2013_, 0);
lean_inc(v_a_2014_);
lean_dec_ref_known(v___x_2013_, 1);
if (lean_obj_tag(v_a_2014_) == 1)
{
lean_object* v_val_2015_; lean_object* v___x_2016_; 
v_val_2015_ = lean_ctor_get(v_a_2014_, 0);
lean_inc(v_val_2015_);
lean_dec_ref_known(v_a_2014_, 1);
v___x_2016_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2009_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_object* v_a_2017_; 
v_a_2017_ = lean_ctor_get(v___x_2016_, 0);
lean_inc(v_a_2017_);
lean_dec_ref_known(v___x_2016_, 1);
if (lean_obj_tag(v_a_2017_) == 1)
{
lean_object* v_toConstantVal_2018_; lean_object* v_val_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2085_; 
v_toConstantVal_2018_ = lean_ctor_get(v_val_2015_, 0);
lean_inc_ref(v_toConstantVal_2018_);
lean_dec(v_val_2015_);
v_val_2019_ = lean_ctor_get(v_a_2017_, 0);
v_isSharedCheck_2085_ = !lean_is_exclusive(v_a_2017_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2021_ = v_a_2017_;
v_isShared_2022_ = v_isSharedCheck_2085_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_val_2019_);
lean_dec(v_a_2017_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2085_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v_toConstantVal_2023_; lean_object* v_name_2024_; lean_object* v_name_2025_; uint8_t v___x_2026_; 
v_toConstantVal_2023_ = lean_ctor_get(v_val_2019_, 0);
lean_inc_ref(v_toConstantVal_2023_);
lean_dec(v_val_2019_);
v_name_2024_ = lean_ctor_get(v_toConstantVal_2018_, 0);
lean_inc(v_name_2024_);
lean_dec_ref(v_toConstantVal_2018_);
v_name_2025_ = lean_ctor_get(v_toConstantVal_2023_, 0);
lean_inc(v_name_2025_);
lean_dec_ref(v_toConstantVal_2023_);
v___x_2026_ = lean_name_eq(v_name_2024_, v_name_2025_);
lean_dec(v_name_2025_);
lean_dec(v_name_2024_);
if (v___x_2026_ == 0)
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Lean_Meta_isExprDefEq(v_fst_2006_, v_fst_2008_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2027_) == 0)
{
lean_object* v_a_2028_; uint8_t v___x_2029_; 
v_a_2028_ = lean_ctor_get(v___x_2027_, 0);
lean_inc(v_a_2028_);
lean_dec_ref_known(v___x_2027_, 1);
v___x_2029_ = lean_unbox(v_a_2028_);
lean_dec(v_a_2028_);
if (v___x_2029_ == 0)
{
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
v___y_1953_ = v_isEq_1996_;
v_isHEq_1954_ = v___x_1818_;
v___y_1955_ = v___y_1997_;
v___y_1956_ = v___y_1998_;
v___y_1957_ = v___y_1999_;
v___y_1958_ = v___y_2000_;
goto v___jp_1952_;
}
else
{
lean_object* v___x_2030_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec_ref(v_config_1807_);
lean_inc(v_mvarId_1808_);
v___x_2030_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2030_) == 0)
{
lean_object* v_a_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; 
v_a_2031_ = lean_ctor_get(v___x_2030_, 0);
lean_inc(v_a_2031_);
lean_dec_ref_known(v___x_2030_, 1);
v___x_2032_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_2033_ = l_Lean_Meta_mkEqOfHEq(v___x_2032_, v___x_1818_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2033_) == 0)
{
lean_object* v_a_2034_; lean_object* v___x_2035_; 
v_a_2034_ = lean_ctor_get(v___x_2033_, 0);
lean_inc(v_a_2034_);
lean_dec_ref_known(v___x_2033_, 1);
v___x_2035_ = l_Lean_Meta_mkNoConfusion(v_a_2031_, v_a_2034_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_);
if (lean_obj_tag(v___x_2035_) == 0)
{
lean_object* v_a_2036_; lean_object* v___x_2037_; 
v_a_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_2035_, 1);
v___x_2037_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_2036_, v___y_1998_);
if (lean_obj_tag(v___x_2037_) == 0)
{
lean_object* v___x_2038_; lean_object* v___x_2040_; 
lean_dec_ref_known(v___x_2037_, 1);
v___x_2038_ = lean_box(v___x_1818_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 0, v___x_2038_);
v___x_2040_ = v___x_2021_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v___x_2038_);
v___x_2040_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
lean_object* v___x_2042_; 
if (v_isShared_2012_ == 0)
{
lean_ctor_set(v___x_2011_, 1, v___x_1843_);
lean_ctor_set(v___x_2011_, 0, v___x_2040_);
v___x_2042_ = v___x_2011_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v___x_2040_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v___x_1843_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
v_a_1825_ = v___x_2042_;
goto v___jp_1824_;
}
}
}
else
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2052_; 
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_2045_ = lean_ctor_get(v___x_2037_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2037_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2047_ = v___x_2037_;
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v___x_2037_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
lean_object* v___x_2050_; 
if (v_isShared_2048_ == 0)
{
v___x_2050_ = v___x_2047_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_a_2045_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
else
{
lean_object* v_a_2053_; lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2060_; 
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2053_ = lean_ctor_get(v___x_2035_, 0);
v_isSharedCheck_2060_ = !lean_is_exclusive(v___x_2035_);
if (v_isSharedCheck_2060_ == 0)
{
v___x_2055_ = v___x_2035_;
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
else
{
lean_inc(v_a_2053_);
lean_dec(v___x_2035_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v___x_2058_; 
if (v_isShared_2056_ == 0)
{
v___x_2058_ = v___x_2055_;
goto v_reusejp_2057_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v_a_2053_);
v___x_2058_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2057_;
}
v_reusejp_2057_:
{
return v___x_2058_;
}
}
}
}
else
{
lean_object* v_a_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2068_; 
lean_dec(v_a_2031_);
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2061_ = lean_ctor_get(v___x_2033_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2033_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2063_ = v___x_2033_;
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_a_2061_);
lean_dec(v___x_2033_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v___x_2066_; 
if (v_isShared_2064_ == 0)
{
v___x_2066_ = v___x_2063_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v_a_2061_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
}
else
{
lean_object* v_a_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2076_; 
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2069_ = lean_ctor_get(v___x_2030_, 0);
v_isSharedCheck_2076_ = !lean_is_exclusive(v___x_2030_);
if (v_isSharedCheck_2076_ == 0)
{
v___x_2071_ = v___x_2030_;
v_isShared_2072_ = v_isSharedCheck_2076_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_a_2069_);
lean_dec(v___x_2030_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2076_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
lean_object* v___x_2074_; 
if (v_isShared_2072_ == 0)
{
v___x_2074_ = v___x_2071_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v_a_2069_);
v___x_2074_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
return v___x_2074_;
}
}
}
}
}
else
{
lean_object* v_a_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2084_; 
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2077_ = lean_ctor_get(v___x_2027_, 0);
v_isSharedCheck_2084_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2084_ == 0)
{
v___x_2079_ = v___x_2027_;
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_a_2077_);
lean_dec(v___x_2027_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2082_; 
if (v_isShared_2080_ == 0)
{
v___x_2082_ = v___x_2079_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_a_2077_);
v___x_2082_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
return v___x_2082_;
}
}
}
}
else
{
lean_del_object(v___x_2021_);
lean_del_object(v___x_2011_);
lean_dec(v_fst_2008_);
lean_dec(v_fst_2006_);
v___y_1953_ = v_isEq_1996_;
v_isHEq_1954_ = v___x_1818_;
v___y_1955_ = v___y_1997_;
v___y_1956_ = v___y_1998_;
v___y_1957_ = v___y_1999_;
v___y_1958_ = v___y_2000_;
goto v___jp_1952_;
}
}
}
else
{
lean_dec(v_a_2017_);
lean_dec(v_val_2015_);
lean_del_object(v___x_2011_);
lean_dec(v_fst_2008_);
lean_dec(v_fst_2006_);
v___y_1953_ = v_isEq_1996_;
v_isHEq_1954_ = v___x_1818_;
v___y_1955_ = v___y_1997_;
v___y_1956_ = v___y_1998_;
v___y_1957_ = v___y_1999_;
v___y_1958_ = v___y_2000_;
goto v___jp_1952_;
}
}
else
{
lean_object* v_a_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2093_; 
lean_dec(v_val_2015_);
lean_del_object(v___x_2011_);
lean_dec(v_fst_2008_);
lean_dec(v_fst_2006_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2086_ = lean_ctor_get(v___x_2016_, 0);
v_isSharedCheck_2093_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2093_ == 0)
{
v___x_2088_ = v___x_2016_;
v_isShared_2089_ = v_isSharedCheck_2093_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_a_2086_);
lean_dec(v___x_2016_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2093_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v___x_2091_; 
if (v_isShared_2089_ == 0)
{
v___x_2091_ = v___x_2088_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2092_; 
v_reuseFailAlloc_2092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2092_, 0, v_a_2086_);
v___x_2091_ = v_reuseFailAlloc_2092_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
return v___x_2091_;
}
}
}
}
else
{
lean_dec(v_a_2014_);
lean_del_object(v___x_2011_);
lean_dec(v_snd_2009_);
lean_dec(v_fst_2008_);
lean_dec(v_fst_2006_);
v___y_1953_ = v_isEq_1996_;
v_isHEq_1954_ = v___x_1818_;
v___y_1955_ = v___y_1997_;
v___y_1956_ = v___y_1998_;
v___y_1957_ = v___y_1999_;
v___y_1958_ = v___y_2000_;
goto v___jp_1952_;
}
}
else
{
lean_object* v_a_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2101_; 
lean_del_object(v___x_2011_);
lean_dec(v_snd_2009_);
lean_dec(v_fst_2008_);
lean_dec(v_fst_2006_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2094_ = lean_ctor_get(v___x_2013_, 0);
v_isSharedCheck_2101_ = !lean_is_exclusive(v___x_2013_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2096_ = v___x_2013_;
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_a_2094_);
lean_dec(v___x_2013_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2099_; 
if (v_isShared_2097_ == 0)
{
v___x_2099_ = v___x_2096_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v_a_2094_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
}
}
}
else
{
lean_dec(v_a_2002_);
v___y_1953_ = v_isEq_1996_;
v_isHEq_1954_ = v___x_1871_;
v___y_1955_ = v___y_1997_;
v___y_1956_ = v___y_1998_;
v___y_1957_ = v___y_1999_;
v___y_1958_ = v___y_2000_;
goto v___jp_1952_;
}
}
else
{
lean_object* v_a_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2110_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2103_ = lean_ctor_get(v___x_2001_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2001_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2105_ = v___x_2001_;
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_a_2103_);
lean_dec(v___x_2001_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2108_; 
if (v_isShared_2106_ == 0)
{
v___x_2108_ = v___x_2105_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_a_2103_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
}
}
v___jp_2111_:
{
lean_object* v___x_2116_; 
lean_inc_ref(v___x_1872_);
v___x_2116_ = l_Lean_Meta_matchEq_x3f(v___x_1872_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v_a_2117_; 
v_a_2117_ = lean_ctor_get(v___x_2116_, 0);
lean_inc(v_a_2117_);
lean_dec_ref_known(v___x_2116_, 1);
if (lean_obj_tag(v_a_2117_) == 1)
{
lean_object* v_val_2118_; lean_object* v_snd_2119_; lean_object* v_fst_2120_; lean_object* v_snd_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2193_; 
v_val_2118_ = lean_ctor_get(v_a_2117_, 0);
lean_inc(v_val_2118_);
lean_dec_ref_known(v_a_2117_, 1);
v_snd_2119_ = lean_ctor_get(v_val_2118_, 1);
lean_inc(v_snd_2119_);
lean_dec(v_val_2118_);
v_fst_2120_ = lean_ctor_get(v_snd_2119_, 0);
v_snd_2121_ = lean_ctor_get(v_snd_2119_, 1);
v_isSharedCheck_2193_ = !lean_is_exclusive(v_snd_2119_);
if (v_isSharedCheck_2193_ == 0)
{
v___x_2123_ = v_snd_2119_;
v_isShared_2124_ = v_isSharedCheck_2193_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_snd_2121_);
lean_inc(v_fst_2120_);
lean_dec(v_snd_2119_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2193_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2125_; 
v___x_2125_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2120_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_);
if (lean_obj_tag(v___x_2125_) == 0)
{
lean_object* v_a_2126_; 
v_a_2126_ = lean_ctor_get(v___x_2125_, 0);
lean_inc(v_a_2126_);
lean_dec_ref_known(v___x_2125_, 1);
if (lean_obj_tag(v_a_2126_) == 1)
{
lean_object* v_val_2127_; lean_object* v___x_2128_; 
v_val_2127_ = lean_ctor_get(v_a_2126_, 0);
lean_inc(v_val_2127_);
lean_dec_ref_known(v_a_2126_, 1);
v___x_2128_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2121_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_a_2129_; 
v_a_2129_ = lean_ctor_get(v___x_2128_, 0);
lean_inc(v_a_2129_);
lean_dec_ref_known(v___x_2128_, 1);
if (lean_obj_tag(v_a_2129_) == 1)
{
lean_object* v_toConstantVal_2130_; lean_object* v_val_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2176_; 
v_toConstantVal_2130_ = lean_ctor_get(v_val_2127_, 0);
lean_inc_ref(v_toConstantVal_2130_);
lean_dec(v_val_2127_);
v_val_2131_ = lean_ctor_get(v_a_2129_, 0);
v_isSharedCheck_2176_ = !lean_is_exclusive(v_a_2129_);
if (v_isSharedCheck_2176_ == 0)
{
v___x_2133_ = v_a_2129_;
v_isShared_2134_ = v_isSharedCheck_2176_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_val_2131_);
lean_dec(v_a_2129_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2176_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v_toConstantVal_2135_; lean_object* v_name_2136_; lean_object* v_name_2137_; uint8_t v___x_2138_; 
v_toConstantVal_2135_ = lean_ctor_get(v_val_2131_, 0);
lean_inc_ref(v_toConstantVal_2135_);
lean_dec(v_val_2131_);
v_name_2136_ = lean_ctor_get(v_toConstantVal_2130_, 0);
lean_inc(v_name_2136_);
lean_dec_ref(v_toConstantVal_2130_);
v_name_2137_ = lean_ctor_get(v_toConstantVal_2135_, 0);
lean_inc(v_name_2137_);
lean_dec_ref(v_toConstantVal_2135_);
v___x_2138_ = lean_name_eq(v_name_2136_, v_name_2137_);
lean_dec(v_name_2137_);
lean_dec(v_name_2136_);
if (v___x_2138_ == 0)
{
lean_object* v___x_2139_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec_ref(v_config_1807_);
lean_inc(v_mvarId_1808_);
v___x_2139_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_);
if (lean_obj_tag(v___x_2139_) == 0)
{
lean_object* v_a_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; 
v_a_2140_ = lean_ctor_get(v___x_2139_, 0);
lean_inc(v_a_2140_);
lean_dec_ref_known(v___x_2139_, 1);
v___x_2141_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_2142_ = l_Lean_Meta_mkNoConfusion(v_a_2140_, v___x_2141_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_);
if (lean_obj_tag(v___x_2142_) == 0)
{
lean_object* v_a_2143_; lean_object* v___x_2144_; 
v_a_2143_ = lean_ctor_get(v___x_2142_, 0);
lean_inc(v_a_2143_);
lean_dec_ref_known(v___x_2142_, 1);
v___x_2144_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_2143_, v___y_2113_);
if (lean_obj_tag(v___x_2144_) == 0)
{
lean_object* v___x_2145_; lean_object* v___x_2147_; 
lean_dec_ref_known(v___x_2144_, 1);
v___x_2145_ = lean_box(v___x_1818_);
if (v_isShared_2134_ == 0)
{
lean_ctor_set(v___x_2133_, 0, v___x_2145_);
v___x_2147_ = v___x_2133_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v___x_2145_);
v___x_2147_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
lean_object* v___x_2149_; 
if (v_isShared_2124_ == 0)
{
lean_ctor_set(v___x_2123_, 1, v___x_1843_);
lean_ctor_set(v___x_2123_, 0, v___x_2147_);
v___x_2149_ = v___x_2123_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v___x_2147_);
lean_ctor_set(v_reuseFailAlloc_2150_, 1, v___x_1843_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
v_a_1825_ = v___x_2149_;
goto v___jp_1824_;
}
}
}
else
{
lean_object* v_a_2152_; lean_object* v___x_2154_; uint8_t v_isShared_2155_; uint8_t v_isSharedCheck_2159_; 
lean_del_object(v___x_2133_);
lean_del_object(v___x_2123_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_2152_ = lean_ctor_get(v___x_2144_, 0);
v_isSharedCheck_2159_ = !lean_is_exclusive(v___x_2144_);
if (v_isSharedCheck_2159_ == 0)
{
v___x_2154_ = v___x_2144_;
v_isShared_2155_ = v_isSharedCheck_2159_;
goto v_resetjp_2153_;
}
else
{
lean_inc(v_a_2152_);
lean_dec(v___x_2144_);
v___x_2154_ = lean_box(0);
v_isShared_2155_ = v_isSharedCheck_2159_;
goto v_resetjp_2153_;
}
v_resetjp_2153_:
{
lean_object* v___x_2157_; 
if (v_isShared_2155_ == 0)
{
v___x_2157_ = v___x_2154_;
goto v_reusejp_2156_;
}
else
{
lean_object* v_reuseFailAlloc_2158_; 
v_reuseFailAlloc_2158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2158_, 0, v_a_2152_);
v___x_2157_ = v_reuseFailAlloc_2158_;
goto v_reusejp_2156_;
}
v_reusejp_2156_:
{
return v___x_2157_;
}
}
}
}
else
{
lean_object* v_a_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2167_; 
lean_del_object(v___x_2133_);
lean_del_object(v___x_2123_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2160_ = lean_ctor_get(v___x_2142_, 0);
v_isSharedCheck_2167_ = !lean_is_exclusive(v___x_2142_);
if (v_isSharedCheck_2167_ == 0)
{
v___x_2162_ = v___x_2142_;
v_isShared_2163_ = v_isSharedCheck_2167_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_a_2160_);
lean_dec(v___x_2142_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2167_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
lean_object* v___x_2165_; 
if (v_isShared_2163_ == 0)
{
v___x_2165_ = v___x_2162_;
goto v_reusejp_2164_;
}
else
{
lean_object* v_reuseFailAlloc_2166_; 
v_reuseFailAlloc_2166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2166_, 0, v_a_2160_);
v___x_2165_ = v_reuseFailAlloc_2166_;
goto v_reusejp_2164_;
}
v_reusejp_2164_:
{
return v___x_2165_;
}
}
}
}
else
{
lean_object* v_a_2168_; lean_object* v___x_2170_; uint8_t v_isShared_2171_; uint8_t v_isSharedCheck_2175_; 
lean_del_object(v___x_2133_);
lean_del_object(v___x_2123_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2168_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2170_ = v___x_2139_;
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
else
{
lean_inc(v_a_2168_);
lean_dec(v___x_2139_);
v___x_2170_ = lean_box(0);
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
v_resetjp_2169_:
{
lean_object* v___x_2173_; 
if (v_isShared_2171_ == 0)
{
v___x_2173_ = v___x_2170_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_a_2168_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
}
}
}
}
else
{
lean_del_object(v___x_2133_);
lean_del_object(v___x_2123_);
v_isEq_1996_ = v___x_1818_;
v___y_1997_ = v___y_2112_;
v___y_1998_ = v___y_2113_;
v___y_1999_ = v___y_2114_;
v___y_2000_ = v___y_2115_;
goto v___jp_1995_;
}
}
}
else
{
lean_dec(v_a_2129_);
lean_dec(v_val_2127_);
lean_del_object(v___x_2123_);
v_isEq_1996_ = v___x_1818_;
v___y_1997_ = v___y_2112_;
v___y_1998_ = v___y_2113_;
v___y_1999_ = v___y_2114_;
v___y_2000_ = v___y_2115_;
goto v___jp_1995_;
}
}
else
{
lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2184_; 
lean_dec(v_val_2127_);
lean_del_object(v___x_2123_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2177_ = lean_ctor_get(v___x_2128_, 0);
v_isSharedCheck_2184_ = !lean_is_exclusive(v___x_2128_);
if (v_isSharedCheck_2184_ == 0)
{
v___x_2179_ = v___x_2128_;
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_dec(v___x_2128_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2184_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2182_; 
if (v_isShared_2180_ == 0)
{
v___x_2182_ = v___x_2179_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v_a_2177_);
v___x_2182_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
return v___x_2182_;
}
}
}
}
else
{
lean_dec(v_a_2126_);
lean_del_object(v___x_2123_);
lean_dec(v_snd_2121_);
v_isEq_1996_ = v___x_1818_;
v___y_1997_ = v___y_2112_;
v___y_1998_ = v___y_2113_;
v___y_1999_ = v___y_2114_;
v___y_2000_ = v___y_2115_;
goto v___jp_1995_;
}
}
else
{
lean_object* v_a_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2192_; 
lean_del_object(v___x_2123_);
lean_dec(v_snd_2121_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2185_ = lean_ctor_get(v___x_2125_, 0);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2125_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2187_ = v___x_2125_;
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_a_2185_);
lean_dec(v___x_2125_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2190_; 
if (v_isShared_2188_ == 0)
{
v___x_2190_ = v___x_2187_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v_a_2185_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
}
}
}
else
{
lean_dec(v_a_2117_);
v_isEq_1996_ = v___x_1871_;
v___y_1997_ = v___y_2112_;
v___y_1998_ = v___y_2113_;
v___y_1999_ = v___y_2114_;
v___y_2000_ = v___y_2115_;
goto v___jp_1995_;
}
}
else
{
lean_object* v_a_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2201_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2194_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2196_ = v___x_2116_;
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_a_2194_);
lean_dec(v___x_2116_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2199_; 
if (v_isShared_2197_ == 0)
{
v___x_2199_ = v___x_2196_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v_a_2194_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
return v___x_2199_;
}
}
}
}
v___jp_2202_:
{
lean_object* v___x_2207_; 
lean_inc_ref(v___x_1872_);
v___x_2207_ = l_Lean_refutableHasNotBit_x3f(v___x_1872_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2207_) == 0)
{
lean_object* v_a_2208_; 
v_a_2208_ = lean_ctor_get(v___x_2207_, 0);
lean_inc(v_a_2208_);
lean_dec_ref_known(v___x_2207_, 1);
if (lean_obj_tag(v_a_2208_) == 1)
{
lean_object* v_val_2209_; lean_object* v___x_2211_; uint8_t v_isShared_2212_; uint8_t v_isSharedCheck_2248_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec_ref(v_config_1807_);
v_val_2209_ = lean_ctor_get(v_a_2208_, 0);
v_isSharedCheck_2248_ = !lean_is_exclusive(v_a_2208_);
if (v_isSharedCheck_2248_ == 0)
{
v___x_2211_ = v_a_2208_;
v_isShared_2212_ = v_isSharedCheck_2248_;
goto v_resetjp_2210_;
}
else
{
lean_inc(v_val_2209_);
lean_dec(v_a_2208_);
v___x_2211_ = lean_box(0);
v_isShared_2212_ = v_isSharedCheck_2248_;
goto v_resetjp_2210_;
}
v_resetjp_2210_:
{
lean_object* v___x_2213_; 
lean_inc(v_mvarId_1808_);
v___x_2213_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2213_) == 0)
{
lean_object* v_a_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v_a_2214_ = lean_ctor_get(v___x_2213_, 0);
lean_inc(v_a_2214_);
lean_dec_ref_known(v___x_2213_, 1);
v___x_2215_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_2216_ = l_Lean_Meta_mkAbsurd(v_a_2214_, v_val_2209_, v___x_2215_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2216_) == 0)
{
lean_object* v_a_2217_; lean_object* v___x_2218_; 
v_a_2217_ = lean_ctor_get(v___x_2216_, 0);
lean_inc(v_a_2217_);
lean_dec_ref_known(v___x_2216_, 1);
v___x_2218_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_2217_, v___y_2204_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v___x_2219_; lean_object* v___x_2221_; 
lean_dec_ref_known(v___x_2218_, 1);
v___x_2219_ = lean_box(v___x_1818_);
if (v_isShared_2212_ == 0)
{
lean_ctor_set(v___x_2211_, 0, v___x_2219_);
v___x_2221_ = v___x_2211_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2219_);
v___x_2221_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
lean_object* v___x_2222_; 
v___x_2222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2221_);
lean_ctor_set(v___x_2222_, 1, v___x_1843_);
v_a_1825_ = v___x_2222_;
goto v___jp_1824_;
}
}
else
{
lean_object* v_a_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2231_; 
lean_del_object(v___x_2211_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_2224_ = lean_ctor_get(v___x_2218_, 0);
v_isSharedCheck_2231_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2226_ = v___x_2218_;
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_a_2224_);
lean_dec(v___x_2218_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
v_resetjp_2225_:
{
lean_object* v___x_2229_; 
if (v_isShared_2227_ == 0)
{
v___x_2229_ = v___x_2226_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_a_2224_);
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
lean_del_object(v___x_2211_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2232_ = lean_ctor_get(v___x_2216_, 0);
v_isSharedCheck_2239_ = !lean_is_exclusive(v___x_2216_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2234_ = v___x_2216_;
v_isShared_2235_ = v_isSharedCheck_2239_;
goto v_resetjp_2233_;
}
else
{
lean_inc(v_a_2232_);
lean_dec(v___x_2216_);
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
lean_del_object(v___x_2211_);
lean_dec(v_val_2209_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2240_ = lean_ctor_get(v___x_2213_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2213_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2213_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2213_);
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
else
{
lean_object* v___x_2249_; 
lean_dec(v_a_2208_);
lean_inc_ref(v___x_1872_);
v___x_2249_ = l_Lean_Meta_matchNe_x3f(v___x_1872_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2249_) == 0)
{
lean_object* v_a_2250_; 
v_a_2250_ = lean_ctor_get(v___x_2249_, 0);
lean_inc(v_a_2250_);
lean_dec_ref_known(v___x_2249_, 1);
if (lean_obj_tag(v_a_2250_) == 1)
{
lean_object* v_val_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2320_; 
v_val_2251_ = lean_ctor_get(v_a_2250_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v_a_2250_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2253_ = v_a_2250_;
v_isShared_2254_ = v_isSharedCheck_2320_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_val_2251_);
lean_dec(v_a_2250_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2320_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
lean_object* v_snd_2255_; lean_object* v_fst_2256_; lean_object* v_snd_2257_; lean_object* v___x_2259_; uint8_t v_isShared_2260_; uint8_t v_isSharedCheck_2319_; 
v_snd_2255_ = lean_ctor_get(v_val_2251_, 1);
lean_inc(v_snd_2255_);
lean_dec(v_val_2251_);
v_fst_2256_ = lean_ctor_get(v_snd_2255_, 0);
v_snd_2257_ = lean_ctor_get(v_snd_2255_, 1);
v_isSharedCheck_2319_ = !lean_is_exclusive(v_snd_2255_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2259_ = v_snd_2255_;
v_isShared_2260_ = v_isSharedCheck_2319_;
goto v_resetjp_2258_;
}
else
{
lean_inc(v_snd_2257_);
lean_inc(v_fst_2256_);
lean_dec(v_snd_2255_);
v___x_2259_ = lean_box(0);
v_isShared_2260_ = v_isSharedCheck_2319_;
goto v_resetjp_2258_;
}
v_resetjp_2258_:
{
lean_object* v___x_2261_; 
lean_inc(v_fst_2256_);
v___x_2261_ = l_Lean_Meta_isExprDefEq(v_fst_2256_, v_snd_2257_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2261_) == 0)
{
lean_object* v_a_2262_; uint8_t v___x_2263_; 
v_a_2262_ = lean_ctor_get(v___x_2261_, 0);
lean_inc(v_a_2262_);
lean_dec_ref_known(v___x_2261_, 1);
v___x_2263_ = lean_unbox(v_a_2262_);
lean_dec(v_a_2262_);
if (v___x_2263_ == 0)
{
lean_del_object(v___x_2259_);
lean_dec(v_fst_2256_);
lean_del_object(v___x_2253_);
v___y_2112_ = v___y_2203_;
v___y_2113_ = v___y_2204_;
v___y_2114_ = v___y_2205_;
v___y_2115_ = v___y_2206_;
goto v___jp_2111_;
}
else
{
lean_object* v___x_2264_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec_ref(v_config_1807_);
lean_inc(v_mvarId_1808_);
v___x_2264_ = l_Lean_MVarId_getType(v_mvarId_1808_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2264_) == 0)
{
lean_object* v_a_2265_; lean_object* v___x_2266_; 
v_a_2265_ = lean_ctor_get(v___x_2264_, 0);
lean_inc(v_a_2265_);
lean_dec_ref_known(v___x_2264_, 1);
v___x_2266_ = l_Lean_Meta_mkEqRefl(v_fst_2256_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2266_) == 0)
{
lean_object* v_a_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v_a_2267_ = lean_ctor_get(v___x_2266_, 0);
lean_inc(v_a_2267_);
lean_dec_ref_known(v___x_2266_, 1);
v___x_2268_ = l_Lean_LocalDecl_toExpr(v_val_1839_);
v___x_2269_ = l_Lean_Meta_mkAbsurd(v_a_2265_, v_a_2267_, v___x_2268_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
if (lean_obj_tag(v___x_2269_) == 0)
{
lean_object* v_a_2270_; lean_object* v___x_2271_; 
v_a_2270_ = lean_ctor_get(v___x_2269_, 0);
lean_inc(v_a_2270_);
lean_dec_ref_known(v___x_2269_, 1);
v___x_2271_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_1808_, v_a_2270_, v___y_2204_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v___x_2272_; lean_object* v___x_2274_; 
lean_dec_ref_known(v___x_2271_, 1);
v___x_2272_ = lean_box(v___x_1818_);
if (v_isShared_2254_ == 0)
{
lean_ctor_set(v___x_2253_, 0, v___x_2272_);
v___x_2274_ = v___x_2253_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2276_; 
if (v_isShared_2260_ == 0)
{
lean_ctor_set(v___x_2259_, 1, v___x_1843_);
lean_ctor_set(v___x_2259_, 0, v___x_2274_);
v___x_2276_ = v___x_2259_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v___x_2274_);
lean_ctor_set(v_reuseFailAlloc_2277_, 1, v___x_1843_);
v___x_2276_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
v_a_1825_ = v___x_2276_;
goto v___jp_1824_;
}
}
}
else
{
lean_object* v_a_2279_; lean_object* v___x_2281_; uint8_t v_isShared_2282_; uint8_t v_isSharedCheck_2286_; 
lean_del_object(v___x_2259_);
lean_del_object(v___x_2253_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_2279_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2286_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2286_ == 0)
{
v___x_2281_ = v___x_2271_;
v_isShared_2282_ = v_isSharedCheck_2286_;
goto v_resetjp_2280_;
}
else
{
lean_inc(v_a_2279_);
lean_dec(v___x_2271_);
v___x_2281_ = lean_box(0);
v_isShared_2282_ = v_isSharedCheck_2286_;
goto v_resetjp_2280_;
}
v_resetjp_2280_:
{
lean_object* v___x_2284_; 
if (v_isShared_2282_ == 0)
{
v___x_2284_ = v___x_2281_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2285_; 
v_reuseFailAlloc_2285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2285_, 0, v_a_2279_);
v___x_2284_ = v_reuseFailAlloc_2285_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
return v___x_2284_;
}
}
}
}
else
{
lean_object* v_a_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2294_; 
lean_del_object(v___x_2259_);
lean_del_object(v___x_2253_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2287_ = lean_ctor_get(v___x_2269_, 0);
v_isSharedCheck_2294_ = !lean_is_exclusive(v___x_2269_);
if (v_isSharedCheck_2294_ == 0)
{
v___x_2289_ = v___x_2269_;
v_isShared_2290_ = v_isSharedCheck_2294_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_a_2287_);
lean_dec(v___x_2269_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2294_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
lean_object* v___x_2292_; 
if (v_isShared_2290_ == 0)
{
v___x_2292_ = v___x_2289_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v_a_2287_);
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
else
{
lean_object* v_a_2295_; lean_object* v___x_2297_; uint8_t v_isShared_2298_; uint8_t v_isSharedCheck_2302_; 
lean_dec(v_a_2265_);
lean_del_object(v___x_2259_);
lean_del_object(v___x_2253_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2295_ = lean_ctor_get(v___x_2266_, 0);
v_isSharedCheck_2302_ = !lean_is_exclusive(v___x_2266_);
if (v_isSharedCheck_2302_ == 0)
{
v___x_2297_ = v___x_2266_;
v_isShared_2298_ = v_isSharedCheck_2302_;
goto v_resetjp_2296_;
}
else
{
lean_inc(v_a_2295_);
lean_dec(v___x_2266_);
v___x_2297_ = lean_box(0);
v_isShared_2298_ = v_isSharedCheck_2302_;
goto v_resetjp_2296_;
}
v_resetjp_2296_:
{
lean_object* v___x_2300_; 
if (v_isShared_2298_ == 0)
{
v___x_2300_ = v___x_2297_;
goto v_reusejp_2299_;
}
else
{
lean_object* v_reuseFailAlloc_2301_; 
v_reuseFailAlloc_2301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2301_, 0, v_a_2295_);
v___x_2300_ = v_reuseFailAlloc_2301_;
goto v_reusejp_2299_;
}
v_reusejp_2299_:
{
return v___x_2300_;
}
}
}
}
else
{
lean_object* v_a_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2310_; 
lean_del_object(v___x_2259_);
lean_dec(v_fst_2256_);
lean_del_object(v___x_2253_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
v_a_2303_ = lean_ctor_get(v___x_2264_, 0);
v_isSharedCheck_2310_ = !lean_is_exclusive(v___x_2264_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2305_ = v___x_2264_;
v_isShared_2306_ = v_isSharedCheck_2310_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_a_2303_);
lean_dec(v___x_2264_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2310_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v___x_2308_; 
if (v_isShared_2306_ == 0)
{
v___x_2308_ = v___x_2305_;
goto v_reusejp_2307_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v_a_2303_);
v___x_2308_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2307_;
}
v_reusejp_2307_:
{
return v___x_2308_;
}
}
}
}
}
else
{
lean_object* v_a_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2318_; 
lean_del_object(v___x_2259_);
lean_dec(v_fst_2256_);
lean_del_object(v___x_2253_);
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2311_ = lean_ctor_get(v___x_2261_, 0);
v_isSharedCheck_2318_ = !lean_is_exclusive(v___x_2261_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2313_ = v___x_2261_;
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_a_2311_);
lean_dec(v___x_2261_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2316_; 
if (v_isShared_2314_ == 0)
{
v___x_2316_ = v___x_2313_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_a_2311_);
v___x_2316_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
return v___x_2316_;
}
}
}
}
}
}
else
{
lean_dec(v_a_2250_);
v___y_2112_ = v___y_2203_;
v___y_2113_ = v___y_2204_;
v___y_2114_ = v___y_2205_;
v___y_2115_ = v___y_2206_;
goto v___jp_2111_;
}
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2328_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2321_ = lean_ctor_get(v___x_2249_, 0);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2249_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2323_ = v___x_2249_;
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2249_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2328_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2326_; 
if (v_isShared_2324_ == 0)
{
v___x_2326_ = v___x_2323_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v_a_2321_);
v___x_2326_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
return v___x_2326_;
}
}
}
}
}
else
{
lean_object* v_a_2329_; lean_object* v___x_2331_; uint8_t v_isShared_2332_; uint8_t v_isSharedCheck_2336_; 
lean_dec_ref(v___x_1872_);
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_2329_ = lean_ctor_get(v___x_2207_, 0);
v_isSharedCheck_2336_ = !lean_is_exclusive(v___x_2207_);
if (v_isSharedCheck_2336_ == 0)
{
v___x_2331_ = v___x_2207_;
v_isShared_2332_ = v_isSharedCheck_2336_;
goto v_resetjp_2330_;
}
else
{
lean_inc(v_a_2329_);
lean_dec(v___x_2207_);
v___x_2331_ = lean_box(0);
v_isShared_2332_ = v_isSharedCheck_2336_;
goto v_resetjp_2330_;
}
v_resetjp_2330_:
{
lean_object* v___x_2334_; 
if (v_isShared_2332_ == 0)
{
v___x_2334_ = v___x_2331_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v_a_2329_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
return v___x_2334_;
}
}
}
}
}
else
{
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_1833_ = v___x_1844_;
goto v___jp_1832_;
}
v___jp_1845_:
{
uint8_t v_emptyType_1852_; 
v_emptyType_1852_ = lean_ctor_get_uint8(v_config_1807_, sizeof(void*)*1 + 1);
if (v_emptyType_1852_ == 0)
{
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_1833_ = v___x_1844_;
goto v___jp_1832_;
}
else
{
if (v___y_1847_ == 0)
{
if (v___y_1846_ == 0)
{
lean_object* v_searchFuel_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v_searchFuel_1853_ = lean_ctor_get(v_config_1807_, 0);
v___x_1854_ = l_Lean_LocalDecl_fvarId(v_val_1839_);
lean_dec(v_val_1839_);
lean_inc(v_searchFuel_1853_);
lean_inc(v_mvarId_1808_);
v___x_1855_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(v_mvarId_1808_, v___x_1854_, v_searchFuel_1853_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v_a_1856_; uint8_t v___x_1857_; 
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_a_1856_);
lean_dec_ref_known(v___x_1855_, 1);
v___x_1857_ = lean_unbox(v_a_1856_);
lean_dec(v_a_1856_);
if (v___x_1857_ == 0)
{
lean_del_object(v___x_1841_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_1833_ = v___x_1844_;
goto v___jp_1832_;
}
else
{
lean_object* v___x_1858_; lean_object* v___x_1860_; 
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v___x_1858_ = lean_box(v___x_1818_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 0, v___x_1858_);
v___x_1860_ = v___x_1841_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v___x_1858_);
v___x_1860_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
lean_object* v___x_1861_; 
v___x_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
lean_ctor_set(v___x_1861_, 1, v___x_1843_);
v_a_1825_ = v___x_1861_;
goto v___jp_1824_;
}
}
}
else
{
lean_object* v_a_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1870_; 
lean_del_object(v___x_1841_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
lean_dec(v_mvarId_1808_);
lean_dec_ref(v_config_1807_);
v_a_1863_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1870_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1865_ = v___x_1855_;
v_isShared_1866_ = v_isSharedCheck_1870_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_a_1863_);
lean_dec(v___x_1855_);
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
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_1833_ = v___x_1844_;
goto v___jp_1832_;
}
}
else
{
lean_del_object(v___x_1841_);
lean_dec(v_val_1839_);
lean_del_object(v___x_1822_);
lean_dec(v_snd_1820_);
v_a_1833_ = v___x_1844_;
goto v___jp_1832_;
}
}
}
}
}
v___jp_1824_:
{
lean_object* v___x_1826_; lean_object* v___x_1828_; 
v___x_1826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1826_, 0, v_a_1825_);
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 0, v___x_1826_);
v___x_1828_ = v___x_1822_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1826_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v_snd_1820_);
v___x_1828_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
lean_object* v___x_1829_; 
v___x_1829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1828_);
return v___x_1829_;
}
}
v___jp_1832_:
{
lean_object* v___x_1834_; size_t v___x_1835_; size_t v___x_1836_; 
v___x_1834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1831_);
lean_ctor_set(v___x_1834_, 1, v_a_1833_);
v___x_1835_ = ((size_t)1ULL);
v___x_1836_ = lean_usize_add(v_i_1811_, v___x_1835_);
v_i_1811_ = v___x_1836_;
v_b_1812_ = v___x_1834_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___boxed(lean_object* v_config_2403_, lean_object* v_mvarId_2404_, lean_object* v_as_2405_, lean_object* v_sz_2406_, lean_object* v_i_2407_, lean_object* v_b_2408_, lean_object* v___y_2409_, lean_object* v___y_2410_, lean_object* v___y_2411_, lean_object* v___y_2412_, lean_object* v___y_2413_){
_start:
{
size_t v_sz_boxed_2414_; size_t v_i_boxed_2415_; lean_object* v_res_2416_; 
v_sz_boxed_2414_ = lean_unbox_usize(v_sz_2406_);
lean_dec(v_sz_2406_);
v_i_boxed_2415_ = lean_unbox_usize(v_i_2407_);
lean_dec(v_i_2407_);
v_res_2416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(v_config_2403_, v_mvarId_2404_, v_as_2405_, v_sz_boxed_2414_, v_i_boxed_2415_, v_b_2408_, v___y_2409_, v___y_2410_, v___y_2411_, v___y_2412_);
lean_dec(v___y_2412_);
lean_dec_ref(v___y_2411_);
lean_dec(v___y_2410_);
lean_dec_ref(v___y_2409_);
lean_dec_ref(v_as_2405_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(lean_object* v_config_2417_, lean_object* v_mvarId_2418_, lean_object* v_as_2419_, size_t v_sz_2420_, size_t v_i_2421_, lean_object* v_b_2422_, lean_object* v___y_2423_, lean_object* v___y_2424_, lean_object* v___y_2425_, lean_object* v___y_2426_){
_start:
{
uint8_t v___x_2428_; 
v___x_2428_ = lean_usize_dec_lt(v_i_2421_, v_sz_2420_);
if (v___x_2428_ == 0)
{
lean_object* v___x_2429_; 
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v___x_2429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2429_, 0, v_b_2422_);
return v___x_2429_;
}
else
{
lean_object* v_snd_2430_; lean_object* v___x_2432_; uint8_t v_isShared_2433_; uint8_t v_isSharedCheck_3011_; 
v_snd_2430_ = lean_ctor_get(v_b_2422_, 1);
v_isSharedCheck_3011_ = !lean_is_exclusive(v_b_2422_);
if (v_isSharedCheck_3011_ == 0)
{
lean_object* v_unused_3012_; 
v_unused_3012_ = lean_ctor_get(v_b_2422_, 0);
lean_dec(v_unused_3012_);
v___x_2432_ = v_b_2422_;
v_isShared_2433_ = v_isSharedCheck_3011_;
goto v_resetjp_2431_;
}
else
{
lean_inc(v_snd_2430_);
lean_dec(v_b_2422_);
v___x_2432_ = lean_box(0);
v_isShared_2433_ = v_isSharedCheck_3011_;
goto v_resetjp_2431_;
}
v_resetjp_2431_:
{
lean_object* v_a_2435_; lean_object* v___x_2441_; lean_object* v_a_2443_; lean_object* v_a_2448_; 
v___x_2441_ = lean_box(0);
v_a_2448_ = lean_array_uget(v_as_2419_, v_i_2421_);
if (lean_obj_tag(v_a_2448_) == 0)
{
lean_del_object(v___x_2432_);
v_a_2443_ = v_snd_2430_;
goto v___jp_2442_;
}
else
{
lean_object* v_val_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_3010_; 
v_val_2449_ = lean_ctor_get(v_a_2448_, 0);
v_isSharedCheck_3010_ = !lean_is_exclusive(v_a_2448_);
if (v_isSharedCheck_3010_ == 0)
{
v___x_2451_ = v_a_2448_;
v_isShared_2452_ = v_isSharedCheck_3010_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_val_2449_);
lean_dec(v_a_2448_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_3010_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v___x_2453_; lean_object* v___x_2454_; uint8_t v___y_2456_; uint8_t v___y_2457_; lean_object* v___y_2458_; lean_object* v___y_2459_; lean_object* v___y_2460_; lean_object* v___y_2461_; uint8_t v___x_2481_; 
v___x_2453_ = lean_box(0);
v___x_2454_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__0));
v___x_2481_ = l_Lean_LocalDecl_isImplementationDetail(v_val_2449_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; uint8_t v___y_2484_; uint8_t v___y_2485_; lean_object* v___y_2486_; lean_object* v___y_2487_; lean_object* v___y_2488_; lean_object* v___y_2489_; lean_object* v___y_2507_; uint8_t v___y_2508_; lean_object* v___y_2509_; lean_object* v___y_2510_; uint8_t v___y_2511_; lean_object* v___y_2512_; lean_object* v_a_2513_; lean_object* v___y_2519_; uint8_t v___y_2520_; lean_object* v___y_2521_; lean_object* v___y_2522_; lean_object* v___y_2523_; uint8_t v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2526_; uint8_t v___y_2563_; uint8_t v_isHEq_2564_; lean_object* v___y_2565_; lean_object* v___y_2566_; lean_object* v___y_2567_; lean_object* v___y_2568_; uint8_t v_isEq_2606_; lean_object* v___y_2607_; lean_object* v___y_2608_; lean_object* v___y_2609_; lean_object* v___y_2610_; lean_object* v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2813_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; lean_object* v___x_2947_; 
v___x_2482_ = l_Lean_LocalDecl_type(v_val_2449_);
lean_inc_ref(v___x_2482_);
v___x_2947_ = l_Lean_Meta_matchNot_x3f(v___x_2482_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_object* v_a_2948_; 
v_a_2948_ = lean_ctor_get(v___x_2947_, 0);
lean_inc(v_a_2948_);
lean_dec_ref_known(v___x_2947_, 1);
if (lean_obj_tag(v_a_2948_) == 1)
{
lean_object* v_val_2949_; lean_object* v___x_2950_; 
v_val_2949_ = lean_ctor_get(v_a_2948_, 0);
lean_inc(v_val_2949_);
lean_dec_ref_known(v_a_2948_, 1);
v___x_2950_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_2949_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v_a_2951_; 
v_a_2951_ = lean_ctor_get(v___x_2950_, 0);
lean_inc(v_a_2951_);
lean_dec_ref_known(v___x_2950_, 1);
if (lean_obj_tag(v_a_2951_) == 1)
{
lean_object* v_val_2952_; lean_object* v___x_2954_; uint8_t v_isShared_2955_; uint8_t v_isSharedCheck_2993_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec_ref(v_config_2417_);
v_val_2952_ = lean_ctor_get(v_a_2951_, 0);
v_isSharedCheck_2993_ = !lean_is_exclusive(v_a_2951_);
if (v_isSharedCheck_2993_ == 0)
{
v___x_2954_ = v_a_2951_;
v_isShared_2955_ = v_isSharedCheck_2993_;
goto v_resetjp_2953_;
}
else
{
lean_inc(v_val_2952_);
lean_dec(v_a_2951_);
v___x_2954_ = lean_box(0);
v_isShared_2955_ = v_isSharedCheck_2993_;
goto v_resetjp_2953_;
}
v_resetjp_2953_:
{
lean_object* v___x_2956_; 
lean_inc(v_mvarId_2418_);
v___x_2956_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_);
if (lean_obj_tag(v___x_2956_) == 0)
{
lean_object* v_a_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; 
v_a_2957_ = lean_ctor_get(v___x_2956_, 0);
lean_inc(v_a_2957_);
lean_dec_ref_known(v___x_2956_, 1);
v___x_2958_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2959_ = l_Lean_mkFVar(v_val_2952_);
v___x_2960_ = l_Lean_Expr_app___override(v___x_2958_, v___x_2959_);
v___x_2961_ = l_Lean_Meta_mkFalseElim(v_a_2957_, v___x_2960_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_);
if (lean_obj_tag(v___x_2961_) == 0)
{
lean_object* v_a_2962_; lean_object* v___x_2963_; 
v_a_2962_ = lean_ctor_get(v___x_2961_, 0);
lean_inc(v_a_2962_);
lean_dec_ref_known(v___x_2961_, 1);
v___x_2963_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2962_, v___y_2424_);
if (lean_obj_tag(v___x_2963_) == 0)
{
lean_object* v___x_2964_; lean_object* v___x_2966_; 
lean_dec_ref_known(v___x_2963_, 1);
v___x_2964_ = lean_box(v___x_2428_);
if (v_isShared_2955_ == 0)
{
lean_ctor_set(v___x_2954_, 0, v___x_2964_);
v___x_2966_ = v___x_2954_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v___x_2964_);
v___x_2966_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
lean_object* v___x_2967_; 
v___x_2967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2967_, 0, v___x_2966_);
lean_ctor_set(v___x_2967_, 1, v___x_2453_);
v_a_2435_ = v___x_2967_;
goto v___jp_2434_;
}
}
else
{
lean_object* v_a_2969_; lean_object* v___x_2971_; uint8_t v_isShared_2972_; uint8_t v_isSharedCheck_2976_; 
lean_del_object(v___x_2954_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2969_ = lean_ctor_get(v___x_2963_, 0);
v_isSharedCheck_2976_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_2976_ == 0)
{
v___x_2971_ = v___x_2963_;
v_isShared_2972_ = v_isSharedCheck_2976_;
goto v_resetjp_2970_;
}
else
{
lean_inc(v_a_2969_);
lean_dec(v___x_2963_);
v___x_2971_ = lean_box(0);
v_isShared_2972_ = v_isSharedCheck_2976_;
goto v_resetjp_2970_;
}
v_resetjp_2970_:
{
lean_object* v___x_2974_; 
if (v_isShared_2972_ == 0)
{
v___x_2974_ = v___x_2971_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2975_; 
v_reuseFailAlloc_2975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2975_, 0, v_a_2969_);
v___x_2974_ = v_reuseFailAlloc_2975_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
return v___x_2974_;
}
}
}
}
else
{
lean_object* v_a_2977_; lean_object* v___x_2979_; uint8_t v_isShared_2980_; uint8_t v_isSharedCheck_2984_; 
lean_del_object(v___x_2954_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2977_ = lean_ctor_get(v___x_2961_, 0);
v_isSharedCheck_2984_ = !lean_is_exclusive(v___x_2961_);
if (v_isSharedCheck_2984_ == 0)
{
v___x_2979_ = v___x_2961_;
v_isShared_2980_ = v_isSharedCheck_2984_;
goto v_resetjp_2978_;
}
else
{
lean_inc(v_a_2977_);
lean_dec(v___x_2961_);
v___x_2979_ = lean_box(0);
v_isShared_2980_ = v_isSharedCheck_2984_;
goto v_resetjp_2978_;
}
v_resetjp_2978_:
{
lean_object* v___x_2982_; 
if (v_isShared_2980_ == 0)
{
v___x_2982_ = v___x_2979_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2983_; 
v_reuseFailAlloc_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2983_, 0, v_a_2977_);
v___x_2982_ = v_reuseFailAlloc_2983_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
return v___x_2982_;
}
}
}
}
else
{
lean_object* v_a_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2992_; 
lean_del_object(v___x_2954_);
lean_dec(v_val_2952_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2985_ = lean_ctor_get(v___x_2956_, 0);
v_isSharedCheck_2992_ = !lean_is_exclusive(v___x_2956_);
if (v_isSharedCheck_2992_ == 0)
{
v___x_2987_ = v___x_2956_;
v_isShared_2988_ = v_isSharedCheck_2992_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_a_2985_);
lean_dec(v___x_2956_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_2992_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2990_; 
if (v_isShared_2988_ == 0)
{
v___x_2990_ = v___x_2987_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v_a_2985_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
}
}
}
else
{
lean_dec(v_a_2951_);
v___y_2813_ = v___y_2423_;
v___y_2814_ = v___y_2424_;
v___y_2815_ = v___y_2425_;
v___y_2816_ = v___y_2426_;
goto v___jp_2812_;
}
}
else
{
lean_object* v_a_2994_; lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3001_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2994_ = lean_ctor_get(v___x_2950_, 0);
v_isSharedCheck_3001_ = !lean_is_exclusive(v___x_2950_);
if (v_isSharedCheck_3001_ == 0)
{
v___x_2996_ = v___x_2950_;
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
else
{
lean_inc(v_a_2994_);
lean_dec(v___x_2950_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2999_; 
if (v_isShared_2997_ == 0)
{
v___x_2999_ = v___x_2996_;
goto v_reusejp_2998_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v_a_2994_);
v___x_2999_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2998_;
}
v_reusejp_2998_:
{
return v___x_2999_;
}
}
}
}
else
{
lean_dec(v_a_2948_);
v___y_2813_ = v___y_2423_;
v___y_2814_ = v___y_2424_;
v___y_2815_ = v___y_2425_;
v___y_2816_ = v___y_2426_;
goto v___jp_2812_;
}
}
else
{
lean_object* v_a_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3009_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_3002_ = lean_ctor_get(v___x_2947_, 0);
v_isSharedCheck_3009_ = !lean_is_exclusive(v___x_2947_);
if (v_isSharedCheck_3009_ == 0)
{
v___x_3004_ = v___x_2947_;
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_a_3002_);
lean_dec(v___x_2947_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v___x_3007_; 
if (v_isShared_3005_ == 0)
{
v___x_3007_ = v___x_3004_;
goto v_reusejp_3006_;
}
else
{
lean_object* v_reuseFailAlloc_3008_; 
v_reuseFailAlloc_3008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3008_, 0, v_a_3002_);
v___x_3007_ = v_reuseFailAlloc_3008_;
goto v_reusejp_3006_;
}
v_reusejp_3006_:
{
return v___x_3007_;
}
}
}
v___jp_2483_:
{
uint8_t v_genDiseq_2490_; 
v_genDiseq_2490_ = lean_ctor_get_uint8(v_config_2417_, sizeof(void*)*1 + 2);
if (v_genDiseq_2490_ == 0)
{
lean_dec_ref(v___x_2482_);
v___y_2456_ = v___y_2484_;
v___y_2457_ = v___y_2485_;
v___y_2458_ = v___y_2486_;
v___y_2459_ = v___y_2487_;
v___y_2460_ = v___y_2488_;
v___y_2461_ = v___y_2489_;
goto v___jp_2455_;
}
else
{
uint8_t v___x_2491_; 
v___x_2491_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_2482_);
if (v___x_2491_ == 0)
{
v___y_2456_ = v___y_2484_;
v___y_2457_ = v___y_2485_;
v___y_2458_ = v___y_2486_;
v___y_2459_ = v___y_2487_;
v___y_2460_ = v___y_2488_;
v___y_2461_ = v___y_2489_;
goto v___jp_2455_;
}
else
{
lean_object* v___x_2492_; 
lean_inc(v_val_2449_);
lean_inc(v_mvarId_2418_);
v___x_2492_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(v_mvarId_2418_, v_val_2449_, v___y_2486_, v___y_2487_, v___y_2488_, v___y_2489_);
if (lean_obj_tag(v___x_2492_) == 0)
{
lean_object* v_a_2493_; uint8_t v___x_2494_; 
v_a_2493_ = lean_ctor_get(v___x_2492_, 0);
lean_inc(v_a_2493_);
lean_dec_ref_known(v___x_2492_, 1);
v___x_2494_ = lean_unbox(v_a_2493_);
lean_dec(v_a_2493_);
if (v___x_2494_ == 0)
{
v___y_2456_ = v___y_2484_;
v___y_2457_ = v___y_2485_;
v___y_2458_ = v___y_2486_;
v___y_2459_ = v___y_2487_;
v___y_2460_ = v___y_2488_;
v___y_2461_ = v___y_2489_;
goto v___jp_2455_;
}
else
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; 
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v___x_2495_ = lean_box(v___x_2428_);
v___x_2496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
v___x_2497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2496_);
lean_ctor_set(v___x_2497_, 1, v___x_2453_);
v_a_2435_ = v___x_2497_;
goto v___jp_2434_;
}
}
else
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2505_; 
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2498_ = lean_ctor_get(v___x_2492_, 0);
v_isSharedCheck_2505_ = !lean_is_exclusive(v___x_2492_);
if (v_isSharedCheck_2505_ == 0)
{
v___x_2500_ = v___x_2492_;
v_isShared_2501_ = v_isSharedCheck_2505_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___x_2492_);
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
}
v___jp_2506_:
{
uint8_t v___x_2514_; 
v___x_2514_ = l_Lean_Exception_isInterrupt(v_a_2513_);
if (v___x_2514_ == 0)
{
uint8_t v___x_2515_; 
lean_inc_ref(v_a_2513_);
v___x_2515_ = l_Lean_Exception_isRuntime(v_a_2513_);
if (v___x_2515_ == 0)
{
lean_dec_ref(v_a_2513_);
v___y_2484_ = v___y_2508_;
v___y_2485_ = v___y_2511_;
v___y_2486_ = v___y_2510_;
v___y_2487_ = v___y_2509_;
v___y_2488_ = v___y_2507_;
v___y_2489_ = v___y_2512_;
goto v___jp_2483_;
}
else
{
lean_object* v___x_2516_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v___x_2516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2516_, 0, v_a_2513_);
return v___x_2516_;
}
}
else
{
lean_object* v___x_2517_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v___x_2517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2517_, 0, v_a_2513_);
return v___x_2517_;
}
}
v___jp_2518_:
{
if (lean_obj_tag(v___y_2526_) == 0)
{
lean_object* v_a_2527_; lean_object* v___x_2528_; uint8_t v___x_2529_; 
v_a_2527_ = lean_ctor_get(v___y_2526_, 0);
lean_inc(v_a_2527_);
lean_dec_ref_known(v___y_2526_, 1);
v___x_2528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3));
v___x_2529_ = l_Lean_Expr_isConstOf(v_a_2527_, v___x_2528_);
lean_dec(v_a_2527_);
if (v___x_2529_ == 0)
{
lean_dec_ref(v___y_2522_);
v___y_2484_ = v___y_2520_;
v___y_2485_ = v___y_2524_;
v___y_2486_ = v___y_2523_;
v___y_2487_ = v___y_2521_;
v___y_2488_ = v___y_2519_;
v___y_2489_ = v___y_2525_;
goto v___jp_2483_;
}
else
{
lean_object* v___x_2530_; 
lean_inc_ref(v___y_2522_);
v___x_2530_ = l_Lean_Meta_mkEqRefl(v___y_2522_, v___y_2523_, v___y_2521_, v___y_2519_, v___y_2525_);
if (lean_obj_tag(v___x_2530_) == 0)
{
lean_object* v_a_2531_; lean_object* v___x_2532_; lean_object* v_dummy_2533_; lean_object* v_nargs_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v_a_2531_ = lean_ctor_get(v___x_2530_, 0);
lean_inc(v_a_2531_);
lean_dec_ref_known(v___x_2530_, 1);
v___x_2532_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6);
v_dummy_2533_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7);
v_nargs_2534_ = l_Lean_Expr_getAppNumArgs(v___y_2522_);
lean_inc(v_nargs_2534_);
v___x_2535_ = lean_mk_array(v_nargs_2534_, v_dummy_2533_);
v___x_2536_ = lean_unsigned_to_nat(1u);
v___x_2537_ = lean_nat_sub(v_nargs_2534_, v___x_2536_);
lean_dec(v_nargs_2534_);
v___x_2538_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_2522_, v___x_2535_, v___x_2537_);
v___x_2539_ = lean_array_push(v___x_2538_, v_a_2531_);
v___x_2540_ = l_Lean_mkAppN(v___x_2532_, v___x_2539_);
lean_dec_ref(v___x_2539_);
lean_inc(v_mvarId_2418_);
v___x_2541_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2523_, v___y_2521_, v___y_2519_, v___y_2525_);
if (lean_obj_tag(v___x_2541_) == 0)
{
lean_object* v_a_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; 
v_a_2542_ = lean_ctor_get(v___x_2541_, 0);
lean_inc(v_a_2542_);
lean_dec_ref_known(v___x_2541_, 1);
lean_inc(v_val_2449_);
v___x_2543_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2544_ = l_Lean_Meta_mkAbsurd(v_a_2542_, v___x_2543_, v___x_2540_, v___y_2523_, v___y_2521_, v___y_2519_, v___y_2525_);
if (lean_obj_tag(v___x_2544_) == 0)
{
lean_object* v_a_2545_; lean_object* v___x_2546_; 
v_a_2545_ = lean_ctor_get(v___x_2544_, 0);
lean_inc(v_a_2545_);
lean_dec_ref_known(v___x_2544_, 1);
lean_inc(v_mvarId_2418_);
v___x_2546_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2545_, v___y_2521_);
if (lean_obj_tag(v___x_2546_) == 0)
{
lean_object* v___x_2548_; uint8_t v_isShared_2549_; uint8_t v_isSharedCheck_2555_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_isSharedCheck_2555_ = !lean_is_exclusive(v___x_2546_);
if (v_isSharedCheck_2555_ == 0)
{
lean_object* v_unused_2556_; 
v_unused_2556_ = lean_ctor_get(v___x_2546_, 0);
lean_dec(v_unused_2556_);
v___x_2548_ = v___x_2546_;
v_isShared_2549_ = v_isSharedCheck_2555_;
goto v_resetjp_2547_;
}
else
{
lean_dec(v___x_2546_);
v___x_2548_ = lean_box(0);
v_isShared_2549_ = v_isSharedCheck_2555_;
goto v_resetjp_2547_;
}
v_resetjp_2547_:
{
lean_object* v___x_2550_; lean_object* v___x_2552_; 
v___x_2550_ = lean_box(v___x_2428_);
if (v_isShared_2549_ == 0)
{
lean_ctor_set_tag(v___x_2548_, 1);
lean_ctor_set(v___x_2548_, 0, v___x_2550_);
v___x_2552_ = v___x_2548_;
goto v_reusejp_2551_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v___x_2550_);
v___x_2552_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2551_;
}
v_reusejp_2551_:
{
lean_object* v___x_2553_; 
v___x_2553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2553_, 0, v___x_2552_);
lean_ctor_set(v___x_2553_, 1, v___x_2453_);
v_a_2435_ = v___x_2553_;
goto v___jp_2434_;
}
}
}
else
{
lean_object* v_a_2557_; 
v_a_2557_ = lean_ctor_get(v___x_2546_, 0);
lean_inc(v_a_2557_);
lean_dec_ref_known(v___x_2546_, 1);
v___y_2507_ = v___y_2519_;
v___y_2508_ = v___y_2520_;
v___y_2509_ = v___y_2521_;
v___y_2510_ = v___y_2523_;
v___y_2511_ = v___y_2524_;
v___y_2512_ = v___y_2525_;
v_a_2513_ = v_a_2557_;
goto v___jp_2506_;
}
}
else
{
lean_object* v_a_2558_; 
v_a_2558_ = lean_ctor_get(v___x_2544_, 0);
lean_inc(v_a_2558_);
lean_dec_ref_known(v___x_2544_, 1);
v___y_2507_ = v___y_2519_;
v___y_2508_ = v___y_2520_;
v___y_2509_ = v___y_2521_;
v___y_2510_ = v___y_2523_;
v___y_2511_ = v___y_2524_;
v___y_2512_ = v___y_2525_;
v_a_2513_ = v_a_2558_;
goto v___jp_2506_;
}
}
else
{
lean_object* v_a_2559_; 
lean_dec_ref(v___x_2540_);
v_a_2559_ = lean_ctor_get(v___x_2541_, 0);
lean_inc(v_a_2559_);
lean_dec_ref_known(v___x_2541_, 1);
v___y_2507_ = v___y_2519_;
v___y_2508_ = v___y_2520_;
v___y_2509_ = v___y_2521_;
v___y_2510_ = v___y_2523_;
v___y_2511_ = v___y_2524_;
v___y_2512_ = v___y_2525_;
v_a_2513_ = v_a_2559_;
goto v___jp_2506_;
}
}
else
{
lean_object* v_a_2560_; 
lean_dec_ref(v___y_2522_);
v_a_2560_ = lean_ctor_get(v___x_2530_, 0);
lean_inc(v_a_2560_);
lean_dec_ref_known(v___x_2530_, 1);
v___y_2507_ = v___y_2519_;
v___y_2508_ = v___y_2520_;
v___y_2509_ = v___y_2521_;
v___y_2510_ = v___y_2523_;
v___y_2511_ = v___y_2524_;
v___y_2512_ = v___y_2525_;
v_a_2513_ = v_a_2560_;
goto v___jp_2506_;
}
}
}
else
{
lean_object* v_a_2561_; 
lean_dec_ref(v___y_2522_);
v_a_2561_ = lean_ctor_get(v___y_2526_, 0);
lean_inc(v_a_2561_);
lean_dec_ref_known(v___y_2526_, 1);
v___y_2507_ = v___y_2519_;
v___y_2508_ = v___y_2520_;
v___y_2509_ = v___y_2521_;
v___y_2510_ = v___y_2523_;
v___y_2511_ = v___y_2524_;
v___y_2512_ = v___y_2525_;
v_a_2513_ = v_a_2561_;
goto v___jp_2506_;
}
}
v___jp_2562_:
{
uint8_t v_useDecide_2569_; 
v_useDecide_2569_ = lean_ctor_get_uint8(v_config_2417_, sizeof(void*)*1);
if (v_useDecide_2569_ == 0)
{
v___y_2484_ = v___y_2563_;
v___y_2485_ = v_isHEq_2564_;
v___y_2486_ = v___y_2565_;
v___y_2487_ = v___y_2566_;
v___y_2488_ = v___y_2567_;
v___y_2489_ = v___y_2568_;
goto v___jp_2483_;
}
else
{
uint8_t v___x_2570_; 
v___x_2570_ = l_Lean_Expr_hasFVar(v___x_2482_);
if (v___x_2570_ == 0)
{
lean_object* v___x_2571_; 
lean_inc_ref(v___x_2482_);
v___x_2571_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v___x_2482_, v___y_2566_);
if (lean_obj_tag(v___x_2571_) == 0)
{
lean_object* v_a_2572_; uint8_t v___x_2573_; 
v_a_2572_ = lean_ctor_get(v___x_2571_, 0);
lean_inc(v_a_2572_);
lean_dec_ref_known(v___x_2571_, 1);
v___x_2573_ = l_Lean_Expr_hasMVar(v_a_2572_);
if (v___x_2573_ == 0)
{
uint8_t v___x_2574_; 
v___x_2574_ = l_Lean_Expr_hasFVar(v_a_2572_);
lean_dec(v_a_2572_);
if (v___x_2574_ == 0)
{
lean_object* v___x_2575_; 
lean_inc_ref(v___x_2482_);
v___x_2575_ = l_Lean_Meta_mkDecide(v___x_2482_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_);
if (lean_obj_tag(v___x_2575_) == 0)
{
lean_object* v_a_2576_; lean_object* v___x_2577_; uint8_t v_transparency_2578_; uint8_t v___x_2579_; uint8_t v___x_2580_; 
v_a_2576_ = lean_ctor_get(v___x_2575_, 0);
lean_inc(v_a_2576_);
lean_dec_ref_known(v___x_2575_, 1);
v___x_2577_ = l_Lean_Meta_Context_config(v___y_2565_);
v_transparency_2578_ = lean_ctor_get_uint8(v___x_2577_, 9);
lean_dec_ref(v___x_2577_);
v___x_2579_ = 1;
v___x_2580_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2578_, v___x_2579_);
if (v___x_2580_ == 0)
{
lean_object* v_keyedConfig_2581_; uint8_t v_trackZetaDelta_2582_; lean_object* v_zetaDeltaSet_2583_; lean_object* v_lctx_2584_; lean_object* v_localInstances_2585_; lean_object* v_defEqCtx_x3f_2586_; lean_object* v_synthPendingDepth_2587_; lean_object* v_customCanUnfoldPredicate_x3f_2588_; uint8_t v_univApprox_2589_; uint8_t v_inTypeClassResolution_2590_; uint8_t v_cacheInferType_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; 
v_keyedConfig_2581_ = lean_ctor_get(v___y_2565_, 0);
v_trackZetaDelta_2582_ = lean_ctor_get_uint8(v___y_2565_, sizeof(void*)*7);
v_zetaDeltaSet_2583_ = lean_ctor_get(v___y_2565_, 1);
v_lctx_2584_ = lean_ctor_get(v___y_2565_, 2);
v_localInstances_2585_ = lean_ctor_get(v___y_2565_, 3);
v_defEqCtx_x3f_2586_ = lean_ctor_get(v___y_2565_, 4);
v_synthPendingDepth_2587_ = lean_ctor_get(v___y_2565_, 5);
v_customCanUnfoldPredicate_x3f_2588_ = lean_ctor_get(v___y_2565_, 6);
v_univApprox_2589_ = lean_ctor_get_uint8(v___y_2565_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2590_ = lean_ctor_get_uint8(v___y_2565_, sizeof(void*)*7 + 2);
v_cacheInferType_2591_ = lean_ctor_get_uint8(v___y_2565_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2581_);
v___x_2592_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2579_, v_keyedConfig_2581_);
lean_inc(v_customCanUnfoldPredicate_x3f_2588_);
lean_inc(v_synthPendingDepth_2587_);
lean_inc(v_defEqCtx_x3f_2586_);
lean_inc_ref(v_localInstances_2585_);
lean_inc_ref(v_lctx_2584_);
lean_inc(v_zetaDeltaSet_2583_);
v___x_2593_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2593_, 0, v___x_2592_);
lean_ctor_set(v___x_2593_, 1, v_zetaDeltaSet_2583_);
lean_ctor_set(v___x_2593_, 2, v_lctx_2584_);
lean_ctor_set(v___x_2593_, 3, v_localInstances_2585_);
lean_ctor_set(v___x_2593_, 4, v_defEqCtx_x3f_2586_);
lean_ctor_set(v___x_2593_, 5, v_synthPendingDepth_2587_);
lean_ctor_set(v___x_2593_, 6, v_customCanUnfoldPredicate_x3f_2588_);
lean_ctor_set_uint8(v___x_2593_, sizeof(void*)*7, v_trackZetaDelta_2582_);
lean_ctor_set_uint8(v___x_2593_, sizeof(void*)*7 + 1, v_univApprox_2589_);
lean_ctor_set_uint8(v___x_2593_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2590_);
lean_ctor_set_uint8(v___x_2593_, sizeof(void*)*7 + 3, v_cacheInferType_2591_);
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc(v_a_2576_);
v___x_2594_ = lean_whnf(v_a_2576_, v___x_2593_, v___y_2566_, v___y_2567_, v___y_2568_);
v___y_2519_ = v___y_2567_;
v___y_2520_ = v___y_2563_;
v___y_2521_ = v___y_2566_;
v___y_2522_ = v_a_2576_;
v___y_2523_ = v___y_2565_;
v___y_2524_ = v_isHEq_2564_;
v___y_2525_ = v___y_2568_;
v___y_2526_ = v___x_2594_;
goto v___jp_2518_;
}
else
{
lean_object* v___x_2595_; 
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc_ref(v___y_2565_);
lean_inc(v_a_2576_);
v___x_2595_ = lean_whnf(v_a_2576_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_);
v___y_2519_ = v___y_2567_;
v___y_2520_ = v___y_2563_;
v___y_2521_ = v___y_2566_;
v___y_2522_ = v_a_2576_;
v___y_2523_ = v___y_2565_;
v___y_2524_ = v_isHEq_2564_;
v___y_2525_ = v___y_2568_;
v___y_2526_ = v___x_2595_;
goto v___jp_2518_;
}
}
else
{
lean_object* v_a_2596_; 
v_a_2596_ = lean_ctor_get(v___x_2575_, 0);
lean_inc(v_a_2596_);
lean_dec_ref_known(v___x_2575_, 1);
v___y_2507_ = v___y_2567_;
v___y_2508_ = v___y_2563_;
v___y_2509_ = v___y_2566_;
v___y_2510_ = v___y_2565_;
v___y_2511_ = v_isHEq_2564_;
v___y_2512_ = v___y_2568_;
v_a_2513_ = v_a_2596_;
goto v___jp_2506_;
}
}
else
{
v___y_2484_ = v___y_2563_;
v___y_2485_ = v_isHEq_2564_;
v___y_2486_ = v___y_2565_;
v___y_2487_ = v___y_2566_;
v___y_2488_ = v___y_2567_;
v___y_2489_ = v___y_2568_;
goto v___jp_2483_;
}
}
else
{
lean_dec(v_a_2572_);
v___y_2484_ = v___y_2563_;
v___y_2485_ = v_isHEq_2564_;
v___y_2486_ = v___y_2565_;
v___y_2487_ = v___y_2566_;
v___y_2488_ = v___y_2567_;
v___y_2489_ = v___y_2568_;
goto v___jp_2483_;
}
}
else
{
lean_object* v_a_2597_; lean_object* v___x_2599_; uint8_t v_isShared_2600_; uint8_t v_isSharedCheck_2604_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2597_ = lean_ctor_get(v___x_2571_, 0);
v_isSharedCheck_2604_ = !lean_is_exclusive(v___x_2571_);
if (v_isSharedCheck_2604_ == 0)
{
v___x_2599_ = v___x_2571_;
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
else
{
lean_inc(v_a_2597_);
lean_dec(v___x_2571_);
v___x_2599_ = lean_box(0);
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
v_resetjp_2598_:
{
lean_object* v___x_2602_; 
if (v_isShared_2600_ == 0)
{
v___x_2602_ = v___x_2599_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_a_2597_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
return v___x_2602_;
}
}
}
}
else
{
v___y_2484_ = v___y_2563_;
v___y_2485_ = v_isHEq_2564_;
v___y_2486_ = v___y_2565_;
v___y_2487_ = v___y_2566_;
v___y_2488_ = v___y_2567_;
v___y_2489_ = v___y_2568_;
goto v___jp_2483_;
}
}
}
v___jp_2605_:
{
lean_object* v___x_2611_; 
lean_inc_ref(v___x_2482_);
v___x_2611_ = l_Lean_Meta_matchHEq_x3f(v___x_2482_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_a_2612_; 
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2612_);
lean_dec_ref_known(v___x_2611_, 1);
if (lean_obj_tag(v_a_2612_) == 1)
{
lean_object* v_val_2613_; lean_object* v_snd_2614_; lean_object* v_snd_2615_; lean_object* v_fst_2616_; lean_object* v_fst_2617_; lean_object* v_fst_2618_; lean_object* v_snd_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2712_; 
v_val_2613_ = lean_ctor_get(v_a_2612_, 0);
lean_inc(v_val_2613_);
lean_dec_ref_known(v_a_2612_, 1);
v_snd_2614_ = lean_ctor_get(v_val_2613_, 1);
lean_inc(v_snd_2614_);
v_snd_2615_ = lean_ctor_get(v_snd_2614_, 1);
lean_inc(v_snd_2615_);
v_fst_2616_ = lean_ctor_get(v_val_2613_, 0);
lean_inc(v_fst_2616_);
lean_dec(v_val_2613_);
v_fst_2617_ = lean_ctor_get(v_snd_2614_, 0);
lean_inc(v_fst_2617_);
lean_dec(v_snd_2614_);
v_fst_2618_ = lean_ctor_get(v_snd_2615_, 0);
v_snd_2619_ = lean_ctor_get(v_snd_2615_, 1);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_snd_2615_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2621_ = v_snd_2615_;
v_isShared_2622_ = v_isSharedCheck_2712_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_snd_2619_);
lean_inc(v_fst_2618_);
lean_dec(v_snd_2615_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2712_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v___x_2623_; 
v___x_2623_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2617_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2623_) == 0)
{
lean_object* v_a_2624_; 
v_a_2624_ = lean_ctor_get(v___x_2623_, 0);
lean_inc(v_a_2624_);
lean_dec_ref_known(v___x_2623_, 1);
if (lean_obj_tag(v_a_2624_) == 1)
{
lean_object* v_val_2625_; lean_object* v___x_2626_; 
v_val_2625_ = lean_ctor_get(v_a_2624_, 0);
lean_inc(v_val_2625_);
lean_dec_ref_known(v_a_2624_, 1);
v___x_2626_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2619_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2626_) == 0)
{
lean_object* v_a_2627_; 
v_a_2627_ = lean_ctor_get(v___x_2626_, 0);
lean_inc(v_a_2627_);
lean_dec_ref_known(v___x_2626_, 1);
if (lean_obj_tag(v_a_2627_) == 1)
{
lean_object* v_toConstantVal_2628_; lean_object* v_val_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2695_; 
v_toConstantVal_2628_ = lean_ctor_get(v_val_2625_, 0);
lean_inc_ref(v_toConstantVal_2628_);
lean_dec(v_val_2625_);
v_val_2629_ = lean_ctor_get(v_a_2627_, 0);
v_isSharedCheck_2695_ = !lean_is_exclusive(v_a_2627_);
if (v_isSharedCheck_2695_ == 0)
{
v___x_2631_ = v_a_2627_;
v_isShared_2632_ = v_isSharedCheck_2695_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_val_2629_);
lean_dec(v_a_2627_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2695_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v_toConstantVal_2633_; lean_object* v_name_2634_; lean_object* v_name_2635_; uint8_t v___x_2636_; 
v_toConstantVal_2633_ = lean_ctor_get(v_val_2629_, 0);
lean_inc_ref(v_toConstantVal_2633_);
lean_dec(v_val_2629_);
v_name_2634_ = lean_ctor_get(v_toConstantVal_2628_, 0);
lean_inc(v_name_2634_);
lean_dec_ref(v_toConstantVal_2628_);
v_name_2635_ = lean_ctor_get(v_toConstantVal_2633_, 0);
lean_inc(v_name_2635_);
lean_dec_ref(v_toConstantVal_2633_);
v___x_2636_ = lean_name_eq(v_name_2634_, v_name_2635_);
lean_dec(v_name_2635_);
lean_dec(v_name_2634_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; 
v___x_2637_ = l_Lean_Meta_isExprDefEq(v_fst_2616_, v_fst_2618_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_a_2638_; uint8_t v___x_2639_; 
v_a_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_a_2638_);
lean_dec_ref_known(v___x_2637_, 1);
v___x_2639_ = lean_unbox(v_a_2638_);
lean_dec(v_a_2638_);
if (v___x_2639_ == 0)
{
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
v___y_2563_ = v_isEq_2606_;
v_isHEq_2564_ = v___x_2428_;
v___y_2565_ = v___y_2607_;
v___y_2566_ = v___y_2608_;
v___y_2567_ = v___y_2609_;
v___y_2568_ = v___y_2610_;
goto v___jp_2562_;
}
else
{
lean_object* v___x_2640_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec_ref(v_config_2417_);
lean_inc(v_mvarId_2418_);
v___x_2640_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2640_) == 0)
{
lean_object* v_a_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v_a_2641_ = lean_ctor_get(v___x_2640_, 0);
lean_inc(v_a_2641_);
lean_dec_ref_known(v___x_2640_, 1);
v___x_2642_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2643_ = l_Lean_Meta_mkEqOfHEq(v___x_2642_, v___x_2428_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2643_) == 0)
{
lean_object* v_a_2644_; lean_object* v___x_2645_; 
v_a_2644_ = lean_ctor_get(v___x_2643_, 0);
lean_inc(v_a_2644_);
lean_dec_ref_known(v___x_2643_, 1);
v___x_2645_ = l_Lean_Meta_mkNoConfusion(v_a_2641_, v_a_2644_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
if (lean_obj_tag(v___x_2645_) == 0)
{
lean_object* v_a_2646_; lean_object* v___x_2647_; 
v_a_2646_ = lean_ctor_get(v___x_2645_, 0);
lean_inc(v_a_2646_);
lean_dec_ref_known(v___x_2645_, 1);
v___x_2647_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2646_, v___y_2608_);
if (lean_obj_tag(v___x_2647_) == 0)
{
lean_object* v___x_2648_; lean_object* v___x_2650_; 
lean_dec_ref_known(v___x_2647_, 1);
v___x_2648_ = lean_box(v___x_2428_);
if (v_isShared_2632_ == 0)
{
lean_ctor_set(v___x_2631_, 0, v___x_2648_);
v___x_2650_ = v___x_2631_;
goto v_reusejp_2649_;
}
else
{
lean_object* v_reuseFailAlloc_2654_; 
v_reuseFailAlloc_2654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2654_, 0, v___x_2648_);
v___x_2650_ = v_reuseFailAlloc_2654_;
goto v_reusejp_2649_;
}
v_reusejp_2649_:
{
lean_object* v___x_2652_; 
if (v_isShared_2622_ == 0)
{
lean_ctor_set(v___x_2621_, 1, v___x_2453_);
lean_ctor_set(v___x_2621_, 0, v___x_2650_);
v___x_2652_ = v___x_2621_;
goto v_reusejp_2651_;
}
else
{
lean_object* v_reuseFailAlloc_2653_; 
v_reuseFailAlloc_2653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2653_, 0, v___x_2650_);
lean_ctor_set(v_reuseFailAlloc_2653_, 1, v___x_2453_);
v___x_2652_ = v_reuseFailAlloc_2653_;
goto v_reusejp_2651_;
}
v_reusejp_2651_:
{
v_a_2435_ = v___x_2652_;
goto v___jp_2434_;
}
}
}
else
{
lean_object* v_a_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2662_; 
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2655_ = lean_ctor_get(v___x_2647_, 0);
v_isSharedCheck_2662_ = !lean_is_exclusive(v___x_2647_);
if (v_isSharedCheck_2662_ == 0)
{
v___x_2657_ = v___x_2647_;
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_a_2655_);
lean_dec(v___x_2647_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v___x_2660_; 
if (v_isShared_2658_ == 0)
{
v___x_2660_ = v___x_2657_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_a_2655_);
v___x_2660_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
return v___x_2660_;
}
}
}
}
else
{
lean_object* v_a_2663_; lean_object* v___x_2665_; uint8_t v_isShared_2666_; uint8_t v_isSharedCheck_2670_; 
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2663_ = lean_ctor_get(v___x_2645_, 0);
v_isSharedCheck_2670_ = !lean_is_exclusive(v___x_2645_);
if (v_isSharedCheck_2670_ == 0)
{
v___x_2665_ = v___x_2645_;
v_isShared_2666_ = v_isSharedCheck_2670_;
goto v_resetjp_2664_;
}
else
{
lean_inc(v_a_2663_);
lean_dec(v___x_2645_);
v___x_2665_ = lean_box(0);
v_isShared_2666_ = v_isSharedCheck_2670_;
goto v_resetjp_2664_;
}
v_resetjp_2664_:
{
lean_object* v___x_2668_; 
if (v_isShared_2666_ == 0)
{
v___x_2668_ = v___x_2665_;
goto v_reusejp_2667_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v_a_2663_);
v___x_2668_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2667_;
}
v_reusejp_2667_:
{
return v___x_2668_;
}
}
}
}
else
{
lean_object* v_a_2671_; lean_object* v___x_2673_; uint8_t v_isShared_2674_; uint8_t v_isSharedCheck_2678_; 
lean_dec(v_a_2641_);
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2671_ = lean_ctor_get(v___x_2643_, 0);
v_isSharedCheck_2678_ = !lean_is_exclusive(v___x_2643_);
if (v_isSharedCheck_2678_ == 0)
{
v___x_2673_ = v___x_2643_;
v_isShared_2674_ = v_isSharedCheck_2678_;
goto v_resetjp_2672_;
}
else
{
lean_inc(v_a_2671_);
lean_dec(v___x_2643_);
v___x_2673_ = lean_box(0);
v_isShared_2674_ = v_isSharedCheck_2678_;
goto v_resetjp_2672_;
}
v_resetjp_2672_:
{
lean_object* v___x_2676_; 
if (v_isShared_2674_ == 0)
{
v___x_2676_ = v___x_2673_;
goto v_reusejp_2675_;
}
else
{
lean_object* v_reuseFailAlloc_2677_; 
v_reuseFailAlloc_2677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2677_, 0, v_a_2671_);
v___x_2676_ = v_reuseFailAlloc_2677_;
goto v_reusejp_2675_;
}
v_reusejp_2675_:
{
return v___x_2676_;
}
}
}
}
else
{
lean_object* v_a_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2686_; 
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2679_ = lean_ctor_get(v___x_2640_, 0);
v_isSharedCheck_2686_ = !lean_is_exclusive(v___x_2640_);
if (v_isSharedCheck_2686_ == 0)
{
v___x_2681_ = v___x_2640_;
v_isShared_2682_ = v_isSharedCheck_2686_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_a_2679_);
lean_dec(v___x_2640_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2686_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
lean_object* v___x_2684_; 
if (v_isShared_2682_ == 0)
{
v___x_2684_ = v___x_2681_;
goto v_reusejp_2683_;
}
else
{
lean_object* v_reuseFailAlloc_2685_; 
v_reuseFailAlloc_2685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2685_, 0, v_a_2679_);
v___x_2684_ = v_reuseFailAlloc_2685_;
goto v_reusejp_2683_;
}
v_reusejp_2683_:
{
return v___x_2684_;
}
}
}
}
}
else
{
lean_object* v_a_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2694_; 
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2687_ = lean_ctor_get(v___x_2637_, 0);
v_isSharedCheck_2694_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2694_ == 0)
{
v___x_2689_ = v___x_2637_;
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_a_2687_);
lean_dec(v___x_2637_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___x_2692_; 
if (v_isShared_2690_ == 0)
{
v___x_2692_ = v___x_2689_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v_a_2687_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
return v___x_2692_;
}
}
}
}
else
{
lean_del_object(v___x_2631_);
lean_del_object(v___x_2621_);
lean_dec(v_fst_2618_);
lean_dec(v_fst_2616_);
v___y_2563_ = v_isEq_2606_;
v_isHEq_2564_ = v___x_2428_;
v___y_2565_ = v___y_2607_;
v___y_2566_ = v___y_2608_;
v___y_2567_ = v___y_2609_;
v___y_2568_ = v___y_2610_;
goto v___jp_2562_;
}
}
}
else
{
lean_dec(v_a_2627_);
lean_dec(v_val_2625_);
lean_del_object(v___x_2621_);
lean_dec(v_fst_2618_);
lean_dec(v_fst_2616_);
v___y_2563_ = v_isEq_2606_;
v_isHEq_2564_ = v___x_2428_;
v___y_2565_ = v___y_2607_;
v___y_2566_ = v___y_2608_;
v___y_2567_ = v___y_2609_;
v___y_2568_ = v___y_2610_;
goto v___jp_2562_;
}
}
else
{
lean_object* v_a_2696_; lean_object* v___x_2698_; uint8_t v_isShared_2699_; uint8_t v_isSharedCheck_2703_; 
lean_dec(v_val_2625_);
lean_del_object(v___x_2621_);
lean_dec(v_fst_2618_);
lean_dec(v_fst_2616_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2696_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2703_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2703_ == 0)
{
v___x_2698_ = v___x_2626_;
v_isShared_2699_ = v_isSharedCheck_2703_;
goto v_resetjp_2697_;
}
else
{
lean_inc(v_a_2696_);
lean_dec(v___x_2626_);
v___x_2698_ = lean_box(0);
v_isShared_2699_ = v_isSharedCheck_2703_;
goto v_resetjp_2697_;
}
v_resetjp_2697_:
{
lean_object* v___x_2701_; 
if (v_isShared_2699_ == 0)
{
v___x_2701_ = v___x_2698_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v_a_2696_);
v___x_2701_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
return v___x_2701_;
}
}
}
}
else
{
lean_dec(v_a_2624_);
lean_del_object(v___x_2621_);
lean_dec(v_snd_2619_);
lean_dec(v_fst_2618_);
lean_dec(v_fst_2616_);
v___y_2563_ = v_isEq_2606_;
v_isHEq_2564_ = v___x_2428_;
v___y_2565_ = v___y_2607_;
v___y_2566_ = v___y_2608_;
v___y_2567_ = v___y_2609_;
v___y_2568_ = v___y_2610_;
goto v___jp_2562_;
}
}
else
{
lean_object* v_a_2704_; lean_object* v___x_2706_; uint8_t v_isShared_2707_; uint8_t v_isSharedCheck_2711_; 
lean_del_object(v___x_2621_);
lean_dec(v_snd_2619_);
lean_dec(v_fst_2618_);
lean_dec(v_fst_2616_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2704_ = lean_ctor_get(v___x_2623_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v___x_2623_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2706_ = v___x_2623_;
v_isShared_2707_ = v_isSharedCheck_2711_;
goto v_resetjp_2705_;
}
else
{
lean_inc(v_a_2704_);
lean_dec(v___x_2623_);
v___x_2706_ = lean_box(0);
v_isShared_2707_ = v_isSharedCheck_2711_;
goto v_resetjp_2705_;
}
v_resetjp_2705_:
{
lean_object* v___x_2709_; 
if (v_isShared_2707_ == 0)
{
v___x_2709_ = v___x_2706_;
goto v_reusejp_2708_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v_a_2704_);
v___x_2709_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2708_;
}
v_reusejp_2708_:
{
return v___x_2709_;
}
}
}
}
}
else
{
lean_dec(v_a_2612_);
v___y_2563_ = v_isEq_2606_;
v_isHEq_2564_ = v___x_2481_;
v___y_2565_ = v___y_2607_;
v___y_2566_ = v___y_2608_;
v___y_2567_ = v___y_2609_;
v___y_2568_ = v___y_2610_;
goto v___jp_2562_;
}
}
else
{
lean_object* v_a_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2720_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2713_ = lean_ctor_get(v___x_2611_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2611_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2715_ = v___x_2611_;
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_a_2713_);
lean_dec(v___x_2611_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2718_; 
if (v_isShared_2716_ == 0)
{
v___x_2718_ = v___x_2715_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_a_2713_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
}
v___jp_2721_:
{
lean_object* v___x_2726_; 
lean_inc_ref(v___x_2482_);
v___x_2726_ = l_Lean_Meta_matchEq_x3f(v___x_2482_, v___y_2722_, v___y_2723_, v___y_2724_, v___y_2725_);
if (lean_obj_tag(v___x_2726_) == 0)
{
lean_object* v_a_2727_; 
v_a_2727_ = lean_ctor_get(v___x_2726_, 0);
lean_inc(v_a_2727_);
lean_dec_ref_known(v___x_2726_, 1);
if (lean_obj_tag(v_a_2727_) == 1)
{
lean_object* v_val_2728_; lean_object* v_snd_2729_; lean_object* v_fst_2730_; lean_object* v_snd_2731_; lean_object* v___x_2733_; uint8_t v_isShared_2734_; uint8_t v_isSharedCheck_2803_; 
v_val_2728_ = lean_ctor_get(v_a_2727_, 0);
lean_inc(v_val_2728_);
lean_dec_ref_known(v_a_2727_, 1);
v_snd_2729_ = lean_ctor_get(v_val_2728_, 1);
lean_inc(v_snd_2729_);
lean_dec(v_val_2728_);
v_fst_2730_ = lean_ctor_get(v_snd_2729_, 0);
v_snd_2731_ = lean_ctor_get(v_snd_2729_, 1);
v_isSharedCheck_2803_ = !lean_is_exclusive(v_snd_2729_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2733_ = v_snd_2729_;
v_isShared_2734_ = v_isSharedCheck_2803_;
goto v_resetjp_2732_;
}
else
{
lean_inc(v_snd_2731_);
lean_inc(v_fst_2730_);
lean_dec(v_snd_2729_);
v___x_2733_ = lean_box(0);
v_isShared_2734_ = v_isSharedCheck_2803_;
goto v_resetjp_2732_;
}
v_resetjp_2732_:
{
lean_object* v___x_2735_; 
v___x_2735_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_2730_, v___y_2722_, v___y_2723_, v___y_2724_, v___y_2725_);
if (lean_obj_tag(v___x_2735_) == 0)
{
lean_object* v_a_2736_; 
v_a_2736_ = lean_ctor_get(v___x_2735_, 0);
lean_inc(v_a_2736_);
lean_dec_ref_known(v___x_2735_, 1);
if (lean_obj_tag(v_a_2736_) == 1)
{
lean_object* v_val_2737_; lean_object* v___x_2738_; 
v_val_2737_ = lean_ctor_get(v_a_2736_, 0);
lean_inc(v_val_2737_);
lean_dec_ref_known(v_a_2736_, 1);
v___x_2738_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_2731_, v___y_2722_, v___y_2723_, v___y_2724_, v___y_2725_);
if (lean_obj_tag(v___x_2738_) == 0)
{
lean_object* v_a_2739_; 
v_a_2739_ = lean_ctor_get(v___x_2738_, 0);
lean_inc(v_a_2739_);
lean_dec_ref_known(v___x_2738_, 1);
if (lean_obj_tag(v_a_2739_) == 1)
{
lean_object* v_toConstantVal_2740_; lean_object* v_val_2741_; lean_object* v___x_2743_; uint8_t v_isShared_2744_; uint8_t v_isSharedCheck_2786_; 
v_toConstantVal_2740_ = lean_ctor_get(v_val_2737_, 0);
lean_inc_ref(v_toConstantVal_2740_);
lean_dec(v_val_2737_);
v_val_2741_ = lean_ctor_get(v_a_2739_, 0);
v_isSharedCheck_2786_ = !lean_is_exclusive(v_a_2739_);
if (v_isSharedCheck_2786_ == 0)
{
v___x_2743_ = v_a_2739_;
v_isShared_2744_ = v_isSharedCheck_2786_;
goto v_resetjp_2742_;
}
else
{
lean_inc(v_val_2741_);
lean_dec(v_a_2739_);
v___x_2743_ = lean_box(0);
v_isShared_2744_ = v_isSharedCheck_2786_;
goto v_resetjp_2742_;
}
v_resetjp_2742_:
{
lean_object* v_toConstantVal_2745_; lean_object* v_name_2746_; lean_object* v_name_2747_; uint8_t v___x_2748_; 
v_toConstantVal_2745_ = lean_ctor_get(v_val_2741_, 0);
lean_inc_ref(v_toConstantVal_2745_);
lean_dec(v_val_2741_);
v_name_2746_ = lean_ctor_get(v_toConstantVal_2740_, 0);
lean_inc(v_name_2746_);
lean_dec_ref(v_toConstantVal_2740_);
v_name_2747_ = lean_ctor_get(v_toConstantVal_2745_, 0);
lean_inc(v_name_2747_);
lean_dec_ref(v_toConstantVal_2745_);
v___x_2748_ = lean_name_eq(v_name_2746_, v_name_2747_);
lean_dec(v_name_2747_);
lean_dec(v_name_2746_);
if (v___x_2748_ == 0)
{
lean_object* v___x_2749_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec_ref(v_config_2417_);
lean_inc(v_mvarId_2418_);
v___x_2749_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2722_, v___y_2723_, v___y_2724_, v___y_2725_);
if (lean_obj_tag(v___x_2749_) == 0)
{
lean_object* v_a_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; 
v_a_2750_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_a_2750_);
lean_dec_ref_known(v___x_2749_, 1);
v___x_2751_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2752_ = l_Lean_Meta_mkNoConfusion(v_a_2750_, v___x_2751_, v___y_2722_, v___y_2723_, v___y_2724_, v___y_2725_);
if (lean_obj_tag(v___x_2752_) == 0)
{
lean_object* v_a_2753_; lean_object* v___x_2754_; 
v_a_2753_ = lean_ctor_get(v___x_2752_, 0);
lean_inc(v_a_2753_);
lean_dec_ref_known(v___x_2752_, 1);
v___x_2754_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2753_, v___y_2723_);
if (lean_obj_tag(v___x_2754_) == 0)
{
lean_object* v___x_2755_; lean_object* v___x_2757_; 
lean_dec_ref_known(v___x_2754_, 1);
v___x_2755_ = lean_box(v___x_2428_);
if (v_isShared_2744_ == 0)
{
lean_ctor_set(v___x_2743_, 0, v___x_2755_);
v___x_2757_ = v___x_2743_;
goto v_reusejp_2756_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2755_);
v___x_2757_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2756_;
}
v_reusejp_2756_:
{
lean_object* v___x_2759_; 
if (v_isShared_2734_ == 0)
{
lean_ctor_set(v___x_2733_, 1, v___x_2453_);
lean_ctor_set(v___x_2733_, 0, v___x_2757_);
v___x_2759_ = v___x_2733_;
goto v_reusejp_2758_;
}
else
{
lean_object* v_reuseFailAlloc_2760_; 
v_reuseFailAlloc_2760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2760_, 0, v___x_2757_);
lean_ctor_set(v_reuseFailAlloc_2760_, 1, v___x_2453_);
v___x_2759_ = v_reuseFailAlloc_2760_;
goto v_reusejp_2758_;
}
v_reusejp_2758_:
{
v_a_2435_ = v___x_2759_;
goto v___jp_2434_;
}
}
}
else
{
lean_object* v_a_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2769_; 
lean_del_object(v___x_2743_);
lean_del_object(v___x_2733_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2762_ = lean_ctor_get(v___x_2754_, 0);
v_isSharedCheck_2769_ = !lean_is_exclusive(v___x_2754_);
if (v_isSharedCheck_2769_ == 0)
{
v___x_2764_ = v___x_2754_;
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_a_2762_);
lean_dec(v___x_2754_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2767_; 
if (v_isShared_2765_ == 0)
{
v___x_2767_ = v___x_2764_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v_a_2762_);
v___x_2767_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
return v___x_2767_;
}
}
}
}
else
{
lean_object* v_a_2770_; lean_object* v___x_2772_; uint8_t v_isShared_2773_; uint8_t v_isSharedCheck_2777_; 
lean_del_object(v___x_2743_);
lean_del_object(v___x_2733_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2770_ = lean_ctor_get(v___x_2752_, 0);
v_isSharedCheck_2777_ = !lean_is_exclusive(v___x_2752_);
if (v_isSharedCheck_2777_ == 0)
{
v___x_2772_ = v___x_2752_;
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
else
{
lean_inc(v_a_2770_);
lean_dec(v___x_2752_);
v___x_2772_ = lean_box(0);
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
v_resetjp_2771_:
{
lean_object* v___x_2775_; 
if (v_isShared_2773_ == 0)
{
v___x_2775_ = v___x_2772_;
goto v_reusejp_2774_;
}
else
{
lean_object* v_reuseFailAlloc_2776_; 
v_reuseFailAlloc_2776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2776_, 0, v_a_2770_);
v___x_2775_ = v_reuseFailAlloc_2776_;
goto v_reusejp_2774_;
}
v_reusejp_2774_:
{
return v___x_2775_;
}
}
}
}
else
{
lean_object* v_a_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2785_; 
lean_del_object(v___x_2743_);
lean_del_object(v___x_2733_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2778_ = lean_ctor_get(v___x_2749_, 0);
v_isSharedCheck_2785_ = !lean_is_exclusive(v___x_2749_);
if (v_isSharedCheck_2785_ == 0)
{
v___x_2780_ = v___x_2749_;
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_a_2778_);
lean_dec(v___x_2749_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2783_; 
if (v_isShared_2781_ == 0)
{
v___x_2783_ = v___x_2780_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v_a_2778_);
v___x_2783_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
return v___x_2783_;
}
}
}
}
else
{
lean_del_object(v___x_2743_);
lean_del_object(v___x_2733_);
v_isEq_2606_ = v___x_2428_;
v___y_2607_ = v___y_2722_;
v___y_2608_ = v___y_2723_;
v___y_2609_ = v___y_2724_;
v___y_2610_ = v___y_2725_;
goto v___jp_2605_;
}
}
}
else
{
lean_dec(v_a_2739_);
lean_dec(v_val_2737_);
lean_del_object(v___x_2733_);
v_isEq_2606_ = v___x_2428_;
v___y_2607_ = v___y_2722_;
v___y_2608_ = v___y_2723_;
v___y_2609_ = v___y_2724_;
v___y_2610_ = v___y_2725_;
goto v___jp_2605_;
}
}
else
{
lean_object* v_a_2787_; lean_object* v___x_2789_; uint8_t v_isShared_2790_; uint8_t v_isSharedCheck_2794_; 
lean_dec(v_val_2737_);
lean_del_object(v___x_2733_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2787_ = lean_ctor_get(v___x_2738_, 0);
v_isSharedCheck_2794_ = !lean_is_exclusive(v___x_2738_);
if (v_isSharedCheck_2794_ == 0)
{
v___x_2789_ = v___x_2738_;
v_isShared_2790_ = v_isSharedCheck_2794_;
goto v_resetjp_2788_;
}
else
{
lean_inc(v_a_2787_);
lean_dec(v___x_2738_);
v___x_2789_ = lean_box(0);
v_isShared_2790_ = v_isSharedCheck_2794_;
goto v_resetjp_2788_;
}
v_resetjp_2788_:
{
lean_object* v___x_2792_; 
if (v_isShared_2790_ == 0)
{
v___x_2792_ = v___x_2789_;
goto v_reusejp_2791_;
}
else
{
lean_object* v_reuseFailAlloc_2793_; 
v_reuseFailAlloc_2793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2793_, 0, v_a_2787_);
v___x_2792_ = v_reuseFailAlloc_2793_;
goto v_reusejp_2791_;
}
v_reusejp_2791_:
{
return v___x_2792_;
}
}
}
}
else
{
lean_dec(v_a_2736_);
lean_del_object(v___x_2733_);
lean_dec(v_snd_2731_);
v_isEq_2606_ = v___x_2428_;
v___y_2607_ = v___y_2722_;
v___y_2608_ = v___y_2723_;
v___y_2609_ = v___y_2724_;
v___y_2610_ = v___y_2725_;
goto v___jp_2605_;
}
}
else
{
lean_object* v_a_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2802_; 
lean_del_object(v___x_2733_);
lean_dec(v_snd_2731_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2795_ = lean_ctor_get(v___x_2735_, 0);
v_isSharedCheck_2802_ = !lean_is_exclusive(v___x_2735_);
if (v_isSharedCheck_2802_ == 0)
{
v___x_2797_ = v___x_2735_;
v_isShared_2798_ = v_isSharedCheck_2802_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_a_2795_);
lean_dec(v___x_2735_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2802_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v___x_2800_; 
if (v_isShared_2798_ == 0)
{
v___x_2800_ = v___x_2797_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v_a_2795_);
v___x_2800_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
return v___x_2800_;
}
}
}
}
}
else
{
lean_dec(v_a_2727_);
v_isEq_2606_ = v___x_2481_;
v___y_2607_ = v___y_2722_;
v___y_2608_ = v___y_2723_;
v___y_2609_ = v___y_2724_;
v___y_2610_ = v___y_2725_;
goto v___jp_2605_;
}
}
else
{
lean_object* v_a_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2811_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2804_ = lean_ctor_get(v___x_2726_, 0);
v_isSharedCheck_2811_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2811_ == 0)
{
v___x_2806_ = v___x_2726_;
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_a_2804_);
lean_dec(v___x_2726_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___x_2809_; 
if (v_isShared_2807_ == 0)
{
v___x_2809_ = v___x_2806_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v_a_2804_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
}
v___jp_2812_:
{
lean_object* v___x_2817_; 
lean_inc_ref(v___x_2482_);
v___x_2817_ = l_Lean_refutableHasNotBit_x3f(v___x_2482_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2817_) == 0)
{
lean_object* v_a_2818_; 
v_a_2818_ = lean_ctor_get(v___x_2817_, 0);
lean_inc(v_a_2818_);
lean_dec_ref_known(v___x_2817_, 1);
if (lean_obj_tag(v_a_2818_) == 1)
{
lean_object* v_val_2819_; lean_object* v___x_2821_; uint8_t v_isShared_2822_; uint8_t v_isSharedCheck_2858_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec_ref(v_config_2417_);
v_val_2819_ = lean_ctor_get(v_a_2818_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v_a_2818_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2821_ = v_a_2818_;
v_isShared_2822_ = v_isSharedCheck_2858_;
goto v_resetjp_2820_;
}
else
{
lean_inc(v_val_2819_);
lean_dec(v_a_2818_);
v___x_2821_ = lean_box(0);
v_isShared_2822_ = v_isSharedCheck_2858_;
goto v_resetjp_2820_;
}
v_resetjp_2820_:
{
lean_object* v___x_2823_; 
lean_inc(v_mvarId_2418_);
v___x_2823_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2823_) == 0)
{
lean_object* v_a_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; 
v_a_2824_ = lean_ctor_get(v___x_2823_, 0);
lean_inc(v_a_2824_);
lean_dec_ref_known(v___x_2823_, 1);
v___x_2825_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2826_ = l_Lean_Meta_mkAbsurd(v_a_2824_, v_val_2819_, v___x_2825_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2826_) == 0)
{
lean_object* v_a_2827_; lean_object* v___x_2828_; 
v_a_2827_ = lean_ctor_get(v___x_2826_, 0);
lean_inc(v_a_2827_);
lean_dec_ref_known(v___x_2826_, 1);
v___x_2828_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2827_, v___y_2814_);
if (lean_obj_tag(v___x_2828_) == 0)
{
lean_object* v___x_2829_; lean_object* v___x_2831_; 
lean_dec_ref_known(v___x_2828_, 1);
v___x_2829_ = lean_box(v___x_2428_);
if (v_isShared_2822_ == 0)
{
lean_ctor_set(v___x_2821_, 0, v___x_2829_);
v___x_2831_ = v___x_2821_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2833_; 
v_reuseFailAlloc_2833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2833_, 0, v___x_2829_);
v___x_2831_ = v_reuseFailAlloc_2833_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2832_, 0, v___x_2831_);
lean_ctor_set(v___x_2832_, 1, v___x_2453_);
v_a_2435_ = v___x_2832_;
goto v___jp_2434_;
}
}
else
{
lean_object* v_a_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2841_; 
lean_del_object(v___x_2821_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2834_ = lean_ctor_get(v___x_2828_, 0);
v_isSharedCheck_2841_ = !lean_is_exclusive(v___x_2828_);
if (v_isSharedCheck_2841_ == 0)
{
v___x_2836_ = v___x_2828_;
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_a_2834_);
lean_dec(v___x_2828_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
lean_object* v___x_2839_; 
if (v_isShared_2837_ == 0)
{
v___x_2839_ = v___x_2836_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v_a_2834_);
v___x_2839_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
return v___x_2839_;
}
}
}
}
else
{
lean_object* v_a_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2849_; 
lean_del_object(v___x_2821_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2842_ = lean_ctor_get(v___x_2826_, 0);
v_isSharedCheck_2849_ = !lean_is_exclusive(v___x_2826_);
if (v_isSharedCheck_2849_ == 0)
{
v___x_2844_ = v___x_2826_;
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_a_2842_);
lean_dec(v___x_2826_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
lean_object* v___x_2847_; 
if (v_isShared_2845_ == 0)
{
v___x_2847_ = v___x_2844_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2848_; 
v_reuseFailAlloc_2848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2848_, 0, v_a_2842_);
v___x_2847_ = v_reuseFailAlloc_2848_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
return v___x_2847_;
}
}
}
}
else
{
lean_object* v_a_2850_; lean_object* v___x_2852_; uint8_t v_isShared_2853_; uint8_t v_isSharedCheck_2857_; 
lean_del_object(v___x_2821_);
lean_dec(v_val_2819_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2850_ = lean_ctor_get(v___x_2823_, 0);
v_isSharedCheck_2857_ = !lean_is_exclusive(v___x_2823_);
if (v_isSharedCheck_2857_ == 0)
{
v___x_2852_ = v___x_2823_;
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
else
{
lean_inc(v_a_2850_);
lean_dec(v___x_2823_);
v___x_2852_ = lean_box(0);
v_isShared_2853_ = v_isSharedCheck_2857_;
goto v_resetjp_2851_;
}
v_resetjp_2851_:
{
lean_object* v___x_2855_; 
if (v_isShared_2853_ == 0)
{
v___x_2855_ = v___x_2852_;
goto v_reusejp_2854_;
}
else
{
lean_object* v_reuseFailAlloc_2856_; 
v_reuseFailAlloc_2856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2856_, 0, v_a_2850_);
v___x_2855_ = v_reuseFailAlloc_2856_;
goto v_reusejp_2854_;
}
v_reusejp_2854_:
{
return v___x_2855_;
}
}
}
}
}
else
{
lean_object* v___x_2859_; 
lean_dec(v_a_2818_);
lean_inc_ref(v___x_2482_);
v___x_2859_ = l_Lean_Meta_matchNe_x3f(v___x_2482_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2859_) == 0)
{
lean_object* v_a_2860_; 
v_a_2860_ = lean_ctor_get(v___x_2859_, 0);
lean_inc(v_a_2860_);
lean_dec_ref_known(v___x_2859_, 1);
if (lean_obj_tag(v_a_2860_) == 1)
{
lean_object* v_val_2861_; lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2930_; 
v_val_2861_ = lean_ctor_get(v_a_2860_, 0);
v_isSharedCheck_2930_ = !lean_is_exclusive(v_a_2860_);
if (v_isSharedCheck_2930_ == 0)
{
v___x_2863_ = v_a_2860_;
v_isShared_2864_ = v_isSharedCheck_2930_;
goto v_resetjp_2862_;
}
else
{
lean_inc(v_val_2861_);
lean_dec(v_a_2860_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2930_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v_snd_2865_; lean_object* v_fst_2866_; lean_object* v_snd_2867_; lean_object* v___x_2869_; uint8_t v_isShared_2870_; uint8_t v_isSharedCheck_2929_; 
v_snd_2865_ = lean_ctor_get(v_val_2861_, 1);
lean_inc(v_snd_2865_);
lean_dec(v_val_2861_);
v_fst_2866_ = lean_ctor_get(v_snd_2865_, 0);
v_snd_2867_ = lean_ctor_get(v_snd_2865_, 1);
v_isSharedCheck_2929_ = !lean_is_exclusive(v_snd_2865_);
if (v_isSharedCheck_2929_ == 0)
{
v___x_2869_ = v_snd_2865_;
v_isShared_2870_ = v_isSharedCheck_2929_;
goto v_resetjp_2868_;
}
else
{
lean_inc(v_snd_2867_);
lean_inc(v_fst_2866_);
lean_dec(v_snd_2865_);
v___x_2869_ = lean_box(0);
v_isShared_2870_ = v_isSharedCheck_2929_;
goto v_resetjp_2868_;
}
v_resetjp_2868_:
{
lean_object* v___x_2871_; 
lean_inc(v_fst_2866_);
v___x_2871_ = l_Lean_Meta_isExprDefEq(v_fst_2866_, v_snd_2867_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v_a_2872_; uint8_t v___x_2873_; 
v_a_2872_ = lean_ctor_get(v___x_2871_, 0);
lean_inc(v_a_2872_);
lean_dec_ref_known(v___x_2871_, 1);
v___x_2873_ = lean_unbox(v_a_2872_);
lean_dec(v_a_2872_);
if (v___x_2873_ == 0)
{
lean_del_object(v___x_2869_);
lean_dec(v_fst_2866_);
lean_del_object(v___x_2863_);
v___y_2722_ = v___y_2813_;
v___y_2723_ = v___y_2814_;
v___y_2724_ = v___y_2815_;
v___y_2725_ = v___y_2816_;
goto v___jp_2721_;
}
else
{
lean_object* v___x_2874_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec_ref(v_config_2417_);
lean_inc(v_mvarId_2418_);
v___x_2874_ = l_Lean_MVarId_getType(v_mvarId_2418_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2874_) == 0)
{
lean_object* v_a_2875_; lean_object* v___x_2876_; 
v_a_2875_ = lean_ctor_get(v___x_2874_, 0);
lean_inc(v_a_2875_);
lean_dec_ref_known(v___x_2874_, 1);
v___x_2876_ = l_Lean_Meta_mkEqRefl(v_fst_2866_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2876_) == 0)
{
lean_object* v_a_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; 
v_a_2877_ = lean_ctor_get(v___x_2876_, 0);
lean_inc(v_a_2877_);
lean_dec_ref_known(v___x_2876_, 1);
v___x_2878_ = l_Lean_LocalDecl_toExpr(v_val_2449_);
v___x_2879_ = l_Lean_Meta_mkAbsurd(v_a_2875_, v_a_2877_, v___x_2878_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2879_) == 0)
{
lean_object* v_a_2880_; lean_object* v___x_2881_; 
v_a_2880_ = lean_ctor_get(v___x_2879_, 0);
lean_inc(v_a_2880_);
lean_dec_ref_known(v___x_2879_, 1);
v___x_2881_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_2418_, v_a_2880_, v___y_2814_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v___x_2882_; lean_object* v___x_2884_; 
lean_dec_ref_known(v___x_2881_, 1);
v___x_2882_ = lean_box(v___x_2428_);
if (v_isShared_2864_ == 0)
{
lean_ctor_set(v___x_2863_, 0, v___x_2882_);
v___x_2884_ = v___x_2863_;
goto v_reusejp_2883_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v___x_2882_);
v___x_2884_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2883_;
}
v_reusejp_2883_:
{
lean_object* v___x_2886_; 
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 1, v___x_2453_);
lean_ctor_set(v___x_2869_, 0, v___x_2884_);
v___x_2886_ = v___x_2869_;
goto v_reusejp_2885_;
}
else
{
lean_object* v_reuseFailAlloc_2887_; 
v_reuseFailAlloc_2887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2887_, 0, v___x_2884_);
lean_ctor_set(v_reuseFailAlloc_2887_, 1, v___x_2453_);
v___x_2886_ = v_reuseFailAlloc_2887_;
goto v_reusejp_2885_;
}
v_reusejp_2885_:
{
v_a_2435_ = v___x_2886_;
goto v___jp_2434_;
}
}
}
else
{
lean_object* v_a_2889_; lean_object* v___x_2891_; uint8_t v_isShared_2892_; uint8_t v_isSharedCheck_2896_; 
lean_del_object(v___x_2869_);
lean_del_object(v___x_2863_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2889_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2896_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2896_ == 0)
{
v___x_2891_ = v___x_2881_;
v_isShared_2892_ = v_isSharedCheck_2896_;
goto v_resetjp_2890_;
}
else
{
lean_inc(v_a_2889_);
lean_dec(v___x_2881_);
v___x_2891_ = lean_box(0);
v_isShared_2892_ = v_isSharedCheck_2896_;
goto v_resetjp_2890_;
}
v_resetjp_2890_:
{
lean_object* v___x_2894_; 
if (v_isShared_2892_ == 0)
{
v___x_2894_ = v___x_2891_;
goto v_reusejp_2893_;
}
else
{
lean_object* v_reuseFailAlloc_2895_; 
v_reuseFailAlloc_2895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2895_, 0, v_a_2889_);
v___x_2894_ = v_reuseFailAlloc_2895_;
goto v_reusejp_2893_;
}
v_reusejp_2893_:
{
return v___x_2894_;
}
}
}
}
else
{
lean_object* v_a_2897_; lean_object* v___x_2899_; uint8_t v_isShared_2900_; uint8_t v_isSharedCheck_2904_; 
lean_del_object(v___x_2869_);
lean_del_object(v___x_2863_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2897_ = lean_ctor_get(v___x_2879_, 0);
v_isSharedCheck_2904_ = !lean_is_exclusive(v___x_2879_);
if (v_isSharedCheck_2904_ == 0)
{
v___x_2899_ = v___x_2879_;
v_isShared_2900_ = v_isSharedCheck_2904_;
goto v_resetjp_2898_;
}
else
{
lean_inc(v_a_2897_);
lean_dec(v___x_2879_);
v___x_2899_ = lean_box(0);
v_isShared_2900_ = v_isSharedCheck_2904_;
goto v_resetjp_2898_;
}
v_resetjp_2898_:
{
lean_object* v___x_2902_; 
if (v_isShared_2900_ == 0)
{
v___x_2902_ = v___x_2899_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v_a_2897_);
v___x_2902_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
return v___x_2902_;
}
}
}
}
else
{
lean_object* v_a_2905_; lean_object* v___x_2907_; uint8_t v_isShared_2908_; uint8_t v_isSharedCheck_2912_; 
lean_dec(v_a_2875_);
lean_del_object(v___x_2869_);
lean_del_object(v___x_2863_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2905_ = lean_ctor_get(v___x_2876_, 0);
v_isSharedCheck_2912_ = !lean_is_exclusive(v___x_2876_);
if (v_isSharedCheck_2912_ == 0)
{
v___x_2907_ = v___x_2876_;
v_isShared_2908_ = v_isSharedCheck_2912_;
goto v_resetjp_2906_;
}
else
{
lean_inc(v_a_2905_);
lean_dec(v___x_2876_);
v___x_2907_ = lean_box(0);
v_isShared_2908_ = v_isSharedCheck_2912_;
goto v_resetjp_2906_;
}
v_resetjp_2906_:
{
lean_object* v___x_2910_; 
if (v_isShared_2908_ == 0)
{
v___x_2910_ = v___x_2907_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v_a_2905_);
v___x_2910_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
return v___x_2910_;
}
}
}
}
else
{
lean_object* v_a_2913_; lean_object* v___x_2915_; uint8_t v_isShared_2916_; uint8_t v_isSharedCheck_2920_; 
lean_del_object(v___x_2869_);
lean_dec(v_fst_2866_);
lean_del_object(v___x_2863_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
v_a_2913_ = lean_ctor_get(v___x_2874_, 0);
v_isSharedCheck_2920_ = !lean_is_exclusive(v___x_2874_);
if (v_isSharedCheck_2920_ == 0)
{
v___x_2915_ = v___x_2874_;
v_isShared_2916_ = v_isSharedCheck_2920_;
goto v_resetjp_2914_;
}
else
{
lean_inc(v_a_2913_);
lean_dec(v___x_2874_);
v___x_2915_ = lean_box(0);
v_isShared_2916_ = v_isSharedCheck_2920_;
goto v_resetjp_2914_;
}
v_resetjp_2914_:
{
lean_object* v___x_2918_; 
if (v_isShared_2916_ == 0)
{
v___x_2918_ = v___x_2915_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_a_2913_);
v___x_2918_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
return v___x_2918_;
}
}
}
}
}
else
{
lean_object* v_a_2921_; lean_object* v___x_2923_; uint8_t v_isShared_2924_; uint8_t v_isSharedCheck_2928_; 
lean_del_object(v___x_2869_);
lean_dec(v_fst_2866_);
lean_del_object(v___x_2863_);
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2921_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2928_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2928_ == 0)
{
v___x_2923_ = v___x_2871_;
v_isShared_2924_ = v_isSharedCheck_2928_;
goto v_resetjp_2922_;
}
else
{
lean_inc(v_a_2921_);
lean_dec(v___x_2871_);
v___x_2923_ = lean_box(0);
v_isShared_2924_ = v_isSharedCheck_2928_;
goto v_resetjp_2922_;
}
v_resetjp_2922_:
{
lean_object* v___x_2926_; 
if (v_isShared_2924_ == 0)
{
v___x_2926_ = v___x_2923_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v_a_2921_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
}
}
}
}
else
{
lean_dec(v_a_2860_);
v___y_2722_ = v___y_2813_;
v___y_2723_ = v___y_2814_;
v___y_2724_ = v___y_2815_;
v___y_2725_ = v___y_2816_;
goto v___jp_2721_;
}
}
else
{
lean_object* v_a_2931_; lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_2938_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2931_ = lean_ctor_get(v___x_2859_, 0);
v_isSharedCheck_2938_ = !lean_is_exclusive(v___x_2859_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2933_ = v___x_2859_;
v_isShared_2934_ = v_isSharedCheck_2938_;
goto v_resetjp_2932_;
}
else
{
lean_inc(v_a_2931_);
lean_dec(v___x_2859_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_2938_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
lean_object* v___x_2936_; 
if (v_isShared_2934_ == 0)
{
v___x_2936_ = v___x_2933_;
goto v_reusejp_2935_;
}
else
{
lean_object* v_reuseFailAlloc_2937_; 
v_reuseFailAlloc_2937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2937_, 0, v_a_2931_);
v___x_2936_ = v_reuseFailAlloc_2937_;
goto v_reusejp_2935_;
}
v_reusejp_2935_:
{
return v___x_2936_;
}
}
}
}
}
else
{
lean_object* v_a_2939_; lean_object* v___x_2941_; uint8_t v_isShared_2942_; uint8_t v_isSharedCheck_2946_; 
lean_dec_ref(v___x_2482_);
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2939_ = lean_ctor_get(v___x_2817_, 0);
v_isSharedCheck_2946_ = !lean_is_exclusive(v___x_2817_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2941_ = v___x_2817_;
v_isShared_2942_ = v_isSharedCheck_2946_;
goto v_resetjp_2940_;
}
else
{
lean_inc(v_a_2939_);
lean_dec(v___x_2817_);
v___x_2941_ = lean_box(0);
v_isShared_2942_ = v_isSharedCheck_2946_;
goto v_resetjp_2940_;
}
v_resetjp_2940_:
{
lean_object* v___x_2944_; 
if (v_isShared_2942_ == 0)
{
v___x_2944_ = v___x_2941_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v_a_2939_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
return v___x_2944_;
}
}
}
}
}
else
{
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2443_ = v___x_2454_;
goto v___jp_2442_;
}
v___jp_2455_:
{
uint8_t v_emptyType_2462_; 
v_emptyType_2462_ = lean_ctor_get_uint8(v_config_2417_, sizeof(void*)*1 + 1);
if (v_emptyType_2462_ == 0)
{
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2443_ = v___x_2454_;
goto v___jp_2442_;
}
else
{
if (v___y_2456_ == 0)
{
if (v___y_2457_ == 0)
{
lean_object* v_searchFuel_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v_searchFuel_2463_ = lean_ctor_get(v_config_2417_, 0);
v___x_2464_ = l_Lean_LocalDecl_fvarId(v_val_2449_);
lean_dec(v_val_2449_);
lean_inc(v_searchFuel_2463_);
lean_inc(v_mvarId_2418_);
v___x_2465_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(v_mvarId_2418_, v___x_2464_, v_searchFuel_2463_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2465_) == 0)
{
lean_object* v_a_2466_; uint8_t v___x_2467_; 
v_a_2466_ = lean_ctor_get(v___x_2465_, 0);
lean_inc(v_a_2466_);
lean_dec_ref_known(v___x_2465_, 1);
v___x_2467_ = lean_unbox(v_a_2466_);
lean_dec(v_a_2466_);
if (v___x_2467_ == 0)
{
lean_del_object(v___x_2451_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2443_ = v___x_2454_;
goto v___jp_2442_;
}
else
{
lean_object* v___x_2468_; lean_object* v___x_2470_; 
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v___x_2468_ = lean_box(v___x_2428_);
if (v_isShared_2452_ == 0)
{
lean_ctor_set(v___x_2451_, 0, v___x_2468_);
v___x_2470_ = v___x_2451_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v___x_2468_);
v___x_2470_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
lean_object* v___x_2471_; 
v___x_2471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2471_, 0, v___x_2470_);
lean_ctor_set(v___x_2471_, 1, v___x_2453_);
v_a_2435_ = v___x_2471_;
goto v___jp_2434_;
}
}
}
else
{
lean_object* v_a_2473_; lean_object* v___x_2475_; uint8_t v_isShared_2476_; uint8_t v_isSharedCheck_2480_; 
lean_del_object(v___x_2451_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
lean_dec(v_mvarId_2418_);
lean_dec_ref(v_config_2417_);
v_a_2473_ = lean_ctor_get(v___x_2465_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v___x_2465_);
if (v_isSharedCheck_2480_ == 0)
{
v___x_2475_ = v___x_2465_;
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
else
{
lean_inc(v_a_2473_);
lean_dec(v___x_2465_);
v___x_2475_ = lean_box(0);
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
v_resetjp_2474_:
{
lean_object* v___x_2478_; 
if (v_isShared_2476_ == 0)
{
v___x_2478_ = v___x_2475_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v_a_2473_);
v___x_2478_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
return v___x_2478_;
}
}
}
}
else
{
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2443_ = v___x_2454_;
goto v___jp_2442_;
}
}
else
{
lean_del_object(v___x_2451_);
lean_dec(v_val_2449_);
lean_del_object(v___x_2432_);
lean_dec(v_snd_2430_);
v_a_2443_ = v___x_2454_;
goto v___jp_2442_;
}
}
}
}
}
v___jp_2434_:
{
lean_object* v___x_2436_; lean_object* v___x_2438_; 
v___x_2436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2436_, 0, v_a_2435_);
if (v_isShared_2433_ == 0)
{
lean_ctor_set(v___x_2432_, 0, v___x_2436_);
v___x_2438_ = v___x_2432_;
goto v_reusejp_2437_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v___x_2436_);
lean_ctor_set(v_reuseFailAlloc_2440_, 1, v_snd_2430_);
v___x_2438_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2437_;
}
v_reusejp_2437_:
{
lean_object* v___x_2439_; 
v___x_2439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2439_, 0, v___x_2438_);
return v___x_2439_;
}
}
v___jp_2442_:
{
lean_object* v___x_2444_; size_t v___x_2445_; size_t v___x_2446_; lean_object* v___x_2447_; 
v___x_2444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2444_, 0, v___x_2441_);
lean_ctor_set(v___x_2444_, 1, v_a_2443_);
v___x_2445_ = ((size_t)1ULL);
v___x_2446_ = lean_usize_add(v_i_2421_, v___x_2445_);
v___x_2447_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4(v_config_2417_, v_mvarId_2418_, v_as_2419_, v_sz_2420_, v___x_2446_, v___x_2444_, v___y_2423_, v___y_2424_, v___y_2425_, v___y_2426_);
return v___x_2447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1___boxed(lean_object* v_config_3013_, lean_object* v_mvarId_3014_, lean_object* v_as_3015_, lean_object* v_sz_3016_, lean_object* v_i_3017_, lean_object* v_b_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_, lean_object* v___y_3022_, lean_object* v___y_3023_){
_start:
{
size_t v_sz_boxed_3024_; size_t v_i_boxed_3025_; lean_object* v_res_3026_; 
v_sz_boxed_3024_ = lean_unbox_usize(v_sz_3016_);
lean_dec(v_sz_3016_);
v_i_boxed_3025_ = lean_unbox_usize(v_i_3017_);
lean_dec(v_i_3017_);
v_res_3026_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(v_config_3013_, v_mvarId_3014_, v_as_3015_, v_sz_boxed_3024_, v_i_boxed_3025_, v_b_3018_, v___y_3019_, v___y_3020_, v___y_3021_, v___y_3022_);
lean_dec(v___y_3022_);
lean_dec_ref(v___y_3021_);
lean_dec(v___y_3020_);
lean_dec_ref(v___y_3019_);
lean_dec_ref(v_as_3015_);
return v_res_3026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(lean_object* v_config_3030_, lean_object* v_mvarId_3031_, lean_object* v_as_3032_, size_t v_sz_3033_, size_t v_i_3034_, lean_object* v_b_3035_, lean_object* v___y_3036_, lean_object* v___y_3037_, lean_object* v___y_3038_, lean_object* v___y_3039_){
_start:
{
uint8_t v___x_3041_; 
v___x_3041_ = lean_usize_dec_lt(v_i_3034_, v_sz_3033_);
if (v___x_3041_ == 0)
{
lean_object* v___x_3042_; 
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v___x_3042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3042_, 0, v_b_3035_);
return v___x_3042_;
}
else
{
lean_object* v_snd_3043_; lean_object* v___x_3045_; uint8_t v_isShared_3046_; uint8_t v_isSharedCheck_3656_; 
v_snd_3043_ = lean_ctor_get(v_b_3035_, 1);
v_isSharedCheck_3656_ = !lean_is_exclusive(v_b_3035_);
if (v_isSharedCheck_3656_ == 0)
{
lean_object* v_unused_3657_; 
v_unused_3657_ = lean_ctor_get(v_b_3035_, 0);
lean_dec(v_unused_3657_);
v___x_3045_ = v_b_3035_;
v_isShared_3046_ = v_isSharedCheck_3656_;
goto v_resetjp_3044_;
}
else
{
lean_inc(v_snd_3043_);
lean_dec(v_b_3035_);
v___x_3045_ = lean_box(0);
v_isShared_3046_ = v_isSharedCheck_3656_;
goto v_resetjp_3044_;
}
v_resetjp_3044_:
{
lean_object* v_a_3048_; lean_object* v___x_3054_; lean_object* v_a_3056_; lean_object* v_a_3061_; 
v___x_3054_ = lean_box(0);
v_a_3061_ = lean_array_uget(v_as_3032_, v_i_3034_);
if (lean_obj_tag(v_a_3061_) == 0)
{
lean_del_object(v___x_3045_);
v_a_3056_ = v_snd_3043_;
goto v___jp_3055_;
}
else
{
lean_object* v_val_3062_; lean_object* v___x_3064_; uint8_t v_isShared_3065_; uint8_t v_isSharedCheck_3655_; 
v_val_3062_ = lean_ctor_get(v_a_3061_, 0);
v_isSharedCheck_3655_ = !lean_is_exclusive(v_a_3061_);
if (v_isSharedCheck_3655_ == 0)
{
v___x_3064_ = v_a_3061_;
v_isShared_3065_ = v_isSharedCheck_3655_;
goto v_resetjp_3063_;
}
else
{
lean_inc(v_val_3062_);
lean_dec(v_a_3061_);
v___x_3064_ = lean_box(0);
v_isShared_3065_ = v_isSharedCheck_3655_;
goto v_resetjp_3063_;
}
v_resetjp_3063_:
{
lean_object* v___x_3066_; lean_object* v___x_3067_; uint8_t v___y_3069_; uint8_t v___y_3070_; lean_object* v___y_3071_; lean_object* v___y_3072_; lean_object* v___y_3073_; lean_object* v___y_3074_; uint8_t v___x_3095_; 
v___x_3066_ = lean_box(0);
v___x_3067_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___closed__0));
v___x_3095_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3062_);
if (v___x_3095_ == 0)
{
lean_object* v___x_3096_; uint8_t v___y_3098_; uint8_t v___y_3099_; lean_object* v___y_3100_; lean_object* v___y_3101_; lean_object* v___y_3102_; lean_object* v___y_3103_; lean_object* v___y_3122_; lean_object* v___y_3123_; lean_object* v___y_3124_; uint8_t v___y_3125_; uint8_t v___y_3126_; lean_object* v___y_3127_; lean_object* v_a_3128_; lean_object* v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3137_; uint8_t v___y_3138_; uint8_t v___y_3139_; lean_object* v___y_3140_; lean_object* v___y_3141_; uint8_t v___y_3185_; uint8_t v_isHEq_3186_; lean_object* v___y_3187_; lean_object* v___y_3188_; lean_object* v___y_3189_; lean_object* v___y_3190_; uint8_t v_isEq_3228_; lean_object* v___y_3229_; lean_object* v___y_3230_; lean_object* v___y_3231_; lean_object* v___y_3232_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v___y_3449_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___x_3585_; 
v___x_3096_ = l_Lean_LocalDecl_type(v_val_3062_);
lean_inc_ref(v___x_3096_);
v___x_3585_ = l_Lean_Meta_matchNot_x3f(v___x_3096_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_);
if (lean_obj_tag(v___x_3585_) == 0)
{
lean_object* v_a_3586_; 
v_a_3586_ = lean_ctor_get(v___x_3585_, 0);
lean_inc(v_a_3586_);
lean_dec_ref_known(v___x_3585_, 1);
if (lean_obj_tag(v_a_3586_) == 1)
{
lean_object* v_val_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3646_; 
v_val_3587_ = lean_ctor_get(v_a_3586_, 0);
v_isSharedCheck_3646_ = !lean_is_exclusive(v_a_3586_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3589_ = v_a_3586_;
v_isShared_3590_ = v_isSharedCheck_3646_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_val_3587_);
lean_dec(v_a_3586_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3646_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3591_; 
v___x_3591_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_3587_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_);
if (lean_obj_tag(v___x_3591_) == 0)
{
lean_object* v_a_3592_; 
v_a_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc(v_a_3592_);
lean_dec_ref_known(v___x_3591_, 1);
if (lean_obj_tag(v_a_3592_) == 1)
{
lean_object* v_val_3593_; lean_object* v___x_3595_; uint8_t v_isShared_3596_; uint8_t v_isSharedCheck_3637_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec_ref(v_config_3030_);
v_val_3593_ = lean_ctor_get(v_a_3592_, 0);
v_isSharedCheck_3637_ = !lean_is_exclusive(v_a_3592_);
if (v_isSharedCheck_3637_ == 0)
{
v___x_3595_ = v_a_3592_;
v_isShared_3596_ = v_isSharedCheck_3637_;
goto v_resetjp_3594_;
}
else
{
lean_inc(v_val_3593_);
lean_dec(v_a_3592_);
v___x_3595_ = lean_box(0);
v_isShared_3596_ = v_isSharedCheck_3637_;
goto v_resetjp_3594_;
}
v_resetjp_3594_:
{
lean_object* v___x_3597_; 
lean_inc(v_mvarId_3031_);
v___x_3597_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_);
if (lean_obj_tag(v___x_3597_) == 0)
{
lean_object* v_a_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; 
v_a_3598_ = lean_ctor_get(v___x_3597_, 0);
lean_inc(v_a_3598_);
lean_dec_ref_known(v___x_3597_, 1);
v___x_3599_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3600_ = l_Lean_mkFVar(v_val_3593_);
v___x_3601_ = l_Lean_Expr_app___override(v___x_3599_, v___x_3600_);
v___x_3602_ = l_Lean_Meta_mkFalseElim(v_a_3598_, v___x_3601_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_);
if (lean_obj_tag(v___x_3602_) == 0)
{
lean_object* v_a_3603_; lean_object* v___x_3604_; 
v_a_3603_ = lean_ctor_get(v___x_3602_, 0);
lean_inc(v_a_3603_);
lean_dec_ref_known(v___x_3602_, 1);
v___x_3604_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3603_, v___y_3037_);
if (lean_obj_tag(v___x_3604_) == 0)
{
lean_object* v___x_3605_; lean_object* v___x_3607_; 
lean_dec_ref_known(v___x_3604_, 1);
v___x_3605_ = lean_box(v___x_3041_);
if (v_isShared_3596_ == 0)
{
lean_ctor_set(v___x_3595_, 0, v___x_3605_);
v___x_3607_ = v___x_3595_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v___x_3605_);
v___x_3607_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
lean_object* v___x_3608_; lean_object* v___x_3610_; 
v___x_3608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3608_, 0, v___x_3607_);
lean_ctor_set(v___x_3608_, 1, v___x_3066_);
if (v_isShared_3590_ == 0)
{
lean_ctor_set_tag(v___x_3589_, 0);
lean_ctor_set(v___x_3589_, 0, v___x_3608_);
v___x_3610_ = v___x_3589_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3611_; 
v_reuseFailAlloc_3611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3611_, 0, v___x_3608_);
v___x_3610_ = v_reuseFailAlloc_3611_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
v_a_3048_ = v___x_3610_;
goto v___jp_3047_;
}
}
}
else
{
lean_object* v_a_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3620_; 
lean_del_object(v___x_3595_);
lean_del_object(v___x_3589_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3613_ = lean_ctor_get(v___x_3604_, 0);
v_isSharedCheck_3620_ = !lean_is_exclusive(v___x_3604_);
if (v_isSharedCheck_3620_ == 0)
{
v___x_3615_ = v___x_3604_;
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_a_3613_);
lean_dec(v___x_3604_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3618_; 
if (v_isShared_3616_ == 0)
{
v___x_3618_ = v___x_3615_;
goto v_reusejp_3617_;
}
else
{
lean_object* v_reuseFailAlloc_3619_; 
v_reuseFailAlloc_3619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3619_, 0, v_a_3613_);
v___x_3618_ = v_reuseFailAlloc_3619_;
goto v_reusejp_3617_;
}
v_reusejp_3617_:
{
return v___x_3618_;
}
}
}
}
else
{
lean_object* v_a_3621_; lean_object* v___x_3623_; uint8_t v_isShared_3624_; uint8_t v_isSharedCheck_3628_; 
lean_del_object(v___x_3595_);
lean_del_object(v___x_3589_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3621_ = lean_ctor_get(v___x_3602_, 0);
v_isSharedCheck_3628_ = !lean_is_exclusive(v___x_3602_);
if (v_isSharedCheck_3628_ == 0)
{
v___x_3623_ = v___x_3602_;
v_isShared_3624_ = v_isSharedCheck_3628_;
goto v_resetjp_3622_;
}
else
{
lean_inc(v_a_3621_);
lean_dec(v___x_3602_);
v___x_3623_ = lean_box(0);
v_isShared_3624_ = v_isSharedCheck_3628_;
goto v_resetjp_3622_;
}
v_resetjp_3622_:
{
lean_object* v___x_3626_; 
if (v_isShared_3624_ == 0)
{
v___x_3626_ = v___x_3623_;
goto v_reusejp_3625_;
}
else
{
lean_object* v_reuseFailAlloc_3627_; 
v_reuseFailAlloc_3627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3627_, 0, v_a_3621_);
v___x_3626_ = v_reuseFailAlloc_3627_;
goto v_reusejp_3625_;
}
v_reusejp_3625_:
{
return v___x_3626_;
}
}
}
}
else
{
lean_object* v_a_3629_; lean_object* v___x_3631_; uint8_t v_isShared_3632_; uint8_t v_isSharedCheck_3636_; 
lean_del_object(v___x_3595_);
lean_dec(v_val_3593_);
lean_del_object(v___x_3589_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3629_ = lean_ctor_get(v___x_3597_, 0);
v_isSharedCheck_3636_ = !lean_is_exclusive(v___x_3597_);
if (v_isSharedCheck_3636_ == 0)
{
v___x_3631_ = v___x_3597_;
v_isShared_3632_ = v_isSharedCheck_3636_;
goto v_resetjp_3630_;
}
else
{
lean_inc(v_a_3629_);
lean_dec(v___x_3597_);
v___x_3631_ = lean_box(0);
v_isShared_3632_ = v_isSharedCheck_3636_;
goto v_resetjp_3630_;
}
v_resetjp_3630_:
{
lean_object* v___x_3634_; 
if (v_isShared_3632_ == 0)
{
v___x_3634_ = v___x_3631_;
goto v_reusejp_3633_;
}
else
{
lean_object* v_reuseFailAlloc_3635_; 
v_reuseFailAlloc_3635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3635_, 0, v_a_3629_);
v___x_3634_ = v_reuseFailAlloc_3635_;
goto v_reusejp_3633_;
}
v_reusejp_3633_:
{
return v___x_3634_;
}
}
}
}
}
else
{
lean_dec(v_a_3592_);
lean_del_object(v___x_3589_);
v___y_3449_ = v___y_3036_;
v___y_3450_ = v___y_3037_;
v___y_3451_ = v___y_3038_;
v___y_3452_ = v___y_3039_;
goto v___jp_3448_;
}
}
else
{
lean_object* v_a_3638_; lean_object* v___x_3640_; uint8_t v_isShared_3641_; uint8_t v_isSharedCheck_3645_; 
lean_del_object(v___x_3589_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3638_ = lean_ctor_get(v___x_3591_, 0);
v_isSharedCheck_3645_ = !lean_is_exclusive(v___x_3591_);
if (v_isSharedCheck_3645_ == 0)
{
v___x_3640_ = v___x_3591_;
v_isShared_3641_ = v_isSharedCheck_3645_;
goto v_resetjp_3639_;
}
else
{
lean_inc(v_a_3638_);
lean_dec(v___x_3591_);
v___x_3640_ = lean_box(0);
v_isShared_3641_ = v_isSharedCheck_3645_;
goto v_resetjp_3639_;
}
v_resetjp_3639_:
{
lean_object* v___x_3643_; 
if (v_isShared_3641_ == 0)
{
v___x_3643_ = v___x_3640_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3644_; 
v_reuseFailAlloc_3644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3644_, 0, v_a_3638_);
v___x_3643_ = v_reuseFailAlloc_3644_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
return v___x_3643_;
}
}
}
}
}
else
{
lean_dec(v_a_3586_);
v___y_3449_ = v___y_3036_;
v___y_3450_ = v___y_3037_;
v___y_3451_ = v___y_3038_;
v___y_3452_ = v___y_3039_;
goto v___jp_3448_;
}
}
else
{
lean_object* v_a_3647_; lean_object* v___x_3649_; uint8_t v_isShared_3650_; uint8_t v_isSharedCheck_3654_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3647_ = lean_ctor_get(v___x_3585_, 0);
v_isSharedCheck_3654_ = !lean_is_exclusive(v___x_3585_);
if (v_isSharedCheck_3654_ == 0)
{
v___x_3649_ = v___x_3585_;
v_isShared_3650_ = v_isSharedCheck_3654_;
goto v_resetjp_3648_;
}
else
{
lean_inc(v_a_3647_);
lean_dec(v___x_3585_);
v___x_3649_ = lean_box(0);
v_isShared_3650_ = v_isSharedCheck_3654_;
goto v_resetjp_3648_;
}
v_resetjp_3648_:
{
lean_object* v___x_3652_; 
if (v_isShared_3650_ == 0)
{
v___x_3652_ = v___x_3649_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v_a_3647_);
v___x_3652_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
return v___x_3652_;
}
}
}
v___jp_3097_:
{
uint8_t v_genDiseq_3104_; 
v_genDiseq_3104_ = lean_ctor_get_uint8(v_config_3030_, sizeof(void*)*1 + 2);
if (v_genDiseq_3104_ == 0)
{
lean_dec_ref(v___x_3096_);
v___y_3069_ = v___y_3098_;
v___y_3070_ = v___y_3099_;
v___y_3071_ = v___y_3100_;
v___y_3072_ = v___y_3101_;
v___y_3073_ = v___y_3102_;
v___y_3074_ = v___y_3103_;
goto v___jp_3068_;
}
else
{
uint8_t v___x_3105_; 
v___x_3105_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_3096_);
if (v___x_3105_ == 0)
{
v___y_3069_ = v___y_3098_;
v___y_3070_ = v___y_3099_;
v___y_3071_ = v___y_3100_;
v___y_3072_ = v___y_3101_;
v___y_3073_ = v___y_3102_;
v___y_3074_ = v___y_3103_;
goto v___jp_3068_;
}
else
{
lean_object* v___x_3106_; 
lean_inc(v_val_3062_);
lean_inc(v_mvarId_3031_);
v___x_3106_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(v_mvarId_3031_, v_val_3062_, v___y_3100_, v___y_3101_, v___y_3102_, v___y_3103_);
if (lean_obj_tag(v___x_3106_) == 0)
{
lean_object* v_a_3107_; uint8_t v___x_3108_; 
v_a_3107_ = lean_ctor_get(v___x_3106_, 0);
lean_inc(v_a_3107_);
lean_dec_ref_known(v___x_3106_, 1);
v___x_3108_ = lean_unbox(v_a_3107_);
lean_dec(v_a_3107_);
if (v___x_3108_ == 0)
{
v___y_3069_ = v___y_3098_;
v___y_3070_ = v___y_3099_;
v___y_3071_ = v___y_3100_;
v___y_3072_ = v___y_3101_;
v___y_3073_ = v___y_3102_;
v___y_3074_ = v___y_3103_;
goto v___jp_3068_;
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; 
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v___x_3109_ = lean_box(v___x_3041_);
v___x_3110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
v___x_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3110_);
lean_ctor_set(v___x_3111_, 1, v___x_3066_);
v___x_3112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
v_a_3048_ = v___x_3112_;
goto v___jp_3047_;
}
}
else
{
lean_object* v_a_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3120_; 
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3113_ = lean_ctor_get(v___x_3106_, 0);
v_isSharedCheck_3120_ = !lean_is_exclusive(v___x_3106_);
if (v_isSharedCheck_3120_ == 0)
{
v___x_3115_ = v___x_3106_;
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_a_3113_);
lean_dec(v___x_3106_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3118_; 
if (v_isShared_3116_ == 0)
{
v___x_3118_ = v___x_3115_;
goto v_reusejp_3117_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v_a_3113_);
v___x_3118_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3117_;
}
v_reusejp_3117_:
{
return v___x_3118_;
}
}
}
}
}
}
v___jp_3121_:
{
uint8_t v___x_3129_; 
v___x_3129_ = l_Lean_Exception_isInterrupt(v_a_3128_);
if (v___x_3129_ == 0)
{
uint8_t v___x_3130_; 
lean_inc_ref(v_a_3128_);
v___x_3130_ = l_Lean_Exception_isRuntime(v_a_3128_);
if (v___x_3130_ == 0)
{
lean_dec_ref(v_a_3128_);
v___y_3098_ = v___y_3125_;
v___y_3099_ = v___y_3126_;
v___y_3100_ = v___y_3124_;
v___y_3101_ = v___y_3127_;
v___y_3102_ = v___y_3123_;
v___y_3103_ = v___y_3122_;
goto v___jp_3097_;
}
else
{
lean_object* v___x_3131_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v___x_3131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3131_, 0, v_a_3128_);
return v___x_3131_;
}
}
else
{
lean_object* v___x_3132_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v___x_3132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3132_, 0, v_a_3128_);
return v___x_3132_;
}
}
v___jp_3133_:
{
if (lean_obj_tag(v___y_3141_) == 0)
{
lean_object* v_a_3142_; lean_object* v___x_3143_; uint8_t v___x_3144_; 
v_a_3142_ = lean_ctor_get(v___y_3141_, 0);
lean_inc(v_a_3142_);
lean_dec_ref_known(v___y_3141_, 1);
v___x_3143_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3));
v___x_3144_ = l_Lean_Expr_isConstOf(v_a_3142_, v___x_3143_);
lean_dec(v_a_3142_);
if (v___x_3144_ == 0)
{
lean_dec_ref(v___y_3134_);
v___y_3098_ = v___y_3138_;
v___y_3099_ = v___y_3139_;
v___y_3100_ = v___y_3137_;
v___y_3101_ = v___y_3140_;
v___y_3102_ = v___y_3136_;
v___y_3103_ = v___y_3135_;
goto v___jp_3097_;
}
else
{
lean_object* v___x_3145_; 
lean_inc_ref(v___y_3134_);
v___x_3145_ = l_Lean_Meta_mkEqRefl(v___y_3134_, v___y_3137_, v___y_3140_, v___y_3136_, v___y_3135_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; lean_object* v___x_3147_; lean_object* v_dummy_3148_; lean_object* v_nargs_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3146_);
lean_dec_ref_known(v___x_3145_, 1);
v___x_3147_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6);
v_dummy_3148_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7);
v_nargs_3149_ = l_Lean_Expr_getAppNumArgs(v___y_3134_);
lean_inc(v_nargs_3149_);
v___x_3150_ = lean_mk_array(v_nargs_3149_, v_dummy_3148_);
v___x_3151_ = lean_unsigned_to_nat(1u);
v___x_3152_ = lean_nat_sub(v_nargs_3149_, v___x_3151_);
lean_dec(v_nargs_3149_);
v___x_3153_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_3134_, v___x_3150_, v___x_3152_);
v___x_3154_ = lean_array_push(v___x_3153_, v_a_3146_);
v___x_3155_ = l_Lean_mkAppN(v___x_3147_, v___x_3154_);
lean_dec_ref(v___x_3154_);
lean_inc(v_mvarId_3031_);
v___x_3156_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3137_, v___y_3140_, v___y_3136_, v___y_3135_);
if (lean_obj_tag(v___x_3156_) == 0)
{
lean_object* v_a_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; 
v_a_3157_ = lean_ctor_get(v___x_3156_, 0);
lean_inc(v_a_3157_);
lean_dec_ref_known(v___x_3156_, 1);
lean_inc(v_val_3062_);
v___x_3158_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3159_ = l_Lean_Meta_mkAbsurd(v_a_3157_, v___x_3158_, v___x_3155_, v___y_3137_, v___y_3140_, v___y_3136_, v___y_3135_);
if (lean_obj_tag(v___x_3159_) == 0)
{
lean_object* v_a_3160_; lean_object* v___x_3162_; uint8_t v_isShared_3163_; uint8_t v_isSharedCheck_3179_; 
v_a_3160_ = lean_ctor_get(v___x_3159_, 0);
v_isSharedCheck_3179_ = !lean_is_exclusive(v___x_3159_);
if (v_isSharedCheck_3179_ == 0)
{
v___x_3162_ = v___x_3159_;
v_isShared_3163_ = v_isSharedCheck_3179_;
goto v_resetjp_3161_;
}
else
{
lean_inc(v_a_3160_);
lean_dec(v___x_3159_);
v___x_3162_ = lean_box(0);
v_isShared_3163_ = v_isSharedCheck_3179_;
goto v_resetjp_3161_;
}
v_resetjp_3161_:
{
lean_object* v___x_3164_; 
lean_inc(v_mvarId_3031_);
v___x_3164_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3160_, v___y_3140_);
if (lean_obj_tag(v___x_3164_) == 0)
{
lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3176_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_isSharedCheck_3176_ = !lean_is_exclusive(v___x_3164_);
if (v_isSharedCheck_3176_ == 0)
{
lean_object* v_unused_3177_; 
v_unused_3177_ = lean_ctor_get(v___x_3164_, 0);
lean_dec(v_unused_3177_);
v___x_3166_ = v___x_3164_;
v_isShared_3167_ = v_isSharedCheck_3176_;
goto v_resetjp_3165_;
}
else
{
lean_dec(v___x_3164_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3176_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
lean_object* v___x_3168_; lean_object* v___x_3170_; 
v___x_3168_ = lean_box(v___x_3041_);
if (v_isShared_3167_ == 0)
{
lean_ctor_set_tag(v___x_3166_, 1);
lean_ctor_set(v___x_3166_, 0, v___x_3168_);
v___x_3170_ = v___x_3166_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3168_);
v___x_3170_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
lean_object* v___x_3171_; lean_object* v___x_3173_; 
v___x_3171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3171_, 0, v___x_3170_);
lean_ctor_set(v___x_3171_, 1, v___x_3066_);
if (v_isShared_3163_ == 0)
{
lean_ctor_set(v___x_3162_, 0, v___x_3171_);
v___x_3173_ = v___x_3162_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
v_a_3048_ = v___x_3173_;
goto v___jp_3047_;
}
}
}
}
else
{
lean_object* v_a_3178_; 
lean_del_object(v___x_3162_);
v_a_3178_ = lean_ctor_get(v___x_3164_, 0);
lean_inc(v_a_3178_);
lean_dec_ref_known(v___x_3164_, 1);
v___y_3122_ = v___y_3135_;
v___y_3123_ = v___y_3136_;
v___y_3124_ = v___y_3137_;
v___y_3125_ = v___y_3138_;
v___y_3126_ = v___y_3139_;
v___y_3127_ = v___y_3140_;
v_a_3128_ = v_a_3178_;
goto v___jp_3121_;
}
}
}
else
{
lean_object* v_a_3180_; 
v_a_3180_ = lean_ctor_get(v___x_3159_, 0);
lean_inc(v_a_3180_);
lean_dec_ref_known(v___x_3159_, 1);
v___y_3122_ = v___y_3135_;
v___y_3123_ = v___y_3136_;
v___y_3124_ = v___y_3137_;
v___y_3125_ = v___y_3138_;
v___y_3126_ = v___y_3139_;
v___y_3127_ = v___y_3140_;
v_a_3128_ = v_a_3180_;
goto v___jp_3121_;
}
}
else
{
lean_object* v_a_3181_; 
lean_dec_ref(v___x_3155_);
v_a_3181_ = lean_ctor_get(v___x_3156_, 0);
lean_inc(v_a_3181_);
lean_dec_ref_known(v___x_3156_, 1);
v___y_3122_ = v___y_3135_;
v___y_3123_ = v___y_3136_;
v___y_3124_ = v___y_3137_;
v___y_3125_ = v___y_3138_;
v___y_3126_ = v___y_3139_;
v___y_3127_ = v___y_3140_;
v_a_3128_ = v_a_3181_;
goto v___jp_3121_;
}
}
else
{
lean_object* v_a_3182_; 
lean_dec_ref(v___y_3134_);
v_a_3182_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3182_);
lean_dec_ref_known(v___x_3145_, 1);
v___y_3122_ = v___y_3135_;
v___y_3123_ = v___y_3136_;
v___y_3124_ = v___y_3137_;
v___y_3125_ = v___y_3138_;
v___y_3126_ = v___y_3139_;
v___y_3127_ = v___y_3140_;
v_a_3128_ = v_a_3182_;
goto v___jp_3121_;
}
}
}
else
{
lean_object* v_a_3183_; 
lean_dec_ref(v___y_3134_);
v_a_3183_ = lean_ctor_get(v___y_3141_, 0);
lean_inc(v_a_3183_);
lean_dec_ref_known(v___y_3141_, 1);
v___y_3122_ = v___y_3135_;
v___y_3123_ = v___y_3136_;
v___y_3124_ = v___y_3137_;
v___y_3125_ = v___y_3138_;
v___y_3126_ = v___y_3139_;
v___y_3127_ = v___y_3140_;
v_a_3128_ = v_a_3183_;
goto v___jp_3121_;
}
}
v___jp_3184_:
{
uint8_t v_useDecide_3191_; 
v_useDecide_3191_ = lean_ctor_get_uint8(v_config_3030_, sizeof(void*)*1);
if (v_useDecide_3191_ == 0)
{
v___y_3098_ = v___y_3185_;
v___y_3099_ = v_isHEq_3186_;
v___y_3100_ = v___y_3187_;
v___y_3101_ = v___y_3188_;
v___y_3102_ = v___y_3189_;
v___y_3103_ = v___y_3190_;
goto v___jp_3097_;
}
else
{
uint8_t v___x_3192_; 
v___x_3192_ = l_Lean_Expr_hasFVar(v___x_3096_);
if (v___x_3192_ == 0)
{
lean_object* v___x_3193_; 
lean_inc_ref(v___x_3096_);
v___x_3193_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v___x_3096_, v___y_3188_);
if (lean_obj_tag(v___x_3193_) == 0)
{
lean_object* v_a_3194_; uint8_t v___x_3195_; 
v_a_3194_ = lean_ctor_get(v___x_3193_, 0);
lean_inc(v_a_3194_);
lean_dec_ref_known(v___x_3193_, 1);
v___x_3195_ = l_Lean_Expr_hasMVar(v_a_3194_);
if (v___x_3195_ == 0)
{
uint8_t v___x_3196_; 
v___x_3196_ = l_Lean_Expr_hasFVar(v_a_3194_);
lean_dec(v_a_3194_);
if (v___x_3196_ == 0)
{
lean_object* v___x_3197_; 
lean_inc_ref(v___x_3096_);
v___x_3197_ = l_Lean_Meta_mkDecide(v___x_3096_, v___y_3187_, v___y_3188_, v___y_3189_, v___y_3190_);
if (lean_obj_tag(v___x_3197_) == 0)
{
lean_object* v_a_3198_; lean_object* v___x_3199_; uint8_t v_transparency_3200_; uint8_t v___x_3201_; uint8_t v___x_3202_; 
v_a_3198_ = lean_ctor_get(v___x_3197_, 0);
lean_inc(v_a_3198_);
lean_dec_ref_known(v___x_3197_, 1);
v___x_3199_ = l_Lean_Meta_Context_config(v___y_3187_);
v_transparency_3200_ = lean_ctor_get_uint8(v___x_3199_, 9);
lean_dec_ref(v___x_3199_);
v___x_3201_ = 1;
v___x_3202_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3200_, v___x_3201_);
if (v___x_3202_ == 0)
{
lean_object* v_keyedConfig_3203_; uint8_t v_trackZetaDelta_3204_; lean_object* v_zetaDeltaSet_3205_; lean_object* v_lctx_3206_; lean_object* v_localInstances_3207_; lean_object* v_defEqCtx_x3f_3208_; lean_object* v_synthPendingDepth_3209_; lean_object* v_customCanUnfoldPredicate_x3f_3210_; uint8_t v_univApprox_3211_; uint8_t v_inTypeClassResolution_3212_; uint8_t v_cacheInferType_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; 
v_keyedConfig_3203_ = lean_ctor_get(v___y_3187_, 0);
v_trackZetaDelta_3204_ = lean_ctor_get_uint8(v___y_3187_, sizeof(void*)*7);
v_zetaDeltaSet_3205_ = lean_ctor_get(v___y_3187_, 1);
v_lctx_3206_ = lean_ctor_get(v___y_3187_, 2);
v_localInstances_3207_ = lean_ctor_get(v___y_3187_, 3);
v_defEqCtx_x3f_3208_ = lean_ctor_get(v___y_3187_, 4);
v_synthPendingDepth_3209_ = lean_ctor_get(v___y_3187_, 5);
v_customCanUnfoldPredicate_x3f_3210_ = lean_ctor_get(v___y_3187_, 6);
v_univApprox_3211_ = lean_ctor_get_uint8(v___y_3187_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3212_ = lean_ctor_get_uint8(v___y_3187_, sizeof(void*)*7 + 2);
v_cacheInferType_3213_ = lean_ctor_get_uint8(v___y_3187_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3203_);
v___x_3214_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3201_, v_keyedConfig_3203_);
lean_inc(v_customCanUnfoldPredicate_x3f_3210_);
lean_inc(v_synthPendingDepth_3209_);
lean_inc(v_defEqCtx_x3f_3208_);
lean_inc_ref(v_localInstances_3207_);
lean_inc_ref(v_lctx_3206_);
lean_inc(v_zetaDeltaSet_3205_);
v___x_3215_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3215_, 0, v___x_3214_);
lean_ctor_set(v___x_3215_, 1, v_zetaDeltaSet_3205_);
lean_ctor_set(v___x_3215_, 2, v_lctx_3206_);
lean_ctor_set(v___x_3215_, 3, v_localInstances_3207_);
lean_ctor_set(v___x_3215_, 4, v_defEqCtx_x3f_3208_);
lean_ctor_set(v___x_3215_, 5, v_synthPendingDepth_3209_);
lean_ctor_set(v___x_3215_, 6, v_customCanUnfoldPredicate_x3f_3210_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*7, v_trackZetaDelta_3204_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*7 + 1, v_univApprox_3211_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3212_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*7 + 3, v_cacheInferType_3213_);
lean_inc(v___y_3190_);
lean_inc_ref(v___y_3189_);
lean_inc(v___y_3188_);
lean_inc(v_a_3198_);
v___x_3216_ = lean_whnf(v_a_3198_, v___x_3215_, v___y_3188_, v___y_3189_, v___y_3190_);
v___y_3134_ = v_a_3198_;
v___y_3135_ = v___y_3190_;
v___y_3136_ = v___y_3189_;
v___y_3137_ = v___y_3187_;
v___y_3138_ = v___y_3185_;
v___y_3139_ = v_isHEq_3186_;
v___y_3140_ = v___y_3188_;
v___y_3141_ = v___x_3216_;
goto v___jp_3133_;
}
else
{
lean_object* v___x_3217_; 
lean_inc(v___y_3190_);
lean_inc_ref(v___y_3189_);
lean_inc(v___y_3188_);
lean_inc_ref(v___y_3187_);
lean_inc(v_a_3198_);
v___x_3217_ = lean_whnf(v_a_3198_, v___y_3187_, v___y_3188_, v___y_3189_, v___y_3190_);
v___y_3134_ = v_a_3198_;
v___y_3135_ = v___y_3190_;
v___y_3136_ = v___y_3189_;
v___y_3137_ = v___y_3187_;
v___y_3138_ = v___y_3185_;
v___y_3139_ = v_isHEq_3186_;
v___y_3140_ = v___y_3188_;
v___y_3141_ = v___x_3217_;
goto v___jp_3133_;
}
}
else
{
lean_object* v_a_3218_; 
v_a_3218_ = lean_ctor_get(v___x_3197_, 0);
lean_inc(v_a_3218_);
lean_dec_ref_known(v___x_3197_, 1);
v___y_3122_ = v___y_3190_;
v___y_3123_ = v___y_3189_;
v___y_3124_ = v___y_3187_;
v___y_3125_ = v___y_3185_;
v___y_3126_ = v_isHEq_3186_;
v___y_3127_ = v___y_3188_;
v_a_3128_ = v_a_3218_;
goto v___jp_3121_;
}
}
else
{
v___y_3098_ = v___y_3185_;
v___y_3099_ = v_isHEq_3186_;
v___y_3100_ = v___y_3187_;
v___y_3101_ = v___y_3188_;
v___y_3102_ = v___y_3189_;
v___y_3103_ = v___y_3190_;
goto v___jp_3097_;
}
}
else
{
lean_dec(v_a_3194_);
v___y_3098_ = v___y_3185_;
v___y_3099_ = v_isHEq_3186_;
v___y_3100_ = v___y_3187_;
v___y_3101_ = v___y_3188_;
v___y_3102_ = v___y_3189_;
v___y_3103_ = v___y_3190_;
goto v___jp_3097_;
}
}
else
{
lean_object* v_a_3219_; lean_object* v___x_3221_; uint8_t v_isShared_3222_; uint8_t v_isSharedCheck_3226_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3219_ = lean_ctor_get(v___x_3193_, 0);
v_isSharedCheck_3226_ = !lean_is_exclusive(v___x_3193_);
if (v_isSharedCheck_3226_ == 0)
{
v___x_3221_ = v___x_3193_;
v_isShared_3222_ = v_isSharedCheck_3226_;
goto v_resetjp_3220_;
}
else
{
lean_inc(v_a_3219_);
lean_dec(v___x_3193_);
v___x_3221_ = lean_box(0);
v_isShared_3222_ = v_isSharedCheck_3226_;
goto v_resetjp_3220_;
}
v_resetjp_3220_:
{
lean_object* v___x_3224_; 
if (v_isShared_3222_ == 0)
{
v___x_3224_ = v___x_3221_;
goto v_reusejp_3223_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v_a_3219_);
v___x_3224_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3223_;
}
v_reusejp_3223_:
{
return v___x_3224_;
}
}
}
}
else
{
v___y_3098_ = v___y_3185_;
v___y_3099_ = v_isHEq_3186_;
v___y_3100_ = v___y_3187_;
v___y_3101_ = v___y_3188_;
v___y_3102_ = v___y_3189_;
v___y_3103_ = v___y_3190_;
goto v___jp_3097_;
}
}
}
v___jp_3227_:
{
lean_object* v___x_3233_; 
lean_inc_ref(v___x_3096_);
v___x_3233_ = l_Lean_Meta_matchHEq_x3f(v___x_3096_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3233_) == 0)
{
lean_object* v_a_3234_; 
v_a_3234_ = lean_ctor_get(v___x_3233_, 0);
lean_inc(v_a_3234_);
lean_dec_ref_known(v___x_3233_, 1);
if (lean_obj_tag(v_a_3234_) == 1)
{
lean_object* v_val_3235_; lean_object* v_snd_3236_; lean_object* v_snd_3237_; lean_object* v_fst_3238_; lean_object* v_fst_3239_; lean_object* v_fst_3240_; lean_object* v_snd_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3341_; 
v_val_3235_ = lean_ctor_get(v_a_3234_, 0);
lean_inc(v_val_3235_);
lean_dec_ref_known(v_a_3234_, 1);
v_snd_3236_ = lean_ctor_get(v_val_3235_, 1);
lean_inc(v_snd_3236_);
v_snd_3237_ = lean_ctor_get(v_snd_3236_, 1);
lean_inc(v_snd_3237_);
v_fst_3238_ = lean_ctor_get(v_val_3235_, 0);
lean_inc(v_fst_3238_);
lean_dec(v_val_3235_);
v_fst_3239_ = lean_ctor_get(v_snd_3236_, 0);
lean_inc(v_fst_3239_);
lean_dec(v_snd_3236_);
v_fst_3240_ = lean_ctor_get(v_snd_3237_, 0);
v_snd_3241_ = lean_ctor_get(v_snd_3237_, 1);
v_isSharedCheck_3341_ = !lean_is_exclusive(v_snd_3237_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3243_ = v_snd_3237_;
v_isShared_3244_ = v_isSharedCheck_3341_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_snd_3241_);
lean_inc(v_fst_3240_);
lean_dec(v_snd_3237_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3341_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3245_; 
v___x_3245_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_3239_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v_a_3246_; 
v_a_3246_ = lean_ctor_get(v___x_3245_, 0);
lean_inc(v_a_3246_);
lean_dec_ref_known(v___x_3245_, 1);
if (lean_obj_tag(v_a_3246_) == 1)
{
lean_object* v_val_3247_; lean_object* v___x_3249_; uint8_t v_isShared_3250_; uint8_t v_isSharedCheck_3332_; 
v_val_3247_ = lean_ctor_get(v_a_3246_, 0);
v_isSharedCheck_3332_ = !lean_is_exclusive(v_a_3246_);
if (v_isSharedCheck_3332_ == 0)
{
v___x_3249_ = v_a_3246_;
v_isShared_3250_ = v_isSharedCheck_3332_;
goto v_resetjp_3248_;
}
else
{
lean_inc(v_val_3247_);
lean_dec(v_a_3246_);
v___x_3249_ = lean_box(0);
v_isShared_3250_ = v_isSharedCheck_3332_;
goto v_resetjp_3248_;
}
v_resetjp_3248_:
{
lean_object* v___x_3251_; 
v___x_3251_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_3241_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3251_) == 0)
{
lean_object* v_a_3252_; 
v_a_3252_ = lean_ctor_get(v___x_3251_, 0);
lean_inc(v_a_3252_);
lean_dec_ref_known(v___x_3251_, 1);
if (lean_obj_tag(v_a_3252_) == 1)
{
lean_object* v_toConstantVal_3253_; lean_object* v_val_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3323_; 
v_toConstantVal_3253_ = lean_ctor_get(v_val_3247_, 0);
lean_inc_ref(v_toConstantVal_3253_);
lean_dec(v_val_3247_);
v_val_3254_ = lean_ctor_get(v_a_3252_, 0);
v_isSharedCheck_3323_ = !lean_is_exclusive(v_a_3252_);
if (v_isSharedCheck_3323_ == 0)
{
v___x_3256_ = v_a_3252_;
v_isShared_3257_ = v_isSharedCheck_3323_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_val_3254_);
lean_dec(v_a_3252_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3323_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v_toConstantVal_3258_; lean_object* v_name_3259_; lean_object* v_name_3260_; uint8_t v___x_3261_; 
v_toConstantVal_3258_ = lean_ctor_get(v_val_3254_, 0);
lean_inc_ref(v_toConstantVal_3258_);
lean_dec(v_val_3254_);
v_name_3259_ = lean_ctor_get(v_toConstantVal_3253_, 0);
lean_inc(v_name_3259_);
lean_dec_ref(v_toConstantVal_3253_);
v_name_3260_ = lean_ctor_get(v_toConstantVal_3258_, 0);
lean_inc(v_name_3260_);
lean_dec_ref(v_toConstantVal_3258_);
v___x_3261_ = lean_name_eq(v_name_3259_, v_name_3260_);
lean_dec(v_name_3260_);
lean_dec(v_name_3259_);
if (v___x_3261_ == 0)
{
lean_object* v___x_3262_; 
v___x_3262_ = l_Lean_Meta_isExprDefEq(v_fst_3238_, v_fst_3240_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3262_) == 0)
{
lean_object* v_a_3263_; uint8_t v___x_3264_; 
v_a_3263_ = lean_ctor_get(v___x_3262_, 0);
lean_inc(v_a_3263_);
lean_dec_ref_known(v___x_3262_, 1);
v___x_3264_ = lean_unbox(v_a_3263_);
lean_dec(v_a_3263_);
if (v___x_3264_ == 0)
{
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
v___y_3185_ = v_isEq_3228_;
v_isHEq_3186_ = v___x_3041_;
v___y_3187_ = v___y_3229_;
v___y_3188_ = v___y_3230_;
v___y_3189_ = v___y_3231_;
v___y_3190_ = v___y_3232_;
goto v___jp_3184_;
}
else
{
lean_object* v___x_3265_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec_ref(v_config_3030_);
lean_inc(v_mvarId_3031_);
v___x_3265_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3265_) == 0)
{
lean_object* v_a_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; 
v_a_3266_ = lean_ctor_get(v___x_3265_, 0);
lean_inc(v_a_3266_);
lean_dec_ref_known(v___x_3265_, 1);
v___x_3267_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3268_ = l_Lean_Meta_mkEqOfHEq(v___x_3267_, v___x_3041_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v_a_3269_; lean_object* v___x_3270_; 
v_a_3269_ = lean_ctor_get(v___x_3268_, 0);
lean_inc(v_a_3269_);
lean_dec_ref_known(v___x_3268_, 1);
v___x_3270_ = l_Lean_Meta_mkNoConfusion(v_a_3266_, v_a_3269_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_);
if (lean_obj_tag(v___x_3270_) == 0)
{
lean_object* v_a_3271_; lean_object* v___x_3272_; 
v_a_3271_ = lean_ctor_get(v___x_3270_, 0);
lean_inc(v_a_3271_);
lean_dec_ref_known(v___x_3270_, 1);
v___x_3272_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3271_, v___y_3230_);
if (lean_obj_tag(v___x_3272_) == 0)
{
lean_object* v___x_3273_; lean_object* v___x_3275_; 
lean_dec_ref_known(v___x_3272_, 1);
v___x_3273_ = lean_box(v___x_3041_);
if (v_isShared_3257_ == 0)
{
lean_ctor_set(v___x_3256_, 0, v___x_3273_);
v___x_3275_ = v___x_3256_;
goto v_reusejp_3274_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v___x_3273_);
v___x_3275_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3274_;
}
v_reusejp_3274_:
{
lean_object* v___x_3277_; 
if (v_isShared_3244_ == 0)
{
lean_ctor_set(v___x_3243_, 1, v___x_3066_);
lean_ctor_set(v___x_3243_, 0, v___x_3275_);
v___x_3277_ = v___x_3243_;
goto v_reusejp_3276_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v___x_3275_);
lean_ctor_set(v_reuseFailAlloc_3281_, 1, v___x_3066_);
v___x_3277_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3276_;
}
v_reusejp_3276_:
{
lean_object* v___x_3279_; 
if (v_isShared_3250_ == 0)
{
lean_ctor_set_tag(v___x_3249_, 0);
lean_ctor_set(v___x_3249_, 0, v___x_3277_);
v___x_3279_ = v___x_3249_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3277_);
v___x_3279_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
v_a_3048_ = v___x_3279_;
goto v___jp_3047_;
}
}
}
}
else
{
lean_object* v_a_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3290_; 
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3283_ = lean_ctor_get(v___x_3272_, 0);
v_isSharedCheck_3290_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3290_ == 0)
{
v___x_3285_ = v___x_3272_;
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_a_3283_);
lean_dec(v___x_3272_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v___x_3288_; 
if (v_isShared_3286_ == 0)
{
v___x_3288_ = v___x_3285_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3289_; 
v_reuseFailAlloc_3289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3289_, 0, v_a_3283_);
v___x_3288_ = v_reuseFailAlloc_3289_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
return v___x_3288_;
}
}
}
}
else
{
lean_object* v_a_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3298_; 
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3291_ = lean_ctor_get(v___x_3270_, 0);
v_isSharedCheck_3298_ = !lean_is_exclusive(v___x_3270_);
if (v_isSharedCheck_3298_ == 0)
{
v___x_3293_ = v___x_3270_;
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_a_3291_);
lean_dec(v___x_3270_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v___x_3296_; 
if (v_isShared_3294_ == 0)
{
v___x_3296_ = v___x_3293_;
goto v_reusejp_3295_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_a_3291_);
v___x_3296_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3295_;
}
v_reusejp_3295_:
{
return v___x_3296_;
}
}
}
}
else
{
lean_object* v_a_3299_; lean_object* v___x_3301_; uint8_t v_isShared_3302_; uint8_t v_isSharedCheck_3306_; 
lean_dec(v_a_3266_);
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3299_ = lean_ctor_get(v___x_3268_, 0);
v_isSharedCheck_3306_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3301_ = v___x_3268_;
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
else
{
lean_inc(v_a_3299_);
lean_dec(v___x_3268_);
v___x_3301_ = lean_box(0);
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
v_resetjp_3300_:
{
lean_object* v___x_3304_; 
if (v_isShared_3302_ == 0)
{
v___x_3304_ = v___x_3301_;
goto v_reusejp_3303_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_a_3299_);
v___x_3304_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3303_;
}
v_reusejp_3303_:
{
return v___x_3304_;
}
}
}
}
else
{
lean_object* v_a_3307_; lean_object* v___x_3309_; uint8_t v_isShared_3310_; uint8_t v_isSharedCheck_3314_; 
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3307_ = lean_ctor_get(v___x_3265_, 0);
v_isSharedCheck_3314_ = !lean_is_exclusive(v___x_3265_);
if (v_isSharedCheck_3314_ == 0)
{
v___x_3309_ = v___x_3265_;
v_isShared_3310_ = v_isSharedCheck_3314_;
goto v_resetjp_3308_;
}
else
{
lean_inc(v_a_3307_);
lean_dec(v___x_3265_);
v___x_3309_ = lean_box(0);
v_isShared_3310_ = v_isSharedCheck_3314_;
goto v_resetjp_3308_;
}
v_resetjp_3308_:
{
lean_object* v___x_3312_; 
if (v_isShared_3310_ == 0)
{
v___x_3312_ = v___x_3309_;
goto v_reusejp_3311_;
}
else
{
lean_object* v_reuseFailAlloc_3313_; 
v_reuseFailAlloc_3313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3313_, 0, v_a_3307_);
v___x_3312_ = v_reuseFailAlloc_3313_;
goto v_reusejp_3311_;
}
v_reusejp_3311_:
{
return v___x_3312_;
}
}
}
}
}
else
{
lean_object* v_a_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3322_; 
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3315_ = lean_ctor_get(v___x_3262_, 0);
v_isSharedCheck_3322_ = !lean_is_exclusive(v___x_3262_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3317_ = v___x_3262_;
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_a_3315_);
lean_dec(v___x_3262_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
lean_object* v___x_3320_; 
if (v_isShared_3318_ == 0)
{
v___x_3320_ = v___x_3317_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_a_3315_);
v___x_3320_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
return v___x_3320_;
}
}
}
}
else
{
lean_del_object(v___x_3256_);
lean_del_object(v___x_3249_);
lean_del_object(v___x_3243_);
lean_dec(v_fst_3240_);
lean_dec(v_fst_3238_);
v___y_3185_ = v_isEq_3228_;
v_isHEq_3186_ = v___x_3041_;
v___y_3187_ = v___y_3229_;
v___y_3188_ = v___y_3230_;
v___y_3189_ = v___y_3231_;
v___y_3190_ = v___y_3232_;
goto v___jp_3184_;
}
}
}
else
{
lean_dec(v_a_3252_);
lean_del_object(v___x_3249_);
lean_dec(v_val_3247_);
lean_del_object(v___x_3243_);
lean_dec(v_fst_3240_);
lean_dec(v_fst_3238_);
v___y_3185_ = v_isEq_3228_;
v_isHEq_3186_ = v___x_3041_;
v___y_3187_ = v___y_3229_;
v___y_3188_ = v___y_3230_;
v___y_3189_ = v___y_3231_;
v___y_3190_ = v___y_3232_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3324_; lean_object* v___x_3326_; uint8_t v_isShared_3327_; uint8_t v_isSharedCheck_3331_; 
lean_del_object(v___x_3249_);
lean_dec(v_val_3247_);
lean_del_object(v___x_3243_);
lean_dec(v_fst_3240_);
lean_dec(v_fst_3238_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3324_ = lean_ctor_get(v___x_3251_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3251_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3326_ = v___x_3251_;
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
else
{
lean_inc(v_a_3324_);
lean_dec(v___x_3251_);
v___x_3326_ = lean_box(0);
v_isShared_3327_ = v_isSharedCheck_3331_;
goto v_resetjp_3325_;
}
v_resetjp_3325_:
{
lean_object* v___x_3329_; 
if (v_isShared_3327_ == 0)
{
v___x_3329_ = v___x_3326_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v_a_3324_);
v___x_3329_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
return v___x_3329_;
}
}
}
}
}
else
{
lean_dec(v_a_3246_);
lean_del_object(v___x_3243_);
lean_dec(v_snd_3241_);
lean_dec(v_fst_3240_);
lean_dec(v_fst_3238_);
v___y_3185_ = v_isEq_3228_;
v_isHEq_3186_ = v___x_3041_;
v___y_3187_ = v___y_3229_;
v___y_3188_ = v___y_3230_;
v___y_3189_ = v___y_3231_;
v___y_3190_ = v___y_3232_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3340_; 
lean_del_object(v___x_3243_);
lean_dec(v_snd_3241_);
lean_dec(v_fst_3240_);
lean_dec(v_fst_3238_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3333_ = lean_ctor_get(v___x_3245_, 0);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3245_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3335_ = v___x_3245_;
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_a_3333_);
lean_dec(v___x_3245_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
lean_object* v___x_3338_; 
if (v_isShared_3336_ == 0)
{
v___x_3338_ = v___x_3335_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_a_3333_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
return v___x_3338_;
}
}
}
}
}
else
{
lean_dec(v_a_3234_);
v___y_3185_ = v_isEq_3228_;
v_isHEq_3186_ = v___x_3095_;
v___y_3187_ = v___y_3229_;
v___y_3188_ = v___y_3230_;
v___y_3189_ = v___y_3231_;
v___y_3190_ = v___y_3232_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3342_; lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3349_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3342_ = lean_ctor_get(v___x_3233_, 0);
v_isSharedCheck_3349_ = !lean_is_exclusive(v___x_3233_);
if (v_isSharedCheck_3349_ == 0)
{
v___x_3344_ = v___x_3233_;
v_isShared_3345_ = v_isSharedCheck_3349_;
goto v_resetjp_3343_;
}
else
{
lean_inc(v_a_3342_);
lean_dec(v___x_3233_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3349_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
lean_object* v___x_3347_; 
if (v_isShared_3345_ == 0)
{
v___x_3347_ = v___x_3344_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v_a_3342_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
}
}
}
}
v___jp_3350_:
{
lean_object* v___x_3355_; 
lean_inc_ref(v___x_3096_);
v___x_3355_ = l_Lean_Meta_matchEq_x3f(v___x_3096_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3355_) == 0)
{
lean_object* v_a_3356_; 
v_a_3356_ = lean_ctor_get(v___x_3355_, 0);
lean_inc(v_a_3356_);
lean_dec_ref_known(v___x_3355_, 1);
if (lean_obj_tag(v_a_3356_) == 1)
{
lean_object* v_val_3357_; lean_object* v_snd_3358_; lean_object* v_fst_3359_; lean_object* v_snd_3360_; lean_object* v___x_3362_; uint8_t v_isShared_3363_; uint8_t v_isSharedCheck_3439_; 
v_val_3357_ = lean_ctor_get(v_a_3356_, 0);
lean_inc(v_val_3357_);
lean_dec_ref_known(v_a_3356_, 1);
v_snd_3358_ = lean_ctor_get(v_val_3357_, 1);
lean_inc(v_snd_3358_);
lean_dec(v_val_3357_);
v_fst_3359_ = lean_ctor_get(v_snd_3358_, 0);
v_snd_3360_ = lean_ctor_get(v_snd_3358_, 1);
v_isSharedCheck_3439_ = !lean_is_exclusive(v_snd_3358_);
if (v_isSharedCheck_3439_ == 0)
{
v___x_3362_ = v_snd_3358_;
v_isShared_3363_ = v_isSharedCheck_3439_;
goto v_resetjp_3361_;
}
else
{
lean_inc(v_snd_3360_);
lean_inc(v_fst_3359_);
lean_dec(v_snd_3358_);
v___x_3362_ = lean_box(0);
v_isShared_3363_ = v_isSharedCheck_3439_;
goto v_resetjp_3361_;
}
v_resetjp_3361_:
{
lean_object* v___x_3364_; 
v___x_3364_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_3359_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3364_) == 0)
{
lean_object* v_a_3365_; 
v_a_3365_ = lean_ctor_get(v___x_3364_, 0);
lean_inc(v_a_3365_);
lean_dec_ref_known(v___x_3364_, 1);
if (lean_obj_tag(v_a_3365_) == 1)
{
lean_object* v_val_3366_; lean_object* v___x_3368_; uint8_t v_isShared_3369_; uint8_t v_isSharedCheck_3430_; 
v_val_3366_ = lean_ctor_get(v_a_3365_, 0);
v_isSharedCheck_3430_ = !lean_is_exclusive(v_a_3365_);
if (v_isSharedCheck_3430_ == 0)
{
v___x_3368_ = v_a_3365_;
v_isShared_3369_ = v_isSharedCheck_3430_;
goto v_resetjp_3367_;
}
else
{
lean_inc(v_val_3366_);
lean_dec(v_a_3365_);
v___x_3368_ = lean_box(0);
v_isShared_3369_ = v_isSharedCheck_3430_;
goto v_resetjp_3367_;
}
v_resetjp_3367_:
{
lean_object* v___x_3370_; 
v___x_3370_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_3360_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3370_) == 0)
{
lean_object* v_a_3371_; 
v_a_3371_ = lean_ctor_get(v___x_3370_, 0);
lean_inc(v_a_3371_);
lean_dec_ref_known(v___x_3370_, 1);
if (lean_obj_tag(v_a_3371_) == 1)
{
lean_object* v_toConstantVal_3372_; lean_object* v_val_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3421_; 
v_toConstantVal_3372_ = lean_ctor_get(v_val_3366_, 0);
lean_inc_ref(v_toConstantVal_3372_);
lean_dec(v_val_3366_);
v_val_3373_ = lean_ctor_get(v_a_3371_, 0);
v_isSharedCheck_3421_ = !lean_is_exclusive(v_a_3371_);
if (v_isSharedCheck_3421_ == 0)
{
v___x_3375_ = v_a_3371_;
v_isShared_3376_ = v_isSharedCheck_3421_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_val_3373_);
lean_dec(v_a_3371_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3421_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v_toConstantVal_3377_; lean_object* v_name_3378_; lean_object* v_name_3379_; uint8_t v___x_3380_; 
v_toConstantVal_3377_ = lean_ctor_get(v_val_3373_, 0);
lean_inc_ref(v_toConstantVal_3377_);
lean_dec(v_val_3373_);
v_name_3378_ = lean_ctor_get(v_toConstantVal_3372_, 0);
lean_inc(v_name_3378_);
lean_dec_ref(v_toConstantVal_3372_);
v_name_3379_ = lean_ctor_get(v_toConstantVal_3377_, 0);
lean_inc(v_name_3379_);
lean_dec_ref(v_toConstantVal_3377_);
v___x_3380_ = lean_name_eq(v_name_3378_, v_name_3379_);
lean_dec(v_name_3379_);
lean_dec(v_name_3378_);
if (v___x_3380_ == 0)
{
lean_object* v___x_3381_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec_ref(v_config_3030_);
lean_inc(v_mvarId_3031_);
v___x_3381_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v_a_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; 
v_a_3382_ = lean_ctor_get(v___x_3381_, 0);
lean_inc(v_a_3382_);
lean_dec_ref_known(v___x_3381_, 1);
v___x_3383_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3384_ = l_Lean_Meta_mkNoConfusion(v_a_3382_, v___x_3383_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
if (lean_obj_tag(v___x_3384_) == 0)
{
lean_object* v_a_3385_; lean_object* v___x_3386_; 
v_a_3385_ = lean_ctor_get(v___x_3384_, 0);
lean_inc(v_a_3385_);
lean_dec_ref_known(v___x_3384_, 1);
v___x_3386_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3385_, v___y_3352_);
if (lean_obj_tag(v___x_3386_) == 0)
{
lean_object* v___x_3387_; lean_object* v___x_3389_; 
lean_dec_ref_known(v___x_3386_, 1);
v___x_3387_ = lean_box(v___x_3041_);
if (v_isShared_3376_ == 0)
{
lean_ctor_set(v___x_3375_, 0, v___x_3387_);
v___x_3389_ = v___x_3375_;
goto v_reusejp_3388_;
}
else
{
lean_object* v_reuseFailAlloc_3396_; 
v_reuseFailAlloc_3396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3396_, 0, v___x_3387_);
v___x_3389_ = v_reuseFailAlloc_3396_;
goto v_reusejp_3388_;
}
v_reusejp_3388_:
{
lean_object* v___x_3391_; 
if (v_isShared_3363_ == 0)
{
lean_ctor_set(v___x_3362_, 1, v___x_3066_);
lean_ctor_set(v___x_3362_, 0, v___x_3389_);
v___x_3391_ = v___x_3362_;
goto v_reusejp_3390_;
}
else
{
lean_object* v_reuseFailAlloc_3395_; 
v_reuseFailAlloc_3395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3395_, 0, v___x_3389_);
lean_ctor_set(v_reuseFailAlloc_3395_, 1, v___x_3066_);
v___x_3391_ = v_reuseFailAlloc_3395_;
goto v_reusejp_3390_;
}
v_reusejp_3390_:
{
lean_object* v___x_3393_; 
if (v_isShared_3369_ == 0)
{
lean_ctor_set_tag(v___x_3368_, 0);
lean_ctor_set(v___x_3368_, 0, v___x_3391_);
v___x_3393_ = v___x_3368_;
goto v_reusejp_3392_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v___x_3391_);
v___x_3393_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3392_;
}
v_reusejp_3392_:
{
v_a_3048_ = v___x_3393_;
goto v___jp_3047_;
}
}
}
}
else
{
lean_object* v_a_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3404_; 
lean_del_object(v___x_3375_);
lean_del_object(v___x_3368_);
lean_del_object(v___x_3362_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3397_ = lean_ctor_get(v___x_3386_, 0);
v_isSharedCheck_3404_ = !lean_is_exclusive(v___x_3386_);
if (v_isSharedCheck_3404_ == 0)
{
v___x_3399_ = v___x_3386_;
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_a_3397_);
lean_dec(v___x_3386_);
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
else
{
lean_object* v_a_3405_; lean_object* v___x_3407_; uint8_t v_isShared_3408_; uint8_t v_isSharedCheck_3412_; 
lean_del_object(v___x_3375_);
lean_del_object(v___x_3368_);
lean_del_object(v___x_3362_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3405_ = lean_ctor_get(v___x_3384_, 0);
v_isSharedCheck_3412_ = !lean_is_exclusive(v___x_3384_);
if (v_isSharedCheck_3412_ == 0)
{
v___x_3407_ = v___x_3384_;
v_isShared_3408_ = v_isSharedCheck_3412_;
goto v_resetjp_3406_;
}
else
{
lean_inc(v_a_3405_);
lean_dec(v___x_3384_);
v___x_3407_ = lean_box(0);
v_isShared_3408_ = v_isSharedCheck_3412_;
goto v_resetjp_3406_;
}
v_resetjp_3406_:
{
lean_object* v___x_3410_; 
if (v_isShared_3408_ == 0)
{
v___x_3410_ = v___x_3407_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v_a_3405_);
v___x_3410_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
return v___x_3410_;
}
}
}
}
else
{
lean_object* v_a_3413_; lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3420_; 
lean_del_object(v___x_3375_);
lean_del_object(v___x_3368_);
lean_del_object(v___x_3362_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3413_ = lean_ctor_get(v___x_3381_, 0);
v_isSharedCheck_3420_ = !lean_is_exclusive(v___x_3381_);
if (v_isSharedCheck_3420_ == 0)
{
v___x_3415_ = v___x_3381_;
v_isShared_3416_ = v_isSharedCheck_3420_;
goto v_resetjp_3414_;
}
else
{
lean_inc(v_a_3413_);
lean_dec(v___x_3381_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3420_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
lean_object* v___x_3418_; 
if (v_isShared_3416_ == 0)
{
v___x_3418_ = v___x_3415_;
goto v_reusejp_3417_;
}
else
{
lean_object* v_reuseFailAlloc_3419_; 
v_reuseFailAlloc_3419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3419_, 0, v_a_3413_);
v___x_3418_ = v_reuseFailAlloc_3419_;
goto v_reusejp_3417_;
}
v_reusejp_3417_:
{
return v___x_3418_;
}
}
}
}
else
{
lean_del_object(v___x_3375_);
lean_del_object(v___x_3368_);
lean_del_object(v___x_3362_);
v_isEq_3228_ = v___x_3041_;
v___y_3229_ = v___y_3351_;
v___y_3230_ = v___y_3352_;
v___y_3231_ = v___y_3353_;
v___y_3232_ = v___y_3354_;
goto v___jp_3227_;
}
}
}
else
{
lean_dec(v_a_3371_);
lean_del_object(v___x_3368_);
lean_dec(v_val_3366_);
lean_del_object(v___x_3362_);
v_isEq_3228_ = v___x_3041_;
v___y_3229_ = v___y_3351_;
v___y_3230_ = v___y_3352_;
v___y_3231_ = v___y_3353_;
v___y_3232_ = v___y_3354_;
goto v___jp_3227_;
}
}
else
{
lean_object* v_a_3422_; lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3429_; 
lean_del_object(v___x_3368_);
lean_dec(v_val_3366_);
lean_del_object(v___x_3362_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3422_ = lean_ctor_get(v___x_3370_, 0);
v_isSharedCheck_3429_ = !lean_is_exclusive(v___x_3370_);
if (v_isSharedCheck_3429_ == 0)
{
v___x_3424_ = v___x_3370_;
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
else
{
lean_inc(v_a_3422_);
lean_dec(v___x_3370_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
lean_object* v___x_3427_; 
if (v_isShared_3425_ == 0)
{
v___x_3427_ = v___x_3424_;
goto v_reusejp_3426_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v_a_3422_);
v___x_3427_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3426_;
}
v_reusejp_3426_:
{
return v___x_3427_;
}
}
}
}
}
else
{
lean_dec(v_a_3365_);
lean_del_object(v___x_3362_);
lean_dec(v_snd_3360_);
v_isEq_3228_ = v___x_3041_;
v___y_3229_ = v___y_3351_;
v___y_3230_ = v___y_3352_;
v___y_3231_ = v___y_3353_;
v___y_3232_ = v___y_3354_;
goto v___jp_3227_;
}
}
else
{
lean_object* v_a_3431_; lean_object* v___x_3433_; uint8_t v_isShared_3434_; uint8_t v_isSharedCheck_3438_; 
lean_del_object(v___x_3362_);
lean_dec(v_snd_3360_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3431_ = lean_ctor_get(v___x_3364_, 0);
v_isSharedCheck_3438_ = !lean_is_exclusive(v___x_3364_);
if (v_isSharedCheck_3438_ == 0)
{
v___x_3433_ = v___x_3364_;
v_isShared_3434_ = v_isSharedCheck_3438_;
goto v_resetjp_3432_;
}
else
{
lean_inc(v_a_3431_);
lean_dec(v___x_3364_);
v___x_3433_ = lean_box(0);
v_isShared_3434_ = v_isSharedCheck_3438_;
goto v_resetjp_3432_;
}
v_resetjp_3432_:
{
lean_object* v___x_3436_; 
if (v_isShared_3434_ == 0)
{
v___x_3436_ = v___x_3433_;
goto v_reusejp_3435_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v_a_3431_);
v___x_3436_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3435_;
}
v_reusejp_3435_:
{
return v___x_3436_;
}
}
}
}
}
else
{
lean_dec(v_a_3356_);
v_isEq_3228_ = v___x_3095_;
v___y_3229_ = v___y_3351_;
v___y_3230_ = v___y_3352_;
v___y_3231_ = v___y_3353_;
v___y_3232_ = v___y_3354_;
goto v___jp_3227_;
}
}
else
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3447_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3440_ = lean_ctor_get(v___x_3355_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3355_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3442_ = v___x_3355_;
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3355_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3445_; 
if (v_isShared_3443_ == 0)
{
v___x_3445_ = v___x_3442_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_a_3440_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
}
v___jp_3448_:
{
lean_object* v___x_3453_; 
lean_inc_ref(v___x_3096_);
v___x_3453_ = l_Lean_refutableHasNotBit_x3f(v___x_3096_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3453_) == 0)
{
lean_object* v_a_3454_; 
v_a_3454_ = lean_ctor_get(v___x_3453_, 0);
lean_inc(v_a_3454_);
lean_dec_ref_known(v___x_3453_, 1);
if (lean_obj_tag(v_a_3454_) == 1)
{
lean_object* v_val_3455_; lean_object* v___x_3457_; uint8_t v_isShared_3458_; uint8_t v_isSharedCheck_3495_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec_ref(v_config_3030_);
v_val_3455_ = lean_ctor_get(v_a_3454_, 0);
v_isSharedCheck_3495_ = !lean_is_exclusive(v_a_3454_);
if (v_isSharedCheck_3495_ == 0)
{
v___x_3457_ = v_a_3454_;
v_isShared_3458_ = v_isSharedCheck_3495_;
goto v_resetjp_3456_;
}
else
{
lean_inc(v_val_3455_);
lean_dec(v_a_3454_);
v___x_3457_ = lean_box(0);
v_isShared_3458_ = v_isSharedCheck_3495_;
goto v_resetjp_3456_;
}
v_resetjp_3456_:
{
lean_object* v___x_3459_; 
lean_inc(v_mvarId_3031_);
v___x_3459_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3459_) == 0)
{
lean_object* v_a_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; 
v_a_3460_ = lean_ctor_get(v___x_3459_, 0);
lean_inc(v_a_3460_);
lean_dec_ref_known(v___x_3459_, 1);
v___x_3461_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3462_ = l_Lean_Meta_mkAbsurd(v_a_3460_, v_val_3455_, v___x_3461_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3462_) == 0)
{
lean_object* v_a_3463_; lean_object* v___x_3464_; 
v_a_3463_ = lean_ctor_get(v___x_3462_, 0);
lean_inc(v_a_3463_);
lean_dec_ref_known(v___x_3462_, 1);
v___x_3464_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3463_, v___y_3450_);
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_object* v___x_3465_; lean_object* v___x_3467_; 
lean_dec_ref_known(v___x_3464_, 1);
v___x_3465_ = lean_box(v___x_3041_);
if (v_isShared_3458_ == 0)
{
lean_ctor_set(v___x_3457_, 0, v___x_3465_);
v___x_3467_ = v___x_3457_;
goto v_reusejp_3466_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v___x_3465_);
v___x_3467_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3466_;
}
v_reusejp_3466_:
{
lean_object* v___x_3468_; lean_object* v___x_3469_; 
v___x_3468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3468_, 0, v___x_3467_);
lean_ctor_set(v___x_3468_, 1, v___x_3066_);
v___x_3469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3469_, 0, v___x_3468_);
v_a_3048_ = v___x_3469_;
goto v___jp_3047_;
}
}
else
{
lean_object* v_a_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3478_; 
lean_del_object(v___x_3457_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3471_ = lean_ctor_get(v___x_3464_, 0);
v_isSharedCheck_3478_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3473_ = v___x_3464_;
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_a_3471_);
lean_dec(v___x_3464_);
v___x_3473_ = lean_box(0);
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
v_resetjp_3472_:
{
lean_object* v___x_3476_; 
if (v_isShared_3474_ == 0)
{
v___x_3476_ = v___x_3473_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_a_3471_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
else
{
lean_object* v_a_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3486_; 
lean_del_object(v___x_3457_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3479_ = lean_ctor_get(v___x_3462_, 0);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3462_);
if (v_isSharedCheck_3486_ == 0)
{
v___x_3481_ = v___x_3462_;
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_a_3479_);
lean_dec(v___x_3462_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v___x_3484_; 
if (v_isShared_3482_ == 0)
{
v___x_3484_ = v___x_3481_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v_a_3479_);
v___x_3484_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
return v___x_3484_;
}
}
}
}
else
{
lean_object* v_a_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3494_; 
lean_del_object(v___x_3457_);
lean_dec(v_val_3455_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3487_ = lean_ctor_get(v___x_3459_, 0);
v_isSharedCheck_3494_ = !lean_is_exclusive(v___x_3459_);
if (v_isSharedCheck_3494_ == 0)
{
v___x_3489_ = v___x_3459_;
v_isShared_3490_ = v_isSharedCheck_3494_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_a_3487_);
lean_dec(v___x_3459_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3494_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
lean_object* v___x_3492_; 
if (v_isShared_3490_ == 0)
{
v___x_3492_ = v___x_3489_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3493_; 
v_reuseFailAlloc_3493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3493_, 0, v_a_3487_);
v___x_3492_ = v_reuseFailAlloc_3493_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
return v___x_3492_;
}
}
}
}
}
else
{
lean_object* v___x_3496_; 
lean_dec(v_a_3454_);
lean_inc_ref(v___x_3096_);
v___x_3496_ = l_Lean_Meta_matchNe_x3f(v___x_3096_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v_a_3497_; 
v_a_3497_ = lean_ctor_get(v___x_3496_, 0);
lean_inc(v_a_3497_);
lean_dec_ref_known(v___x_3496_, 1);
if (lean_obj_tag(v_a_3497_) == 1)
{
lean_object* v_val_3498_; lean_object* v___x_3500_; uint8_t v_isShared_3501_; uint8_t v_isSharedCheck_3568_; 
v_val_3498_ = lean_ctor_get(v_a_3497_, 0);
v_isSharedCheck_3568_ = !lean_is_exclusive(v_a_3497_);
if (v_isSharedCheck_3568_ == 0)
{
v___x_3500_ = v_a_3497_;
v_isShared_3501_ = v_isSharedCheck_3568_;
goto v_resetjp_3499_;
}
else
{
lean_inc(v_val_3498_);
lean_dec(v_a_3497_);
v___x_3500_ = lean_box(0);
v_isShared_3501_ = v_isSharedCheck_3568_;
goto v_resetjp_3499_;
}
v_resetjp_3499_:
{
lean_object* v_snd_3502_; lean_object* v_fst_3503_; lean_object* v_snd_3504_; lean_object* v___x_3506_; uint8_t v_isShared_3507_; uint8_t v_isSharedCheck_3567_; 
v_snd_3502_ = lean_ctor_get(v_val_3498_, 1);
lean_inc(v_snd_3502_);
lean_dec(v_val_3498_);
v_fst_3503_ = lean_ctor_get(v_snd_3502_, 0);
v_snd_3504_ = lean_ctor_get(v_snd_3502_, 1);
v_isSharedCheck_3567_ = !lean_is_exclusive(v_snd_3502_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3506_ = v_snd_3502_;
v_isShared_3507_ = v_isSharedCheck_3567_;
goto v_resetjp_3505_;
}
else
{
lean_inc(v_snd_3504_);
lean_inc(v_fst_3503_);
lean_dec(v_snd_3502_);
v___x_3506_ = lean_box(0);
v_isShared_3507_ = v_isSharedCheck_3567_;
goto v_resetjp_3505_;
}
v_resetjp_3505_:
{
lean_object* v___x_3508_; 
lean_inc(v_fst_3503_);
v___x_3508_ = l_Lean_Meta_isExprDefEq(v_fst_3503_, v_snd_3504_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3508_) == 0)
{
lean_object* v_a_3509_; uint8_t v___x_3510_; 
v_a_3509_ = lean_ctor_get(v___x_3508_, 0);
lean_inc(v_a_3509_);
lean_dec_ref_known(v___x_3508_, 1);
v___x_3510_ = lean_unbox(v_a_3509_);
lean_dec(v_a_3509_);
if (v___x_3510_ == 0)
{
lean_del_object(v___x_3506_);
lean_dec(v_fst_3503_);
lean_del_object(v___x_3500_);
v___y_3351_ = v___y_3449_;
v___y_3352_ = v___y_3450_;
v___y_3353_ = v___y_3451_;
v___y_3354_ = v___y_3452_;
goto v___jp_3350_;
}
else
{
lean_object* v___x_3511_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec_ref(v_config_3030_);
lean_inc(v_mvarId_3031_);
v___x_3511_ = l_Lean_MVarId_getType(v_mvarId_3031_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3511_) == 0)
{
lean_object* v_a_3512_; lean_object* v___x_3513_; 
v_a_3512_ = lean_ctor_get(v___x_3511_, 0);
lean_inc(v_a_3512_);
lean_dec_ref_known(v___x_3511_, 1);
v___x_3513_ = l_Lean_Meta_mkEqRefl(v_fst_3503_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v_a_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; 
v_a_3514_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_a_3514_);
lean_dec_ref_known(v___x_3513_, 1);
v___x_3515_ = l_Lean_LocalDecl_toExpr(v_val_3062_);
v___x_3516_ = l_Lean_Meta_mkAbsurd(v_a_3512_, v_a_3514_, v___x_3515_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_);
if (lean_obj_tag(v___x_3516_) == 0)
{
lean_object* v_a_3517_; lean_object* v___x_3518_; 
v_a_3517_ = lean_ctor_get(v___x_3516_, 0);
lean_inc(v_a_3517_);
lean_dec_ref_known(v___x_3516_, 1);
v___x_3518_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3031_, v_a_3517_, v___y_3450_);
if (lean_obj_tag(v___x_3518_) == 0)
{
lean_object* v___x_3519_; lean_object* v___x_3521_; 
lean_dec_ref_known(v___x_3518_, 1);
v___x_3519_ = lean_box(v___x_3041_);
if (v_isShared_3501_ == 0)
{
lean_ctor_set(v___x_3500_, 0, v___x_3519_);
v___x_3521_ = v___x_3500_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v___x_3519_);
v___x_3521_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
lean_object* v___x_3523_; 
if (v_isShared_3507_ == 0)
{
lean_ctor_set(v___x_3506_, 1, v___x_3066_);
lean_ctor_set(v___x_3506_, 0, v___x_3521_);
v___x_3523_ = v___x_3506_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3525_; 
v_reuseFailAlloc_3525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3525_, 0, v___x_3521_);
lean_ctor_set(v_reuseFailAlloc_3525_, 1, v___x_3066_);
v___x_3523_ = v_reuseFailAlloc_3525_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
lean_object* v___x_3524_; 
v___x_3524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3524_, 0, v___x_3523_);
v_a_3048_ = v___x_3524_;
goto v___jp_3047_;
}
}
}
else
{
lean_object* v_a_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3534_; 
lean_del_object(v___x_3506_);
lean_del_object(v___x_3500_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3527_ = lean_ctor_get(v___x_3518_, 0);
v_isSharedCheck_3534_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3534_ == 0)
{
v___x_3529_ = v___x_3518_;
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_a_3527_);
lean_dec(v___x_3518_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v___x_3532_; 
if (v_isShared_3530_ == 0)
{
v___x_3532_ = v___x_3529_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v_a_3527_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
}
else
{
lean_object* v_a_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3542_; 
lean_del_object(v___x_3506_);
lean_del_object(v___x_3500_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3535_ = lean_ctor_get(v___x_3516_, 0);
v_isSharedCheck_3542_ = !lean_is_exclusive(v___x_3516_);
if (v_isSharedCheck_3542_ == 0)
{
v___x_3537_ = v___x_3516_;
v_isShared_3538_ = v_isSharedCheck_3542_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_a_3535_);
lean_dec(v___x_3516_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3542_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v___x_3540_; 
if (v_isShared_3538_ == 0)
{
v___x_3540_ = v___x_3537_;
goto v_reusejp_3539_;
}
else
{
lean_object* v_reuseFailAlloc_3541_; 
v_reuseFailAlloc_3541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3541_, 0, v_a_3535_);
v___x_3540_ = v_reuseFailAlloc_3541_;
goto v_reusejp_3539_;
}
v_reusejp_3539_:
{
return v___x_3540_;
}
}
}
}
else
{
lean_object* v_a_3543_; lean_object* v___x_3545_; uint8_t v_isShared_3546_; uint8_t v_isSharedCheck_3550_; 
lean_dec(v_a_3512_);
lean_del_object(v___x_3506_);
lean_del_object(v___x_3500_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3543_ = lean_ctor_get(v___x_3513_, 0);
v_isSharedCheck_3550_ = !lean_is_exclusive(v___x_3513_);
if (v_isSharedCheck_3550_ == 0)
{
v___x_3545_ = v___x_3513_;
v_isShared_3546_ = v_isSharedCheck_3550_;
goto v_resetjp_3544_;
}
else
{
lean_inc(v_a_3543_);
lean_dec(v___x_3513_);
v___x_3545_ = lean_box(0);
v_isShared_3546_ = v_isSharedCheck_3550_;
goto v_resetjp_3544_;
}
v_resetjp_3544_:
{
lean_object* v___x_3548_; 
if (v_isShared_3546_ == 0)
{
v___x_3548_ = v___x_3545_;
goto v_reusejp_3547_;
}
else
{
lean_object* v_reuseFailAlloc_3549_; 
v_reuseFailAlloc_3549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3549_, 0, v_a_3543_);
v___x_3548_ = v_reuseFailAlloc_3549_;
goto v_reusejp_3547_;
}
v_reusejp_3547_:
{
return v___x_3548_;
}
}
}
}
else
{
lean_object* v_a_3551_; lean_object* v___x_3553_; uint8_t v_isShared_3554_; uint8_t v_isSharedCheck_3558_; 
lean_del_object(v___x_3506_);
lean_dec(v_fst_3503_);
lean_del_object(v___x_3500_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
v_a_3551_ = lean_ctor_get(v___x_3511_, 0);
v_isSharedCheck_3558_ = !lean_is_exclusive(v___x_3511_);
if (v_isSharedCheck_3558_ == 0)
{
v___x_3553_ = v___x_3511_;
v_isShared_3554_ = v_isSharedCheck_3558_;
goto v_resetjp_3552_;
}
else
{
lean_inc(v_a_3551_);
lean_dec(v___x_3511_);
v___x_3553_ = lean_box(0);
v_isShared_3554_ = v_isSharedCheck_3558_;
goto v_resetjp_3552_;
}
v_resetjp_3552_:
{
lean_object* v___x_3556_; 
if (v_isShared_3554_ == 0)
{
v___x_3556_ = v___x_3553_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3557_; 
v_reuseFailAlloc_3557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3557_, 0, v_a_3551_);
v___x_3556_ = v_reuseFailAlloc_3557_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
return v___x_3556_;
}
}
}
}
}
else
{
lean_object* v_a_3559_; lean_object* v___x_3561_; uint8_t v_isShared_3562_; uint8_t v_isSharedCheck_3566_; 
lean_del_object(v___x_3506_);
lean_dec(v_fst_3503_);
lean_del_object(v___x_3500_);
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3559_ = lean_ctor_get(v___x_3508_, 0);
v_isSharedCheck_3566_ = !lean_is_exclusive(v___x_3508_);
if (v_isSharedCheck_3566_ == 0)
{
v___x_3561_ = v___x_3508_;
v_isShared_3562_ = v_isSharedCheck_3566_;
goto v_resetjp_3560_;
}
else
{
lean_inc(v_a_3559_);
lean_dec(v___x_3508_);
v___x_3561_ = lean_box(0);
v_isShared_3562_ = v_isSharedCheck_3566_;
goto v_resetjp_3560_;
}
v_resetjp_3560_:
{
lean_object* v___x_3564_; 
if (v_isShared_3562_ == 0)
{
v___x_3564_ = v___x_3561_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v_a_3559_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
}
}
}
else
{
lean_dec(v_a_3497_);
v___y_3351_ = v___y_3449_;
v___y_3352_ = v___y_3450_;
v___y_3353_ = v___y_3451_;
v___y_3354_ = v___y_3452_;
goto v___jp_3350_;
}
}
else
{
lean_object* v_a_3569_; lean_object* v___x_3571_; uint8_t v_isShared_3572_; uint8_t v_isSharedCheck_3576_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3569_ = lean_ctor_get(v___x_3496_, 0);
v_isSharedCheck_3576_ = !lean_is_exclusive(v___x_3496_);
if (v_isSharedCheck_3576_ == 0)
{
v___x_3571_ = v___x_3496_;
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
else
{
lean_inc(v_a_3569_);
lean_dec(v___x_3496_);
v___x_3571_ = lean_box(0);
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
v_resetjp_3570_:
{
lean_object* v___x_3574_; 
if (v_isShared_3572_ == 0)
{
v___x_3574_ = v___x_3571_;
goto v_reusejp_3573_;
}
else
{
lean_object* v_reuseFailAlloc_3575_; 
v_reuseFailAlloc_3575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3575_, 0, v_a_3569_);
v___x_3574_ = v_reuseFailAlloc_3575_;
goto v_reusejp_3573_;
}
v_reusejp_3573_:
{
return v___x_3574_;
}
}
}
}
}
else
{
lean_object* v_a_3577_; lean_object* v___x_3579_; uint8_t v_isShared_3580_; uint8_t v_isSharedCheck_3584_; 
lean_dec_ref(v___x_3096_);
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3577_ = lean_ctor_get(v___x_3453_, 0);
v_isSharedCheck_3584_ = !lean_is_exclusive(v___x_3453_);
if (v_isSharedCheck_3584_ == 0)
{
v___x_3579_ = v___x_3453_;
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
else
{
lean_inc(v_a_3577_);
lean_dec(v___x_3453_);
v___x_3579_ = lean_box(0);
v_isShared_3580_ = v_isSharedCheck_3584_;
goto v_resetjp_3578_;
}
v_resetjp_3578_:
{
lean_object* v___x_3582_; 
if (v_isShared_3580_ == 0)
{
v___x_3582_ = v___x_3579_;
goto v_reusejp_3581_;
}
else
{
lean_object* v_reuseFailAlloc_3583_; 
v_reuseFailAlloc_3583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3583_, 0, v_a_3577_);
v___x_3582_ = v_reuseFailAlloc_3583_;
goto v_reusejp_3581_;
}
v_reusejp_3581_:
{
return v___x_3582_;
}
}
}
}
}
else
{
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3056_ = v___x_3067_;
goto v___jp_3055_;
}
v___jp_3068_:
{
uint8_t v_emptyType_3075_; 
v_emptyType_3075_ = lean_ctor_get_uint8(v_config_3030_, sizeof(void*)*1 + 1);
if (v_emptyType_3075_ == 0)
{
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3056_ = v___x_3067_;
goto v___jp_3055_;
}
else
{
if (v___y_3069_ == 0)
{
if (v___y_3070_ == 0)
{
lean_object* v_searchFuel_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v_searchFuel_3076_ = lean_ctor_get(v_config_3030_, 0);
v___x_3077_ = l_Lean_LocalDecl_fvarId(v_val_3062_);
lean_dec(v_val_3062_);
lean_inc(v_searchFuel_3076_);
lean_inc(v_mvarId_3031_);
v___x_3078_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(v_mvarId_3031_, v___x_3077_, v_searchFuel_3076_, v___y_3071_, v___y_3072_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; uint8_t v___x_3080_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3078_, 1);
v___x_3080_ = lean_unbox(v_a_3079_);
lean_dec(v_a_3079_);
if (v___x_3080_ == 0)
{
lean_del_object(v___x_3064_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3056_ = v___x_3067_;
goto v___jp_3055_;
}
else
{
lean_object* v___x_3081_; lean_object* v___x_3083_; 
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v___x_3081_ = lean_box(v___x_3041_);
if (v_isShared_3065_ == 0)
{
lean_ctor_set(v___x_3064_, 0, v___x_3081_);
v___x_3083_ = v___x_3064_;
goto v_reusejp_3082_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v___x_3081_);
v___x_3083_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3082_;
}
v_reusejp_3082_:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; 
v___x_3084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3084_, 0, v___x_3083_);
lean_ctor_set(v___x_3084_, 1, v___x_3066_);
v___x_3085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3085_, 0, v___x_3084_);
v_a_3048_ = v___x_3085_;
goto v___jp_3047_;
}
}
}
else
{
lean_object* v_a_3087_; lean_object* v___x_3089_; uint8_t v_isShared_3090_; uint8_t v_isSharedCheck_3094_; 
lean_del_object(v___x_3064_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
lean_dec(v_mvarId_3031_);
lean_dec_ref(v_config_3030_);
v_a_3087_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3094_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3094_ == 0)
{
v___x_3089_ = v___x_3078_;
v_isShared_3090_ = v_isSharedCheck_3094_;
goto v_resetjp_3088_;
}
else
{
lean_inc(v_a_3087_);
lean_dec(v___x_3078_);
v___x_3089_ = lean_box(0);
v_isShared_3090_ = v_isSharedCheck_3094_;
goto v_resetjp_3088_;
}
v_resetjp_3088_:
{
lean_object* v___x_3092_; 
if (v_isShared_3090_ == 0)
{
v___x_3092_ = v___x_3089_;
goto v_reusejp_3091_;
}
else
{
lean_object* v_reuseFailAlloc_3093_; 
v_reuseFailAlloc_3093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3093_, 0, v_a_3087_);
v___x_3092_ = v_reuseFailAlloc_3093_;
goto v_reusejp_3091_;
}
v_reusejp_3091_:
{
return v___x_3092_;
}
}
}
}
else
{
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3056_ = v___x_3067_;
goto v___jp_3055_;
}
}
else
{
lean_del_object(v___x_3064_);
lean_dec(v_val_3062_);
lean_del_object(v___x_3045_);
lean_dec(v_snd_3043_);
v_a_3056_ = v___x_3067_;
goto v___jp_3055_;
}
}
}
}
}
v___jp_3047_:
{
lean_object* v___x_3049_; lean_object* v___x_3051_; 
v___x_3049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3049_, 0, v_a_3048_);
if (v_isShared_3046_ == 0)
{
lean_ctor_set(v___x_3045_, 0, v___x_3049_);
v___x_3051_ = v___x_3045_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v___x_3049_);
lean_ctor_set(v_reuseFailAlloc_3053_, 1, v_snd_3043_);
v___x_3051_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
lean_object* v___x_3052_; 
v___x_3052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3052_, 0, v___x_3051_);
return v___x_3052_;
}
}
v___jp_3055_:
{
lean_object* v___x_3057_; size_t v___x_3058_; size_t v___x_3059_; 
v___x_3057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3054_);
lean_ctor_set(v___x_3057_, 1, v_a_3056_);
v___x_3058_ = ((size_t)1ULL);
v___x_3059_ = lean_usize_add(v_i_3034_, v___x_3058_);
v_i_3034_ = v___x_3059_;
v_b_3035_ = v___x_3057_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_config_3658_, lean_object* v_mvarId_3659_, lean_object* v_as_3660_, lean_object* v_sz_3661_, lean_object* v_i_3662_, lean_object* v_b_3663_, lean_object* v___y_3664_, lean_object* v___y_3665_, lean_object* v___y_3666_, lean_object* v___y_3667_, lean_object* v___y_3668_){
_start:
{
size_t v_sz_boxed_3669_; size_t v_i_boxed_3670_; lean_object* v_res_3671_; 
v_sz_boxed_3669_ = lean_unbox_usize(v_sz_3661_);
lean_dec(v_sz_3661_);
v_i_boxed_3670_ = lean_unbox_usize(v_i_3662_);
lean_dec(v_i_3662_);
v_res_3671_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(v_config_3658_, v_mvarId_3659_, v_as_3660_, v_sz_boxed_3669_, v_i_boxed_3670_, v_b_3663_, v___y_3664_, v___y_3665_, v___y_3666_, v___y_3667_);
lean_dec(v___y_3667_);
lean_dec_ref(v___y_3666_);
lean_dec(v___y_3665_);
lean_dec_ref(v___y_3664_);
lean_dec_ref(v_as_3660_);
return v_res_3671_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(lean_object* v_config_3672_, lean_object* v_mvarId_3673_, lean_object* v_as_3674_, size_t v_sz_3675_, size_t v_i_3676_, lean_object* v_b_3677_, lean_object* v___y_3678_, lean_object* v___y_3679_, lean_object* v___y_3680_, lean_object* v___y_3681_){
_start:
{
uint8_t v___x_3683_; 
v___x_3683_ = lean_usize_dec_lt(v_i_3676_, v_sz_3675_);
if (v___x_3683_ == 0)
{
lean_object* v___x_3684_; 
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v___x_3684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3684_, 0, v_b_3677_);
return v___x_3684_;
}
else
{
lean_object* v_snd_3685_; lean_object* v___x_3687_; uint8_t v_isShared_3688_; uint8_t v_isSharedCheck_4298_; 
v_snd_3685_ = lean_ctor_get(v_b_3677_, 1);
v_isSharedCheck_4298_ = !lean_is_exclusive(v_b_3677_);
if (v_isSharedCheck_4298_ == 0)
{
lean_object* v_unused_4299_; 
v_unused_4299_ = lean_ctor_get(v_b_3677_, 0);
lean_dec(v_unused_4299_);
v___x_3687_ = v_b_3677_;
v_isShared_3688_ = v_isSharedCheck_4298_;
goto v_resetjp_3686_;
}
else
{
lean_inc(v_snd_3685_);
lean_dec(v_b_3677_);
v___x_3687_ = lean_box(0);
v_isShared_3688_ = v_isSharedCheck_4298_;
goto v_resetjp_3686_;
}
v_resetjp_3686_:
{
lean_object* v_a_3690_; lean_object* v___x_3696_; lean_object* v_a_3698_; lean_object* v_a_3703_; 
v___x_3696_ = lean_box(0);
v_a_3703_ = lean_array_uget(v_as_3674_, v_i_3676_);
if (lean_obj_tag(v_a_3703_) == 0)
{
lean_del_object(v___x_3687_);
v_a_3698_ = v_snd_3685_;
goto v___jp_3697_;
}
else
{
lean_object* v_val_3704_; lean_object* v___x_3706_; uint8_t v_isShared_3707_; uint8_t v_isSharedCheck_4297_; 
v_val_3704_ = lean_ctor_get(v_a_3703_, 0);
v_isSharedCheck_4297_ = !lean_is_exclusive(v_a_3703_);
if (v_isSharedCheck_4297_ == 0)
{
v___x_3706_ = v_a_3703_;
v_isShared_3707_ = v_isSharedCheck_4297_;
goto v_resetjp_3705_;
}
else
{
lean_inc(v_val_3704_);
lean_dec(v_a_3703_);
v___x_3706_ = lean_box(0);
v_isShared_3707_ = v_isSharedCheck_4297_;
goto v_resetjp_3705_;
}
v_resetjp_3705_:
{
lean_object* v___x_3708_; lean_object* v___x_3709_; uint8_t v___y_3711_; uint8_t v___y_3712_; lean_object* v___y_3713_; lean_object* v___y_3714_; lean_object* v___y_3715_; lean_object* v___y_3716_; uint8_t v___x_3737_; 
v___x_3708_ = lean_box(0);
v___x_3709_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3___closed__0));
v___x_3737_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3704_);
if (v___x_3737_ == 0)
{
lean_object* v___x_3738_; uint8_t v___y_3740_; uint8_t v___y_3741_; lean_object* v___y_3742_; lean_object* v___y_3743_; lean_object* v___y_3744_; lean_object* v___y_3745_; lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3766_; uint8_t v___y_3767_; uint8_t v___y_3768_; lean_object* v___y_3769_; lean_object* v_a_3770_; lean_object* v___y_3776_; lean_object* v___y_3777_; lean_object* v___y_3778_; uint8_t v___y_3779_; uint8_t v___y_3780_; lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; uint8_t v___y_3827_; uint8_t v_isHEq_3828_; lean_object* v___y_3829_; lean_object* v___y_3830_; lean_object* v___y_3831_; lean_object* v___y_3832_; uint8_t v_isEq_3870_; lean_object* v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3993_; lean_object* v___y_3994_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_4091_; lean_object* v___y_4092_; lean_object* v___y_4093_; lean_object* v___y_4094_; lean_object* v___x_4227_; 
v___x_3738_ = l_Lean_LocalDecl_type(v_val_3704_);
lean_inc_ref(v___x_3738_);
v___x_4227_ = l_Lean_Meta_matchNot_x3f(v___x_3738_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_);
if (lean_obj_tag(v___x_4227_) == 0)
{
lean_object* v_a_4228_; 
v_a_4228_ = lean_ctor_get(v___x_4227_, 0);
lean_inc(v_a_4228_);
lean_dec_ref_known(v___x_4227_, 1);
if (lean_obj_tag(v_a_4228_) == 1)
{
lean_object* v_val_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4288_; 
v_val_4229_ = lean_ctor_get(v_a_4228_, 0);
v_isSharedCheck_4288_ = !lean_is_exclusive(v_a_4228_);
if (v_isSharedCheck_4288_ == 0)
{
v___x_4231_ = v_a_4228_;
v_isShared_4232_ = v_isSharedCheck_4288_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_val_4229_);
lean_dec(v_a_4228_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4288_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4233_; 
v___x_4233_ = l_Lean_Meta_findLocalDeclWithType_x3f(v_val_4229_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_);
if (lean_obj_tag(v___x_4233_) == 0)
{
lean_object* v_a_4234_; 
v_a_4234_ = lean_ctor_get(v___x_4233_, 0);
lean_inc(v_a_4234_);
lean_dec_ref_known(v___x_4233_, 1);
if (lean_obj_tag(v_a_4234_) == 1)
{
lean_object* v_val_4235_; lean_object* v___x_4237_; uint8_t v_isShared_4238_; uint8_t v_isSharedCheck_4279_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec_ref(v_config_3672_);
v_val_4235_ = lean_ctor_get(v_a_4234_, 0);
v_isSharedCheck_4279_ = !lean_is_exclusive(v_a_4234_);
if (v_isSharedCheck_4279_ == 0)
{
v___x_4237_ = v_a_4234_;
v_isShared_4238_ = v_isSharedCheck_4279_;
goto v_resetjp_4236_;
}
else
{
lean_inc(v_val_4235_);
lean_dec(v_a_4234_);
v___x_4237_ = lean_box(0);
v_isShared_4238_ = v_isSharedCheck_4279_;
goto v_resetjp_4236_;
}
v_resetjp_4236_:
{
lean_object* v___x_4239_; 
lean_inc(v_mvarId_3673_);
v___x_4239_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_);
if (lean_obj_tag(v___x_4239_) == 0)
{
lean_object* v_a_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; 
v_a_4240_ = lean_ctor_get(v___x_4239_, 0);
lean_inc(v_a_4240_);
lean_dec_ref_known(v___x_4239_, 1);
v___x_4241_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_4242_ = l_Lean_mkFVar(v_val_4235_);
v___x_4243_ = l_Lean_Expr_app___override(v___x_4241_, v___x_4242_);
v___x_4244_ = l_Lean_Meta_mkFalseElim(v_a_4240_, v___x_4243_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_);
if (lean_obj_tag(v___x_4244_) == 0)
{
lean_object* v_a_4245_; lean_object* v___x_4246_; 
v_a_4245_ = lean_ctor_get(v___x_4244_, 0);
lean_inc(v_a_4245_);
lean_dec_ref_known(v___x_4244_, 1);
v___x_4246_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_4245_, v___y_3679_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v___x_4247_; lean_object* v___x_4249_; 
lean_dec_ref_known(v___x_4246_, 1);
v___x_4247_ = lean_box(v___x_3683_);
if (v_isShared_4238_ == 0)
{
lean_ctor_set(v___x_4237_, 0, v___x_4247_);
v___x_4249_ = v___x_4237_;
goto v_reusejp_4248_;
}
else
{
lean_object* v_reuseFailAlloc_4254_; 
v_reuseFailAlloc_4254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4254_, 0, v___x_4247_);
v___x_4249_ = v_reuseFailAlloc_4254_;
goto v_reusejp_4248_;
}
v_reusejp_4248_:
{
lean_object* v___x_4250_; lean_object* v___x_4252_; 
v___x_4250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4250_, 0, v___x_4249_);
lean_ctor_set(v___x_4250_, 1, v___x_3708_);
if (v_isShared_4232_ == 0)
{
lean_ctor_set_tag(v___x_4231_, 0);
lean_ctor_set(v___x_4231_, 0, v___x_4250_);
v___x_4252_ = v___x_4231_;
goto v_reusejp_4251_;
}
else
{
lean_object* v_reuseFailAlloc_4253_; 
v_reuseFailAlloc_4253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4253_, 0, v___x_4250_);
v___x_4252_ = v_reuseFailAlloc_4253_;
goto v_reusejp_4251_;
}
v_reusejp_4251_:
{
v_a_3690_ = v___x_4252_;
goto v___jp_3689_;
}
}
}
else
{
lean_object* v_a_4255_; lean_object* v___x_4257_; uint8_t v_isShared_4258_; uint8_t v_isSharedCheck_4262_; 
lean_del_object(v___x_4237_);
lean_del_object(v___x_4231_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_4255_ = lean_ctor_get(v___x_4246_, 0);
v_isSharedCheck_4262_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4257_ = v___x_4246_;
v_isShared_4258_ = v_isSharedCheck_4262_;
goto v_resetjp_4256_;
}
else
{
lean_inc(v_a_4255_);
lean_dec(v___x_4246_);
v___x_4257_ = lean_box(0);
v_isShared_4258_ = v_isSharedCheck_4262_;
goto v_resetjp_4256_;
}
v_resetjp_4256_:
{
lean_object* v___x_4260_; 
if (v_isShared_4258_ == 0)
{
v___x_4260_ = v___x_4257_;
goto v_reusejp_4259_;
}
else
{
lean_object* v_reuseFailAlloc_4261_; 
v_reuseFailAlloc_4261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4261_, 0, v_a_4255_);
v___x_4260_ = v_reuseFailAlloc_4261_;
goto v_reusejp_4259_;
}
v_reusejp_4259_:
{
return v___x_4260_;
}
}
}
}
else
{
lean_object* v_a_4263_; lean_object* v___x_4265_; uint8_t v_isShared_4266_; uint8_t v_isSharedCheck_4270_; 
lean_del_object(v___x_4237_);
lean_del_object(v___x_4231_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4263_ = lean_ctor_get(v___x_4244_, 0);
v_isSharedCheck_4270_ = !lean_is_exclusive(v___x_4244_);
if (v_isSharedCheck_4270_ == 0)
{
v___x_4265_ = v___x_4244_;
v_isShared_4266_ = v_isSharedCheck_4270_;
goto v_resetjp_4264_;
}
else
{
lean_inc(v_a_4263_);
lean_dec(v___x_4244_);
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
else
{
lean_object* v_a_4271_; lean_object* v___x_4273_; uint8_t v_isShared_4274_; uint8_t v_isSharedCheck_4278_; 
lean_del_object(v___x_4237_);
lean_dec(v_val_4235_);
lean_del_object(v___x_4231_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4271_ = lean_ctor_get(v___x_4239_, 0);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4239_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4273_ = v___x_4239_;
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
else
{
lean_inc(v_a_4271_);
lean_dec(v___x_4239_);
v___x_4273_ = lean_box(0);
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
v_resetjp_4272_:
{
lean_object* v___x_4276_; 
if (v_isShared_4274_ == 0)
{
v___x_4276_ = v___x_4273_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v_a_4271_);
v___x_4276_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
return v___x_4276_;
}
}
}
}
}
else
{
lean_dec(v_a_4234_);
lean_del_object(v___x_4231_);
v___y_4091_ = v___y_3678_;
v___y_4092_ = v___y_3679_;
v___y_4093_ = v___y_3680_;
v___y_4094_ = v___y_3681_;
goto v___jp_4090_;
}
}
else
{
lean_object* v_a_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4287_; 
lean_del_object(v___x_4231_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4280_ = lean_ctor_get(v___x_4233_, 0);
v_isSharedCheck_4287_ = !lean_is_exclusive(v___x_4233_);
if (v_isSharedCheck_4287_ == 0)
{
v___x_4282_ = v___x_4233_;
v_isShared_4283_ = v_isSharedCheck_4287_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_a_4280_);
lean_dec(v___x_4233_);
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
}
else
{
lean_dec(v_a_4228_);
v___y_4091_ = v___y_3678_;
v___y_4092_ = v___y_3679_;
v___y_4093_ = v___y_3680_;
v___y_4094_ = v___y_3681_;
goto v___jp_4090_;
}
}
else
{
lean_object* v_a_4289_; lean_object* v___x_4291_; uint8_t v_isShared_4292_; uint8_t v_isSharedCheck_4296_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4289_ = lean_ctor_get(v___x_4227_, 0);
v_isSharedCheck_4296_ = !lean_is_exclusive(v___x_4227_);
if (v_isSharedCheck_4296_ == 0)
{
v___x_4291_ = v___x_4227_;
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
else
{
lean_inc(v_a_4289_);
lean_dec(v___x_4227_);
v___x_4291_ = lean_box(0);
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
v_resetjp_4290_:
{
lean_object* v___x_4294_; 
if (v_isShared_4292_ == 0)
{
v___x_4294_ = v___x_4291_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4295_; 
v_reuseFailAlloc_4295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4295_, 0, v_a_4289_);
v___x_4294_ = v_reuseFailAlloc_4295_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
return v___x_4294_;
}
}
}
v___jp_3739_:
{
uint8_t v_genDiseq_3746_; 
v_genDiseq_3746_ = lean_ctor_get_uint8(v_config_3672_, sizeof(void*)*1 + 2);
if (v_genDiseq_3746_ == 0)
{
lean_dec_ref(v___x_3738_);
v___y_3711_ = v___y_3740_;
v___y_3712_ = v___y_3741_;
v___y_3713_ = v___y_3742_;
v___y_3714_ = v___y_3743_;
v___y_3715_ = v___y_3744_;
v___y_3716_ = v___y_3745_;
goto v___jp_3710_;
}
else
{
uint8_t v___x_3747_; 
v___x_3747_ = l_Lean_Meta_Simp_isEqnThmHypothesis(v___x_3738_);
if (v___x_3747_ == 0)
{
v___y_3711_ = v___y_3740_;
v___y_3712_ = v___y_3741_;
v___y_3713_ = v___y_3742_;
v___y_3714_ = v___y_3743_;
v___y_3715_ = v___y_3744_;
v___y_3716_ = v___y_3745_;
goto v___jp_3710_;
}
else
{
lean_object* v___x_3748_; 
lean_inc(v_val_3704_);
lean_inc(v_mvarId_3673_);
v___x_3748_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq(v_mvarId_3673_, v_val_3704_, v___y_3742_, v___y_3743_, v___y_3744_, v___y_3745_);
if (lean_obj_tag(v___x_3748_) == 0)
{
lean_object* v_a_3749_; uint8_t v___x_3750_; 
v_a_3749_ = lean_ctor_get(v___x_3748_, 0);
lean_inc(v_a_3749_);
lean_dec_ref_known(v___x_3748_, 1);
v___x_3750_ = lean_unbox(v_a_3749_);
lean_dec(v_a_3749_);
if (v___x_3750_ == 0)
{
v___y_3711_ = v___y_3740_;
v___y_3712_ = v___y_3741_;
v___y_3713_ = v___y_3742_;
v___y_3714_ = v___y_3743_;
v___y_3715_ = v___y_3744_;
v___y_3716_ = v___y_3745_;
goto v___jp_3710_;
}
else
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; 
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v___x_3751_ = lean_box(v___x_3683_);
v___x_3752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3752_, 0, v___x_3751_);
v___x_3753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3752_);
lean_ctor_set(v___x_3753_, 1, v___x_3708_);
v___x_3754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3753_);
v_a_3690_ = v___x_3754_;
goto v___jp_3689_;
}
}
else
{
lean_object* v_a_3755_; lean_object* v___x_3757_; uint8_t v_isShared_3758_; uint8_t v_isSharedCheck_3762_; 
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3755_ = lean_ctor_get(v___x_3748_, 0);
v_isSharedCheck_3762_ = !lean_is_exclusive(v___x_3748_);
if (v_isSharedCheck_3762_ == 0)
{
v___x_3757_ = v___x_3748_;
v_isShared_3758_ = v_isSharedCheck_3762_;
goto v_resetjp_3756_;
}
else
{
lean_inc(v_a_3755_);
lean_dec(v___x_3748_);
v___x_3757_ = lean_box(0);
v_isShared_3758_ = v_isSharedCheck_3762_;
goto v_resetjp_3756_;
}
v_resetjp_3756_:
{
lean_object* v___x_3760_; 
if (v_isShared_3758_ == 0)
{
v___x_3760_ = v___x_3757_;
goto v_reusejp_3759_;
}
else
{
lean_object* v_reuseFailAlloc_3761_; 
v_reuseFailAlloc_3761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3761_, 0, v_a_3755_);
v___x_3760_ = v_reuseFailAlloc_3761_;
goto v_reusejp_3759_;
}
v_reusejp_3759_:
{
return v___x_3760_;
}
}
}
}
}
}
v___jp_3763_:
{
uint8_t v___x_3771_; 
v___x_3771_ = l_Lean_Exception_isInterrupt(v_a_3770_);
if (v___x_3771_ == 0)
{
uint8_t v___x_3772_; 
lean_inc_ref(v_a_3770_);
v___x_3772_ = l_Lean_Exception_isRuntime(v_a_3770_);
if (v___x_3772_ == 0)
{
lean_dec_ref(v_a_3770_);
v___y_3740_ = v___y_3767_;
v___y_3741_ = v___y_3768_;
v___y_3742_ = v___y_3765_;
v___y_3743_ = v___y_3766_;
v___y_3744_ = v___y_3769_;
v___y_3745_ = v___y_3764_;
goto v___jp_3739_;
}
else
{
lean_object* v___x_3773_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v___x_3773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3773_, 0, v_a_3770_);
return v___x_3773_;
}
}
else
{
lean_object* v___x_3774_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v___x_3774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3774_, 0, v_a_3770_);
return v___x_3774_;
}
}
v___jp_3775_:
{
if (lean_obj_tag(v___y_3783_) == 0)
{
lean_object* v_a_3784_; lean_object* v___x_3785_; uint8_t v___x_3786_; 
v_a_3784_ = lean_ctor_get(v___y_3783_, 0);
lean_inc(v_a_3784_);
lean_dec_ref_known(v___y_3783_, 1);
v___x_3785_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__3));
v___x_3786_ = l_Lean_Expr_isConstOf(v_a_3784_, v___x_3785_);
lean_dec(v_a_3784_);
if (v___x_3786_ == 0)
{
lean_dec_ref(v___y_3781_);
v___y_3740_ = v___y_3779_;
v___y_3741_ = v___y_3780_;
v___y_3742_ = v___y_3777_;
v___y_3743_ = v___y_3778_;
v___y_3744_ = v___y_3782_;
v___y_3745_ = v___y_3776_;
goto v___jp_3739_;
}
else
{
lean_object* v___x_3787_; 
lean_inc_ref(v___y_3781_);
v___x_3787_ = l_Lean_Meta_mkEqRefl(v___y_3781_, v___y_3777_, v___y_3778_, v___y_3782_, v___y_3776_);
if (lean_obj_tag(v___x_3787_) == 0)
{
lean_object* v_a_3788_; lean_object* v___x_3789_; lean_object* v_dummy_3790_; lean_object* v_nargs_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; 
v_a_3788_ = lean_ctor_get(v___x_3787_, 0);
lean_inc(v_a_3788_);
lean_dec_ref_known(v___x_3787_, 1);
v___x_3789_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__6);
v_dummy_3790_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1_spec__4___closed__7);
v_nargs_3791_ = l_Lean_Expr_getAppNumArgs(v___y_3781_);
lean_inc(v_nargs_3791_);
v___x_3792_ = lean_mk_array(v_nargs_3791_, v_dummy_3790_);
v___x_3793_ = lean_unsigned_to_nat(1u);
v___x_3794_ = lean_nat_sub(v_nargs_3791_, v___x_3793_);
lean_dec(v_nargs_3791_);
v___x_3795_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___y_3781_, v___x_3792_, v___x_3794_);
v___x_3796_ = lean_array_push(v___x_3795_, v_a_3788_);
v___x_3797_ = l_Lean_mkAppN(v___x_3789_, v___x_3796_);
lean_dec_ref(v___x_3796_);
lean_inc(v_mvarId_3673_);
v___x_3798_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_3777_, v___y_3778_, v___y_3782_, v___y_3776_);
if (lean_obj_tag(v___x_3798_) == 0)
{
lean_object* v_a_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; 
v_a_3799_ = lean_ctor_get(v___x_3798_, 0);
lean_inc(v_a_3799_);
lean_dec_ref_known(v___x_3798_, 1);
lean_inc(v_val_3704_);
v___x_3800_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_3801_ = l_Lean_Meta_mkAbsurd(v_a_3799_, v___x_3800_, v___x_3797_, v___y_3777_, v___y_3778_, v___y_3782_, v___y_3776_);
if (lean_obj_tag(v___x_3801_) == 0)
{
lean_object* v_a_3802_; lean_object* v___x_3804_; uint8_t v_isShared_3805_; uint8_t v_isSharedCheck_3821_; 
v_a_3802_ = lean_ctor_get(v___x_3801_, 0);
v_isSharedCheck_3821_ = !lean_is_exclusive(v___x_3801_);
if (v_isSharedCheck_3821_ == 0)
{
v___x_3804_ = v___x_3801_;
v_isShared_3805_ = v_isSharedCheck_3821_;
goto v_resetjp_3803_;
}
else
{
lean_inc(v_a_3802_);
lean_dec(v___x_3801_);
v___x_3804_ = lean_box(0);
v_isShared_3805_ = v_isSharedCheck_3821_;
goto v_resetjp_3803_;
}
v_resetjp_3803_:
{
lean_object* v___x_3806_; 
lean_inc(v_mvarId_3673_);
v___x_3806_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_3802_, v___y_3778_);
if (lean_obj_tag(v___x_3806_) == 0)
{
lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3818_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_isSharedCheck_3818_ = !lean_is_exclusive(v___x_3806_);
if (v_isSharedCheck_3818_ == 0)
{
lean_object* v_unused_3819_; 
v_unused_3819_ = lean_ctor_get(v___x_3806_, 0);
lean_dec(v_unused_3819_);
v___x_3808_ = v___x_3806_;
v_isShared_3809_ = v_isSharedCheck_3818_;
goto v_resetjp_3807_;
}
else
{
lean_dec(v___x_3806_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3818_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v___x_3810_; lean_object* v___x_3812_; 
v___x_3810_ = lean_box(v___x_3683_);
if (v_isShared_3809_ == 0)
{
lean_ctor_set_tag(v___x_3808_, 1);
lean_ctor_set(v___x_3808_, 0, v___x_3810_);
v___x_3812_ = v___x_3808_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v___x_3810_);
v___x_3812_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
lean_object* v___x_3813_; lean_object* v___x_3815_; 
v___x_3813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3813_, 0, v___x_3812_);
lean_ctor_set(v___x_3813_, 1, v___x_3708_);
if (v_isShared_3805_ == 0)
{
lean_ctor_set(v___x_3804_, 0, v___x_3813_);
v___x_3815_ = v___x_3804_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v___x_3813_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
v_a_3690_ = v___x_3815_;
goto v___jp_3689_;
}
}
}
}
else
{
lean_object* v_a_3820_; 
lean_del_object(v___x_3804_);
v_a_3820_ = lean_ctor_get(v___x_3806_, 0);
lean_inc(v_a_3820_);
lean_dec_ref_known(v___x_3806_, 1);
v___y_3764_ = v___y_3776_;
v___y_3765_ = v___y_3777_;
v___y_3766_ = v___y_3778_;
v___y_3767_ = v___y_3779_;
v___y_3768_ = v___y_3780_;
v___y_3769_ = v___y_3782_;
v_a_3770_ = v_a_3820_;
goto v___jp_3763_;
}
}
}
else
{
lean_object* v_a_3822_; 
v_a_3822_ = lean_ctor_get(v___x_3801_, 0);
lean_inc(v_a_3822_);
lean_dec_ref_known(v___x_3801_, 1);
v___y_3764_ = v___y_3776_;
v___y_3765_ = v___y_3777_;
v___y_3766_ = v___y_3778_;
v___y_3767_ = v___y_3779_;
v___y_3768_ = v___y_3780_;
v___y_3769_ = v___y_3782_;
v_a_3770_ = v_a_3822_;
goto v___jp_3763_;
}
}
else
{
lean_object* v_a_3823_; 
lean_dec_ref(v___x_3797_);
v_a_3823_ = lean_ctor_get(v___x_3798_, 0);
lean_inc(v_a_3823_);
lean_dec_ref_known(v___x_3798_, 1);
v___y_3764_ = v___y_3776_;
v___y_3765_ = v___y_3777_;
v___y_3766_ = v___y_3778_;
v___y_3767_ = v___y_3779_;
v___y_3768_ = v___y_3780_;
v___y_3769_ = v___y_3782_;
v_a_3770_ = v_a_3823_;
goto v___jp_3763_;
}
}
else
{
lean_object* v_a_3824_; 
lean_dec_ref(v___y_3781_);
v_a_3824_ = lean_ctor_get(v___x_3787_, 0);
lean_inc(v_a_3824_);
lean_dec_ref_known(v___x_3787_, 1);
v___y_3764_ = v___y_3776_;
v___y_3765_ = v___y_3777_;
v___y_3766_ = v___y_3778_;
v___y_3767_ = v___y_3779_;
v___y_3768_ = v___y_3780_;
v___y_3769_ = v___y_3782_;
v_a_3770_ = v_a_3824_;
goto v___jp_3763_;
}
}
}
else
{
lean_object* v_a_3825_; 
lean_dec_ref(v___y_3781_);
v_a_3825_ = lean_ctor_get(v___y_3783_, 0);
lean_inc(v_a_3825_);
lean_dec_ref_known(v___y_3783_, 1);
v___y_3764_ = v___y_3776_;
v___y_3765_ = v___y_3777_;
v___y_3766_ = v___y_3778_;
v___y_3767_ = v___y_3779_;
v___y_3768_ = v___y_3780_;
v___y_3769_ = v___y_3782_;
v_a_3770_ = v_a_3825_;
goto v___jp_3763_;
}
}
v___jp_3826_:
{
uint8_t v_useDecide_3833_; 
v_useDecide_3833_ = lean_ctor_get_uint8(v_config_3672_, sizeof(void*)*1);
if (v_useDecide_3833_ == 0)
{
v___y_3740_ = v_isHEq_3828_;
v___y_3741_ = v___y_3827_;
v___y_3742_ = v___y_3829_;
v___y_3743_ = v___y_3830_;
v___y_3744_ = v___y_3831_;
v___y_3745_ = v___y_3832_;
goto v___jp_3739_;
}
else
{
uint8_t v___x_3834_; 
v___x_3834_ = l_Lean_Expr_hasFVar(v___x_3738_);
if (v___x_3834_ == 0)
{
lean_object* v___x_3835_; 
lean_inc_ref(v___x_3738_);
v___x_3835_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_processGenDiseq_spec__2___redArg(v___x_3738_, v___y_3830_);
if (lean_obj_tag(v___x_3835_) == 0)
{
lean_object* v_a_3836_; uint8_t v___x_3837_; 
v_a_3836_ = lean_ctor_get(v___x_3835_, 0);
lean_inc(v_a_3836_);
lean_dec_ref_known(v___x_3835_, 1);
v___x_3837_ = l_Lean_Expr_hasMVar(v_a_3836_);
if (v___x_3837_ == 0)
{
uint8_t v___x_3838_; 
v___x_3838_ = l_Lean_Expr_hasFVar(v_a_3836_);
lean_dec(v_a_3836_);
if (v___x_3838_ == 0)
{
lean_object* v___x_3839_; 
lean_inc_ref(v___x_3738_);
v___x_3839_ = l_Lean_Meta_mkDecide(v___x_3738_, v___y_3829_, v___y_3830_, v___y_3831_, v___y_3832_);
if (lean_obj_tag(v___x_3839_) == 0)
{
lean_object* v_a_3840_; lean_object* v___x_3841_; uint8_t v_transparency_3842_; uint8_t v___x_3843_; uint8_t v___x_3844_; 
v_a_3840_ = lean_ctor_get(v___x_3839_, 0);
lean_inc(v_a_3840_);
lean_dec_ref_known(v___x_3839_, 1);
v___x_3841_ = l_Lean_Meta_Context_config(v___y_3829_);
v_transparency_3842_ = lean_ctor_get_uint8(v___x_3841_, 9);
lean_dec_ref(v___x_3841_);
v___x_3843_ = 1;
v___x_3844_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3842_, v___x_3843_);
if (v___x_3844_ == 0)
{
lean_object* v_keyedConfig_3845_; uint8_t v_trackZetaDelta_3846_; lean_object* v_zetaDeltaSet_3847_; lean_object* v_lctx_3848_; lean_object* v_localInstances_3849_; lean_object* v_defEqCtx_x3f_3850_; lean_object* v_synthPendingDepth_3851_; lean_object* v_customCanUnfoldPredicate_x3f_3852_; uint8_t v_univApprox_3853_; uint8_t v_inTypeClassResolution_3854_; uint8_t v_cacheInferType_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; 
v_keyedConfig_3845_ = lean_ctor_get(v___y_3829_, 0);
v_trackZetaDelta_3846_ = lean_ctor_get_uint8(v___y_3829_, sizeof(void*)*7);
v_zetaDeltaSet_3847_ = lean_ctor_get(v___y_3829_, 1);
v_lctx_3848_ = lean_ctor_get(v___y_3829_, 2);
v_localInstances_3849_ = lean_ctor_get(v___y_3829_, 3);
v_defEqCtx_x3f_3850_ = lean_ctor_get(v___y_3829_, 4);
v_synthPendingDepth_3851_ = lean_ctor_get(v___y_3829_, 5);
v_customCanUnfoldPredicate_x3f_3852_ = lean_ctor_get(v___y_3829_, 6);
v_univApprox_3853_ = lean_ctor_get_uint8(v___y_3829_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3854_ = lean_ctor_get_uint8(v___y_3829_, sizeof(void*)*7 + 2);
v_cacheInferType_3855_ = lean_ctor_get_uint8(v___y_3829_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3845_);
v___x_3856_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3843_, v_keyedConfig_3845_);
lean_inc(v_customCanUnfoldPredicate_x3f_3852_);
lean_inc(v_synthPendingDepth_3851_);
lean_inc(v_defEqCtx_x3f_3850_);
lean_inc_ref(v_localInstances_3849_);
lean_inc_ref(v_lctx_3848_);
lean_inc(v_zetaDeltaSet_3847_);
v___x_3857_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3857_, 0, v___x_3856_);
lean_ctor_set(v___x_3857_, 1, v_zetaDeltaSet_3847_);
lean_ctor_set(v___x_3857_, 2, v_lctx_3848_);
lean_ctor_set(v___x_3857_, 3, v_localInstances_3849_);
lean_ctor_set(v___x_3857_, 4, v_defEqCtx_x3f_3850_);
lean_ctor_set(v___x_3857_, 5, v_synthPendingDepth_3851_);
lean_ctor_set(v___x_3857_, 6, v_customCanUnfoldPredicate_x3f_3852_);
lean_ctor_set_uint8(v___x_3857_, sizeof(void*)*7, v_trackZetaDelta_3846_);
lean_ctor_set_uint8(v___x_3857_, sizeof(void*)*7 + 1, v_univApprox_3853_);
lean_ctor_set_uint8(v___x_3857_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3854_);
lean_ctor_set_uint8(v___x_3857_, sizeof(void*)*7 + 3, v_cacheInferType_3855_);
lean_inc(v___y_3832_);
lean_inc_ref(v___y_3831_);
lean_inc(v___y_3830_);
lean_inc(v_a_3840_);
v___x_3858_ = lean_whnf(v_a_3840_, v___x_3857_, v___y_3830_, v___y_3831_, v___y_3832_);
v___y_3776_ = v___y_3832_;
v___y_3777_ = v___y_3829_;
v___y_3778_ = v___y_3830_;
v___y_3779_ = v_isHEq_3828_;
v___y_3780_ = v___y_3827_;
v___y_3781_ = v_a_3840_;
v___y_3782_ = v___y_3831_;
v___y_3783_ = v___x_3858_;
goto v___jp_3775_;
}
else
{
lean_object* v___x_3859_; 
lean_inc(v___y_3832_);
lean_inc_ref(v___y_3831_);
lean_inc(v___y_3830_);
lean_inc_ref(v___y_3829_);
lean_inc(v_a_3840_);
v___x_3859_ = lean_whnf(v_a_3840_, v___y_3829_, v___y_3830_, v___y_3831_, v___y_3832_);
v___y_3776_ = v___y_3832_;
v___y_3777_ = v___y_3829_;
v___y_3778_ = v___y_3830_;
v___y_3779_ = v_isHEq_3828_;
v___y_3780_ = v___y_3827_;
v___y_3781_ = v_a_3840_;
v___y_3782_ = v___y_3831_;
v___y_3783_ = v___x_3859_;
goto v___jp_3775_;
}
}
else
{
lean_object* v_a_3860_; 
v_a_3860_ = lean_ctor_get(v___x_3839_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3839_, 1);
v___y_3764_ = v___y_3832_;
v___y_3765_ = v___y_3829_;
v___y_3766_ = v___y_3830_;
v___y_3767_ = v_isHEq_3828_;
v___y_3768_ = v___y_3827_;
v___y_3769_ = v___y_3831_;
v_a_3770_ = v_a_3860_;
goto v___jp_3763_;
}
}
else
{
v___y_3740_ = v_isHEq_3828_;
v___y_3741_ = v___y_3827_;
v___y_3742_ = v___y_3829_;
v___y_3743_ = v___y_3830_;
v___y_3744_ = v___y_3831_;
v___y_3745_ = v___y_3832_;
goto v___jp_3739_;
}
}
else
{
lean_dec(v_a_3836_);
v___y_3740_ = v_isHEq_3828_;
v___y_3741_ = v___y_3827_;
v___y_3742_ = v___y_3829_;
v___y_3743_ = v___y_3830_;
v___y_3744_ = v___y_3831_;
v___y_3745_ = v___y_3832_;
goto v___jp_3739_;
}
}
else
{
lean_object* v_a_3861_; lean_object* v___x_3863_; uint8_t v_isShared_3864_; uint8_t v_isSharedCheck_3868_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3861_ = lean_ctor_get(v___x_3835_, 0);
v_isSharedCheck_3868_ = !lean_is_exclusive(v___x_3835_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3863_ = v___x_3835_;
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
else
{
lean_inc(v_a_3861_);
lean_dec(v___x_3835_);
v___x_3863_ = lean_box(0);
v_isShared_3864_ = v_isSharedCheck_3868_;
goto v_resetjp_3862_;
}
v_resetjp_3862_:
{
lean_object* v___x_3866_; 
if (v_isShared_3864_ == 0)
{
v___x_3866_ = v___x_3863_;
goto v_reusejp_3865_;
}
else
{
lean_object* v_reuseFailAlloc_3867_; 
v_reuseFailAlloc_3867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3867_, 0, v_a_3861_);
v___x_3866_ = v_reuseFailAlloc_3867_;
goto v_reusejp_3865_;
}
v_reusejp_3865_:
{
return v___x_3866_;
}
}
}
}
else
{
v___y_3740_ = v_isHEq_3828_;
v___y_3741_ = v___y_3827_;
v___y_3742_ = v___y_3829_;
v___y_3743_ = v___y_3830_;
v___y_3744_ = v___y_3831_;
v___y_3745_ = v___y_3832_;
goto v___jp_3739_;
}
}
}
v___jp_3869_:
{
lean_object* v___x_3875_; 
lean_inc_ref(v___x_3738_);
v___x_3875_ = l_Lean_Meta_matchHEq_x3f(v___x_3738_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3875_) == 0)
{
lean_object* v_a_3876_; 
v_a_3876_ = lean_ctor_get(v___x_3875_, 0);
lean_inc(v_a_3876_);
lean_dec_ref_known(v___x_3875_, 1);
if (lean_obj_tag(v_a_3876_) == 1)
{
lean_object* v_val_3877_; lean_object* v_snd_3878_; lean_object* v_snd_3879_; lean_object* v_fst_3880_; lean_object* v_fst_3881_; lean_object* v_fst_3882_; lean_object* v_snd_3883_; lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3983_; 
v_val_3877_ = lean_ctor_get(v_a_3876_, 0);
lean_inc(v_val_3877_);
lean_dec_ref_known(v_a_3876_, 1);
v_snd_3878_ = lean_ctor_get(v_val_3877_, 1);
lean_inc(v_snd_3878_);
v_snd_3879_ = lean_ctor_get(v_snd_3878_, 1);
lean_inc(v_snd_3879_);
v_fst_3880_ = lean_ctor_get(v_val_3877_, 0);
lean_inc(v_fst_3880_);
lean_dec(v_val_3877_);
v_fst_3881_ = lean_ctor_get(v_snd_3878_, 0);
lean_inc(v_fst_3881_);
lean_dec(v_snd_3878_);
v_fst_3882_ = lean_ctor_get(v_snd_3879_, 0);
v_snd_3883_ = lean_ctor_get(v_snd_3879_, 1);
v_isSharedCheck_3983_ = !lean_is_exclusive(v_snd_3879_);
if (v_isSharedCheck_3983_ == 0)
{
v___x_3885_ = v_snd_3879_;
v_isShared_3886_ = v_isSharedCheck_3983_;
goto v_resetjp_3884_;
}
else
{
lean_inc(v_snd_3883_);
lean_inc(v_fst_3882_);
lean_dec(v_snd_3879_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3983_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
lean_object* v___x_3887_; 
v___x_3887_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_3881_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3887_) == 0)
{
lean_object* v_a_3888_; 
v_a_3888_ = lean_ctor_get(v___x_3887_, 0);
lean_inc(v_a_3888_);
lean_dec_ref_known(v___x_3887_, 1);
if (lean_obj_tag(v_a_3888_) == 1)
{
lean_object* v_val_3889_; lean_object* v___x_3891_; uint8_t v_isShared_3892_; uint8_t v_isSharedCheck_3974_; 
v_val_3889_ = lean_ctor_get(v_a_3888_, 0);
v_isSharedCheck_3974_ = !lean_is_exclusive(v_a_3888_);
if (v_isSharedCheck_3974_ == 0)
{
v___x_3891_ = v_a_3888_;
v_isShared_3892_ = v_isSharedCheck_3974_;
goto v_resetjp_3890_;
}
else
{
lean_inc(v_val_3889_);
lean_dec(v_a_3888_);
v___x_3891_ = lean_box(0);
v_isShared_3892_ = v_isSharedCheck_3974_;
goto v_resetjp_3890_;
}
v_resetjp_3890_:
{
lean_object* v___x_3893_; 
v___x_3893_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_3883_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v_a_3894_; 
v_a_3894_ = lean_ctor_get(v___x_3893_, 0);
lean_inc(v_a_3894_);
lean_dec_ref_known(v___x_3893_, 1);
if (lean_obj_tag(v_a_3894_) == 1)
{
lean_object* v_toConstantVal_3895_; lean_object* v_val_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3965_; 
v_toConstantVal_3895_ = lean_ctor_get(v_val_3889_, 0);
lean_inc_ref(v_toConstantVal_3895_);
lean_dec(v_val_3889_);
v_val_3896_ = lean_ctor_get(v_a_3894_, 0);
v_isSharedCheck_3965_ = !lean_is_exclusive(v_a_3894_);
if (v_isSharedCheck_3965_ == 0)
{
v___x_3898_ = v_a_3894_;
v_isShared_3899_ = v_isSharedCheck_3965_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_val_3896_);
lean_dec(v_a_3894_);
v___x_3898_ = lean_box(0);
v_isShared_3899_ = v_isSharedCheck_3965_;
goto v_resetjp_3897_;
}
v_resetjp_3897_:
{
lean_object* v_toConstantVal_3900_; lean_object* v_name_3901_; lean_object* v_name_3902_; uint8_t v___x_3903_; 
v_toConstantVal_3900_ = lean_ctor_get(v_val_3896_, 0);
lean_inc_ref(v_toConstantVal_3900_);
lean_dec(v_val_3896_);
v_name_3901_ = lean_ctor_get(v_toConstantVal_3895_, 0);
lean_inc(v_name_3901_);
lean_dec_ref(v_toConstantVal_3895_);
v_name_3902_ = lean_ctor_get(v_toConstantVal_3900_, 0);
lean_inc(v_name_3902_);
lean_dec_ref(v_toConstantVal_3900_);
v___x_3903_ = lean_name_eq(v_name_3901_, v_name_3902_);
lean_dec(v_name_3902_);
lean_dec(v_name_3901_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; 
v___x_3904_ = l_Lean_Meta_isExprDefEq(v_fst_3880_, v_fst_3882_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3904_) == 0)
{
lean_object* v_a_3905_; uint8_t v___x_3906_; 
v_a_3905_ = lean_ctor_get(v___x_3904_, 0);
lean_inc(v_a_3905_);
lean_dec_ref_known(v___x_3904_, 1);
v___x_3906_ = lean_unbox(v_a_3905_);
lean_dec(v_a_3905_);
if (v___x_3906_ == 0)
{
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
v___y_3827_ = v_isEq_3870_;
v_isHEq_3828_ = v___x_3683_;
v___y_3829_ = v___y_3871_;
v___y_3830_ = v___y_3872_;
v___y_3831_ = v___y_3873_;
v___y_3832_ = v___y_3874_;
goto v___jp_3826_;
}
else
{
lean_object* v___x_3907_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec_ref(v_config_3672_);
lean_inc(v_mvarId_3673_);
v___x_3907_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3907_) == 0)
{
lean_object* v_a_3908_; lean_object* v___x_3909_; lean_object* v___x_3910_; 
v_a_3908_ = lean_ctor_get(v___x_3907_, 0);
lean_inc(v_a_3908_);
lean_dec_ref_known(v___x_3907_, 1);
v___x_3909_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_3910_ = l_Lean_Meta_mkEqOfHEq(v___x_3909_, v___x_3683_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3910_) == 0)
{
lean_object* v_a_3911_; lean_object* v___x_3912_; 
v_a_3911_ = lean_ctor_get(v___x_3910_, 0);
lean_inc(v_a_3911_);
lean_dec_ref_known(v___x_3910_, 1);
v___x_3912_ = l_Lean_Meta_mkNoConfusion(v_a_3908_, v_a_3911_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
if (lean_obj_tag(v___x_3912_) == 0)
{
lean_object* v_a_3913_; lean_object* v___x_3914_; 
v_a_3913_ = lean_ctor_get(v___x_3912_, 0);
lean_inc(v_a_3913_);
lean_dec_ref_known(v___x_3912_, 1);
v___x_3914_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_3913_, v___y_3872_);
if (lean_obj_tag(v___x_3914_) == 0)
{
lean_object* v___x_3915_; lean_object* v___x_3917_; 
lean_dec_ref_known(v___x_3914_, 1);
v___x_3915_ = lean_box(v___x_3683_);
if (v_isShared_3899_ == 0)
{
lean_ctor_set(v___x_3898_, 0, v___x_3915_);
v___x_3917_ = v___x_3898_;
goto v_reusejp_3916_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v___x_3915_);
v___x_3917_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3916_;
}
v_reusejp_3916_:
{
lean_object* v___x_3919_; 
if (v_isShared_3886_ == 0)
{
lean_ctor_set(v___x_3885_, 1, v___x_3708_);
lean_ctor_set(v___x_3885_, 0, v___x_3917_);
v___x_3919_ = v___x_3885_;
goto v_reusejp_3918_;
}
else
{
lean_object* v_reuseFailAlloc_3923_; 
v_reuseFailAlloc_3923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3923_, 0, v___x_3917_);
lean_ctor_set(v_reuseFailAlloc_3923_, 1, v___x_3708_);
v___x_3919_ = v_reuseFailAlloc_3923_;
goto v_reusejp_3918_;
}
v_reusejp_3918_:
{
lean_object* v___x_3921_; 
if (v_isShared_3892_ == 0)
{
lean_ctor_set_tag(v___x_3891_, 0);
lean_ctor_set(v___x_3891_, 0, v___x_3919_);
v___x_3921_ = v___x_3891_;
goto v_reusejp_3920_;
}
else
{
lean_object* v_reuseFailAlloc_3922_; 
v_reuseFailAlloc_3922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3922_, 0, v___x_3919_);
v___x_3921_ = v_reuseFailAlloc_3922_;
goto v_reusejp_3920_;
}
v_reusejp_3920_:
{
v_a_3690_ = v___x_3921_;
goto v___jp_3689_;
}
}
}
}
else
{
lean_object* v_a_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_3932_; 
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3925_ = lean_ctor_get(v___x_3914_, 0);
v_isSharedCheck_3932_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3932_ == 0)
{
v___x_3927_ = v___x_3914_;
v_isShared_3928_ = v_isSharedCheck_3932_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_a_3925_);
lean_dec(v___x_3914_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_3932_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v___x_3930_; 
if (v_isShared_3928_ == 0)
{
v___x_3930_ = v___x_3927_;
goto v_reusejp_3929_;
}
else
{
lean_object* v_reuseFailAlloc_3931_; 
v_reuseFailAlloc_3931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3931_, 0, v_a_3925_);
v___x_3930_ = v_reuseFailAlloc_3931_;
goto v_reusejp_3929_;
}
v_reusejp_3929_:
{
return v___x_3930_;
}
}
}
}
else
{
lean_object* v_a_3933_; lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_3940_; 
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_3933_ = lean_ctor_get(v___x_3912_, 0);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___x_3912_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3935_ = v___x_3912_;
v_isShared_3936_ = v_isSharedCheck_3940_;
goto v_resetjp_3934_;
}
else
{
lean_inc(v_a_3933_);
lean_dec(v___x_3912_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_3940_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
lean_object* v___x_3938_; 
if (v_isShared_3936_ == 0)
{
v___x_3938_ = v___x_3935_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v_a_3933_);
v___x_3938_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
return v___x_3938_;
}
}
}
}
else
{
lean_object* v_a_3941_; lean_object* v___x_3943_; uint8_t v_isShared_3944_; uint8_t v_isSharedCheck_3948_; 
lean_dec(v_a_3908_);
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_3941_ = lean_ctor_get(v___x_3910_, 0);
v_isSharedCheck_3948_ = !lean_is_exclusive(v___x_3910_);
if (v_isSharedCheck_3948_ == 0)
{
v___x_3943_ = v___x_3910_;
v_isShared_3944_ = v_isSharedCheck_3948_;
goto v_resetjp_3942_;
}
else
{
lean_inc(v_a_3941_);
lean_dec(v___x_3910_);
v___x_3943_ = lean_box(0);
v_isShared_3944_ = v_isSharedCheck_3948_;
goto v_resetjp_3942_;
}
v_resetjp_3942_:
{
lean_object* v___x_3946_; 
if (v_isShared_3944_ == 0)
{
v___x_3946_ = v___x_3943_;
goto v_reusejp_3945_;
}
else
{
lean_object* v_reuseFailAlloc_3947_; 
v_reuseFailAlloc_3947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3947_, 0, v_a_3941_);
v___x_3946_ = v_reuseFailAlloc_3947_;
goto v_reusejp_3945_;
}
v_reusejp_3945_:
{
return v___x_3946_;
}
}
}
}
else
{
lean_object* v_a_3949_; lean_object* v___x_3951_; uint8_t v_isShared_3952_; uint8_t v_isSharedCheck_3956_; 
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_3949_ = lean_ctor_get(v___x_3907_, 0);
v_isSharedCheck_3956_ = !lean_is_exclusive(v___x_3907_);
if (v_isSharedCheck_3956_ == 0)
{
v___x_3951_ = v___x_3907_;
v_isShared_3952_ = v_isSharedCheck_3956_;
goto v_resetjp_3950_;
}
else
{
lean_inc(v_a_3949_);
lean_dec(v___x_3907_);
v___x_3951_ = lean_box(0);
v_isShared_3952_ = v_isSharedCheck_3956_;
goto v_resetjp_3950_;
}
v_resetjp_3950_:
{
lean_object* v___x_3954_; 
if (v_isShared_3952_ == 0)
{
v___x_3954_ = v___x_3951_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v_a_3949_);
v___x_3954_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
return v___x_3954_;
}
}
}
}
}
else
{
lean_object* v_a_3957_; lean_object* v___x_3959_; uint8_t v_isShared_3960_; uint8_t v_isSharedCheck_3964_; 
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3957_ = lean_ctor_get(v___x_3904_, 0);
v_isSharedCheck_3964_ = !lean_is_exclusive(v___x_3904_);
if (v_isSharedCheck_3964_ == 0)
{
v___x_3959_ = v___x_3904_;
v_isShared_3960_ = v_isSharedCheck_3964_;
goto v_resetjp_3958_;
}
else
{
lean_inc(v_a_3957_);
lean_dec(v___x_3904_);
v___x_3959_ = lean_box(0);
v_isShared_3960_ = v_isSharedCheck_3964_;
goto v_resetjp_3958_;
}
v_resetjp_3958_:
{
lean_object* v___x_3962_; 
if (v_isShared_3960_ == 0)
{
v___x_3962_ = v___x_3959_;
goto v_reusejp_3961_;
}
else
{
lean_object* v_reuseFailAlloc_3963_; 
v_reuseFailAlloc_3963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3963_, 0, v_a_3957_);
v___x_3962_ = v_reuseFailAlloc_3963_;
goto v_reusejp_3961_;
}
v_reusejp_3961_:
{
return v___x_3962_;
}
}
}
}
else
{
lean_del_object(v___x_3898_);
lean_del_object(v___x_3891_);
lean_del_object(v___x_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_fst_3880_);
v___y_3827_ = v_isEq_3870_;
v_isHEq_3828_ = v___x_3683_;
v___y_3829_ = v___y_3871_;
v___y_3830_ = v___y_3872_;
v___y_3831_ = v___y_3873_;
v___y_3832_ = v___y_3874_;
goto v___jp_3826_;
}
}
}
else
{
lean_dec(v_a_3894_);
lean_del_object(v___x_3891_);
lean_dec(v_val_3889_);
lean_del_object(v___x_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_fst_3880_);
v___y_3827_ = v_isEq_3870_;
v_isHEq_3828_ = v___x_3683_;
v___y_3829_ = v___y_3871_;
v___y_3830_ = v___y_3872_;
v___y_3831_ = v___y_3873_;
v___y_3832_ = v___y_3874_;
goto v___jp_3826_;
}
}
else
{
lean_object* v_a_3966_; lean_object* v___x_3968_; uint8_t v_isShared_3969_; uint8_t v_isSharedCheck_3973_; 
lean_del_object(v___x_3891_);
lean_dec(v_val_3889_);
lean_del_object(v___x_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_fst_3880_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3966_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3973_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3973_ == 0)
{
v___x_3968_ = v___x_3893_;
v_isShared_3969_ = v_isSharedCheck_3973_;
goto v_resetjp_3967_;
}
else
{
lean_inc(v_a_3966_);
lean_dec(v___x_3893_);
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
}
else
{
lean_dec(v_a_3888_);
lean_del_object(v___x_3885_);
lean_dec(v_snd_3883_);
lean_dec(v_fst_3882_);
lean_dec(v_fst_3880_);
v___y_3827_ = v_isEq_3870_;
v_isHEq_3828_ = v___x_3683_;
v___y_3829_ = v___y_3871_;
v___y_3830_ = v___y_3872_;
v___y_3831_ = v___y_3873_;
v___y_3832_ = v___y_3874_;
goto v___jp_3826_;
}
}
else
{
lean_object* v_a_3975_; lean_object* v___x_3977_; uint8_t v_isShared_3978_; uint8_t v_isSharedCheck_3982_; 
lean_del_object(v___x_3885_);
lean_dec(v_snd_3883_);
lean_dec(v_fst_3882_);
lean_dec(v_fst_3880_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3975_ = lean_ctor_get(v___x_3887_, 0);
v_isSharedCheck_3982_ = !lean_is_exclusive(v___x_3887_);
if (v_isSharedCheck_3982_ == 0)
{
v___x_3977_ = v___x_3887_;
v_isShared_3978_ = v_isSharedCheck_3982_;
goto v_resetjp_3976_;
}
else
{
lean_inc(v_a_3975_);
lean_dec(v___x_3887_);
v___x_3977_ = lean_box(0);
v_isShared_3978_ = v_isSharedCheck_3982_;
goto v_resetjp_3976_;
}
v_resetjp_3976_:
{
lean_object* v___x_3980_; 
if (v_isShared_3978_ == 0)
{
v___x_3980_ = v___x_3977_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_3981_; 
v_reuseFailAlloc_3981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3981_, 0, v_a_3975_);
v___x_3980_ = v_reuseFailAlloc_3981_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
return v___x_3980_;
}
}
}
}
}
else
{
lean_dec(v_a_3876_);
v___y_3827_ = v_isEq_3870_;
v_isHEq_3828_ = v___x_3737_;
v___y_3829_ = v___y_3871_;
v___y_3830_ = v___y_3872_;
v___y_3831_ = v___y_3873_;
v___y_3832_ = v___y_3874_;
goto v___jp_3826_;
}
}
else
{
lean_object* v_a_3984_; lean_object* v___x_3986_; uint8_t v_isShared_3987_; uint8_t v_isSharedCheck_3991_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3984_ = lean_ctor_get(v___x_3875_, 0);
v_isSharedCheck_3991_ = !lean_is_exclusive(v___x_3875_);
if (v_isSharedCheck_3991_ == 0)
{
v___x_3986_ = v___x_3875_;
v_isShared_3987_ = v_isSharedCheck_3991_;
goto v_resetjp_3985_;
}
else
{
lean_inc(v_a_3984_);
lean_dec(v___x_3875_);
v___x_3986_ = lean_box(0);
v_isShared_3987_ = v_isSharedCheck_3991_;
goto v_resetjp_3985_;
}
v_resetjp_3985_:
{
lean_object* v___x_3989_; 
if (v_isShared_3987_ == 0)
{
v___x_3989_ = v___x_3986_;
goto v_reusejp_3988_;
}
else
{
lean_object* v_reuseFailAlloc_3990_; 
v_reuseFailAlloc_3990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3990_, 0, v_a_3984_);
v___x_3989_ = v_reuseFailAlloc_3990_;
goto v_reusejp_3988_;
}
v_reusejp_3988_:
{
return v___x_3989_;
}
}
}
}
v___jp_3992_:
{
lean_object* v___x_3997_; 
lean_inc_ref(v___x_3738_);
v___x_3997_ = l_Lean_Meta_matchEq_x3f(v___x_3738_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_);
if (lean_obj_tag(v___x_3997_) == 0)
{
lean_object* v_a_3998_; 
v_a_3998_ = lean_ctor_get(v___x_3997_, 0);
lean_inc(v_a_3998_);
lean_dec_ref_known(v___x_3997_, 1);
if (lean_obj_tag(v_a_3998_) == 1)
{
lean_object* v_val_3999_; lean_object* v_snd_4000_; lean_object* v_fst_4001_; lean_object* v_snd_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4081_; 
v_val_3999_ = lean_ctor_get(v_a_3998_, 0);
lean_inc(v_val_3999_);
lean_dec_ref_known(v_a_3998_, 1);
v_snd_4000_ = lean_ctor_get(v_val_3999_, 1);
lean_inc(v_snd_4000_);
lean_dec(v_val_3999_);
v_fst_4001_ = lean_ctor_get(v_snd_4000_, 0);
v_snd_4002_ = lean_ctor_get(v_snd_4000_, 1);
v_isSharedCheck_4081_ = !lean_is_exclusive(v_snd_4000_);
if (v_isSharedCheck_4081_ == 0)
{
v___x_4004_ = v_snd_4000_;
v_isShared_4005_ = v_isSharedCheck_4081_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_snd_4002_);
lean_inc(v_fst_4001_);
lean_dec(v_snd_4000_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4081_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4006_; 
v___x_4006_ = l_Lean_Meta_matchConstructorApp_x3f(v_fst_4001_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_);
if (lean_obj_tag(v___x_4006_) == 0)
{
lean_object* v_a_4007_; 
v_a_4007_ = lean_ctor_get(v___x_4006_, 0);
lean_inc(v_a_4007_);
lean_dec_ref_known(v___x_4006_, 1);
if (lean_obj_tag(v_a_4007_) == 1)
{
lean_object* v_val_4008_; lean_object* v___x_4010_; uint8_t v_isShared_4011_; uint8_t v_isSharedCheck_4072_; 
v_val_4008_ = lean_ctor_get(v_a_4007_, 0);
v_isSharedCheck_4072_ = !lean_is_exclusive(v_a_4007_);
if (v_isSharedCheck_4072_ == 0)
{
v___x_4010_ = v_a_4007_;
v_isShared_4011_ = v_isSharedCheck_4072_;
goto v_resetjp_4009_;
}
else
{
lean_inc(v_val_4008_);
lean_dec(v_a_4007_);
v___x_4010_ = lean_box(0);
v_isShared_4011_ = v_isSharedCheck_4072_;
goto v_resetjp_4009_;
}
v_resetjp_4009_:
{
lean_object* v___x_4012_; 
v___x_4012_ = l_Lean_Meta_matchConstructorApp_x3f(v_snd_4002_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v_a_4013_; 
v_a_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_a_4013_);
lean_dec_ref_known(v___x_4012_, 1);
if (lean_obj_tag(v_a_4013_) == 1)
{
lean_object* v_toConstantVal_4014_; lean_object* v_val_4015_; lean_object* v___x_4017_; uint8_t v_isShared_4018_; uint8_t v_isSharedCheck_4063_; 
v_toConstantVal_4014_ = lean_ctor_get(v_val_4008_, 0);
lean_inc_ref(v_toConstantVal_4014_);
lean_dec(v_val_4008_);
v_val_4015_ = lean_ctor_get(v_a_4013_, 0);
v_isSharedCheck_4063_ = !lean_is_exclusive(v_a_4013_);
if (v_isSharedCheck_4063_ == 0)
{
v___x_4017_ = v_a_4013_;
v_isShared_4018_ = v_isSharedCheck_4063_;
goto v_resetjp_4016_;
}
else
{
lean_inc(v_val_4015_);
lean_dec(v_a_4013_);
v___x_4017_ = lean_box(0);
v_isShared_4018_ = v_isSharedCheck_4063_;
goto v_resetjp_4016_;
}
v_resetjp_4016_:
{
lean_object* v_toConstantVal_4019_; lean_object* v_name_4020_; lean_object* v_name_4021_; uint8_t v___x_4022_; 
v_toConstantVal_4019_ = lean_ctor_get(v_val_4015_, 0);
lean_inc_ref(v_toConstantVal_4019_);
lean_dec(v_val_4015_);
v_name_4020_ = lean_ctor_get(v_toConstantVal_4014_, 0);
lean_inc(v_name_4020_);
lean_dec_ref(v_toConstantVal_4014_);
v_name_4021_ = lean_ctor_get(v_toConstantVal_4019_, 0);
lean_inc(v_name_4021_);
lean_dec_ref(v_toConstantVal_4019_);
v___x_4022_ = lean_name_eq(v_name_4020_, v_name_4021_);
lean_dec(v_name_4021_);
lean_dec(v_name_4020_);
if (v___x_4022_ == 0)
{
lean_object* v___x_4023_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec_ref(v_config_3672_);
lean_inc(v_mvarId_3673_);
v___x_4023_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_);
if (lean_obj_tag(v___x_4023_) == 0)
{
lean_object* v_a_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
v_a_4024_ = lean_ctor_get(v___x_4023_, 0);
lean_inc(v_a_4024_);
lean_dec_ref_known(v___x_4023_, 1);
v___x_4025_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_4026_ = l_Lean_Meta_mkNoConfusion(v_a_4024_, v___x_4025_, v___y_3993_, v___y_3994_, v___y_3995_, v___y_3996_);
if (lean_obj_tag(v___x_4026_) == 0)
{
lean_object* v_a_4027_; lean_object* v___x_4028_; 
v_a_4027_ = lean_ctor_get(v___x_4026_, 0);
lean_inc(v_a_4027_);
lean_dec_ref_known(v___x_4026_, 1);
v___x_4028_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_4027_, v___y_3994_);
if (lean_obj_tag(v___x_4028_) == 0)
{
lean_object* v___x_4029_; lean_object* v___x_4031_; 
lean_dec_ref_known(v___x_4028_, 1);
v___x_4029_ = lean_box(v___x_3683_);
if (v_isShared_4018_ == 0)
{
lean_ctor_set(v___x_4017_, 0, v___x_4029_);
v___x_4031_ = v___x_4017_;
goto v_reusejp_4030_;
}
else
{
lean_object* v_reuseFailAlloc_4038_; 
v_reuseFailAlloc_4038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4038_, 0, v___x_4029_);
v___x_4031_ = v_reuseFailAlloc_4038_;
goto v_reusejp_4030_;
}
v_reusejp_4030_:
{
lean_object* v___x_4033_; 
if (v_isShared_4005_ == 0)
{
lean_ctor_set(v___x_4004_, 1, v___x_3708_);
lean_ctor_set(v___x_4004_, 0, v___x_4031_);
v___x_4033_ = v___x_4004_;
goto v_reusejp_4032_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v___x_4031_);
lean_ctor_set(v_reuseFailAlloc_4037_, 1, v___x_3708_);
v___x_4033_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4032_;
}
v_reusejp_4032_:
{
lean_object* v___x_4035_; 
if (v_isShared_4011_ == 0)
{
lean_ctor_set_tag(v___x_4010_, 0);
lean_ctor_set(v___x_4010_, 0, v___x_4033_);
v___x_4035_ = v___x_4010_;
goto v_reusejp_4034_;
}
else
{
lean_object* v_reuseFailAlloc_4036_; 
v_reuseFailAlloc_4036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4036_, 0, v___x_4033_);
v___x_4035_ = v_reuseFailAlloc_4036_;
goto v_reusejp_4034_;
}
v_reusejp_4034_:
{
v_a_3690_ = v___x_4035_;
goto v___jp_3689_;
}
}
}
}
else
{
lean_object* v_a_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4046_; 
lean_del_object(v___x_4017_);
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_4039_ = lean_ctor_get(v___x_4028_, 0);
v_isSharedCheck_4046_ = !lean_is_exclusive(v___x_4028_);
if (v_isSharedCheck_4046_ == 0)
{
v___x_4041_ = v___x_4028_;
v_isShared_4042_ = v_isSharedCheck_4046_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_a_4039_);
lean_dec(v___x_4028_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4046_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
lean_object* v___x_4044_; 
if (v_isShared_4042_ == 0)
{
v___x_4044_ = v___x_4041_;
goto v_reusejp_4043_;
}
else
{
lean_object* v_reuseFailAlloc_4045_; 
v_reuseFailAlloc_4045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4045_, 0, v_a_4039_);
v___x_4044_ = v_reuseFailAlloc_4045_;
goto v_reusejp_4043_;
}
v_reusejp_4043_:
{
return v___x_4044_;
}
}
}
}
else
{
lean_object* v_a_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4054_; 
lean_del_object(v___x_4017_);
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4047_ = lean_ctor_get(v___x_4026_, 0);
v_isSharedCheck_4054_ = !lean_is_exclusive(v___x_4026_);
if (v_isSharedCheck_4054_ == 0)
{
v___x_4049_ = v___x_4026_;
v_isShared_4050_ = v_isSharedCheck_4054_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_a_4047_);
lean_dec(v___x_4026_);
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
else
{
lean_object* v_a_4055_; lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4062_; 
lean_del_object(v___x_4017_);
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4055_ = lean_ctor_get(v___x_4023_, 0);
v_isSharedCheck_4062_ = !lean_is_exclusive(v___x_4023_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4057_ = v___x_4023_;
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
else
{
lean_inc(v_a_4055_);
lean_dec(v___x_4023_);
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
else
{
lean_del_object(v___x_4017_);
lean_del_object(v___x_4010_);
lean_del_object(v___x_4004_);
v_isEq_3870_ = v___x_3683_;
v___y_3871_ = v___y_3993_;
v___y_3872_ = v___y_3994_;
v___y_3873_ = v___y_3995_;
v___y_3874_ = v___y_3996_;
goto v___jp_3869_;
}
}
}
else
{
lean_dec(v_a_4013_);
lean_del_object(v___x_4010_);
lean_dec(v_val_4008_);
lean_del_object(v___x_4004_);
v_isEq_3870_ = v___x_3683_;
v___y_3871_ = v___y_3993_;
v___y_3872_ = v___y_3994_;
v___y_3873_ = v___y_3995_;
v___y_3874_ = v___y_3996_;
goto v___jp_3869_;
}
}
else
{
lean_object* v_a_4064_; lean_object* v___x_4066_; uint8_t v_isShared_4067_; uint8_t v_isSharedCheck_4071_; 
lean_del_object(v___x_4010_);
lean_dec(v_val_4008_);
lean_del_object(v___x_4004_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4064_ = lean_ctor_get(v___x_4012_, 0);
v_isSharedCheck_4071_ = !lean_is_exclusive(v___x_4012_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4066_ = v___x_4012_;
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
else
{
lean_inc(v_a_4064_);
lean_dec(v___x_4012_);
v___x_4066_ = lean_box(0);
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
v_resetjp_4065_:
{
lean_object* v___x_4069_; 
if (v_isShared_4067_ == 0)
{
v___x_4069_ = v___x_4066_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4070_, 0, v_a_4064_);
v___x_4069_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
return v___x_4069_;
}
}
}
}
}
else
{
lean_dec(v_a_4007_);
lean_del_object(v___x_4004_);
lean_dec(v_snd_4002_);
v_isEq_3870_ = v___x_3683_;
v___y_3871_ = v___y_3993_;
v___y_3872_ = v___y_3994_;
v___y_3873_ = v___y_3995_;
v___y_3874_ = v___y_3996_;
goto v___jp_3869_;
}
}
else
{
lean_object* v_a_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4080_; 
lean_del_object(v___x_4004_);
lean_dec(v_snd_4002_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4073_ = lean_ctor_get(v___x_4006_, 0);
v_isSharedCheck_4080_ = !lean_is_exclusive(v___x_4006_);
if (v_isSharedCheck_4080_ == 0)
{
v___x_4075_ = v___x_4006_;
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_a_4073_);
lean_dec(v___x_4006_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v___x_4078_; 
if (v_isShared_4076_ == 0)
{
v___x_4078_ = v___x_4075_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v_a_4073_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
}
}
}
else
{
lean_dec(v_a_3998_);
v_isEq_3870_ = v___x_3737_;
v___y_3871_ = v___y_3993_;
v___y_3872_ = v___y_3994_;
v___y_3873_ = v___y_3995_;
v___y_3874_ = v___y_3996_;
goto v___jp_3869_;
}
}
else
{
lean_object* v_a_4082_; lean_object* v___x_4084_; uint8_t v_isShared_4085_; uint8_t v_isSharedCheck_4089_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4082_ = lean_ctor_get(v___x_3997_, 0);
v_isSharedCheck_4089_ = !lean_is_exclusive(v___x_3997_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_4084_ = v___x_3997_;
v_isShared_4085_ = v_isSharedCheck_4089_;
goto v_resetjp_4083_;
}
else
{
lean_inc(v_a_4082_);
lean_dec(v___x_3997_);
v___x_4084_ = lean_box(0);
v_isShared_4085_ = v_isSharedCheck_4089_;
goto v_resetjp_4083_;
}
v_resetjp_4083_:
{
lean_object* v___x_4087_; 
if (v_isShared_4085_ == 0)
{
v___x_4087_ = v___x_4084_;
goto v_reusejp_4086_;
}
else
{
lean_object* v_reuseFailAlloc_4088_; 
v_reuseFailAlloc_4088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4088_, 0, v_a_4082_);
v___x_4087_ = v_reuseFailAlloc_4088_;
goto v_reusejp_4086_;
}
v_reusejp_4086_:
{
return v___x_4087_;
}
}
}
}
v___jp_4090_:
{
lean_object* v___x_4095_; 
lean_inc_ref(v___x_3738_);
v___x_4095_ = l_Lean_refutableHasNotBit_x3f(v___x_3738_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4095_) == 0)
{
lean_object* v_a_4096_; 
v_a_4096_ = lean_ctor_get(v___x_4095_, 0);
lean_inc(v_a_4096_);
lean_dec_ref_known(v___x_4095_, 1);
if (lean_obj_tag(v_a_4096_) == 1)
{
lean_object* v_val_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4137_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec_ref(v_config_3672_);
v_val_4097_ = lean_ctor_get(v_a_4096_, 0);
v_isSharedCheck_4137_ = !lean_is_exclusive(v_a_4096_);
if (v_isSharedCheck_4137_ == 0)
{
v___x_4099_ = v_a_4096_;
v_isShared_4100_ = v_isSharedCheck_4137_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_val_4097_);
lean_dec(v_a_4096_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4137_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v___x_4101_; 
lean_inc(v_mvarId_3673_);
v___x_4101_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4101_) == 0)
{
lean_object* v_a_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; 
v_a_4102_ = lean_ctor_get(v___x_4101_, 0);
lean_inc(v_a_4102_);
lean_dec_ref_known(v___x_4101_, 1);
v___x_4103_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_4104_ = l_Lean_Meta_mkAbsurd(v_a_4102_, v_val_4097_, v___x_4103_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4104_) == 0)
{
lean_object* v_a_4105_; lean_object* v___x_4106_; 
v_a_4105_ = lean_ctor_get(v___x_4104_, 0);
lean_inc(v_a_4105_);
lean_dec_ref_known(v___x_4104_, 1);
v___x_4106_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_4105_, v___y_4092_);
if (lean_obj_tag(v___x_4106_) == 0)
{
lean_object* v___x_4107_; lean_object* v___x_4109_; 
lean_dec_ref_known(v___x_4106_, 1);
v___x_4107_ = lean_box(v___x_3683_);
if (v_isShared_4100_ == 0)
{
lean_ctor_set(v___x_4099_, 0, v___x_4107_);
v___x_4109_ = v___x_4099_;
goto v_reusejp_4108_;
}
else
{
lean_object* v_reuseFailAlloc_4112_; 
v_reuseFailAlloc_4112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4112_, 0, v___x_4107_);
v___x_4109_ = v_reuseFailAlloc_4112_;
goto v_reusejp_4108_;
}
v_reusejp_4108_:
{
lean_object* v___x_4110_; lean_object* v___x_4111_; 
v___x_4110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4110_, 0, v___x_4109_);
lean_ctor_set(v___x_4110_, 1, v___x_3708_);
v___x_4111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4111_, 0, v___x_4110_);
v_a_3690_ = v___x_4111_;
goto v___jp_3689_;
}
}
else
{
lean_object* v_a_4113_; lean_object* v___x_4115_; uint8_t v_isShared_4116_; uint8_t v_isSharedCheck_4120_; 
lean_del_object(v___x_4099_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_4113_ = lean_ctor_get(v___x_4106_, 0);
v_isSharedCheck_4120_ = !lean_is_exclusive(v___x_4106_);
if (v_isSharedCheck_4120_ == 0)
{
v___x_4115_ = v___x_4106_;
v_isShared_4116_ = v_isSharedCheck_4120_;
goto v_resetjp_4114_;
}
else
{
lean_inc(v_a_4113_);
lean_dec(v___x_4106_);
v___x_4115_ = lean_box(0);
v_isShared_4116_ = v_isSharedCheck_4120_;
goto v_resetjp_4114_;
}
v_resetjp_4114_:
{
lean_object* v___x_4118_; 
if (v_isShared_4116_ == 0)
{
v___x_4118_ = v___x_4115_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4119_; 
v_reuseFailAlloc_4119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4119_, 0, v_a_4113_);
v___x_4118_ = v_reuseFailAlloc_4119_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
return v___x_4118_;
}
}
}
}
else
{
lean_object* v_a_4121_; lean_object* v___x_4123_; uint8_t v_isShared_4124_; uint8_t v_isSharedCheck_4128_; 
lean_del_object(v___x_4099_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4121_ = lean_ctor_get(v___x_4104_, 0);
v_isSharedCheck_4128_ = !lean_is_exclusive(v___x_4104_);
if (v_isSharedCheck_4128_ == 0)
{
v___x_4123_ = v___x_4104_;
v_isShared_4124_ = v_isSharedCheck_4128_;
goto v_resetjp_4122_;
}
else
{
lean_inc(v_a_4121_);
lean_dec(v___x_4104_);
v___x_4123_ = lean_box(0);
v_isShared_4124_ = v_isSharedCheck_4128_;
goto v_resetjp_4122_;
}
v_resetjp_4122_:
{
lean_object* v___x_4126_; 
if (v_isShared_4124_ == 0)
{
v___x_4126_ = v___x_4123_;
goto v_reusejp_4125_;
}
else
{
lean_object* v_reuseFailAlloc_4127_; 
v_reuseFailAlloc_4127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4127_, 0, v_a_4121_);
v___x_4126_ = v_reuseFailAlloc_4127_;
goto v_reusejp_4125_;
}
v_reusejp_4125_:
{
return v___x_4126_;
}
}
}
}
else
{
lean_object* v_a_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4136_; 
lean_del_object(v___x_4099_);
lean_dec(v_val_4097_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4129_ = lean_ctor_get(v___x_4101_, 0);
v_isSharedCheck_4136_ = !lean_is_exclusive(v___x_4101_);
if (v_isSharedCheck_4136_ == 0)
{
v___x_4131_ = v___x_4101_;
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_a_4129_);
lean_dec(v___x_4101_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v___x_4134_; 
if (v_isShared_4132_ == 0)
{
v___x_4134_ = v___x_4131_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v_a_4129_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
return v___x_4134_;
}
}
}
}
}
else
{
lean_object* v___x_4138_; 
lean_dec(v_a_4096_);
lean_inc_ref(v___x_3738_);
v___x_4138_ = l_Lean_Meta_matchNe_x3f(v___x_3738_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4138_) == 0)
{
lean_object* v_a_4139_; 
v_a_4139_ = lean_ctor_get(v___x_4138_, 0);
lean_inc(v_a_4139_);
lean_dec_ref_known(v___x_4138_, 1);
if (lean_obj_tag(v_a_4139_) == 1)
{
lean_object* v_val_4140_; lean_object* v___x_4142_; uint8_t v_isShared_4143_; uint8_t v_isSharedCheck_4210_; 
v_val_4140_ = lean_ctor_get(v_a_4139_, 0);
v_isSharedCheck_4210_ = !lean_is_exclusive(v_a_4139_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4142_ = v_a_4139_;
v_isShared_4143_ = v_isSharedCheck_4210_;
goto v_resetjp_4141_;
}
else
{
lean_inc(v_val_4140_);
lean_dec(v_a_4139_);
v___x_4142_ = lean_box(0);
v_isShared_4143_ = v_isSharedCheck_4210_;
goto v_resetjp_4141_;
}
v_resetjp_4141_:
{
lean_object* v_snd_4144_; lean_object* v_fst_4145_; lean_object* v_snd_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4209_; 
v_snd_4144_ = lean_ctor_get(v_val_4140_, 1);
lean_inc(v_snd_4144_);
lean_dec(v_val_4140_);
v_fst_4145_ = lean_ctor_get(v_snd_4144_, 0);
v_snd_4146_ = lean_ctor_get(v_snd_4144_, 1);
v_isSharedCheck_4209_ = !lean_is_exclusive(v_snd_4144_);
if (v_isSharedCheck_4209_ == 0)
{
v___x_4148_ = v_snd_4144_;
v_isShared_4149_ = v_isSharedCheck_4209_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_snd_4146_);
lean_inc(v_fst_4145_);
lean_dec(v_snd_4144_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4209_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___x_4150_; 
lean_inc(v_fst_4145_);
v___x_4150_ = l_Lean_Meta_isExprDefEq(v_fst_4145_, v_snd_4146_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4150_) == 0)
{
lean_object* v_a_4151_; uint8_t v___x_4152_; 
v_a_4151_ = lean_ctor_get(v___x_4150_, 0);
lean_inc(v_a_4151_);
lean_dec_ref_known(v___x_4150_, 1);
v___x_4152_ = lean_unbox(v_a_4151_);
lean_dec(v_a_4151_);
if (v___x_4152_ == 0)
{
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_del_object(v___x_4142_);
v___y_3993_ = v___y_4091_;
v___y_3994_ = v___y_4092_;
v___y_3995_ = v___y_4093_;
v___y_3996_ = v___y_4094_;
goto v___jp_3992_;
}
else
{
lean_object* v___x_4153_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec_ref(v_config_3672_);
lean_inc(v_mvarId_3673_);
v___x_4153_ = l_Lean_MVarId_getType(v_mvarId_3673_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4153_) == 0)
{
lean_object* v_a_4154_; lean_object* v___x_4155_; 
v_a_4154_ = lean_ctor_get(v___x_4153_, 0);
lean_inc(v_a_4154_);
lean_dec_ref_known(v___x_4153_, 1);
v___x_4155_ = l_Lean_Meta_mkEqRefl(v_fst_4145_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4155_) == 0)
{
lean_object* v_a_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; 
v_a_4156_ = lean_ctor_get(v___x_4155_, 0);
lean_inc(v_a_4156_);
lean_dec_ref_known(v___x_4155_, 1);
v___x_4157_ = l_Lean_LocalDecl_toExpr(v_val_3704_);
v___x_4158_ = l_Lean_Meta_mkAbsurd(v_a_4154_, v_a_4156_, v___x_4157_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
if (lean_obj_tag(v___x_4158_) == 0)
{
lean_object* v_a_4159_; lean_object* v___x_4160_; 
v_a_4159_ = lean_ctor_get(v___x_4158_, 0);
lean_inc(v_a_4159_);
lean_dec_ref_known(v___x_4158_, 1);
v___x_4160_ = l_Lean_MVarId_assign___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim_spec__0___redArg(v_mvarId_3673_, v_a_4159_, v___y_4092_);
if (lean_obj_tag(v___x_4160_) == 0)
{
lean_object* v___x_4161_; lean_object* v___x_4163_; 
lean_dec_ref_known(v___x_4160_, 1);
v___x_4161_ = lean_box(v___x_3683_);
if (v_isShared_4143_ == 0)
{
lean_ctor_set(v___x_4142_, 0, v___x_4161_);
v___x_4163_ = v___x_4142_;
goto v_reusejp_4162_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v___x_4161_);
v___x_4163_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4162_;
}
v_reusejp_4162_:
{
lean_object* v___x_4165_; 
if (v_isShared_4149_ == 0)
{
lean_ctor_set(v___x_4148_, 1, v___x_3708_);
lean_ctor_set(v___x_4148_, 0, v___x_4163_);
v___x_4165_ = v___x_4148_;
goto v_reusejp_4164_;
}
else
{
lean_object* v_reuseFailAlloc_4167_; 
v_reuseFailAlloc_4167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4167_, 0, v___x_4163_);
lean_ctor_set(v_reuseFailAlloc_4167_, 1, v___x_3708_);
v___x_4165_ = v_reuseFailAlloc_4167_;
goto v_reusejp_4164_;
}
v_reusejp_4164_:
{
lean_object* v___x_4166_; 
v___x_4166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4166_, 0, v___x_4165_);
v_a_3690_ = v___x_4166_;
goto v___jp_3689_;
}
}
}
else
{
lean_object* v_a_4169_; lean_object* v___x_4171_; uint8_t v_isShared_4172_; uint8_t v_isSharedCheck_4176_; 
lean_del_object(v___x_4148_);
lean_del_object(v___x_4142_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_4169_ = lean_ctor_get(v___x_4160_, 0);
v_isSharedCheck_4176_ = !lean_is_exclusive(v___x_4160_);
if (v_isSharedCheck_4176_ == 0)
{
v___x_4171_ = v___x_4160_;
v_isShared_4172_ = v_isSharedCheck_4176_;
goto v_resetjp_4170_;
}
else
{
lean_inc(v_a_4169_);
lean_dec(v___x_4160_);
v___x_4171_ = lean_box(0);
v_isShared_4172_ = v_isSharedCheck_4176_;
goto v_resetjp_4170_;
}
v_resetjp_4170_:
{
lean_object* v___x_4174_; 
if (v_isShared_4172_ == 0)
{
v___x_4174_ = v___x_4171_;
goto v_reusejp_4173_;
}
else
{
lean_object* v_reuseFailAlloc_4175_; 
v_reuseFailAlloc_4175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4175_, 0, v_a_4169_);
v___x_4174_ = v_reuseFailAlloc_4175_;
goto v_reusejp_4173_;
}
v_reusejp_4173_:
{
return v___x_4174_;
}
}
}
}
else
{
lean_object* v_a_4177_; lean_object* v___x_4179_; uint8_t v_isShared_4180_; uint8_t v_isSharedCheck_4184_; 
lean_del_object(v___x_4148_);
lean_del_object(v___x_4142_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4177_ = lean_ctor_get(v___x_4158_, 0);
v_isSharedCheck_4184_ = !lean_is_exclusive(v___x_4158_);
if (v_isSharedCheck_4184_ == 0)
{
v___x_4179_ = v___x_4158_;
v_isShared_4180_ = v_isSharedCheck_4184_;
goto v_resetjp_4178_;
}
else
{
lean_inc(v_a_4177_);
lean_dec(v___x_4158_);
v___x_4179_ = lean_box(0);
v_isShared_4180_ = v_isSharedCheck_4184_;
goto v_resetjp_4178_;
}
v_resetjp_4178_:
{
lean_object* v___x_4182_; 
if (v_isShared_4180_ == 0)
{
v___x_4182_ = v___x_4179_;
goto v_reusejp_4181_;
}
else
{
lean_object* v_reuseFailAlloc_4183_; 
v_reuseFailAlloc_4183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4183_, 0, v_a_4177_);
v___x_4182_ = v_reuseFailAlloc_4183_;
goto v_reusejp_4181_;
}
v_reusejp_4181_:
{
return v___x_4182_;
}
}
}
}
else
{
lean_object* v_a_4185_; lean_object* v___x_4187_; uint8_t v_isShared_4188_; uint8_t v_isSharedCheck_4192_; 
lean_dec(v_a_4154_);
lean_del_object(v___x_4148_);
lean_del_object(v___x_4142_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4185_ = lean_ctor_get(v___x_4155_, 0);
v_isSharedCheck_4192_ = !lean_is_exclusive(v___x_4155_);
if (v_isSharedCheck_4192_ == 0)
{
v___x_4187_ = v___x_4155_;
v_isShared_4188_ = v_isSharedCheck_4192_;
goto v_resetjp_4186_;
}
else
{
lean_inc(v_a_4185_);
lean_dec(v___x_4155_);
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
else
{
lean_object* v_a_4193_; lean_object* v___x_4195_; uint8_t v_isShared_4196_; uint8_t v_isSharedCheck_4200_; 
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_del_object(v___x_4142_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
v_a_4193_ = lean_ctor_get(v___x_4153_, 0);
v_isSharedCheck_4200_ = !lean_is_exclusive(v___x_4153_);
if (v_isSharedCheck_4200_ == 0)
{
v___x_4195_ = v___x_4153_;
v_isShared_4196_ = v_isSharedCheck_4200_;
goto v_resetjp_4194_;
}
else
{
lean_inc(v_a_4193_);
lean_dec(v___x_4153_);
v___x_4195_ = lean_box(0);
v_isShared_4196_ = v_isSharedCheck_4200_;
goto v_resetjp_4194_;
}
v_resetjp_4194_:
{
lean_object* v___x_4198_; 
if (v_isShared_4196_ == 0)
{
v___x_4198_ = v___x_4195_;
goto v_reusejp_4197_;
}
else
{
lean_object* v_reuseFailAlloc_4199_; 
v_reuseFailAlloc_4199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4199_, 0, v_a_4193_);
v___x_4198_ = v_reuseFailAlloc_4199_;
goto v_reusejp_4197_;
}
v_reusejp_4197_:
{
return v___x_4198_;
}
}
}
}
}
else
{
lean_object* v_a_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4208_; 
lean_del_object(v___x_4148_);
lean_dec(v_fst_4145_);
lean_del_object(v___x_4142_);
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4201_ = lean_ctor_get(v___x_4150_, 0);
v_isSharedCheck_4208_ = !lean_is_exclusive(v___x_4150_);
if (v_isSharedCheck_4208_ == 0)
{
v___x_4203_ = v___x_4150_;
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_a_4201_);
lean_dec(v___x_4150_);
v___x_4203_ = lean_box(0);
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
v_resetjp_4202_:
{
lean_object* v___x_4206_; 
if (v_isShared_4204_ == 0)
{
v___x_4206_ = v___x_4203_;
goto v_reusejp_4205_;
}
else
{
lean_object* v_reuseFailAlloc_4207_; 
v_reuseFailAlloc_4207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4207_, 0, v_a_4201_);
v___x_4206_ = v_reuseFailAlloc_4207_;
goto v_reusejp_4205_;
}
v_reusejp_4205_:
{
return v___x_4206_;
}
}
}
}
}
}
else
{
lean_dec(v_a_4139_);
v___y_3993_ = v___y_4091_;
v___y_3994_ = v___y_4092_;
v___y_3995_ = v___y_4093_;
v___y_3996_ = v___y_4094_;
goto v___jp_3992_;
}
}
else
{
lean_object* v_a_4211_; lean_object* v___x_4213_; uint8_t v_isShared_4214_; uint8_t v_isSharedCheck_4218_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4211_ = lean_ctor_get(v___x_4138_, 0);
v_isSharedCheck_4218_ = !lean_is_exclusive(v___x_4138_);
if (v_isSharedCheck_4218_ == 0)
{
v___x_4213_ = v___x_4138_;
v_isShared_4214_ = v_isSharedCheck_4218_;
goto v_resetjp_4212_;
}
else
{
lean_inc(v_a_4211_);
lean_dec(v___x_4138_);
v___x_4213_ = lean_box(0);
v_isShared_4214_ = v_isSharedCheck_4218_;
goto v_resetjp_4212_;
}
v_resetjp_4212_:
{
lean_object* v___x_4216_; 
if (v_isShared_4214_ == 0)
{
v___x_4216_ = v___x_4213_;
goto v_reusejp_4215_;
}
else
{
lean_object* v_reuseFailAlloc_4217_; 
v_reuseFailAlloc_4217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4217_, 0, v_a_4211_);
v___x_4216_ = v_reuseFailAlloc_4217_;
goto v_reusejp_4215_;
}
v_reusejp_4215_:
{
return v___x_4216_;
}
}
}
}
}
else
{
lean_object* v_a_4219_; lean_object* v___x_4221_; uint8_t v_isShared_4222_; uint8_t v_isSharedCheck_4226_; 
lean_dec_ref(v___x_3738_);
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_4219_ = lean_ctor_get(v___x_4095_, 0);
v_isSharedCheck_4226_ = !lean_is_exclusive(v___x_4095_);
if (v_isSharedCheck_4226_ == 0)
{
v___x_4221_ = v___x_4095_;
v_isShared_4222_ = v_isSharedCheck_4226_;
goto v_resetjp_4220_;
}
else
{
lean_inc(v_a_4219_);
lean_dec(v___x_4095_);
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
}
else
{
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3698_ = v___x_3709_;
goto v___jp_3697_;
}
v___jp_3710_:
{
uint8_t v_emptyType_3717_; 
v_emptyType_3717_ = lean_ctor_get_uint8(v_config_3672_, sizeof(void*)*1 + 1);
if (v_emptyType_3717_ == 0)
{
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3698_ = v___x_3709_;
goto v___jp_3697_;
}
else
{
if (v___y_3712_ == 0)
{
if (v___y_3711_ == 0)
{
lean_object* v_searchFuel_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; 
v_searchFuel_3718_ = lean_ctor_get(v_config_3672_, 0);
v___x_3719_ = l_Lean_LocalDecl_fvarId(v_val_3704_);
lean_dec(v_val_3704_);
lean_inc(v_searchFuel_3718_);
lean_inc(v_mvarId_3673_);
v___x_3720_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive(v_mvarId_3673_, v___x_3719_, v_searchFuel_3718_, v___y_3713_, v___y_3714_, v___y_3715_, v___y_3716_);
if (lean_obj_tag(v___x_3720_) == 0)
{
lean_object* v_a_3721_; uint8_t v___x_3722_; 
v_a_3721_ = lean_ctor_get(v___x_3720_, 0);
lean_inc(v_a_3721_);
lean_dec_ref_known(v___x_3720_, 1);
v___x_3722_ = lean_unbox(v_a_3721_);
lean_dec(v_a_3721_);
if (v___x_3722_ == 0)
{
lean_del_object(v___x_3706_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3698_ = v___x_3709_;
goto v___jp_3697_;
}
else
{
lean_object* v___x_3723_; lean_object* v___x_3725_; 
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v___x_3723_ = lean_box(v___x_3683_);
if (v_isShared_3707_ == 0)
{
lean_ctor_set(v___x_3706_, 0, v___x_3723_);
v___x_3725_ = v___x_3706_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3728_; 
v_reuseFailAlloc_3728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3728_, 0, v___x_3723_);
v___x_3725_ = v_reuseFailAlloc_3728_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
lean_object* v___x_3726_; lean_object* v___x_3727_; 
v___x_3726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3726_, 0, v___x_3725_);
lean_ctor_set(v___x_3726_, 1, v___x_3708_);
v___x_3727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3726_);
v_a_3690_ = v___x_3727_;
goto v___jp_3689_;
}
}
}
else
{
lean_object* v_a_3729_; lean_object* v___x_3731_; uint8_t v_isShared_3732_; uint8_t v_isSharedCheck_3736_; 
lean_del_object(v___x_3706_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
lean_dec(v_mvarId_3673_);
lean_dec_ref(v_config_3672_);
v_a_3729_ = lean_ctor_get(v___x_3720_, 0);
v_isSharedCheck_3736_ = !lean_is_exclusive(v___x_3720_);
if (v_isSharedCheck_3736_ == 0)
{
v___x_3731_ = v___x_3720_;
v_isShared_3732_ = v_isSharedCheck_3736_;
goto v_resetjp_3730_;
}
else
{
lean_inc(v_a_3729_);
lean_dec(v___x_3720_);
v___x_3731_ = lean_box(0);
v_isShared_3732_ = v_isSharedCheck_3736_;
goto v_resetjp_3730_;
}
v_resetjp_3730_:
{
lean_object* v___x_3734_; 
if (v_isShared_3732_ == 0)
{
v___x_3734_ = v___x_3731_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v_a_3729_);
v___x_3734_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
return v___x_3734_;
}
}
}
}
else
{
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3698_ = v___x_3709_;
goto v___jp_3697_;
}
}
else
{
lean_del_object(v___x_3706_);
lean_dec(v_val_3704_);
lean_del_object(v___x_3687_);
lean_dec(v_snd_3685_);
v_a_3698_ = v___x_3709_;
goto v___jp_3697_;
}
}
}
}
}
v___jp_3689_:
{
lean_object* v___x_3691_; lean_object* v___x_3693_; 
v___x_3691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3691_, 0, v_a_3690_);
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 0, v___x_3691_);
v___x_3693_ = v___x_3687_;
goto v_reusejp_3692_;
}
else
{
lean_object* v_reuseFailAlloc_3695_; 
v_reuseFailAlloc_3695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3695_, 0, v___x_3691_);
lean_ctor_set(v_reuseFailAlloc_3695_, 1, v_snd_3685_);
v___x_3693_ = v_reuseFailAlloc_3695_;
goto v_reusejp_3692_;
}
v_reusejp_3692_:
{
lean_object* v___x_3694_; 
v___x_3694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3694_, 0, v___x_3693_);
return v___x_3694_;
}
}
v___jp_3697_:
{
lean_object* v___x_3699_; size_t v___x_3700_; size_t v___x_3701_; lean_object* v___x_3702_; 
v___x_3699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3699_, 0, v___x_3696_);
lean_ctor_set(v___x_3699_, 1, v_a_3698_);
v___x_3700_ = ((size_t)1ULL);
v___x_3701_ = lean_usize_add(v_i_3676_, v___x_3700_);
v___x_3702_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2_spec__3(v_config_3672_, v_mvarId_3673_, v_as_3674_, v_sz_3675_, v___x_3701_, v___x_3699_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_);
return v___x_3702_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2___boxed(lean_object* v_config_4300_, lean_object* v_mvarId_4301_, lean_object* v_as_4302_, lean_object* v_sz_4303_, lean_object* v_i_4304_, lean_object* v_b_4305_, lean_object* v___y_4306_, lean_object* v___y_4307_, lean_object* v___y_4308_, lean_object* v___y_4309_, lean_object* v___y_4310_){
_start:
{
size_t v_sz_boxed_4311_; size_t v_i_boxed_4312_; lean_object* v_res_4313_; 
v_sz_boxed_4311_ = lean_unbox_usize(v_sz_4303_);
lean_dec(v_sz_4303_);
v_i_boxed_4312_ = lean_unbox_usize(v_i_4304_);
lean_dec(v_i_4304_);
v_res_4313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(v_config_4300_, v_mvarId_4301_, v_as_4302_, v_sz_boxed_4311_, v_i_boxed_4312_, v_b_4305_, v___y_4306_, v___y_4307_, v___y_4308_, v___y_4309_);
lean_dec(v___y_4309_);
lean_dec_ref(v___y_4308_);
lean_dec(v___y_4307_);
lean_dec_ref(v___y_4306_);
lean_dec_ref(v_as_4302_);
return v_res_4313_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(lean_object* v_init_4314_, lean_object* v_config_4315_, lean_object* v_mvarId_4316_, lean_object* v_n_4317_, lean_object* v_b_4318_, lean_object* v___y_4319_, lean_object* v___y_4320_, lean_object* v___y_4321_, lean_object* v___y_4322_){
_start:
{
if (lean_obj_tag(v_n_4317_) == 0)
{
lean_object* v_cs_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; size_t v_sz_4327_; size_t v___x_4328_; lean_object* v___x_4329_; 
v_cs_4324_ = lean_ctor_get(v_n_4317_, 0);
v___x_4325_ = lean_box(0);
v___x_4326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4326_, 0, v___x_4325_);
lean_ctor_set(v___x_4326_, 1, v_b_4318_);
v_sz_4327_ = lean_array_size(v_cs_4324_);
v___x_4328_ = ((size_t)0ULL);
v___x_4329_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(v_init_4314_, v_config_4315_, v_mvarId_4316_, v_cs_4324_, v_sz_4327_, v___x_4328_, v___x_4326_, v___y_4319_, v___y_4320_, v___y_4321_, v___y_4322_);
if (lean_obj_tag(v___x_4329_) == 0)
{
lean_object* v_a_4330_; lean_object* v___x_4332_; uint8_t v_isShared_4333_; uint8_t v_isSharedCheck_4344_; 
v_a_4330_ = lean_ctor_get(v___x_4329_, 0);
v_isSharedCheck_4344_ = !lean_is_exclusive(v___x_4329_);
if (v_isSharedCheck_4344_ == 0)
{
v___x_4332_ = v___x_4329_;
v_isShared_4333_ = v_isSharedCheck_4344_;
goto v_resetjp_4331_;
}
else
{
lean_inc(v_a_4330_);
lean_dec(v___x_4329_);
v___x_4332_ = lean_box(0);
v_isShared_4333_ = v_isSharedCheck_4344_;
goto v_resetjp_4331_;
}
v_resetjp_4331_:
{
lean_object* v_fst_4334_; 
v_fst_4334_ = lean_ctor_get(v_a_4330_, 0);
if (lean_obj_tag(v_fst_4334_) == 0)
{
lean_object* v_snd_4335_; lean_object* v___x_4336_; lean_object* v___x_4338_; 
v_snd_4335_ = lean_ctor_get(v_a_4330_, 1);
lean_inc(v_snd_4335_);
lean_dec(v_a_4330_);
v___x_4336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4336_, 0, v_snd_4335_);
if (v_isShared_4333_ == 0)
{
lean_ctor_set(v___x_4332_, 0, v___x_4336_);
v___x_4338_ = v___x_4332_;
goto v_reusejp_4337_;
}
else
{
lean_object* v_reuseFailAlloc_4339_; 
v_reuseFailAlloc_4339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4339_, 0, v___x_4336_);
v___x_4338_ = v_reuseFailAlloc_4339_;
goto v_reusejp_4337_;
}
v_reusejp_4337_:
{
return v___x_4338_;
}
}
else
{
lean_object* v_val_4340_; lean_object* v___x_4342_; 
lean_inc_ref(v_fst_4334_);
lean_dec(v_a_4330_);
v_val_4340_ = lean_ctor_get(v_fst_4334_, 0);
lean_inc(v_val_4340_);
lean_dec_ref_known(v_fst_4334_, 1);
if (v_isShared_4333_ == 0)
{
lean_ctor_set(v___x_4332_, 0, v_val_4340_);
v___x_4342_ = v___x_4332_;
goto v_reusejp_4341_;
}
else
{
lean_object* v_reuseFailAlloc_4343_; 
v_reuseFailAlloc_4343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4343_, 0, v_val_4340_);
v___x_4342_ = v_reuseFailAlloc_4343_;
goto v_reusejp_4341_;
}
v_reusejp_4341_:
{
return v___x_4342_;
}
}
}
}
else
{
lean_object* v_a_4345_; lean_object* v___x_4347_; uint8_t v_isShared_4348_; uint8_t v_isSharedCheck_4352_; 
v_a_4345_ = lean_ctor_get(v___x_4329_, 0);
v_isSharedCheck_4352_ = !lean_is_exclusive(v___x_4329_);
if (v_isSharedCheck_4352_ == 0)
{
v___x_4347_ = v___x_4329_;
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
else
{
lean_inc(v_a_4345_);
lean_dec(v___x_4329_);
v___x_4347_ = lean_box(0);
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
v_resetjp_4346_:
{
lean_object* v___x_4350_; 
if (v_isShared_4348_ == 0)
{
v___x_4350_ = v___x_4347_;
goto v_reusejp_4349_;
}
else
{
lean_object* v_reuseFailAlloc_4351_; 
v_reuseFailAlloc_4351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4351_, 0, v_a_4345_);
v___x_4350_ = v_reuseFailAlloc_4351_;
goto v_reusejp_4349_;
}
v_reusejp_4349_:
{
return v___x_4350_;
}
}
}
}
else
{
lean_object* v_vs_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; size_t v_sz_4356_; size_t v___x_4357_; lean_object* v___x_4358_; 
v_vs_4353_ = lean_ctor_get(v_n_4317_, 0);
v___x_4354_ = lean_box(0);
v___x_4355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4355_, 0, v___x_4354_);
lean_ctor_set(v___x_4355_, 1, v_b_4318_);
v_sz_4356_ = lean_array_size(v_vs_4353_);
v___x_4357_ = ((size_t)0ULL);
v___x_4358_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__2(v_config_4315_, v_mvarId_4316_, v_vs_4353_, v_sz_4356_, v___x_4357_, v___x_4355_, v___y_4319_, v___y_4320_, v___y_4321_, v___y_4322_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v_a_4359_; lean_object* v___x_4361_; uint8_t v_isShared_4362_; uint8_t v_isSharedCheck_4373_; 
v_a_4359_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4373_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4373_ == 0)
{
v___x_4361_ = v___x_4358_;
v_isShared_4362_ = v_isSharedCheck_4373_;
goto v_resetjp_4360_;
}
else
{
lean_inc(v_a_4359_);
lean_dec(v___x_4358_);
v___x_4361_ = lean_box(0);
v_isShared_4362_ = v_isSharedCheck_4373_;
goto v_resetjp_4360_;
}
v_resetjp_4360_:
{
lean_object* v_fst_4363_; 
v_fst_4363_ = lean_ctor_get(v_a_4359_, 0);
if (lean_obj_tag(v_fst_4363_) == 0)
{
lean_object* v_snd_4364_; lean_object* v___x_4365_; lean_object* v___x_4367_; 
v_snd_4364_ = lean_ctor_get(v_a_4359_, 1);
lean_inc(v_snd_4364_);
lean_dec(v_a_4359_);
v___x_4365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4365_, 0, v_snd_4364_);
if (v_isShared_4362_ == 0)
{
lean_ctor_set(v___x_4361_, 0, v___x_4365_);
v___x_4367_ = v___x_4361_;
goto v_reusejp_4366_;
}
else
{
lean_object* v_reuseFailAlloc_4368_; 
v_reuseFailAlloc_4368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4368_, 0, v___x_4365_);
v___x_4367_ = v_reuseFailAlloc_4368_;
goto v_reusejp_4366_;
}
v_reusejp_4366_:
{
return v___x_4367_;
}
}
else
{
lean_object* v_val_4369_; lean_object* v___x_4371_; 
lean_inc_ref(v_fst_4363_);
lean_dec(v_a_4359_);
v_val_4369_ = lean_ctor_get(v_fst_4363_, 0);
lean_inc(v_val_4369_);
lean_dec_ref_known(v_fst_4363_, 1);
if (v_isShared_4362_ == 0)
{
lean_ctor_set(v___x_4361_, 0, v_val_4369_);
v___x_4371_ = v___x_4361_;
goto v_reusejp_4370_;
}
else
{
lean_object* v_reuseFailAlloc_4372_; 
v_reuseFailAlloc_4372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4372_, 0, v_val_4369_);
v___x_4371_ = v_reuseFailAlloc_4372_;
goto v_reusejp_4370_;
}
v_reusejp_4370_:
{
return v___x_4371_;
}
}
}
}
else
{
lean_object* v_a_4374_; lean_object* v___x_4376_; uint8_t v_isShared_4377_; uint8_t v_isSharedCheck_4381_; 
v_a_4374_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4381_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4381_ == 0)
{
v___x_4376_ = v___x_4358_;
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
else
{
lean_inc(v_a_4374_);
lean_dec(v___x_4358_);
v___x_4376_ = lean_box(0);
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
v_resetjp_4375_:
{
lean_object* v___x_4379_; 
if (v_isShared_4377_ == 0)
{
v___x_4379_ = v___x_4376_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4380_; 
v_reuseFailAlloc_4380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4380_, 0, v_a_4374_);
v___x_4379_ = v_reuseFailAlloc_4380_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
return v___x_4379_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(lean_object* v_init_4382_, lean_object* v_config_4383_, lean_object* v_mvarId_4384_, lean_object* v_as_4385_, size_t v_sz_4386_, size_t v_i_4387_, lean_object* v_b_4388_, lean_object* v___y_4389_, lean_object* v___y_4390_, lean_object* v___y_4391_, lean_object* v___y_4392_){
_start:
{
uint8_t v___x_4394_; 
v___x_4394_ = lean_usize_dec_lt(v_i_4387_, v_sz_4386_);
if (v___x_4394_ == 0)
{
lean_object* v___x_4395_; 
lean_dec(v_mvarId_4384_);
lean_dec_ref(v_config_4383_);
v___x_4395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4395_, 0, v_b_4388_);
return v___x_4395_;
}
else
{
lean_object* v_snd_4396_; lean_object* v___x_4398_; uint8_t v_isShared_4399_; uint8_t v_isSharedCheck_4430_; 
v_snd_4396_ = lean_ctor_get(v_b_4388_, 1);
v_isSharedCheck_4430_ = !lean_is_exclusive(v_b_4388_);
if (v_isSharedCheck_4430_ == 0)
{
lean_object* v_unused_4431_; 
v_unused_4431_ = lean_ctor_get(v_b_4388_, 0);
lean_dec(v_unused_4431_);
v___x_4398_ = v_b_4388_;
v_isShared_4399_ = v_isSharedCheck_4430_;
goto v_resetjp_4397_;
}
else
{
lean_inc(v_snd_4396_);
lean_dec(v_b_4388_);
v___x_4398_ = lean_box(0);
v_isShared_4399_ = v_isSharedCheck_4430_;
goto v_resetjp_4397_;
}
v_resetjp_4397_:
{
lean_object* v___x_4400_; lean_object* v_a_4401_; lean_object* v___x_4402_; 
v___x_4400_ = lean_box(0);
v_a_4401_ = lean_array_uget_borrowed(v_as_4385_, v_i_4387_);
lean_inc(v_snd_4396_);
lean_inc(v_mvarId_4384_);
lean_inc_ref(v_config_4383_);
v___x_4402_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4382_, v_config_4383_, v_mvarId_4384_, v_a_4401_, v_snd_4396_, v___y_4389_, v___y_4390_, v___y_4391_, v___y_4392_);
if (lean_obj_tag(v___x_4402_) == 0)
{
lean_object* v_a_4403_; lean_object* v___x_4405_; uint8_t v_isShared_4406_; uint8_t v_isSharedCheck_4421_; 
v_a_4403_ = lean_ctor_get(v___x_4402_, 0);
v_isSharedCheck_4421_ = !lean_is_exclusive(v___x_4402_);
if (v_isSharedCheck_4421_ == 0)
{
v___x_4405_ = v___x_4402_;
v_isShared_4406_ = v_isSharedCheck_4421_;
goto v_resetjp_4404_;
}
else
{
lean_inc(v_a_4403_);
lean_dec(v___x_4402_);
v___x_4405_ = lean_box(0);
v_isShared_4406_ = v_isSharedCheck_4421_;
goto v_resetjp_4404_;
}
v_resetjp_4404_:
{
if (lean_obj_tag(v_a_4403_) == 0)
{
lean_object* v___x_4407_; lean_object* v___x_4409_; 
lean_dec(v_mvarId_4384_);
lean_dec_ref(v_config_4383_);
v___x_4407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4407_, 0, v_a_4403_);
if (v_isShared_4399_ == 0)
{
lean_ctor_set(v___x_4398_, 0, v___x_4407_);
v___x_4409_ = v___x_4398_;
goto v_reusejp_4408_;
}
else
{
lean_object* v_reuseFailAlloc_4413_; 
v_reuseFailAlloc_4413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4413_, 0, v___x_4407_);
lean_ctor_set(v_reuseFailAlloc_4413_, 1, v_snd_4396_);
v___x_4409_ = v_reuseFailAlloc_4413_;
goto v_reusejp_4408_;
}
v_reusejp_4408_:
{
lean_object* v___x_4411_; 
if (v_isShared_4406_ == 0)
{
lean_ctor_set(v___x_4405_, 0, v___x_4409_);
v___x_4411_ = v___x_4405_;
goto v_reusejp_4410_;
}
else
{
lean_object* v_reuseFailAlloc_4412_; 
v_reuseFailAlloc_4412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4412_, 0, v___x_4409_);
v___x_4411_ = v_reuseFailAlloc_4412_;
goto v_reusejp_4410_;
}
v_reusejp_4410_:
{
return v___x_4411_;
}
}
}
else
{
lean_object* v_a_4414_; lean_object* v___x_4416_; 
lean_del_object(v___x_4405_);
lean_dec(v_snd_4396_);
v_a_4414_ = lean_ctor_get(v_a_4403_, 0);
lean_inc(v_a_4414_);
lean_dec_ref_known(v_a_4403_, 1);
if (v_isShared_4399_ == 0)
{
lean_ctor_set(v___x_4398_, 1, v_a_4414_);
lean_ctor_set(v___x_4398_, 0, v___x_4400_);
v___x_4416_ = v___x_4398_;
goto v_reusejp_4415_;
}
else
{
lean_object* v_reuseFailAlloc_4420_; 
v_reuseFailAlloc_4420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4420_, 0, v___x_4400_);
lean_ctor_set(v_reuseFailAlloc_4420_, 1, v_a_4414_);
v___x_4416_ = v_reuseFailAlloc_4420_;
goto v_reusejp_4415_;
}
v_reusejp_4415_:
{
size_t v___x_4417_; size_t v___x_4418_; 
v___x_4417_ = ((size_t)1ULL);
v___x_4418_ = lean_usize_add(v_i_4387_, v___x_4417_);
v_i_4387_ = v___x_4418_;
v_b_4388_ = v___x_4416_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_4422_; lean_object* v___x_4424_; uint8_t v_isShared_4425_; uint8_t v_isSharedCheck_4429_; 
lean_del_object(v___x_4398_);
lean_dec(v_snd_4396_);
lean_dec(v_mvarId_4384_);
lean_dec_ref(v_config_4383_);
v_a_4422_ = lean_ctor_get(v___x_4402_, 0);
v_isSharedCheck_4429_ = !lean_is_exclusive(v___x_4402_);
if (v_isSharedCheck_4429_ == 0)
{
v___x_4424_ = v___x_4402_;
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
else
{
lean_inc(v_a_4422_);
lean_dec(v___x_4402_);
v___x_4424_ = lean_box(0);
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
v_resetjp_4423_:
{
lean_object* v___x_4427_; 
if (v_isShared_4425_ == 0)
{
v___x_4427_ = v___x_4424_;
goto v_reusejp_4426_;
}
else
{
lean_object* v_reuseFailAlloc_4428_; 
v_reuseFailAlloc_4428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4428_, 0, v_a_4422_);
v___x_4427_ = v_reuseFailAlloc_4428_;
goto v_reusejp_4426_;
}
v_reusejp_4426_:
{
return v___x_4427_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1___boxed(lean_object* v_init_4432_, lean_object* v_config_4433_, lean_object* v_mvarId_4434_, lean_object* v_as_4435_, lean_object* v_sz_4436_, lean_object* v_i_4437_, lean_object* v_b_4438_, lean_object* v___y_4439_, lean_object* v___y_4440_, lean_object* v___y_4441_, lean_object* v___y_4442_, lean_object* v___y_4443_){
_start:
{
size_t v_sz_boxed_4444_; size_t v_i_boxed_4445_; lean_object* v_res_4446_; 
v_sz_boxed_4444_ = lean_unbox_usize(v_sz_4436_);
lean_dec(v_sz_4436_);
v_i_boxed_4445_ = lean_unbox_usize(v_i_4437_);
lean_dec(v_i_4437_);
v_res_4446_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0_spec__1(v_init_4432_, v_config_4433_, v_mvarId_4434_, v_as_4435_, v_sz_boxed_4444_, v_i_boxed_4445_, v_b_4438_, v___y_4439_, v___y_4440_, v___y_4441_, v___y_4442_);
lean_dec(v___y_4442_);
lean_dec_ref(v___y_4441_);
lean_dec(v___y_4440_);
lean_dec_ref(v___y_4439_);
lean_dec_ref(v_as_4435_);
lean_dec_ref(v_init_4432_);
return v_res_4446_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0___boxed(lean_object* v_init_4447_, lean_object* v_config_4448_, lean_object* v_mvarId_4449_, lean_object* v_n_4450_, lean_object* v_b_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_, lean_object* v___y_4456_){
_start:
{
lean_object* v_res_4457_; 
v_res_4457_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4447_, v_config_4448_, v_mvarId_4449_, v_n_4450_, v_b_4451_, v___y_4452_, v___y_4453_, v___y_4454_, v___y_4455_);
lean_dec(v___y_4455_);
lean_dec_ref(v___y_4454_);
lean_dec(v___y_4453_);
lean_dec_ref(v___y_4452_);
lean_dec_ref(v_n_4450_);
lean_dec_ref(v_init_4447_);
return v_res_4457_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(lean_object* v_config_4458_, lean_object* v_mvarId_4459_, lean_object* v_t_4460_, lean_object* v_init_4461_, lean_object* v___y_4462_, lean_object* v___y_4463_, lean_object* v___y_4464_, lean_object* v___y_4465_){
_start:
{
lean_object* v_root_4467_; lean_object* v_tail_4468_; lean_object* v___x_4469_; 
v_root_4467_ = lean_ctor_get(v_t_4460_, 0);
v_tail_4468_ = lean_ctor_get(v_t_4460_, 1);
lean_inc(v_mvarId_4459_);
lean_inc_ref(v_config_4458_);
lean_inc_ref(v_init_4461_);
v___x_4469_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__0(v_init_4461_, v_config_4458_, v_mvarId_4459_, v_root_4467_, v_init_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_);
lean_dec_ref(v_init_4461_);
if (lean_obj_tag(v___x_4469_) == 0)
{
lean_object* v_a_4470_; lean_object* v___x_4472_; uint8_t v_isShared_4473_; uint8_t v_isSharedCheck_4506_; 
v_a_4470_ = lean_ctor_get(v___x_4469_, 0);
v_isSharedCheck_4506_ = !lean_is_exclusive(v___x_4469_);
if (v_isSharedCheck_4506_ == 0)
{
v___x_4472_ = v___x_4469_;
v_isShared_4473_ = v_isSharedCheck_4506_;
goto v_resetjp_4471_;
}
else
{
lean_inc(v_a_4470_);
lean_dec(v___x_4469_);
v___x_4472_ = lean_box(0);
v_isShared_4473_ = v_isSharedCheck_4506_;
goto v_resetjp_4471_;
}
v_resetjp_4471_:
{
if (lean_obj_tag(v_a_4470_) == 0)
{
lean_object* v_a_4474_; lean_object* v___x_4476_; 
lean_dec(v_mvarId_4459_);
lean_dec_ref(v_config_4458_);
v_a_4474_ = lean_ctor_get(v_a_4470_, 0);
lean_inc(v_a_4474_);
lean_dec_ref_known(v_a_4470_, 1);
if (v_isShared_4473_ == 0)
{
lean_ctor_set(v___x_4472_, 0, v_a_4474_);
v___x_4476_ = v___x_4472_;
goto v_reusejp_4475_;
}
else
{
lean_object* v_reuseFailAlloc_4477_; 
v_reuseFailAlloc_4477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4477_, 0, v_a_4474_);
v___x_4476_ = v_reuseFailAlloc_4477_;
goto v_reusejp_4475_;
}
v_reusejp_4475_:
{
return v___x_4476_;
}
}
else
{
lean_object* v_a_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; size_t v_sz_4481_; size_t v___x_4482_; lean_object* v___x_4483_; 
lean_del_object(v___x_4472_);
v_a_4478_ = lean_ctor_get(v_a_4470_, 0);
lean_inc(v_a_4478_);
lean_dec_ref_known(v_a_4470_, 1);
v___x_4479_ = lean_box(0);
v___x_4480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4480_, 0, v___x_4479_);
lean_ctor_set(v___x_4480_, 1, v_a_4478_);
v_sz_4481_ = lean_array_size(v_tail_4468_);
v___x_4482_ = ((size_t)0ULL);
v___x_4483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0_spec__1(v_config_4458_, v_mvarId_4459_, v_tail_4468_, v_sz_4481_, v___x_4482_, v___x_4480_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_);
if (lean_obj_tag(v___x_4483_) == 0)
{
lean_object* v_a_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4497_; 
v_a_4484_ = lean_ctor_get(v___x_4483_, 0);
v_isSharedCheck_4497_ = !lean_is_exclusive(v___x_4483_);
if (v_isSharedCheck_4497_ == 0)
{
v___x_4486_ = v___x_4483_;
v_isShared_4487_ = v_isSharedCheck_4497_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_a_4484_);
lean_dec(v___x_4483_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4497_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v_fst_4488_; 
v_fst_4488_ = lean_ctor_get(v_a_4484_, 0);
if (lean_obj_tag(v_fst_4488_) == 0)
{
lean_object* v_snd_4489_; lean_object* v___x_4491_; 
v_snd_4489_ = lean_ctor_get(v_a_4484_, 1);
lean_inc(v_snd_4489_);
lean_dec(v_a_4484_);
if (v_isShared_4487_ == 0)
{
lean_ctor_set(v___x_4486_, 0, v_snd_4489_);
v___x_4491_ = v___x_4486_;
goto v_reusejp_4490_;
}
else
{
lean_object* v_reuseFailAlloc_4492_; 
v_reuseFailAlloc_4492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4492_, 0, v_snd_4489_);
v___x_4491_ = v_reuseFailAlloc_4492_;
goto v_reusejp_4490_;
}
v_reusejp_4490_:
{
return v___x_4491_;
}
}
else
{
lean_object* v_val_4493_; lean_object* v___x_4495_; 
lean_inc_ref(v_fst_4488_);
lean_dec(v_a_4484_);
v_val_4493_ = lean_ctor_get(v_fst_4488_, 0);
lean_inc(v_val_4493_);
lean_dec_ref_known(v_fst_4488_, 1);
if (v_isShared_4487_ == 0)
{
lean_ctor_set(v___x_4486_, 0, v_val_4493_);
v___x_4495_ = v___x_4486_;
goto v_reusejp_4494_;
}
else
{
lean_object* v_reuseFailAlloc_4496_; 
v_reuseFailAlloc_4496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4496_, 0, v_val_4493_);
v___x_4495_ = v_reuseFailAlloc_4496_;
goto v_reusejp_4494_;
}
v_reusejp_4494_:
{
return v___x_4495_;
}
}
}
}
else
{
lean_object* v_a_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4505_; 
v_a_4498_ = lean_ctor_get(v___x_4483_, 0);
v_isSharedCheck_4505_ = !lean_is_exclusive(v___x_4483_);
if (v_isSharedCheck_4505_ == 0)
{
v___x_4500_ = v___x_4483_;
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_a_4498_);
lean_dec(v___x_4483_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4503_; 
if (v_isShared_4501_ == 0)
{
v___x_4503_ = v___x_4500_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v_a_4498_);
v___x_4503_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
return v___x_4503_;
}
}
}
}
}
}
else
{
lean_object* v_a_4507_; lean_object* v___x_4509_; uint8_t v_isShared_4510_; uint8_t v_isSharedCheck_4514_; 
lean_dec(v_mvarId_4459_);
lean_dec_ref(v_config_4458_);
v_a_4507_ = lean_ctor_get(v___x_4469_, 0);
v_isSharedCheck_4514_ = !lean_is_exclusive(v___x_4469_);
if (v_isSharedCheck_4514_ == 0)
{
v___x_4509_ = v___x_4469_;
v_isShared_4510_ = v_isSharedCheck_4514_;
goto v_resetjp_4508_;
}
else
{
lean_inc(v_a_4507_);
lean_dec(v___x_4469_);
v___x_4509_ = lean_box(0);
v_isShared_4510_ = v_isSharedCheck_4514_;
goto v_resetjp_4508_;
}
v_resetjp_4508_:
{
lean_object* v___x_4512_; 
if (v_isShared_4510_ == 0)
{
v___x_4512_ = v___x_4509_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4513_; 
v_reuseFailAlloc_4513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4513_, 0, v_a_4507_);
v___x_4512_ = v_reuseFailAlloc_4513_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
return v___x_4512_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0___boxed(lean_object* v_config_4515_, lean_object* v_mvarId_4516_, lean_object* v_t_4517_, lean_object* v_init_4518_, lean_object* v___y_4519_, lean_object* v___y_4520_, lean_object* v___y_4521_, lean_object* v___y_4522_, lean_object* v___y_4523_){
_start:
{
lean_object* v_res_4524_; 
v_res_4524_ = l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(v_config_4515_, v_mvarId_4516_, v_t_4517_, v_init_4518_, v___y_4519_, v___y_4520_, v___y_4521_, v___y_4522_);
lean_dec(v___y_4522_);
lean_dec_ref(v___y_4521_);
lean_dec(v___y_4520_);
lean_dec_ref(v___y_4519_);
lean_dec_ref(v_t_4517_);
return v_res_4524_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0(lean_object* v_mvarId_4525_, lean_object* v___x_4526_, lean_object* v_config_4527_, lean_object* v___y_4528_, lean_object* v___y_4529_, lean_object* v___y_4530_, lean_object* v___y_4531_){
_start:
{
lean_object* v___x_4533_; 
lean_inc(v_mvarId_4525_);
v___x_4533_ = l_Lean_MVarId_checkNotAssigned(v_mvarId_4525_, v___x_4526_, v___y_4528_, v___y_4529_, v___y_4530_, v___y_4531_);
if (lean_obj_tag(v___x_4533_) == 0)
{
lean_object* v___x_4534_; 
lean_dec_ref_known(v___x_4533_, 1);
lean_inc(v_mvarId_4525_);
v___x_4534_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_nestedFalseElim(v_mvarId_4525_, v___y_4528_, v___y_4529_, v___y_4530_, v___y_4531_);
if (lean_obj_tag(v___x_4534_) == 0)
{
lean_object* v_a_4535_; lean_object* v___x_4537_; uint8_t v_isShared_4538_; uint8_t v_isSharedCheck_4568_; 
v_a_4535_ = lean_ctor_get(v___x_4534_, 0);
v_isSharedCheck_4568_ = !lean_is_exclusive(v___x_4534_);
if (v_isSharedCheck_4568_ == 0)
{
v___x_4537_ = v___x_4534_;
v_isShared_4538_ = v_isSharedCheck_4568_;
goto v_resetjp_4536_;
}
else
{
lean_inc(v_a_4535_);
lean_dec(v___x_4534_);
v___x_4537_ = lean_box(0);
v_isShared_4538_ = v_isSharedCheck_4568_;
goto v_resetjp_4536_;
}
v_resetjp_4536_:
{
uint8_t v___x_4539_; 
v___x_4539_ = lean_unbox(v_a_4535_);
if (v___x_4539_ == 0)
{
lean_object* v_lctx_4540_; lean_object* v_decls_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; 
lean_del_object(v___x_4537_);
v_lctx_4540_ = lean_ctor_get(v___y_4528_, 2);
v_decls_4541_ = lean_ctor_get(v_lctx_4540_, 1);
v___x_4542_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ElimEmptyInductive_elim_spec__2___closed__0));
v___x_4543_ = l_Lean_PersistentArray_forIn___at___00Lean_MVarId_contradictionCore_spec__0(v_config_4527_, v_mvarId_4525_, v_decls_4541_, v___x_4542_, v___y_4528_, v___y_4529_, v___y_4530_, v___y_4531_);
if (lean_obj_tag(v___x_4543_) == 0)
{
lean_object* v_a_4544_; lean_object* v___x_4546_; uint8_t v_isShared_4547_; uint8_t v_isSharedCheck_4556_; 
v_a_4544_ = lean_ctor_get(v___x_4543_, 0);
v_isSharedCheck_4556_ = !lean_is_exclusive(v___x_4543_);
if (v_isSharedCheck_4556_ == 0)
{
v___x_4546_ = v___x_4543_;
v_isShared_4547_ = v_isSharedCheck_4556_;
goto v_resetjp_4545_;
}
else
{
lean_inc(v_a_4544_);
lean_dec(v___x_4543_);
v___x_4546_ = lean_box(0);
v_isShared_4547_ = v_isSharedCheck_4556_;
goto v_resetjp_4545_;
}
v_resetjp_4545_:
{
lean_object* v_fst_4548_; 
v_fst_4548_ = lean_ctor_get(v_a_4544_, 0);
lean_inc(v_fst_4548_);
lean_dec(v_a_4544_);
if (lean_obj_tag(v_fst_4548_) == 0)
{
lean_object* v___x_4550_; 
if (v_isShared_4547_ == 0)
{
lean_ctor_set(v___x_4546_, 0, v_a_4535_);
v___x_4550_ = v___x_4546_;
goto v_reusejp_4549_;
}
else
{
lean_object* v_reuseFailAlloc_4551_; 
v_reuseFailAlloc_4551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4551_, 0, v_a_4535_);
v___x_4550_ = v_reuseFailAlloc_4551_;
goto v_reusejp_4549_;
}
v_reusejp_4549_:
{
return v___x_4550_;
}
}
else
{
lean_object* v_val_4552_; lean_object* v___x_4554_; 
lean_dec(v_a_4535_);
v_val_4552_ = lean_ctor_get(v_fst_4548_, 0);
lean_inc(v_val_4552_);
lean_dec_ref_known(v_fst_4548_, 1);
if (v_isShared_4547_ == 0)
{
lean_ctor_set(v___x_4546_, 0, v_val_4552_);
v___x_4554_ = v___x_4546_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4555_; 
v_reuseFailAlloc_4555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4555_, 0, v_val_4552_);
v___x_4554_ = v_reuseFailAlloc_4555_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
return v___x_4554_;
}
}
}
}
else
{
lean_object* v_a_4557_; lean_object* v___x_4559_; uint8_t v_isShared_4560_; uint8_t v_isSharedCheck_4564_; 
lean_dec(v_a_4535_);
v_a_4557_ = lean_ctor_get(v___x_4543_, 0);
v_isSharedCheck_4564_ = !lean_is_exclusive(v___x_4543_);
if (v_isSharedCheck_4564_ == 0)
{
v___x_4559_ = v___x_4543_;
v_isShared_4560_ = v_isSharedCheck_4564_;
goto v_resetjp_4558_;
}
else
{
lean_inc(v_a_4557_);
lean_dec(v___x_4543_);
v___x_4559_ = lean_box(0);
v_isShared_4560_ = v_isSharedCheck_4564_;
goto v_resetjp_4558_;
}
v_resetjp_4558_:
{
lean_object* v___x_4562_; 
if (v_isShared_4560_ == 0)
{
v___x_4562_ = v___x_4559_;
goto v_reusejp_4561_;
}
else
{
lean_object* v_reuseFailAlloc_4563_; 
v_reuseFailAlloc_4563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4563_, 0, v_a_4557_);
v___x_4562_ = v_reuseFailAlloc_4563_;
goto v_reusejp_4561_;
}
v_reusejp_4561_:
{
return v___x_4562_;
}
}
}
}
else
{
lean_object* v___x_4566_; 
lean_dec_ref(v_config_4527_);
lean_dec(v_mvarId_4525_);
if (v_isShared_4538_ == 0)
{
v___x_4566_ = v___x_4537_;
goto v_reusejp_4565_;
}
else
{
lean_object* v_reuseFailAlloc_4567_; 
v_reuseFailAlloc_4567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4567_, 0, v_a_4535_);
v___x_4566_ = v_reuseFailAlloc_4567_;
goto v_reusejp_4565_;
}
v_reusejp_4565_:
{
return v___x_4566_;
}
}
}
}
else
{
lean_dec_ref(v_config_4527_);
lean_dec(v_mvarId_4525_);
return v___x_4534_;
}
}
else
{
lean_object* v_a_4569_; lean_object* v___x_4571_; uint8_t v_isShared_4572_; uint8_t v_isSharedCheck_4576_; 
lean_dec_ref(v_config_4527_);
lean_dec(v_mvarId_4525_);
v_a_4569_ = lean_ctor_get(v___x_4533_, 0);
v_isSharedCheck_4576_ = !lean_is_exclusive(v___x_4533_);
if (v_isSharedCheck_4576_ == 0)
{
v___x_4571_ = v___x_4533_;
v_isShared_4572_ = v_isSharedCheck_4576_;
goto v_resetjp_4570_;
}
else
{
lean_inc(v_a_4569_);
lean_dec(v___x_4533_);
v___x_4571_ = lean_box(0);
v_isShared_4572_ = v_isSharedCheck_4576_;
goto v_resetjp_4570_;
}
v_resetjp_4570_:
{
lean_object* v___x_4574_; 
if (v_isShared_4572_ == 0)
{
v___x_4574_ = v___x_4571_;
goto v_reusejp_4573_;
}
else
{
lean_object* v_reuseFailAlloc_4575_; 
v_reuseFailAlloc_4575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4575_, 0, v_a_4569_);
v___x_4574_ = v_reuseFailAlloc_4575_;
goto v_reusejp_4573_;
}
v_reusejp_4573_:
{
return v___x_4574_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___lam__0___boxed(lean_object* v_mvarId_4577_, lean_object* v___x_4578_, lean_object* v_config_4579_, lean_object* v___y_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_){
_start:
{
lean_object* v_res_4585_; 
v_res_4585_ = l_Lean_MVarId_contradictionCore___lam__0(v_mvarId_4577_, v___x_4578_, v_config_4579_, v___y_4580_, v___y_4581_, v___y_4582_, v___y_4583_);
lean_dec(v___y_4583_);
lean_dec_ref(v___y_4582_);
lean_dec(v___y_4581_);
lean_dec_ref(v___y_4580_);
return v_res_4585_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore(lean_object* v_mvarId_4588_, lean_object* v_config_4589_, lean_object* v_a_4590_, lean_object* v_a_4591_, lean_object* v_a_4592_, lean_object* v_a_4593_){
_start:
{
lean_object* v___x_4595_; lean_object* v___f_4596_; lean_object* v___x_4597_; 
v___x_4595_ = ((lean_object*)(l_Lean_MVarId_contradictionCore___closed__0));
lean_inc(v_mvarId_4588_);
v___f_4596_ = lean_alloc_closure((void*)(l_Lean_MVarId_contradictionCore___lam__0___boxed), 8, 3);
lean_closure_set(v___f_4596_, 0, v_mvarId_4588_);
lean_closure_set(v___f_4596_, 1, v___x_4595_);
lean_closure_set(v___f_4596_, 2, v_config_4589_);
v___x_4597_ = l_Lean_MVarId_withContext___at___00__private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_elimEmptyInductive_spec__1___redArg(v_mvarId_4588_, v___f_4596_, v_a_4590_, v_a_4591_, v_a_4592_, v_a_4593_);
return v___x_4597_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradictionCore___boxed(lean_object* v_mvarId_4598_, lean_object* v_config_4599_, lean_object* v_a_4600_, lean_object* v_a_4601_, lean_object* v_a_4602_, lean_object* v_a_4603_, lean_object* v_a_4604_){
_start:
{
lean_object* v_res_4605_; 
v_res_4605_ = l_Lean_MVarId_contradictionCore(v_mvarId_4598_, v_config_4599_, v_a_4600_, v_a_4601_, v_a_4602_, v_a_4603_);
lean_dec(v_a_4603_);
lean_dec_ref(v_a_4602_);
lean_dec(v_a_4601_);
lean_dec_ref(v_a_4600_);
return v_res_4605_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction(lean_object* v_mvarId_4606_, lean_object* v_config_4607_, lean_object* v_a_4608_, lean_object* v_a_4609_, lean_object* v_a_4610_, lean_object* v_a_4611_){
_start:
{
lean_object* v___x_4613_; 
lean_inc(v_mvarId_4606_);
v___x_4613_ = l_Lean_MVarId_contradictionCore(v_mvarId_4606_, v_config_4607_, v_a_4608_, v_a_4609_, v_a_4610_, v_a_4611_);
if (lean_obj_tag(v___x_4613_) == 0)
{
lean_object* v_a_4614_; lean_object* v___x_4616_; uint8_t v_isShared_4617_; uint8_t v_isSharedCheck_4626_; 
v_a_4614_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4626_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4626_ == 0)
{
v___x_4616_ = v___x_4613_;
v_isShared_4617_ = v_isSharedCheck_4626_;
goto v_resetjp_4615_;
}
else
{
lean_inc(v_a_4614_);
lean_dec(v___x_4613_);
v___x_4616_ = lean_box(0);
v_isShared_4617_ = v_isSharedCheck_4626_;
goto v_resetjp_4615_;
}
v_resetjp_4615_:
{
uint8_t v___x_4618_; 
v___x_4618_ = lean_unbox(v_a_4614_);
lean_dec(v_a_4614_);
if (v___x_4618_ == 0)
{
lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___x_4621_; 
lean_del_object(v___x_4616_);
v___x_4619_ = ((lean_object*)(l_Lean_MVarId_contradictionCore___closed__0));
v___x_4620_ = lean_box(0);
v___x_4621_ = l_Lean_Meta_throwTacticEx___redArg(v___x_4619_, v_mvarId_4606_, v___x_4620_, v_a_4608_, v_a_4609_, v_a_4610_, v_a_4611_);
return v___x_4621_;
}
else
{
lean_object* v___x_4622_; lean_object* v___x_4624_; 
lean_dec(v_mvarId_4606_);
v___x_4622_ = lean_box(0);
if (v_isShared_4617_ == 0)
{
lean_ctor_set(v___x_4616_, 0, v___x_4622_);
v___x_4624_ = v___x_4616_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v___x_4622_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
return v___x_4624_;
}
}
}
}
else
{
lean_object* v_a_4627_; lean_object* v___x_4629_; uint8_t v_isShared_4630_; uint8_t v_isSharedCheck_4634_; 
lean_dec(v_mvarId_4606_);
v_a_4627_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4634_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4634_ == 0)
{
v___x_4629_ = v___x_4613_;
v_isShared_4630_ = v_isSharedCheck_4634_;
goto v_resetjp_4628_;
}
else
{
lean_inc(v_a_4627_);
lean_dec(v___x_4613_);
v___x_4629_ = lean_box(0);
v_isShared_4630_ = v_isSharedCheck_4634_;
goto v_resetjp_4628_;
}
v_resetjp_4628_:
{
lean_object* v___x_4632_; 
if (v_isShared_4630_ == 0)
{
v___x_4632_ = v___x_4629_;
goto v_reusejp_4631_;
}
else
{
lean_object* v_reuseFailAlloc_4633_; 
v_reuseFailAlloc_4633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4633_, 0, v_a_4627_);
v___x_4632_ = v_reuseFailAlloc_4633_;
goto v_reusejp_4631_;
}
v_reusejp_4631_:
{
return v___x_4632_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_contradiction___boxed(lean_object* v_mvarId_4635_, lean_object* v_config_4636_, lean_object* v_a_4637_, lean_object* v_a_4638_, lean_object* v_a_4639_, lean_object* v_a_4640_, lean_object* v_a_4641_){
_start:
{
lean_object* v_res_4642_; 
v_res_4642_ = l_Lean_MVarId_contradiction(v_mvarId_4635_, v_config_4636_, v_a_4637_, v_a_4638_, v_a_4639_, v_a_4640_);
lean_dec(v_a_4640_);
lean_dec_ref(v_a_4639_);
lean_dec(v_a_4638_);
lean_dec_ref(v_a_4637_);
return v_res_4642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4705_; uint8_t v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; 
v___x_4705_ = ((lean_object*)(l_Lean_Meta_ElimEmptyInductive_elim___closed__4));
v___x_4706_ = 0;
v___x_4707_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn___closed__24_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_));
v___x_4708_ = l_Lean_registerTraceClass(v___x_4705_, v___x_4706_, v___x_4707_);
return v___x_4708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2____boxed(lean_object* v_a_4709_){
_start:
{
lean_object* v_res_4710_; 
v_res_4710_ = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
return v_res_4710_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Cases(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_HasNotBit(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Cases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_HasNotBit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Contradiction_0__Lean_Meta_initFn_00___x40_Lean_Meta_Tactic_Contradiction_911661800____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Assumption(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Cases(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Apply(uint8_t builtin);
lean_object* initialize_Lean_Meta_HasNotBit(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Simp_Rewrite(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Contradiction(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Assumption(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Cases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_HasNotBit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Contradiction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Contradiction(builtin);
}
#ifdef __cplusplus
}
#endif
