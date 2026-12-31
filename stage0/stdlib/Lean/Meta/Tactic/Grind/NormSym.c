// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.NormSym
// Imports: public import Lean.Meta.Tactic.Grind.Types public import Lean.Meta.Sym.Simp.SimpM public import Lean.Meta.Sym.Simp.Theorems import Lean.Meta.Tactic.Grind.Simp import Lean.Meta.Tactic.Grind.SimpUtil import Lean.Meta.Tactic.Grind.Util import Lean.Meta.Sym.Simp.Main import Lean.Meta.Sym.Simp.Simproc import Lean.Meta.Sym.Simp.Rewrite import Lean.Meta.Sym.Simp.EvalGround import Lean.Meta.Sym.Simp.Forall import Lean.Meta.Sym.Simp.Arith import Lean.Meta.Sym.Simp.Discharger import Lean.Meta.Tactic.Grind.NormSymProcs import Lean.Meta.Sym.Simp.Reduce public import Lean.Meta.Sym.DSimp import Lean.Meta.Sym.Simp.ControlFlow import Lean.Meta.Sym.Util import Lean.Meta.DiscrTree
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
lean_object* l_Lean_Meta_Sym_DSimp_evalGround___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_Decls_toDSimproc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_dsimpProj___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_beta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_zeta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_eraseMData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_Result_withContextDependent(lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_mkEqTrans(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_Grind_getNormTheorems(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_Meta_Sym_Simp_mkTheoremFromDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_Theorems_insert(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Origin_key(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_Meta_Sym_DSimp_Decls_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_getReducibilityStatusCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_mkTheoremsFromDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpExists(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_reduceCtorEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpDIte(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpOr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpNatRel___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Sym_Simp_EvalGround_0__Lean_Meta_Sym_Simp_evalGroundCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_dischargeSimpSelf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_Theorems_rewrite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpArith(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_pushNot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_reduceControl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpExistsPropDomain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_reduceProj___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_beta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpMatchDiscrsOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_preMatchCond___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_zeta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_symNorm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_simpCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_eraseIrrelevantMData(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "norm"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sym"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__1_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(55, 82, 242, 154, 5, 26, 236, 5)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__2_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(106, 98, 249, 2, 230, 183, 10, 208)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__4_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__5_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__7_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__9_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__11_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(53, 20, 57, 191, 103, 250, 161, 8)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "NormSym"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__13_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(186, 72, 244, 41, 173, 163, 38, 111)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__15_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(91, 151, 249, 251, 61, 22, 245, 91)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__16_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(102, 142, 119, 132, 202, 140, 88, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__17_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(34, 173, 88, 87, 165, 240, 57, 38)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__18_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(192, 116, 171, 33, 214, 249, 3, 177)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__19_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__20_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(13, 40, 131, 37, 223, 140, 233, 156)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__21_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__22_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(80, 14, 51, 186, 93, 225, 179, 117)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__23_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__6_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(41, 155, 24, 227, 140, 86, 177, 1)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__24_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__8_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(121, 19, 117, 45, 106, 253, 56, 246)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__25_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__10_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(208, 240, 80, 117, 35, 134, 153, 8)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__26_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__12_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(26, 187, 158, 200, 39, 234, 175, 62)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__27_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__14_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(193, 145, 68, 235, 61, 196, 216, 66)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__29_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__28_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)(((size_t)(448808965) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(12, 155, 41, 39, 188, 96, 232, 50)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__29_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__29_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__30_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__30_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__30_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__31_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__29_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__30_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(131, 146, 66, 68, 231, 69, 175, 2)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__31_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__31_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__32_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__32_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__32_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__33_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__31_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__32_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(35, 59, 192, 107, 253, 50, 81, 198)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__33_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__33_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__34_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__33_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(38, 125, 76, 15, 154, 46, 129, 74)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__34_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__34_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "skipping `"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "`: "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__5_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "`, not a global declaration"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "skipping unfold `"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymTheorems___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkNormSymTheorems___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_mkNormSymTheorems___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__2;
static lean_once_cell_t l_Lean_Meta_Grind_mkNormSymTheorems___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__3;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__4_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "not_le_eq"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__4_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__6_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__5_value),LEAN_SCALAR_PTR_LITERAL(235, 23, 140, 144, 182, 73, 3, 60)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__6_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__7_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__7_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__8_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__5_value),LEAN_SCALAR_PTR_LITERAL(77, 74, 162, 108, 148, 71, 165, 71)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymTheorems___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__6_value),((lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__9_value)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymTheorems___closed__10_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkNormSymTheorems___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__11;
static lean_once_cell_t l_Lean_Meta_Grind_mkNormSymTheorems___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___closed__12;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(255) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__11___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__13(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__1___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__2___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__1_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__3___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__2_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__3_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__4___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__3_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__4_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__5___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__5_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__6___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__5_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__6_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__7___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__6_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__7_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__8___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__7_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__8_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__9___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__8_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__9_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__10___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__9_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__10_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__11___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__10_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__11_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Simp_dischargeSimpSelf___boxed, .m_arity = 11, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__12_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__18___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__4_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__13_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___lam__19___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__4_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_82_; uint8_t v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_82_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_83_ = 0;
v___x_84_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__34_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_85_ = l_Lean_registerTraceClass(v___x_82_, v___x_83_, v___x_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2____boxed(lean_object* v_a_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_();
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0(lean_object* v_thms_88_, lean_object* v_____r_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_95_, 0, v_thms_88_);
v___x_96_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0___boxed(lean_object* v_thms_97_, lean_object* v_____r_98_, lean_object* v___y_99_, lean_object* v___y_100_, lean_object* v___y_101_, lean_object* v___y_102_, lean_object* v___y_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0(v_thms_97_, v_____r_98_, v___y_99_, v___y_100_, v___y_101_, v___y_102_);
lean_dec(v___y_102_);
lean_dec_ref(v___y_101_);
lean_dec(v___y_100_);
lean_dec_ref(v___y_99_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0(lean_object* v_msgData_105_, lean_object* v___y_106_, lean_object* v___y_107_, lean_object* v___y_108_, lean_object* v___y_109_){
_start:
{
lean_object* v___x_111_; lean_object* v_env_112_; uint8_t v___x_113_; lean_object* v_env_114_; lean_object* v___x_115_; lean_object* v_toCold_116_; lean_object* v_mctx_117_; lean_object* v_lctx_118_; lean_object* v_options_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_111_ = lean_st_ref_get(v___y_109_);
v_env_112_ = lean_ctor_get(v___x_111_, 0);
lean_inc_ref(v_env_112_);
lean_dec(v___x_111_);
v___x_113_ = 0;
v_env_114_ = l_Lean_Environment_setRecordingDeps(v_env_112_, v___x_113_);
v___x_115_ = lean_st_ref_get(v___y_107_);
v_toCold_116_ = lean_ctor_get(v___y_108_, 0);
v_mctx_117_ = lean_ctor_get(v___x_115_, 0);
lean_inc_ref(v_mctx_117_);
lean_dec(v___x_115_);
v_lctx_118_ = lean_ctor_get(v___y_106_, 2);
v_options_119_ = lean_ctor_get(v_toCold_116_, 2);
lean_inc_ref(v_options_119_);
lean_inc_ref(v_lctx_118_);
v___x_120_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_120_, 0, v_env_114_);
lean_ctor_set(v___x_120_, 1, v_mctx_117_);
lean_ctor_set(v___x_120_, 2, v_lctx_118_);
lean_ctor_set(v___x_120_, 3, v_options_119_);
v___x_121_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v_msgData_105_);
v___x_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0___boxed(lean_object* v_msgData_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0(v_msgData_123_, v___y_124_, v___y_125_, v___y_126_, v___y_127_);
lean_dec(v___y_127_);
lean_dec_ref(v___y_126_);
lean_dec(v___y_125_);
lean_dec_ref(v___y_124_);
return v_res_129_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0(void){
_start:
{
lean_object* v___x_130_; double v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_float_of_nat(v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(lean_object* v_cls_135_, lean_object* v_msg_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_, lean_object* v___y_140_){
_start:
{
lean_object* v_ref_142_; lean_object* v___x_143_; lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_189_; 
v_ref_142_ = lean_ctor_get(v___y_139_, 2);
v___x_143_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0_spec__0(v_msg_136_, v___y_137_, v___y_138_, v___y_139_, v___y_140_);
v_a_144_ = lean_ctor_get(v___x_143_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_143_);
if (v_isSharedCheck_189_ == 0)
{
v___x_146_ = v___x_143_;
v_isShared_147_ = v_isSharedCheck_189_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_dec(v___x_143_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_189_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v___x_148_; lean_object* v_traceState_149_; lean_object* v_env_150_; lean_object* v_nextMacroScope_151_; lean_object* v_ngen_152_; lean_object* v_auxDeclNGen_153_; lean_object* v_cache_154_; lean_object* v_recordedDeps_155_; lean_object* v_messages_156_; lean_object* v_infoState_157_; lean_object* v_snapshotTasks_158_; lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_188_; 
v___x_148_ = lean_st_ref_take(v___y_140_);
v_traceState_149_ = lean_ctor_get(v___x_148_, 4);
v_env_150_ = lean_ctor_get(v___x_148_, 0);
v_nextMacroScope_151_ = lean_ctor_get(v___x_148_, 1);
v_ngen_152_ = lean_ctor_get(v___x_148_, 2);
v_auxDeclNGen_153_ = lean_ctor_get(v___x_148_, 3);
v_cache_154_ = lean_ctor_get(v___x_148_, 5);
v_recordedDeps_155_ = lean_ctor_get(v___x_148_, 6);
v_messages_156_ = lean_ctor_get(v___x_148_, 7);
v_infoState_157_ = lean_ctor_get(v___x_148_, 8);
v_snapshotTasks_158_ = lean_ctor_get(v___x_148_, 9);
v_isSharedCheck_188_ = !lean_is_exclusive(v___x_148_);
if (v_isSharedCheck_188_ == 0)
{
v___x_160_ = v___x_148_;
v_isShared_161_ = v_isSharedCheck_188_;
goto v_resetjp_159_;
}
else
{
lean_inc(v_snapshotTasks_158_);
lean_inc(v_infoState_157_);
lean_inc(v_messages_156_);
lean_inc(v_recordedDeps_155_);
lean_inc(v_cache_154_);
lean_inc(v_traceState_149_);
lean_inc(v_auxDeclNGen_153_);
lean_inc(v_ngen_152_);
lean_inc(v_nextMacroScope_151_);
lean_inc(v_env_150_);
lean_dec(v___x_148_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_188_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
uint64_t v_tid_162_; lean_object* v_traces_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_187_; 
v_tid_162_ = lean_ctor_get_uint64(v_traceState_149_, sizeof(void*)*1);
v_traces_163_ = lean_ctor_get(v_traceState_149_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v_traceState_149_);
if (v_isSharedCheck_187_ == 0)
{
v___x_165_ = v_traceState_149_;
v_isShared_166_ = v_isSharedCheck_187_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_traces_163_);
lean_dec(v_traceState_149_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_187_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v___x_167_; lean_object* v___x_168_; double v___x_169_; uint8_t v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_167_ = lean_box(0);
v___x_168_ = lean_box(0);
v___x_169_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__0);
v___x_170_ = 0;
v___x_171_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__1));
v___x_172_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_172_, 0, v_cls_135_);
lean_ctor_set(v___x_172_, 1, v___x_168_);
lean_ctor_set(v___x_172_, 2, v___x_171_);
lean_ctor_set_float(v___x_172_, sizeof(void*)*3, v___x_169_);
lean_ctor_set_float(v___x_172_, sizeof(void*)*3 + 8, v___x_169_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*3 + 16, v___x_170_);
v___x_173_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___closed__2));
v___x_174_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_174_, 0, v___x_172_);
lean_ctor_set(v___x_174_, 1, v_a_144_);
lean_ctor_set(v___x_174_, 2, v___x_173_);
lean_inc(v_ref_142_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v_ref_142_);
lean_ctor_set(v___x_175_, 1, v___x_174_);
v___x_176_ = l_Lean_PersistentArray_push___redArg(v_traces_163_, v___x_175_);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___x_176_);
v___x_178_ = v___x_165_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_176_);
lean_ctor_set_uint64(v_reuseFailAlloc_186_, sizeof(void*)*1, v_tid_162_);
v___x_178_ = v_reuseFailAlloc_186_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
lean_object* v___x_180_; 
if (v_isShared_161_ == 0)
{
lean_ctor_set(v___x_160_, 4, v___x_178_);
v___x_180_ = v___x_160_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_env_150_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v_nextMacroScope_151_);
lean_ctor_set(v_reuseFailAlloc_185_, 2, v_ngen_152_);
lean_ctor_set(v_reuseFailAlloc_185_, 3, v_auxDeclNGen_153_);
lean_ctor_set(v_reuseFailAlloc_185_, 4, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_185_, 5, v_cache_154_);
lean_ctor_set(v_reuseFailAlloc_185_, 6, v_recordedDeps_155_);
lean_ctor_set(v_reuseFailAlloc_185_, 7, v_messages_156_);
lean_ctor_set(v_reuseFailAlloc_185_, 8, v_infoState_157_);
lean_ctor_set(v_reuseFailAlloc_185_, 9, v_snapshotTasks_158_);
v___x_180_ = v_reuseFailAlloc_185_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
lean_object* v___x_181_; lean_object* v___x_183_; 
v___x_181_ = lean_st_ref_put(v___y_140_, v___x_180_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_167_);
v___x_183_ = v___x_146_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v___x_167_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0___boxed(lean_object* v_cls_190_, lean_object* v_msg_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(v_cls_190_, v_msg_191_, v___y_192_, v___y_193_, v___y_194_, v___y_195_);
lean_dec(v___y_195_);
lean_dec_ref(v___y_194_);
lean_dec(v___y_193_);
lean_dec_ref(v___y_192_);
return v_res_197_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_201_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_202_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__1));
v___x_203_ = l_Lean_Name_append(v___x_202_, v___x_201_);
return v___x_203_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__3));
v___x_206_ = l_Lean_stringToMessageData(v___x_205_);
return v___x_206_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6(void){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__5));
v___x_209_ = l_Lean_stringToMessageData(v___x_208_);
return v___x_209_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__7));
v___x_212_ = l_Lean_stringToMessageData(v___x_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem(lean_object* v_thms_213_, lean_object* v_thm_214_, lean_object* v_a_215_, lean_object* v_a_216_, lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___y_221_; lean_object* v_proof_231_; 
v_proof_231_ = lean_ctor_get(v_thm_214_, 2);
if (lean_obj_tag(v_proof_231_) == 4)
{
lean_object* v_declName_232_; lean_object* v___x_236_; 
lean_inc_ref(v_proof_231_);
lean_dec_ref(v_thm_214_);
v_declName_232_ = lean_ctor_get(v_proof_231_, 0);
lean_inc_n(v_declName_232_, 2);
lean_dec_ref_known(v_proof_231_, 2);
v___x_236_ = l_Lean_Meta_Sym_Simp_mkTheoremFromDecl(v_declName_232_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v_a_237_; lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_245_; 
lean_dec(v_declName_232_);
v_a_237_ = lean_ctor_get(v___x_236_, 0);
v_isSharedCheck_245_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_245_ == 0)
{
v___x_239_ = v___x_236_;
v_isShared_240_ = v_isSharedCheck_245_;
goto v_resetjp_238_;
}
else
{
lean_inc(v_a_237_);
lean_dec(v___x_236_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_245_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v___x_241_; lean_object* v___x_243_; 
v___x_241_ = l_Lean_Meta_Sym_Simp_Theorems_insert(v_thms_213_, v_a_237_);
if (v_isShared_240_ == 0)
{
lean_ctor_set(v___x_239_, 0, v___x_241_);
v___x_243_ = v___x_239_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v___x_241_);
v___x_243_ = v_reuseFailAlloc_244_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
return v___x_243_;
}
}
}
else
{
lean_object* v_a_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_283_; 
v_a_246_ = lean_ctor_get(v___x_236_, 0);
v_isSharedCheck_283_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_283_ == 0)
{
v___x_248_ = v___x_236_;
v_isShared_249_ = v_isSharedCheck_283_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_a_246_);
lean_dec(v___x_236_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_283_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
uint8_t v___x_250_; 
v___x_250_ = l_Lean_Exception_isInterrupt(v_a_246_);
if (v___x_250_ == 0)
{
uint8_t v___x_251_; 
lean_inc(v_a_246_);
v___x_251_ = l_Lean_Exception_isRuntime(v_a_246_);
if (v___x_251_ == 0)
{
lean_object* v_toCold_252_; lean_object* v_options_253_; uint8_t v_hasTrace_254_; 
lean_del_object(v___x_248_);
v_toCold_252_ = lean_ctor_get(v_a_217_, 0);
v_options_253_ = lean_ctor_get(v_toCold_252_, 2);
v_hasTrace_254_ = lean_ctor_get_uint8(v_options_253_, sizeof(void*)*1);
if (v_hasTrace_254_ == 0)
{
lean_dec(v_a_246_);
lean_dec(v_declName_232_);
goto v___jp_233_;
}
else
{
lean_object* v_inheritedTraceOptions_255_; lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v_inheritedTraceOptions_255_ = lean_ctor_get(v_toCold_252_, 11);
v___x_256_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_257_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2);
v___x_258_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_255_, v_options_253_, v___x_257_);
if (v___x_258_ == 0)
{
lean_dec(v_a_246_);
lean_dec(v_declName_232_);
goto v___jp_233_;
}
else
{
lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_259_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4);
v___x_260_ = l_Lean_MessageData_ofConstName(v_declName_232_, v___x_251_);
v___x_261_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_261_, 0, v___x_259_);
lean_ctor_set(v___x_261_, 1, v___x_260_);
v___x_262_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6);
v___x_263_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_261_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = l_Lean_Exception_toMessageData(v_a_246_);
v___x_265_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_263_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(v___x_256_, v___x_265_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v_a_267_; lean_object* v___x_268_; 
v_a_267_ = lean_ctor_get(v___x_266_, 0);
lean_inc(v_a_267_);
lean_dec_ref_known(v___x_266_, 1);
v___x_268_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0(v_thms_213_, v_a_267_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
v___y_221_ = v___x_268_;
goto v___jp_220_;
}
else
{
lean_object* v_a_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_276_; 
lean_dec_ref(v_thms_213_);
v_a_269_ = lean_ctor_get(v___x_266_, 0);
v_isSharedCheck_276_ = !lean_is_exclusive(v___x_266_);
if (v_isSharedCheck_276_ == 0)
{
v___x_271_ = v___x_266_;
v_isShared_272_ = v_isSharedCheck_276_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_a_269_);
lean_dec(v___x_266_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_276_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_274_; 
if (v_isShared_272_ == 0)
{
v___x_274_ = v___x_271_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v_a_269_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
}
}
}
}
else
{
lean_object* v___x_278_; 
lean_dec(v_declName_232_);
lean_dec_ref(v_thms_213_);
if (v_isShared_249_ == 0)
{
v___x_278_ = v___x_248_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_a_246_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
else
{
lean_object* v___x_281_; 
lean_dec(v_declName_232_);
lean_dec_ref(v_thms_213_);
if (v_isShared_249_ == 0)
{
v___x_281_ = v___x_248_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_a_246_);
v___x_281_ = v_reuseFailAlloc_282_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
return v___x_281_;
}
}
}
}
v___jp_233_:
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_box(0);
v___x_235_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___lam__0(v_thms_213_, v___x_234_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
v___y_221_ = v___x_235_;
goto v___jp_220_;
}
}
else
{
lean_object* v_toCold_284_; lean_object* v_options_285_; uint8_t v_hasTrace_286_; 
v_toCold_284_ = lean_ctor_get(v_a_217_, 0);
v_options_285_ = lean_ctor_get(v_toCold_284_, 2);
v_hasTrace_286_ = lean_ctor_get_uint8(v_options_285_, sizeof(void*)*1);
if (v_hasTrace_286_ == 0)
{
lean_object* v___x_287_; 
lean_dec_ref(v_thm_214_);
v___x_287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_287_, 0, v_thms_213_);
return v___x_287_;
}
else
{
lean_object* v_origin_288_; lean_object* v_inheritedTraceOptions_289_; lean_object* v_cls_290_; lean_object* v___x_291_; uint8_t v___x_292_; 
v_origin_288_ = lean_ctor_get(v_thm_214_, 4);
lean_inc_ref(v_origin_288_);
lean_dec_ref(v_thm_214_);
v_inheritedTraceOptions_289_ = lean_ctor_get(v_toCold_284_, 11);
v_cls_290_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_291_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2);
v___x_292_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_289_, v_options_285_, v___x_291_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; 
lean_dec_ref(v_origin_288_);
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v_thms_213_);
return v___x_293_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_294_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__4);
v___x_295_ = l_Lean_Meta_Origin_key(v_origin_288_);
lean_dec_ref(v_origin_288_);
v___x_296_ = l_Lean_MessageData_ofName(v___x_295_);
v___x_297_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_294_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
v___x_298_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__8);
v___x_299_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_297_);
lean_ctor_set(v___x_299_, 1, v___x_298_);
v___x_300_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(v_cls_290_, v___x_299_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
if (lean_obj_tag(v___x_300_) == 0)
{
lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_307_; 
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_300_);
if (v_isSharedCheck_307_ == 0)
{
lean_object* v_unused_308_; 
v_unused_308_ = lean_ctor_get(v___x_300_, 0);
lean_dec(v_unused_308_);
v___x_302_ = v___x_300_;
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
else
{
lean_dec(v___x_300_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_305_; 
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 0, v_thms_213_);
v___x_305_ = v___x_302_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_thms_213_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
else
{
lean_object* v_a_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_316_; 
lean_dec_ref(v_thms_213_);
v_a_309_ = lean_ctor_get(v___x_300_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_300_);
if (v_isSharedCheck_316_ == 0)
{
v___x_311_ = v___x_300_;
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_a_309_);
lean_dec(v___x_300_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_314_; 
if (v_isShared_312_ == 0)
{
v___x_314_ = v___x_311_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_a_309_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
}
}
}
v___jp_220_:
{
lean_object* v_a_222_; lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_230_; 
v_a_222_ = lean_ctor_get(v___y_221_, 0);
v_isSharedCheck_230_ = !lean_is_exclusive(v___y_221_);
if (v_isSharedCheck_230_ == 0)
{
v___x_224_ = v___y_221_;
v_isShared_225_ = v_isSharedCheck_230_;
goto v_resetjp_223_;
}
else
{
lean_inc(v_a_222_);
lean_dec(v___y_221_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_230_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v_a_226_; lean_object* v___x_228_; 
v_a_226_ = lean_ctor_get(v_a_222_, 0);
lean_inc(v_a_226_);
lean_dec(v_a_222_);
if (v_isShared_225_ == 0)
{
lean_ctor_set(v___x_224_, 0, v_a_226_);
v___x_228_ = v___x_224_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v_a_226_);
v___x_228_ = v_reuseFailAlloc_229_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
return v___x_228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___boxed(lean_object* v_thms_317_, lean_object* v_thm_318_, lean_object* v_a_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem(v_thms_317_, v_thm_318_, v_a_319_, v_a_320_, v_a_321_, v_a_322_);
lean_dec(v_a_322_);
lean_dec_ref(v_a_321_);
lean_dec(v_a_320_);
lean_dec_ref(v_a_319_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4(lean_object* v_as_325_, size_t v_i_326_, size_t v_stop_327_, lean_object* v_b_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = lean_usize_dec_eq(v_i_326_, v_stop_327_);
if (v___x_329_ == 0)
{
lean_object* v___x_330_; lean_object* v___x_331_; size_t v___x_332_; size_t v___x_333_; 
v___x_330_ = lean_array_uget_borrowed(v_as_325_, v_i_326_);
lean_inc(v___x_330_);
v___x_331_ = lean_array_push(v_b_328_, v___x_330_);
v___x_332_ = ((size_t)1ULL);
v___x_333_ = lean_usize_add(v_i_326_, v___x_332_);
v_i_326_ = v___x_333_;
v_b_328_ = v___x_331_;
goto _start;
}
else
{
return v_b_328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4___boxed(lean_object* v_as_335_, lean_object* v_i_336_, lean_object* v_stop_337_, lean_object* v_b_338_){
_start:
{
size_t v_i_boxed_339_; size_t v_stop_boxed_340_; lean_object* v_res_341_; 
v_i_boxed_339_ = lean_unbox_usize(v_i_336_);
lean_dec(v_i_336_);
v_stop_boxed_340_ = lean_unbox_usize(v_stop_337_);
lean_dec(v_stop_337_);
v_res_341_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4(v_as_335_, v_i_boxed_339_, v_stop_boxed_340_, v_b_338_);
lean_dec_ref(v_as_335_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2(lean_object* v_init_344_, lean_object* v_t_345_){
_start:
{
lean_object* v___y_347_; lean_object* v_val_348_; size_t v___y_358_; lean_object* v___y_359_; lean_object* v___y_360_; lean_object* v_val_361_; lean_object* v___y_370_; lean_object* v_val_382_; 
if (lean_obj_tag(v_t_345_) == 3)
{
lean_object* v_v_385_; lean_object* v___x_386_; 
v_v_385_ = lean_ctor_get(v_t_345_, 2);
lean_inc(v_v_385_);
lean_dec_ref_known(v_t_345_, 3);
v___x_386_ = lean_array_push(v_init_344_, v_v_385_);
return v___x_386_;
}
else
{
switch(lean_obj_tag(v_t_345_))
{
case 2:
{
lean_object* v___x_387_; 
lean_inc_ref(v_t_345_);
v___x_387_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v_val_382_ = v___x_387_;
goto v___jp_381_;
}
case 3:
{
lean_object* v___x_388_; 
lean_inc_ref(v_t_345_);
v___x_388_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v_val_382_ = v___x_388_;
goto v___jp_381_;
}
default: 
{
lean_inc_ref(v_t_345_);
v_val_382_ = v_t_345_;
goto v___jp_381_;
}
}
}
v___jp_346_:
{
if (lean_obj_tag(v_val_348_) == 0)
{
lean_object* v_child_349_; 
v_child_349_ = lean_ctor_get(v_val_348_, 1);
lean_inc_ref(v_child_349_);
lean_dec_ref_known(v_val_348_, 2);
v_t_345_ = v_child_349_;
goto _start;
}
else
{
lean_object* v_children_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v_children_351_ = lean_ctor_get(v_val_348_, 1);
lean_inc_ref(v_children_351_);
lean_dec_ref_known(v_val_348_, 2);
v___x_352_ = lean_array_get_size(v_children_351_);
v___x_353_ = lean_nat_dec_lt(v___y_347_, v___x_352_);
if (v___x_353_ == 0)
{
lean_dec_ref(v_children_351_);
return v_init_344_;
}
else
{
size_t v___x_354_; size_t v___x_355_; lean_object* v___x_356_; 
v___x_354_ = ((size_t)0ULL);
v___x_355_ = lean_usize_of_nat(v___x_352_);
v___x_356_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3(v_children_351_, v___x_354_, v___x_355_, v_init_344_);
lean_dec_ref(v_children_351_);
return v___x_356_;
}
}
}
v___jp_357_:
{
if (lean_obj_tag(v_val_361_) == 0)
{
lean_object* v_child_362_; 
v_child_362_ = lean_ctor_get(v_val_361_, 1);
lean_inc_ref(v_child_362_);
lean_dec_ref_known(v_val_361_, 2);
v_init_344_ = v___y_359_;
v_t_345_ = v_child_362_;
goto _start;
}
else
{
lean_object* v_children_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v_children_364_ = lean_ctor_get(v_val_361_, 1);
lean_inc_ref(v_children_364_);
lean_dec_ref_known(v_val_361_, 2);
v___x_365_ = lean_array_get_size(v_children_364_);
v___x_366_ = lean_nat_dec_lt(v___y_360_, v___x_365_);
if (v___x_366_ == 0)
{
lean_dec_ref(v_children_364_);
return v___y_359_;
}
else
{
size_t v___x_367_; lean_object* v___x_368_; 
v___x_367_ = lean_usize_of_nat(v___x_365_);
v___x_368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3(v_children_364_, v___y_358_, v___x_367_, v___y_359_);
lean_dec_ref(v_children_364_);
return v___x_368_;
}
}
}
v___jp_369_:
{
lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_371_ = lean_unsigned_to_nat(0u);
v___x_372_ = lean_array_get_size(v___y_370_);
v___x_373_ = lean_nat_dec_lt(v___x_371_, v___x_372_);
if (v___x_373_ == 0)
{
lean_dec_ref(v___y_370_);
switch(lean_obj_tag(v_t_345_))
{
case 2:
{
lean_object* v___x_374_; 
v___x_374_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v___y_347_ = v___x_371_;
v_val_348_ = v___x_374_;
goto v___jp_346_;
}
case 3:
{
lean_object* v___x_375_; 
v___x_375_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v___y_347_ = v___x_371_;
v_val_348_ = v___x_375_;
goto v___jp_346_;
}
default: 
{
v___y_347_ = v___x_371_;
v_val_348_ = v_t_345_;
goto v___jp_346_;
}
}
}
else
{
size_t v___x_376_; size_t v___x_377_; lean_object* v___x_378_; 
v___x_376_ = ((size_t)0ULL);
v___x_377_ = lean_usize_of_nat(v___x_372_);
v___x_378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__4(v___y_370_, v___x_376_, v___x_377_, v_init_344_);
lean_dec_ref(v___y_370_);
switch(lean_obj_tag(v_t_345_))
{
case 2:
{
lean_object* v___x_379_; 
v___x_379_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v___y_358_ = v___x_376_;
v___y_359_ = v___x_378_;
v___y_360_ = v___x_371_;
v_val_361_ = v___x_379_;
goto v___jp_357_;
}
case 3:
{
lean_object* v___x_380_; 
v___x_380_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_t_345_);
v___y_358_ = v___x_376_;
v___y_359_ = v___x_378_;
v___y_360_ = v___x_371_;
v_val_361_ = v___x_380_;
goto v___jp_357_;
}
default: 
{
v___y_358_ = v___x_376_;
v___y_359_ = v___x_378_;
v___y_360_ = v___x_371_;
v_val_361_ = v_t_345_;
goto v___jp_357_;
}
}
}
}
v___jp_381_:
{
if (lean_obj_tag(v_val_382_) == 0)
{
lean_object* v___x_383_; 
lean_dec_ref_known(v_val_382_, 2);
v___x_383_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2___closed__0));
v___y_370_ = v___x_383_;
goto v___jp_369_;
}
else
{
lean_object* v_vs_384_; 
v_vs_384_ = lean_ctor_get(v_val_382_, 0);
lean_inc_ref(v_vs_384_);
lean_dec_ref_known(v_val_382_, 2);
v___y_370_ = v_vs_384_;
goto v___jp_369_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3(lean_object* v_as_389_, size_t v_i_390_, size_t v_stop_391_, lean_object* v_b_392_){
_start:
{
uint8_t v___x_393_; 
v___x_393_ = lean_usize_dec_eq(v_i_390_, v_stop_391_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; lean_object* v_snd_395_; lean_object* v___x_396_; size_t v___x_397_; size_t v___x_398_; 
v___x_394_ = lean_array_uget_borrowed(v_as_389_, v_i_390_);
v_snd_395_ = lean_ctor_get(v___x_394_, 1);
lean_inc(v_snd_395_);
v___x_396_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2(v_b_392_, v_snd_395_);
v___x_397_ = ((size_t)1ULL);
v___x_398_ = lean_usize_add(v_i_390_, v___x_397_);
v_i_390_ = v___x_398_;
v_b_392_ = v___x_396_;
goto _start;
}
else
{
return v_b_392_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3___boxed(lean_object* v_as_400_, lean_object* v_i_401_, lean_object* v_stop_402_, lean_object* v_b_403_){
_start:
{
size_t v_i_boxed_404_; size_t v_stop_boxed_405_; lean_object* v_res_406_; 
v_i_boxed_404_ = lean_unbox_usize(v_i_401_);
lean_dec(v_i_401_);
v_stop_boxed_405_ = lean_unbox_usize(v_stop_402_);
lean_dec(v_stop_402_);
v_res_406_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2_spec__3(v_as_400_, v_i_boxed_404_, v_stop_boxed_405_, v_b_403_);
lean_dec_ref(v_as_400_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___lam__0(lean_object* v_s_407_, lean_object* v_x_408_, lean_object* v_t_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2(v_s_407_, v_t_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___lam__0___boxed(lean_object* v_s_411_, lean_object* v_x_412_, lean_object* v_t_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lean_Meta_Grind_mkNormSymTheorems___lam__0(v_s_411_, v_x_412_, v_t_413_);
lean_dec(v_x_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg(lean_object* v_as_415_, size_t v_sz_416_, size_t v_i_417_, lean_object* v_b_418_){
_start:
{
uint8_t v___x_420_; 
v___x_420_ = lean_usize_dec_lt(v_i_417_, v_sz_416_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; 
v___x_421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_421_, 0, v_b_418_);
return v___x_421_;
}
else
{
lean_object* v_a_422_; lean_object* v___x_423_; size_t v___x_424_; size_t v___x_425_; 
v_a_422_ = lean_array_uget_borrowed(v_as_415_, v_i_417_);
lean_inc(v_a_422_);
v___x_423_ = l_Lean_Meta_Sym_Simp_Theorems_insert(v_b_418_, v_a_422_);
v___x_424_ = ((size_t)1ULL);
v___x_425_ = lean_usize_add(v_i_417_, v___x_424_);
v_i_417_ = v___x_425_;
v_b_418_ = v___x_423_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg___boxed(lean_object* v_as_427_, lean_object* v_sz_428_, lean_object* v_i_429_, lean_object* v_b_430_, lean_object* v___y_431_){
_start:
{
size_t v_sz_boxed_432_; size_t v_i_boxed_433_; lean_object* v_res_434_; 
v_sz_boxed_432_ = lean_unbox_usize(v_sz_428_);
lean_dec(v_sz_428_);
v_i_boxed_433_ = lean_unbox_usize(v_i_429_);
lean_dec(v_i_429_);
v_res_434_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg(v_as_427_, v_sz_boxed_432_, v_i_boxed_433_, v_b_430_);
lean_dec_ref(v_as_427_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg(lean_object* v_declName_435_, lean_object* v___y_436_){
_start:
{
lean_object* v___x_438_; lean_object* v_env_439_; uint8_t v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_438_ = lean_st_ref_get(v___y_436_);
v_env_439_ = lean_ctor_get(v___x_438_, 0);
lean_inc_ref(v_env_439_);
lean_dec(v___x_438_);
v___x_440_ = l_Lean_getReducibilityStatusCore(v_env_439_, v_declName_435_);
v___x_441_ = lean_box(v___x_440_);
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg___boxed(lean_object* v_declName_443_, lean_object* v___y_444_, lean_object* v___y_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg(v_declName_443_, v___y_444_);
lean_dec(v___y_444_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0(lean_object* v_declName_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_){
_start:
{
lean_object* v___x_453_; lean_object* v_a_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_469_; 
v___x_453_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg(v_declName_447_, v___y_451_);
v_a_454_ = lean_ctor_get(v___x_453_, 0);
v_isSharedCheck_469_ = !lean_is_exclusive(v___x_453_);
if (v_isSharedCheck_469_ == 0)
{
v___x_456_ = v___x_453_;
v_isShared_457_ = v_isSharedCheck_469_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_a_454_);
lean_dec(v___x_453_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_469_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
uint8_t v___x_458_; 
v___x_458_ = lean_unbox(v_a_454_);
lean_dec(v_a_454_);
if (v___x_458_ == 0)
{
uint8_t v___x_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_459_ = 1;
v___x_460_ = lean_box(v___x_459_);
if (v_isShared_457_ == 0)
{
lean_ctor_set(v___x_456_, 0, v___x_460_);
v___x_462_ = v___x_456_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_460_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
else
{
uint8_t v___x_464_; lean_object* v___x_465_; lean_object* v___x_467_; 
v___x_464_ = 0;
v___x_465_ = lean_box(v___x_464_);
if (v_isShared_457_ == 0)
{
lean_ctor_set(v___x_456_, 0, v___x_465_);
v___x_467_ = v___x_456_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v___x_465_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0___boxed(lean_object* v_declName_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_, lean_object* v___y_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0(v_declName_470_, v___y_471_, v___y_472_, v___y_473_, v___y_474_);
lean_dec(v___y_474_);
lean_dec_ref(v___y_473_);
lean_dec(v___y_472_);
lean_dec_ref(v___y_471_);
return v_res_476_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__0));
v___x_479_ = l_Lean_stringToMessageData(v___x_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg(lean_object* v_as_x27_480_, lean_object* v_b_481_, lean_object* v___y_482_, lean_object* v___y_483_, lean_object* v___y_484_, lean_object* v___y_485_){
_start:
{
if (lean_obj_tag(v_as_x27_480_) == 0)
{
lean_object* v___x_487_; 
v___x_487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_487_, 0, v_b_481_);
return v___x_487_;
}
else
{
lean_object* v_head_488_; lean_object* v_tail_489_; lean_object* v_fst_491_; lean_object* v_snd_492_; lean_object* v_fst_495_; lean_object* v_snd_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_564_; 
v_head_488_ = lean_ctor_get(v_as_x27_480_, 0);
v_tail_489_ = lean_ctor_get(v_as_x27_480_, 1);
v_fst_495_ = lean_ctor_get(v_b_481_, 0);
v_snd_496_ = lean_ctor_get(v_b_481_, 1);
v_isSharedCheck_564_ = !lean_is_exclusive(v_b_481_);
if (v_isSharedCheck_564_ == 0)
{
v___x_498_ = v_b_481_;
v_isShared_499_ = v_isSharedCheck_564_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_snd_496_);
lean_inc(v_fst_495_);
lean_dec(v_b_481_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_564_;
goto v_resetjp_497_;
}
v___jp_490_:
{
lean_object* v___x_493_; 
v___x_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_493_, 0, v_fst_491_);
lean_ctor_set(v___x_493_, 1, v_snd_492_);
v_as_x27_480_ = v_tail_489_;
v_b_481_ = v___x_493_;
goto _start;
}
v_resetjp_497_:
{
lean_object* v___x_500_; 
lean_inc(v_head_488_);
v___x_500_ = l_Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0(v_head_488_, v___y_482_, v___y_483_, v___y_484_, v___y_485_);
if (lean_obj_tag(v___x_500_) == 0)
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_555_; 
v_a_501_ = lean_ctor_get(v___x_500_, 0);
v_isSharedCheck_555_ = !lean_is_exclusive(v___x_500_);
if (v_isSharedCheck_555_ == 0)
{
v___x_503_ = v___x_500_;
v_isShared_504_ = v_isSharedCheck_555_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_500_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_555_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v_a_506_; uint8_t v___x_539_; 
v___x_539_ = lean_unbox(v_a_501_);
if (v___x_539_ == 0)
{
lean_object* v___x_540_; 
lean_del_object(v___x_498_);
lean_inc(v_head_488_);
v___x_540_ = l_Lean_Meta_Sym_Simp_mkTheoremsFromDecl(v_head_488_, v___y_482_, v___y_483_, v___y_484_, v___y_485_);
if (lean_obj_tag(v___x_540_) == 0)
{
lean_object* v_a_541_; size_t v_sz_542_; size_t v___x_543_; lean_object* v___x_544_; 
v_a_541_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_a_541_);
lean_dec_ref_known(v___x_540_, 1);
v_sz_542_ = lean_array_size(v_a_541_);
v___x_543_ = ((size_t)0ULL);
lean_inc(v_fst_495_);
v___x_544_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg(v_a_541_, v_sz_542_, v___x_543_, v_fst_495_);
lean_dec(v_a_541_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v_a_545_; lean_object* v___x_546_; 
v_a_545_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_a_545_);
lean_dec_ref_known(v___x_544_, 1);
lean_inc(v_head_488_);
lean_inc(v_snd_496_);
v___x_546_ = l_Lean_Meta_Sym_DSimp_Decls_add(v_snd_496_, v_head_488_, v___y_482_, v___y_483_, v___y_484_, v___y_485_);
if (lean_obj_tag(v___x_546_) == 0)
{
lean_object* v_a_547_; 
lean_del_object(v___x_503_);
lean_dec(v_a_501_);
lean_dec(v_snd_496_);
lean_dec(v_fst_495_);
v_a_547_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_a_547_);
lean_dec_ref_known(v___x_546_, 1);
v_fst_491_ = v_a_545_;
v_snd_492_ = v_a_547_;
goto v___jp_490_;
}
else
{
lean_object* v_a_548_; 
lean_dec(v_a_545_);
v_a_548_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_a_548_);
lean_dec_ref_known(v___x_546_, 1);
v_a_506_ = v_a_548_;
goto v___jp_505_;
}
}
else
{
lean_object* v_a_549_; 
v_a_549_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_a_549_);
lean_dec_ref_known(v___x_544_, 1);
v_a_506_ = v_a_549_;
goto v___jp_505_;
}
}
else
{
lean_object* v_a_550_; 
v_a_550_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_a_550_);
lean_dec_ref_known(v___x_540_, 1);
v_a_506_ = v_a_550_;
goto v___jp_505_;
}
}
else
{
lean_object* v___x_552_; 
lean_del_object(v___x_503_);
lean_dec(v_a_501_);
if (v_isShared_499_ == 0)
{
v___x_552_ = v___x_498_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v_fst_495_);
lean_ctor_set(v_reuseFailAlloc_554_, 1, v_snd_496_);
v___x_552_ = v_reuseFailAlloc_554_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
v_as_x27_480_ = v_tail_489_;
v_b_481_ = v___x_552_;
goto _start;
}
}
v___jp_505_:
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
lean_object* v_toCold_509_; lean_object* v_options_510_; uint8_t v_hasTrace_511_; 
lean_del_object(v___x_503_);
v_toCold_509_ = lean_ctor_get(v___y_484_, 0);
v_options_510_ = lean_ctor_get(v_toCold_509_, 2);
v_hasTrace_511_ = lean_ctor_get_uint8(v_options_510_, sizeof(void*)*1);
if (v_hasTrace_511_ == 0)
{
lean_dec_ref(v_a_506_);
lean_dec(v_a_501_);
v_fst_491_ = v_fst_495_;
v_snd_492_ = v_snd_496_;
goto v___jp_490_;
}
else
{
lean_object* v_inheritedTraceOptions_512_; lean_object* v___x_513_; lean_object* v___x_514_; uint8_t v___x_515_; 
v_inheritedTraceOptions_512_ = lean_ctor_get(v_toCold_509_, 11);
v___x_513_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn___closed__3_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_));
v___x_514_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__2);
v___x_515_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_512_, v_options_510_, v___x_514_);
if (v___x_515_ == 0)
{
lean_dec_ref(v_a_506_);
lean_dec(v_a_501_);
v_fst_491_ = v_fst_495_;
v_snd_492_ = v_snd_496_;
goto v___jp_490_;
}
else
{
lean_object* v___x_516_; uint8_t v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_516_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1, &l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___closed__1);
v___x_517_ = lean_unbox(v_a_501_);
lean_dec(v_a_501_);
lean_inc(v_head_488_);
v___x_518_ = l_Lean_MessageData_ofConstName(v_head_488_, v___x_517_);
v___x_519_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_516_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6, &l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6_once, _init_l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem___closed__6);
v___x_521_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = l_Lean_Exception_toMessageData(v_a_506_);
v___x_523_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_521_);
lean_ctor_set(v___x_523_, 1, v___x_522_);
v___x_524_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem_spec__0(v___x_513_, v___x_523_, v___y_482_, v___y_483_, v___y_484_, v___y_485_);
if (lean_obj_tag(v___x_524_) == 0)
{
lean_dec_ref_known(v___x_524_, 1);
v_fst_491_ = v_fst_495_;
v_snd_492_ = v_snd_496_;
goto v___jp_490_;
}
else
{
lean_object* v_a_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_532_; 
lean_dec(v_snd_496_);
lean_dec(v_fst_495_);
v_a_525_ = lean_ctor_get(v___x_524_, 0);
v_isSharedCheck_532_ = !lean_is_exclusive(v___x_524_);
if (v_isSharedCheck_532_ == 0)
{
v___x_527_ = v___x_524_;
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_a_525_);
lean_dec(v___x_524_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v___x_530_; 
if (v_isShared_528_ == 0)
{
v___x_530_ = v___x_527_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v_a_525_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
}
}
else
{
lean_object* v___x_534_; 
lean_dec(v_a_501_);
lean_dec(v_snd_496_);
lean_dec(v_fst_495_);
if (v_isShared_504_ == 0)
{
lean_ctor_set_tag(v___x_503_, 1);
lean_ctor_set(v___x_503_, 0, v_a_506_);
v___x_534_ = v___x_503_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_a_506_);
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
lean_object* v___x_537_; 
lean_dec(v_a_501_);
lean_dec(v_snd_496_);
lean_dec(v_fst_495_);
if (v_isShared_504_ == 0)
{
lean_ctor_set_tag(v___x_503_, 1);
lean_ctor_set(v___x_503_, 0, v_a_506_);
v___x_537_ = v___x_503_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_a_506_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
}
}
}
else
{
lean_object* v_a_556_; lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_563_; 
lean_del_object(v___x_498_);
lean_dec(v_snd_496_);
lean_dec(v_fst_495_);
v_a_556_ = lean_ctor_get(v___x_500_, 0);
v_isSharedCheck_563_ = !lean_is_exclusive(v___x_500_);
if (v_isSharedCheck_563_ == 0)
{
v___x_558_ = v___x_500_;
v_isShared_559_ = v_isSharedCheck_563_;
goto v_resetjp_557_;
}
else
{
lean_inc(v_a_556_);
lean_dec(v___x_500_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_563_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
lean_object* v___x_561_; 
if (v_isShared_559_ == 0)
{
v___x_561_ = v___x_558_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_a_556_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
return v___x_561_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg___boxed(lean_object* v_as_x27_565_, lean_object* v_b_566_, lean_object* v___y_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg(v_as_x27_565_, v_b_566_, v___y_567_, v___y_568_, v___y_569_, v___y_570_);
lean_dec(v___y_570_);
lean_dec_ref(v___y_569_);
lean_dec(v___y_568_);
lean_dec_ref(v___y_567_);
lean_dec(v_as_x27_565_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6(lean_object* v_as_573_, size_t v_sz_574_, size_t v_i_575_, lean_object* v_b_576_, lean_object* v___y_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_){
_start:
{
lean_object* v_a_583_; uint8_t v___x_587_; 
v___x_587_ = lean_usize_dec_lt(v_i_575_, v_sz_574_);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; 
v___x_588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_588_, 0, v_b_576_);
return v___x_588_;
}
else
{
lean_object* v_fst_589_; lean_object* v_snd_590_; lean_object* v___x_592_; uint8_t v_isShared_593_; uint8_t v_isSharedCheck_629_; 
v_fst_589_ = lean_ctor_get(v_b_576_, 0);
v_snd_590_ = lean_ctor_get(v_b_576_, 1);
v_isSharedCheck_629_ = !lean_is_exclusive(v_b_576_);
if (v_isSharedCheck_629_ == 0)
{
v___x_592_ = v_b_576_;
v_isShared_593_ = v_isSharedCheck_629_;
goto v_resetjp_591_;
}
else
{
lean_inc(v_snd_590_);
lean_inc(v_fst_589_);
lean_dec(v_b_576_);
v___x_592_ = lean_box(0);
v_isShared_593_ = v_isSharedCheck_629_;
goto v_resetjp_591_;
}
v_resetjp_591_:
{
lean_object* v_a_594_; lean_object* v___x_595_; 
v_a_594_ = lean_array_uget_borrowed(v_as_573_, v_i_575_);
lean_inc(v_a_594_);
v___x_595_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem(v_fst_589_, v_a_594_, v___y_577_, v___y_578_, v___y_579_, v___y_580_);
if (lean_obj_tag(v___x_595_) == 0)
{
uint8_t v_rfl_596_; 
v_rfl_596_ = lean_ctor_get_uint8(v_a_594_, sizeof(void*)*5 + 2);
if (v_rfl_596_ == 0)
{
lean_object* v_a_597_; lean_object* v___x_599_; 
v_a_597_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_a_597_);
lean_dec_ref_known(v___x_595_, 1);
if (v_isShared_593_ == 0)
{
lean_ctor_set(v___x_592_, 0, v_a_597_);
v___x_599_ = v___x_592_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_a_597_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_snd_590_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
v_a_583_ = v___x_599_;
goto v___jp_582_;
}
}
else
{
lean_object* v_proof_601_; 
v_proof_601_ = lean_ctor_get(v_a_594_, 2);
if (lean_obj_tag(v_proof_601_) == 4)
{
lean_object* v_a_602_; lean_object* v_declName_603_; lean_object* v___x_604_; 
v_a_602_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_a_602_);
lean_dec_ref_known(v___x_595_, 1);
v_declName_603_ = lean_ctor_get(v_proof_601_, 0);
lean_inc(v_declName_603_);
v___x_604_ = l_Lean_Meta_Sym_DSimp_Decls_add(v_snd_590_, v_declName_603_, v___y_577_, v___y_578_, v___y_579_, v___y_580_);
if (lean_obj_tag(v___x_604_) == 0)
{
lean_object* v_a_605_; lean_object* v___x_607_; 
v_a_605_ = lean_ctor_get(v___x_604_, 0);
lean_inc(v_a_605_);
lean_dec_ref_known(v___x_604_, 1);
if (v_isShared_593_ == 0)
{
lean_ctor_set(v___x_592_, 1, v_a_605_);
lean_ctor_set(v___x_592_, 0, v_a_602_);
v___x_607_ = v___x_592_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_a_602_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_a_605_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
v_a_583_ = v___x_607_;
goto v___jp_582_;
}
}
else
{
lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec(v_a_602_);
lean_del_object(v___x_592_);
v_a_609_ = lean_ctor_get(v___x_604_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_604_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_604_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_dec(v___x_604_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_a_609_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
}
else
{
lean_object* v_a_617_; lean_object* v___x_619_; 
v_a_617_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_a_617_);
lean_dec_ref_known(v___x_595_, 1);
if (v_isShared_593_ == 0)
{
lean_ctor_set(v___x_592_, 0, v_a_617_);
v___x_619_ = v___x_592_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v_a_617_);
lean_ctor_set(v_reuseFailAlloc_620_, 1, v_snd_590_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
v_a_583_ = v___x_619_;
goto v___jp_582_;
}
}
}
}
else
{
lean_object* v_a_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_628_; 
lean_del_object(v___x_592_);
lean_dec(v_snd_590_);
v_a_621_ = lean_ctor_get(v___x_595_, 0);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_628_ == 0)
{
v___x_623_ = v___x_595_;
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_a_621_);
lean_dec(v___x_595_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_626_; 
if (v_isShared_624_ == 0)
{
v___x_626_ = v___x_623_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_a_621_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
}
v___jp_582_:
{
size_t v___x_584_; size_t v___x_585_; 
v___x_584_ = ((size_t)1ULL);
v___x_585_ = lean_usize_add(v_i_575_, v___x_584_);
v_i_575_ = v___x_585_;
v_b_576_ = v_a_583_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6___boxed(lean_object* v_as_630_, lean_object* v_sz_631_, lean_object* v_i_632_, lean_object* v_b_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_, lean_object* v___y_637_, lean_object* v___y_638_){
_start:
{
size_t v_sz_boxed_639_; size_t v_i_boxed_640_; lean_object* v_res_641_; 
v_sz_boxed_639_ = lean_unbox_usize(v_sz_631_);
lean_dec(v_sz_631_);
v_i_boxed_640_ = lean_unbox_usize(v_i_632_);
lean_dec(v_i_632_);
v_res_641_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6(v_as_630_, v_sz_boxed_639_, v_i_boxed_640_, v_b_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec_ref(v_as_630_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4(lean_object* v_as_642_, size_t v_sz_643_, size_t v_i_644_, lean_object* v_b_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_){
_start:
{
uint8_t v___x_651_; 
v___x_651_ = lean_usize_dec_lt(v_i_644_, v_sz_643_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; 
v___x_652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_652_, 0, v_b_645_);
return v___x_652_;
}
else
{
lean_object* v_a_653_; lean_object* v___x_654_; 
v_a_653_ = lean_array_uget_borrowed(v_as_642_, v_i_644_);
lean_inc(v_a_653_);
v___x_654_ = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_addNormSymTheorem(v_b_645_, v_a_653_, v___y_646_, v___y_647_, v___y_648_, v___y_649_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v_a_655_; size_t v___x_656_; size_t v___x_657_; 
v_a_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_a_655_);
lean_dec_ref_known(v___x_654_, 1);
v___x_656_ = ((size_t)1ULL);
v___x_657_ = lean_usize_add(v_i_644_, v___x_656_);
v_i_644_ = v___x_657_;
v_b_645_ = v_a_655_;
goto _start;
}
else
{
return v___x_654_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4___boxed(lean_object* v_as_659_, lean_object* v_sz_660_, lean_object* v_i_661_, lean_object* v_b_662_, lean_object* v___y_663_, lean_object* v___y_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_){
_start:
{
size_t v_sz_boxed_668_; size_t v_i_boxed_669_; lean_object* v_res_670_; 
v_sz_boxed_668_ = lean_unbox_usize(v_sz_660_);
lean_dec(v_sz_660_);
v_i_boxed_669_ = lean_unbox_usize(v_i_661_);
lean_dec(v_i_661_);
v_res_670_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4(v_as_659_, v_sz_boxed_668_, v_i_boxed_669_, v_b_662_, v___y_663_, v___y_664_, v___y_665_, v___y_666_);
lean_dec(v___y_666_);
lean_dec_ref(v___y_665_);
lean_dec(v___y_664_);
lean_dec_ref(v___y_663_);
lean_dec_ref(v_as_659_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__12(lean_object* v_a_671_, lean_object* v_a_672_){
_start:
{
if (lean_obj_tag(v_a_671_) == 0)
{
lean_object* v___x_673_; 
v___x_673_ = l_List_reverse___redArg(v_a_672_);
return v___x_673_;
}
else
{
lean_object* v_head_674_; lean_object* v_tail_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_684_; 
v_head_674_ = lean_ctor_get(v_a_671_, 0);
v_tail_675_ = lean_ctor_get(v_a_671_, 1);
v_isSharedCheck_684_ = !lean_is_exclusive(v_a_671_);
if (v_isSharedCheck_684_ == 0)
{
v___x_677_ = v_a_671_;
v_isShared_678_ = v_isSharedCheck_684_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_tail_675_);
lean_inc(v_head_674_);
lean_dec(v_a_671_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_684_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v_fst_679_; lean_object* v___x_681_; 
v_fst_679_ = lean_ctor_get(v_head_674_, 0);
lean_inc(v_fst_679_);
lean_dec(v_head_674_);
if (v_isShared_678_ == 0)
{
lean_ctor_set(v___x_677_, 1, v_a_672_);
lean_ctor_set(v___x_677_, 0, v_fst_679_);
v___x_681_ = v___x_677_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_fst_679_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_a_672_);
v___x_681_ = v_reuseFailAlloc_683_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
v_a_671_ = v_tail_675_;
v_a_672_ = v___x_681_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg___lam__0(lean_object* v_f_685_, lean_object* v_x1_686_, lean_object* v_x2_687_, lean_object* v_x3_688_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = lean_apply_3(v_f_685_, v_x1_686_, v_x2_687_, v_x3_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg(lean_object* v_f_690_, lean_object* v_keys_691_, lean_object* v_vals_692_, lean_object* v_i_693_, lean_object* v_acc_694_){
_start:
{
lean_object* v___x_695_; uint8_t v___x_696_; 
v___x_695_ = lean_array_get_size(v_keys_691_);
v___x_696_ = lean_nat_dec_lt(v_i_693_, v___x_695_);
if (v___x_696_ == 0)
{
lean_dec(v_i_693_);
lean_dec(v_f_690_);
return v_acc_694_;
}
else
{
lean_object* v_k_697_; lean_object* v_v_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v_k_697_ = lean_array_fget_borrowed(v_keys_691_, v_i_693_);
v_v_698_ = lean_array_fget_borrowed(v_vals_692_, v_i_693_);
lean_inc(v_f_690_);
lean_inc(v_v_698_);
lean_inc(v_k_697_);
v___x_699_ = lean_apply_3(v_f_690_, v_acc_694_, v_k_697_, v_v_698_);
v___x_700_ = lean_unsigned_to_nat(1u);
v___x_701_ = lean_nat_add(v_i_693_, v___x_700_);
lean_dec(v_i_693_);
v_i_693_ = v___x_701_;
v_acc_694_ = v___x_699_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg___boxed(lean_object* v_f_703_, lean_object* v_keys_704_, lean_object* v_vals_705_, lean_object* v_i_706_, lean_object* v_acc_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg(v_f_703_, v_keys_704_, v_vals_705_, v_i_706_, v_acc_707_);
lean_dec_ref(v_vals_705_);
lean_dec_ref(v_keys_704_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg(lean_object* v_f_709_, lean_object* v_as_710_, size_t v_i_711_, size_t v_stop_712_, lean_object* v_b_713_){
_start:
{
lean_object* v___y_715_; uint8_t v___x_719_; 
v___x_719_ = lean_usize_dec_eq(v_i_711_, v_stop_712_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; 
v___x_720_ = lean_array_uget_borrowed(v_as_710_, v_i_711_);
switch(lean_obj_tag(v___x_720_))
{
case 0:
{
lean_object* v_key_721_; lean_object* v_val_722_; lean_object* v___x_723_; 
v_key_721_ = lean_ctor_get(v___x_720_, 0);
v_val_722_ = lean_ctor_get(v___x_720_, 1);
lean_inc(v_f_709_);
lean_inc(v_val_722_);
lean_inc(v_key_721_);
v___x_723_ = lean_apply_3(v_f_709_, v_b_713_, v_key_721_, v_val_722_);
v___y_715_ = v___x_723_;
goto v___jp_714_;
}
case 1:
{
lean_object* v_node_724_; lean_object* v___x_725_; 
v_node_724_ = lean_ctor_get(v___x_720_, 0);
lean_inc(v_f_709_);
v___x_725_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_709_, v_node_724_, v_b_713_);
v___y_715_ = v___x_725_;
goto v___jp_714_;
}
default: 
{
v___y_715_ = v_b_713_;
goto v___jp_714_;
}
}
}
else
{
lean_dec(v_f_709_);
return v_b_713_;
}
v___jp_714_:
{
size_t v___x_716_; size_t v___x_717_; 
v___x_716_ = ((size_t)1ULL);
v___x_717_ = lean_usize_add(v_i_711_, v___x_716_);
v_i_711_ = v___x_717_;
v_b_713_ = v___y_715_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(lean_object* v_f_726_, lean_object* v_x_727_, lean_object* v_x_728_){
_start:
{
if (lean_obj_tag(v_x_727_) == 0)
{
lean_object* v_es_729_; lean_object* v___x_730_; lean_object* v___x_731_; uint8_t v___x_732_; 
v_es_729_ = lean_ctor_get(v_x_727_, 0);
v___x_730_ = lean_unsigned_to_nat(0u);
v___x_731_ = lean_array_get_size(v_es_729_);
v___x_732_ = lean_nat_dec_lt(v___x_730_, v___x_731_);
if (v___x_732_ == 0)
{
lean_dec(v_f_726_);
return v_x_728_;
}
else
{
size_t v___x_733_; size_t v___x_734_; lean_object* v___x_735_; 
v___x_733_ = ((size_t)0ULL);
v___x_734_ = lean_usize_of_nat(v___x_731_);
v___x_735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg(v_f_726_, v_es_729_, v___x_733_, v___x_734_, v_x_728_);
return v___x_735_;
}
}
else
{
lean_object* v_ks_736_; lean_object* v_vs_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v_ks_736_ = lean_ctor_get(v_x_727_, 0);
v_vs_737_ = lean_ctor_get(v_x_727_, 1);
v___x_738_ = lean_unsigned_to_nat(0u);
v___x_739_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg(v_f_726_, v_ks_736_, v_vs_737_, v___x_738_, v_x_728_);
return v___x_739_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg___boxed(lean_object* v_f_740_, lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_740_, v_x_741_, v_x_742_);
lean_dec_ref(v_x_741_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg___boxed(lean_object* v_f_744_, lean_object* v_as_745_, lean_object* v_i_746_, lean_object* v_stop_747_, lean_object* v_b_748_){
_start:
{
size_t v_i_boxed_749_; size_t v_stop_boxed_750_; lean_object* v_res_751_; 
v_i_boxed_749_ = lean_unbox_usize(v_i_746_);
lean_dec(v_i_746_);
v_stop_boxed_750_ = lean_unbox_usize(v_stop_747_);
lean_dec(v_stop_747_);
v_res_751_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg(v_f_744_, v_as_745_, v_i_boxed_749_, v_stop_boxed_750_, v_b_748_);
lean_dec_ref(v_as_745_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg(lean_object* v_map_752_, lean_object* v_f_753_, lean_object* v_init_754_){
_start:
{
lean_object* v___f_755_; lean_object* v___x_756_; 
v___f_755_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg___lam__0), 4, 1);
lean_closure_set(v___f_755_, 0, v_f_753_);
v___x_756_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v___f_755_, v_map_752_, v_init_754_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg___boxed(lean_object* v_map_757_, lean_object* v_f_758_, lean_object* v_init_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg(v_map_757_, v_f_758_, v_init_759_);
lean_dec_ref(v_map_757_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___lam__0(lean_object* v_ps_761_, lean_object* v_k_762_, lean_object* v_v_763_){
_start:
{
lean_object* v___x_764_; lean_object* v___x_765_; 
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v_k_762_);
lean_ctor_set(v___x_764_, 1, v_v_763_);
v___x_765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_765_, 0, v___x_764_);
lean_ctor_set(v___x_765_, 1, v_ps_761_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg(lean_object* v_m_767_){
_start:
{
lean_object* v___f_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___f_768_ = ((lean_object*)(l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___closed__0));
v___x_769_ = lean_box(0);
v___x_770_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg(v_m_767_, v___f_768_, v___x_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg___boxed(lean_object* v_m_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg(v_m_771_);
lean_dec_ref(v_m_771_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7(lean_object* v_s_773_){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_774_ = l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg(v_s_773_);
v___x_775_ = lean_box(0);
v___x_776_ = l_List_mapTR_loop___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__12(v___x_774_, v___x_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7___boxed(lean_object* v_s_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7(v_s_777_);
lean_dec_ref(v_s_777_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg(lean_object* v_as_x27_779_, lean_object* v_b_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_){
_start:
{
if (lean_obj_tag(v_as_x27_779_) == 0)
{
lean_object* v___x_786_; 
v___x_786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_786_, 0, v_b_780_);
return v___x_786_;
}
else
{
lean_object* v_head_787_; lean_object* v_tail_788_; lean_object* v___x_789_; 
v_head_787_ = lean_ctor_get(v_as_x27_779_, 0);
v_tail_788_ = lean_ctor_get(v_as_x27_779_, 1);
lean_inc(v_head_787_);
v___x_789_ = l_Lean_Meta_Sym_Simp_mkTheoremFromDecl(v_head_787_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_object* v_a_790_; lean_object* v___x_791_; 
v_a_790_ = lean_ctor_get(v___x_789_, 0);
lean_inc(v_a_790_);
lean_dec_ref_known(v___x_789_, 1);
v___x_791_ = l_Lean_Meta_Sym_Simp_Theorems_insert(v_b_780_, v_a_790_);
v_as_x27_779_ = v_tail_788_;
v_b_780_ = v___x_791_;
goto _start;
}
else
{
lean_object* v_a_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_800_; 
lean_dec_ref(v_b_780_);
v_a_793_ = lean_ctor_get(v___x_789_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_800_ == 0)
{
v___x_795_ = v___x_789_;
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_a_793_);
lean_dec(v___x_789_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_798_; 
if (v_isShared_796_ == 0)
{
v___x_798_ = v___x_795_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_a_793_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg___boxed(lean_object* v_as_x27_801_, lean_object* v_b_802_, lean_object* v___y_803_, lean_object* v___y_804_, lean_object* v___y_805_, lean_object* v___y_806_, lean_object* v___y_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg(v_as_x27_801_, v_b_802_, v___y_803_, v___y_804_, v___y_805_, v___y_806_);
lean_dec(v___y_806_);
lean_dec_ref(v___y_805_);
lean_dec(v___y_804_);
lean_dec_ref(v___y_803_);
lean_dec(v_as_x27_801_);
return v_res_808_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__1(void){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_810_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__2(void){
_start:
{
lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_811_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__1, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__1_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__1);
v___x_812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
return v___x_812_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__3(void){
_start:
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__2, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__2_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__2);
v___x_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
return v___x_814_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__11(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_830_ = l_Lean_NameSet_empty;
v___x_831_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__3, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__3_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__3);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
lean_ctor_set(v___x_832_, 1, v___x_830_);
return v___x_832_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__12(void){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_833_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__11, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__11_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__11);
v___x_834_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__3, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__3_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__3);
v___x_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_834_);
lean_ctor_set(v___x_835_, 1, v___x_833_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems(lean_object* v_a_836_, lean_object* v_a_837_, lean_object* v_a_838_, lean_object* v_a_839_){
_start:
{
lean_object* v___f_841_; lean_object* v___x_842_; 
v___f_841_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymTheorems___closed__0));
v___x_842_ = l_Lean_Meta_Grind_getNormTheorems(v_a_836_, v_a_837_, v_a_838_, v_a_839_);
if (lean_obj_tag(v___x_842_) == 0)
{
lean_object* v_a_843_; lean_object* v___x_844_; lean_object* v_pre_845_; lean_object* v_post_846_; lean_object* v_toUnfold_847_; lean_object* v___x_848_; lean_object* v___x_849_; size_t v_sz_850_; size_t v___x_851_; lean_object* v___x_852_; 
v_a_843_ = lean_ctor_get(v___x_842_, 0);
lean_inc(v_a_843_);
lean_dec_ref_known(v___x_842_, 1);
v___x_844_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__3, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__3_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__3);
v_pre_845_ = lean_ctor_get(v_a_843_, 0);
lean_inc_ref(v_pre_845_);
v_post_846_ = lean_ctor_get(v_a_843_, 1);
lean_inc_ref(v_post_846_);
v_toUnfold_847_ = lean_ctor_get(v_a_843_, 3);
lean_inc_ref(v_toUnfold_847_);
lean_dec(v_a_843_);
v___x_848_ = ((lean_object*)(l_Lean_Meta_DiscrTree_Trie_foldValuesM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__2___closed__0));
v___x_849_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v___f_841_, v_pre_845_, v___x_848_);
lean_dec_ref(v_pre_845_);
v_sz_850_ = lean_array_size(v___x_849_);
v___x_851_ = ((size_t)0ULL);
v___x_852_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__4(v___x_849_, v_sz_850_, v___x_851_, v___x_844_, v_a_836_, v_a_837_, v_a_838_, v_a_839_);
lean_dec(v___x_849_);
if (lean_obj_tag(v___x_852_) == 0)
{
lean_object* v_a_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_a_853_ = lean_ctor_get(v___x_852_, 0);
lean_inc(v_a_853_);
lean_dec_ref_known(v___x_852_, 1);
v___x_854_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymTheorems___closed__10));
v___x_855_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg(v___x_854_, v_a_853_, v_a_836_, v_a_837_, v_a_838_, v_a_839_);
if (lean_obj_tag(v___x_855_) == 0)
{
lean_object* v_a_856_; lean_object* v___x_857_; lean_object* v___x_858_; size_t v_sz_859_; lean_object* v___x_860_; 
v_a_856_ = lean_ctor_get(v___x_855_, 0);
lean_inc(v_a_856_);
lean_dec_ref_known(v___x_855_, 1);
v___x_857_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v___f_841_, v_post_846_, v___x_848_);
lean_dec_ref(v_post_846_);
v___x_858_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__12, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__12_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__12);
v_sz_859_ = lean_array_size(v___x_857_);
v___x_860_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__6(v___x_857_, v_sz_859_, v___x_851_, v___x_858_, v_a_836_, v_a_837_, v_a_838_, v_a_839_);
lean_dec(v___x_857_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v_a_861_; lean_object* v_fst_862_; lean_object* v_snd_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_891_; 
v_a_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc(v_a_861_);
lean_dec_ref_known(v___x_860_, 1);
v_fst_862_ = lean_ctor_get(v_a_861_, 0);
v_snd_863_ = lean_ctor_get(v_a_861_, 1);
v_isSharedCheck_891_ = !lean_is_exclusive(v_a_861_);
if (v_isSharedCheck_891_ == 0)
{
v___x_865_ = v_a_861_;
v_isShared_866_ = v_isSharedCheck_891_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_snd_863_);
lean_inc(v_fst_862_);
lean_dec(v_a_861_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_891_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_867_; lean_object* v___x_869_; 
v___x_867_ = l_Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7(v_toUnfold_847_);
lean_dec_ref(v_toUnfold_847_);
if (v_isShared_866_ == 0)
{
v___x_869_ = v___x_865_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v_fst_862_);
lean_ctor_set(v_reuseFailAlloc_890_, 1, v_snd_863_);
v___x_869_ = v_reuseFailAlloc_890_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
lean_object* v___x_870_; 
v___x_870_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg(v___x_867_, v___x_869_, v_a_836_, v_a_837_, v_a_838_, v_a_839_);
lean_dec(v___x_867_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_881_; 
v_a_871_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_881_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_881_ == 0)
{
v___x_873_ = v___x_870_;
v_isShared_874_ = v_isSharedCheck_881_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_dec(v___x_870_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_881_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v_fst_875_; lean_object* v_snd_876_; lean_object* v___x_877_; lean_object* v___x_879_; 
v_fst_875_ = lean_ctor_get(v_a_871_, 0);
lean_inc(v_fst_875_);
v_snd_876_ = lean_ctor_get(v_a_871_, 1);
lean_inc(v_snd_876_);
lean_dec(v_a_871_);
v___x_877_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_877_, 0, v_a_856_);
lean_ctor_set(v___x_877_, 1, v_fst_875_);
lean_ctor_set(v___x_877_, 2, v_snd_876_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 0, v___x_877_);
v___x_879_ = v___x_873_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v___x_877_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
else
{
lean_object* v_a_882_; lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_889_; 
lean_dec(v_a_856_);
v_a_882_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_889_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_889_ == 0)
{
v___x_884_ = v___x_870_;
v_isShared_885_ = v_isSharedCheck_889_;
goto v_resetjp_883_;
}
else
{
lean_inc(v_a_882_);
lean_dec(v___x_870_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_889_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
lean_object* v___x_887_; 
if (v_isShared_885_ == 0)
{
v___x_887_ = v___x_884_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v_a_882_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
}
}
}
else
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec(v_a_856_);
lean_dec_ref(v_toUnfold_847_);
v_a_892_ = lean_ctor_get(v___x_860_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_860_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_860_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_897_; 
if (v_isShared_895_ == 0)
{
v___x_897_ = v___x_894_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_892_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
}
}
else
{
lean_object* v_a_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_907_; 
lean_dec_ref(v_toUnfold_847_);
lean_dec_ref(v_post_846_);
v_a_900_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_907_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_907_ == 0)
{
v___x_902_ = v___x_855_;
v_isShared_903_ = v_isSharedCheck_907_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_a_900_);
lean_dec(v___x_855_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_907_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v___x_905_; 
if (v_isShared_903_ == 0)
{
v___x_905_ = v___x_902_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v_a_900_);
v___x_905_ = v_reuseFailAlloc_906_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
return v___x_905_;
}
}
}
}
else
{
lean_object* v_a_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_915_; 
lean_dec_ref(v_toUnfold_847_);
lean_dec_ref(v_post_846_);
v_a_908_ = lean_ctor_get(v___x_852_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_915_ == 0)
{
v___x_910_ = v___x_852_;
v_isShared_911_ = v_isSharedCheck_915_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_a_908_);
lean_dec(v___x_852_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_915_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v___x_913_; 
if (v_isShared_911_ == 0)
{
v___x_913_ = v___x_910_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v_a_908_);
v___x_913_ = v_reuseFailAlloc_914_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
return v___x_913_;
}
}
}
}
else
{
lean_object* v_a_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_923_; 
v_a_916_ = lean_ctor_get(v___x_842_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_842_);
if (v_isSharedCheck_923_ == 0)
{
v___x_918_ = v___x_842_;
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_a_916_);
lean_dec(v___x_842_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_921_; 
if (v_isShared_919_ == 0)
{
v___x_921_ = v___x_918_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_916_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymTheorems___boxed(lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_){
_start:
{
lean_object* v_res_929_; 
v_res_929_ = l_Lean_Meta_Grind_mkNormSymTheorems(v_a_924_, v_a_925_, v_a_926_, v_a_927_);
lean_dec(v_a_927_);
lean_dec_ref(v_a_926_);
lean_dec(v_a_925_);
lean_dec_ref(v_a_924_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0(lean_object* v_declName_930_, lean_object* v___y_931_, lean_object* v___y_932_, lean_object* v___y_933_, lean_object* v___y_934_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___redArg(v_declName_930_, v___y_934_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0___boxed(lean_object* v_declName_937_, lean_object* v___y_938_, lean_object* v___y_939_, lean_object* v___y_940_, lean_object* v___y_941_, lean_object* v___y_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__0_spec__0(v_declName_937_, v___y_938_, v___y_939_, v___y_940_, v___y_941_);
lean_dec(v___y_941_);
lean_dec_ref(v___y_940_);
lean_dec(v___y_939_);
lean_dec_ref(v___y_938_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1(lean_object* v_as_944_, size_t v_sz_945_, size_t v_i_946_, lean_object* v_b_947_, lean_object* v___y_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___redArg(v_as_944_, v_sz_945_, v_i_946_, v_b_947_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1___boxed(lean_object* v_as_954_, lean_object* v_sz_955_, lean_object* v_i_956_, lean_object* v_b_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_, lean_object* v___y_962_){
_start:
{
size_t v_sz_boxed_963_; size_t v_i_boxed_964_; lean_object* v_res_965_; 
v_sz_boxed_963_ = lean_unbox_usize(v_sz_955_);
lean_dec(v_sz_955_);
v_i_boxed_964_ = lean_unbox_usize(v_i_956_);
lean_dec(v_i_956_);
v_res_965_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__1(v_as_954_, v_sz_boxed_963_, v_i_boxed_964_, v_b_957_, v___y_958_, v___y_959_, v___y_960_, v___y_961_);
lean_dec(v___y_961_);
lean_dec_ref(v___y_960_);
lean_dec(v___y_959_);
lean_dec_ref(v___y_958_);
lean_dec_ref(v_as_954_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___redArg(lean_object* v_map_966_, lean_object* v_f_967_, lean_object* v_init_968_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_967_, v_map_966_, v_init_968_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___redArg___boxed(lean_object* v_map_970_, lean_object* v_f_971_, lean_object* v_init_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___redArg(v_map_970_, v_f_971_, v_init_972_);
lean_dec_ref(v_map_970_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3(lean_object* v_00_u03c3_974_, lean_object* v_00_u03b2_975_, lean_object* v_map_976_, lean_object* v_f_977_, lean_object* v_init_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_977_, v_map_976_, v_init_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3___boxed(lean_object* v_00_u03c3_980_, lean_object* v_00_u03b2_981_, lean_object* v_map_982_, lean_object* v_f_983_, lean_object* v_init_984_){
_start:
{
lean_object* v_res_985_; 
v_res_985_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3(v_00_u03c3_980_, v_00_u03b2_981_, v_map_982_, v_f_983_, v_init_984_);
lean_dec_ref(v_map_982_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5(lean_object* v_as_986_, lean_object* v_as_x27_987_, lean_object* v_b_988_, lean_object* v_a_989_, lean_object* v___y_990_, lean_object* v___y_991_, lean_object* v___y_992_, lean_object* v___y_993_){
_start:
{
lean_object* v___x_995_; 
v___x_995_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___redArg(v_as_x27_987_, v_b_988_, v___y_990_, v___y_991_, v___y_992_, v___y_993_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5___boxed(lean_object* v_as_996_, lean_object* v_as_x27_997_, lean_object* v_b_998_, lean_object* v_a_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_){
_start:
{
lean_object* v_res_1005_; 
v_res_1005_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__5(v_as_996_, v_as_x27_997_, v_b_998_, v_a_999_, v___y_1000_, v___y_1001_, v___y_1002_, v___y_1003_);
lean_dec(v___y_1003_);
lean_dec_ref(v___y_1002_);
lean_dec(v___y_1001_);
lean_dec_ref(v___y_1000_);
lean_dec(v_as_x27_997_);
lean_dec(v_as_996_);
return v_res_1005_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8(lean_object* v_as_1006_, lean_object* v_as_x27_1007_, lean_object* v_b_1008_, lean_object* v_a_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_){
_start:
{
lean_object* v___x_1015_; 
v___x_1015_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___redArg(v_as_x27_1007_, v_b_1008_, v___y_1010_, v___y_1011_, v___y_1012_, v___y_1013_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8___boxed(lean_object* v_as_1016_, lean_object* v_as_x27_1017_, lean_object* v_b_1018_, lean_object* v_a_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__8(v_as_1016_, v_as_x27_1017_, v_b_1018_, v_a_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
lean_dec(v___y_1023_);
lean_dec_ref(v___y_1022_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v_as_x27_1017_);
lean_dec(v_as_1016_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6(lean_object* v_00_u03c3_1026_, lean_object* v_00_u03b1_1027_, lean_object* v_00_u03b2_1028_, lean_object* v_f_1029_, lean_object* v_x_1030_, lean_object* v_x_1031_){
_start:
{
lean_object* v___x_1032_; 
v___x_1032_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_1029_, v_x_1030_, v_x_1031_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___boxed(lean_object* v_00_u03c3_1033_, lean_object* v_00_u03b1_1034_, lean_object* v_00_u03b2_1035_, lean_object* v_f_1036_, lean_object* v_x_1037_, lean_object* v_x_1038_){
_start:
{
lean_object* v_res_1039_; 
v_res_1039_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6(v_00_u03c3_1033_, v_00_u03b1_1034_, v_00_u03b2_1035_, v_f_1036_, v_x_1037_, v_x_1038_);
lean_dec_ref(v_x_1037_);
return v_res_1039_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11(lean_object* v_00_u03b2_1040_, lean_object* v_m_1041_){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___redArg(v_m_1041_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11___boxed(lean_object* v_00_u03b2_1043_, lean_object* v_m_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l_Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11(v_00_u03b2_1043_, v_m_1044_);
lean_dec_ref(v_m_1044_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7(lean_object* v_00_u03b1_1046_, lean_object* v_00_u03b2_1047_, lean_object* v_00_u03c3_1048_, lean_object* v_f_1049_, lean_object* v_as_1050_, size_t v_i_1051_, size_t v_stop_1052_, lean_object* v_b_1053_){
_start:
{
lean_object* v___x_1054_; 
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___redArg(v_f_1049_, v_as_1050_, v_i_1051_, v_stop_1052_, v_b_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1055_, lean_object* v_00_u03b2_1056_, lean_object* v_00_u03c3_1057_, lean_object* v_f_1058_, lean_object* v_as_1059_, lean_object* v_i_1060_, lean_object* v_stop_1061_, lean_object* v_b_1062_){
_start:
{
size_t v_i_boxed_1063_; size_t v_stop_boxed_1064_; lean_object* v_res_1065_; 
v_i_boxed_1063_ = lean_unbox_usize(v_i_1060_);
lean_dec(v_i_1060_);
v_stop_boxed_1064_ = lean_unbox_usize(v_stop_1061_);
lean_dec(v_stop_1061_);
v_res_1065_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__7(v_00_u03b1_1055_, v_00_u03b2_1056_, v_00_u03c3_1057_, v_f_1058_, v_as_1059_, v_i_boxed_1063_, v_stop_boxed_1064_, v_b_1062_);
lean_dec_ref(v_as_1059_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8(lean_object* v_00_u03c3_1066_, lean_object* v_00_u03b1_1067_, lean_object* v_00_u03b2_1068_, lean_object* v_f_1069_, lean_object* v_keys_1070_, lean_object* v_vals_1071_, lean_object* v_heq_1072_, lean_object* v_i_1073_, lean_object* v_acc_1074_){
_start:
{
lean_object* v___x_1075_; 
v___x_1075_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___redArg(v_f_1069_, v_keys_1070_, v_vals_1071_, v_i_1073_, v_acc_1074_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1076_, lean_object* v_00_u03b1_1077_, lean_object* v_00_u03b2_1078_, lean_object* v_f_1079_, lean_object* v_keys_1080_, lean_object* v_vals_1081_, lean_object* v_heq_1082_, lean_object* v_i_1083_, lean_object* v_acc_1084_){
_start:
{
lean_object* v_res_1085_; 
v_res_1085_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6_spec__8(v_00_u03c3_1076_, v_00_u03b1_1077_, v_00_u03b2_1078_, v_f_1079_, v_keys_1080_, v_vals_1081_, v_heq_1082_, v_i_1083_, v_acc_1084_);
lean_dec_ref(v_vals_1081_);
lean_dec_ref(v_keys_1080_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14(lean_object* v_00_u03c3_1086_, lean_object* v_00_u03b2_1087_, lean_object* v_map_1088_, lean_object* v_f_1089_, lean_object* v_init_1090_){
_start:
{
lean_object* v___x_1091_; 
v___x_1091_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___redArg(v_map_1088_, v_f_1089_, v_init_1090_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14___boxed(lean_object* v_00_u03c3_1092_, lean_object* v_00_u03b2_1093_, lean_object* v_map_1094_, lean_object* v_f_1095_, lean_object* v_init_1096_){
_start:
{
lean_object* v_res_1097_; 
v_res_1097_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14(v_00_u03c3_1092_, v_00_u03b2_1093_, v_map_1094_, v_f_1095_, v_init_1096_);
lean_dec_ref(v_map_1094_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___redArg(lean_object* v_map_1098_, lean_object* v_f_1099_, lean_object* v_init_1100_){
_start:
{
lean_object* v___x_1101_; 
v___x_1101_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_1099_, v_map_1098_, v_init_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___redArg___boxed(lean_object* v_map_1102_, lean_object* v_f_1103_, lean_object* v_init_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___redArg(v_map_1102_, v_f_1103_, v_init_1104_);
lean_dec_ref(v_map_1102_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16(lean_object* v_00_u03c3_1106_, lean_object* v_00_u03b2_1107_, lean_object* v_map_1108_, lean_object* v_f_1109_, lean_object* v_init_1110_){
_start:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__3_spec__6___redArg(v_f_1109_, v_map_1108_, v_init_1110_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16___boxed(lean_object* v_00_u03c3_1112_, lean_object* v_00_u03b2_1113_, lean_object* v_map_1114_, lean_object* v_f_1115_, lean_object* v_init_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toList___at___00Lean_PersistentHashSet_toList___at___00Lean_Meta_Grind_mkNormSymTheorems_spec__7_spec__11_spec__14_spec__16(v_00_u03c3_1112_, v_00_u03b2_1113_, v_map_1114_, v_f_1115_, v_init_1116_);
lean_dec_ref(v_map_1114_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__0(lean_object* v_x_1118_, lean_object* v___y_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_, lean_object* v___y_1126_, lean_object* v___y_1127_, lean_object* v___y_1128_){
_start:
{
lean_object* v___x_1130_; 
lean_inc_ref(v___y_1119_);
v___x_1130_ = l_Lean_Meta_Sym_Simp_reduceControl(v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_, v___y_1126_, v___y_1127_, v___y_1128_);
if (lean_obj_tag(v___x_1130_) == 0)
{
lean_object* v_a_1131_; 
v_a_1131_ = lean_ctor_get(v___x_1130_, 0);
lean_inc(v_a_1131_);
if (lean_obj_tag(v_a_1131_) == 0)
{
uint8_t v_done_1132_; 
v_done_1132_ = lean_ctor_get_uint8(v_a_1131_, 0);
if (v_done_1132_ == 0)
{
uint8_t v_contextDependent_1133_; lean_object* v___x_1134_; 
lean_dec_ref_known(v___x_1130_, 1);
v_contextDependent_1133_ = lean_ctor_get_uint8(v_a_1131_, 1);
lean_dec_ref_known(v_a_1131_, 0);
v___x_1134_ = l_Lean_Meta_Sym_Simp_simpExistsPropDomain(v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_, v___y_1126_, v___y_1127_, v___y_1128_);
if (lean_obj_tag(v___x_1134_) == 0)
{
lean_object* v_a_1135_; uint8_t v___y_1137_; 
v_a_1135_ = lean_ctor_get(v___x_1134_, 0);
if (v_contextDependent_1133_ == 0)
{
return v___x_1134_;
}
else
{
if (lean_obj_tag(v_a_1135_) == 0)
{
uint8_t v_contextDependent_1147_; 
v_contextDependent_1147_ = lean_ctor_get_uint8(v_a_1135_, 1);
v___y_1137_ = v_contextDependent_1147_;
goto v___jp_1136_;
}
else
{
uint8_t v_contextDependent_1148_; 
v_contextDependent_1148_ = lean_ctor_get_uint8(v_a_1135_, sizeof(void*)*2 + 1);
v___y_1137_ = v_contextDependent_1148_;
goto v___jp_1136_;
}
}
v___jp_1136_:
{
if (v___y_1137_ == 0)
{
lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1145_; 
lean_inc(v_a_1135_);
v_isSharedCheck_1145_ = !lean_is_exclusive(v___x_1134_);
if (v_isSharedCheck_1145_ == 0)
{
lean_object* v_unused_1146_; 
v_unused_1146_ = lean_ctor_get(v___x_1134_, 0);
lean_dec(v_unused_1146_);
v___x_1139_ = v___x_1134_;
v_isShared_1140_ = v_isSharedCheck_1145_;
goto v_resetjp_1138_;
}
else
{
lean_dec(v___x_1134_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1145_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v___x_1141_; lean_object* v___x_1143_; 
v___x_1141_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1135_);
if (v_isShared_1140_ == 0)
{
lean_ctor_set(v___x_1139_, 0, v___x_1141_);
v___x_1143_ = v___x_1139_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v___x_1141_);
v___x_1143_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
return v___x_1143_;
}
}
}
else
{
return v___x_1134_;
}
}
}
else
{
return v___x_1134_;
}
}
else
{
lean_dec_ref_known(v_a_1131_, 0);
lean_dec_ref(v___y_1119_);
return v___x_1130_;
}
}
else
{
uint8_t v_done_1149_; 
v_done_1149_ = lean_ctor_get_uint8(v_a_1131_, sizeof(void*)*2);
if (v_done_1149_ == 0)
{
lean_object* v_e_x27_1150_; lean_object* v_proof_1151_; uint8_t v_contextDependent_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1202_; 
lean_dec_ref_known(v___x_1130_, 1);
v_e_x27_1150_ = lean_ctor_get(v_a_1131_, 0);
v_proof_1151_ = lean_ctor_get(v_a_1131_, 1);
v_contextDependent_1152_ = lean_ctor_get_uint8(v_a_1131_, sizeof(void*)*2 + 1);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_a_1131_);
if (v_isSharedCheck_1202_ == 0)
{
v___x_1154_ = v_a_1131_;
v_isShared_1155_ = v_isSharedCheck_1202_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_proof_1151_);
lean_inc(v_e_x27_1150_);
lean_dec(v_a_1131_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1202_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
lean_object* v___x_1156_; 
lean_inc_ref(v_e_x27_1150_);
v___x_1156_ = l_Lean_Meta_Sym_Simp_simpExistsPropDomain(v_e_x27_1150_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_, v___y_1126_, v___y_1127_, v___y_1128_);
if (lean_obj_tag(v___x_1156_) == 0)
{
lean_object* v_a_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1201_; 
v_a_1157_ = lean_ctor_get(v___x_1156_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1156_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1159_ = v___x_1156_;
v_isShared_1160_ = v_isSharedCheck_1201_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_a_1157_);
lean_dec(v___x_1156_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1201_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
if (lean_obj_tag(v_a_1157_) == 0)
{
uint8_t v_done_1161_; uint8_t v_contextDependent_1162_; uint8_t v___y_1164_; 
lean_dec_ref(v___y_1119_);
v_done_1161_ = lean_ctor_get_uint8(v_a_1157_, 0);
v_contextDependent_1162_ = lean_ctor_get_uint8(v_a_1157_, 1);
lean_dec_ref_known(v_a_1157_, 0);
if (v_contextDependent_1152_ == 0)
{
v___y_1164_ = v_contextDependent_1162_;
goto v___jp_1163_;
}
else
{
v___y_1164_ = v_contextDependent_1152_;
goto v___jp_1163_;
}
v___jp_1163_:
{
lean_object* v___x_1166_; 
if (v_isShared_1155_ == 0)
{
v___x_1166_ = v___x_1154_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_e_x27_1150_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_proof_1151_);
v___x_1166_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
lean_object* v___x_1168_; 
lean_ctor_set_uint8(v___x_1166_, sizeof(void*)*2, v_done_1161_);
lean_ctor_set_uint8(v___x_1166_, sizeof(void*)*2 + 1, v___y_1164_);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 0, v___x_1166_);
v___x_1168_ = v___x_1159_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1166_);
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
lean_object* v_e_x27_1171_; lean_object* v_proof_1172_; uint8_t v_done_1173_; uint8_t v_contextDependent_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1200_; 
lean_del_object(v___x_1159_);
lean_del_object(v___x_1154_);
v_e_x27_1171_ = lean_ctor_get(v_a_1157_, 0);
v_proof_1172_ = lean_ctor_get(v_a_1157_, 1);
v_done_1173_ = lean_ctor_get_uint8(v_a_1157_, sizeof(void*)*2);
v_contextDependent_1174_ = lean_ctor_get_uint8(v_a_1157_, sizeof(void*)*2 + 1);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_a_1157_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1176_ = v_a_1157_;
v_isShared_1177_ = v_isSharedCheck_1200_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_proof_1172_);
lean_inc(v_e_x27_1171_);
lean_dec(v_a_1157_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1200_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1178_; 
lean_inc_ref(v_e_x27_1171_);
v___x_1178_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1119_, v_e_x27_1150_, v_proof_1151_, v_e_x27_1171_, v_proof_1172_, v___y_1123_, v___y_1124_, v___y_1125_, v___y_1126_, v___y_1127_, v___y_1128_);
if (lean_obj_tag(v___x_1178_) == 0)
{
lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1191_; 
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1191_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1181_ = v___x_1178_;
v_isShared_1182_ = v_isSharedCheck_1191_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1178_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1191_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
uint8_t v___y_1184_; 
if (v_contextDependent_1152_ == 0)
{
v___y_1184_ = v_contextDependent_1174_;
goto v___jp_1183_;
}
else
{
v___y_1184_ = v_contextDependent_1152_;
goto v___jp_1183_;
}
v___jp_1183_:
{
lean_object* v___x_1186_; 
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 1, v_a_1179_);
v___x_1186_ = v___x_1176_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_e_x27_1171_);
lean_ctor_set(v_reuseFailAlloc_1190_, 1, v_a_1179_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*2, v_done_1173_);
v___x_1186_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
lean_object* v___x_1188_; 
lean_ctor_set_uint8(v___x_1186_, sizeof(void*)*2 + 1, v___y_1184_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1186_);
v___x_1188_ = v___x_1181_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1186_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
}
}
else
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
lean_del_object(v___x_1176_);
lean_dec_ref(v_e_x27_1171_);
v_a_1192_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_1178_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_1178_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1154_);
lean_dec_ref(v_proof_1151_);
lean_dec_ref(v_e_x27_1150_);
lean_dec_ref(v___y_1119_);
return v___x_1156_;
}
}
}
else
{
lean_dec_ref_known(v_a_1131_, 2);
lean_dec_ref(v___y_1119_);
return v___x_1130_;
}
}
}
else
{
lean_dec_ref(v___y_1119_);
return v___x_1130_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__0___boxed(lean_object* v_x_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_){
_start:
{
lean_object* v_res_1215_; 
v_res_1215_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__0(v_x_1203_, v___y_1204_, v___y_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_, v___y_1213_);
lean_dec(v___y_1213_);
lean_dec_ref(v___y_1212_);
lean_dec(v___y_1211_);
lean_dec_ref(v___y_1210_);
lean_dec(v___y_1209_);
lean_dec_ref(v___y_1208_);
lean_dec(v___y_1207_);
lean_dec_ref(v___y_1206_);
lean_dec(v___y_1205_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__1(lean_object* v___f_1216_, lean_object* v_x_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_){
_start:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1229_ = lean_box(0);
lean_inc_ref(v___y_1218_);
v___x_1230_ = l_Lean_Meta_Sym_Simp_reduceProj___redArg(v___y_1218_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_, v___y_1227_);
if (lean_obj_tag(v___x_1230_) == 0)
{
lean_object* v_a_1231_; 
v_a_1231_ = lean_ctor_get(v___x_1230_, 0);
lean_inc(v_a_1231_);
if (lean_obj_tag(v_a_1231_) == 0)
{
uint8_t v_done_1232_; 
v_done_1232_ = lean_ctor_get_uint8(v_a_1231_, 0);
if (v_done_1232_ == 0)
{
uint8_t v_contextDependent_1233_; lean_object* v___x_1234_; 
lean_dec_ref_known(v___x_1230_, 1);
v_contextDependent_1233_ = lean_ctor_get_uint8(v_a_1231_, 1);
lean_dec_ref_known(v_a_1231_, 0);
lean_inc(v___y_1227_);
lean_inc_ref(v___y_1226_);
lean_inc(v___y_1225_);
lean_inc_ref(v___y_1224_);
lean_inc(v___y_1223_);
lean_inc_ref(v___y_1222_);
lean_inc(v___y_1221_);
lean_inc_ref(v___y_1220_);
lean_inc(v___y_1219_);
v___x_1234_ = lean_apply_12(v___f_1216_, v___x_1229_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_, v___y_1227_, lean_box(0));
if (lean_obj_tag(v___x_1234_) == 0)
{
lean_object* v_a_1235_; uint8_t v___y_1237_; 
v_a_1235_ = lean_ctor_get(v___x_1234_, 0);
lean_inc(v_a_1235_);
if (v_contextDependent_1233_ == 0)
{
lean_dec(v_a_1235_);
return v___x_1234_;
}
else
{
if (lean_obj_tag(v_a_1235_) == 0)
{
uint8_t v_contextDependent_1247_; 
v_contextDependent_1247_ = lean_ctor_get_uint8(v_a_1235_, 1);
v___y_1237_ = v_contextDependent_1247_;
goto v___jp_1236_;
}
else
{
uint8_t v_contextDependent_1248_; 
v_contextDependent_1248_ = lean_ctor_get_uint8(v_a_1235_, sizeof(void*)*2 + 1);
v___y_1237_ = v_contextDependent_1248_;
goto v___jp_1236_;
}
}
v___jp_1236_:
{
if (v___y_1237_ == 0)
{
lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1245_; 
v_isSharedCheck_1245_ = !lean_is_exclusive(v___x_1234_);
if (v_isSharedCheck_1245_ == 0)
{
lean_object* v_unused_1246_; 
v_unused_1246_ = lean_ctor_get(v___x_1234_, 0);
lean_dec(v_unused_1246_);
v___x_1239_ = v___x_1234_;
v_isShared_1240_ = v_isSharedCheck_1245_;
goto v_resetjp_1238_;
}
else
{
lean_dec(v___x_1234_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1245_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
lean_object* v___x_1241_; lean_object* v___x_1243_; 
v___x_1241_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1235_);
if (v_isShared_1240_ == 0)
{
lean_ctor_set(v___x_1239_, 0, v___x_1241_);
v___x_1243_ = v___x_1239_;
goto v_reusejp_1242_;
}
else
{
lean_object* v_reuseFailAlloc_1244_; 
v_reuseFailAlloc_1244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1244_, 0, v___x_1241_);
v___x_1243_ = v_reuseFailAlloc_1244_;
goto v_reusejp_1242_;
}
v_reusejp_1242_:
{
return v___x_1243_;
}
}
}
else
{
lean_dec(v_a_1235_);
return v___x_1234_;
}
}
}
else
{
return v___x_1234_;
}
}
else
{
lean_dec_ref_known(v_a_1231_, 0);
lean_dec_ref(v___y_1218_);
lean_dec_ref(v___f_1216_);
return v___x_1230_;
}
}
else
{
uint8_t v_done_1249_; 
v_done_1249_ = lean_ctor_get_uint8(v_a_1231_, sizeof(void*)*2);
if (v_done_1249_ == 0)
{
lean_object* v_e_x27_1250_; lean_object* v_proof_1251_; uint8_t v_contextDependent_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1302_; 
lean_dec_ref_known(v___x_1230_, 1);
v_e_x27_1250_ = lean_ctor_get(v_a_1231_, 0);
v_proof_1251_ = lean_ctor_get(v_a_1231_, 1);
v_contextDependent_1252_ = lean_ctor_get_uint8(v_a_1231_, sizeof(void*)*2 + 1);
v_isSharedCheck_1302_ = !lean_is_exclusive(v_a_1231_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1254_ = v_a_1231_;
v_isShared_1255_ = v_isSharedCheck_1302_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_proof_1251_);
lean_inc(v_e_x27_1250_);
lean_dec(v_a_1231_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1302_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v___x_1256_; 
lean_inc(v___y_1227_);
lean_inc_ref(v___y_1226_);
lean_inc(v___y_1225_);
lean_inc_ref(v___y_1224_);
lean_inc(v___y_1223_);
lean_inc_ref(v___y_1222_);
lean_inc(v___y_1221_);
lean_inc_ref(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc_ref(v_e_x27_1250_);
v___x_1256_ = lean_apply_12(v___f_1216_, v___x_1229_, v_e_x27_1250_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_, v___y_1227_, lean_box(0));
if (lean_obj_tag(v___x_1256_) == 0)
{
lean_object* v_a_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1301_; 
v_a_1257_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1301_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1301_ == 0)
{
v___x_1259_ = v___x_1256_;
v_isShared_1260_ = v_isSharedCheck_1301_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_a_1257_);
lean_dec(v___x_1256_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1301_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
if (lean_obj_tag(v_a_1257_) == 0)
{
uint8_t v_done_1261_; uint8_t v_contextDependent_1262_; uint8_t v___y_1264_; 
lean_dec_ref(v___y_1218_);
v_done_1261_ = lean_ctor_get_uint8(v_a_1257_, 0);
v_contextDependent_1262_ = lean_ctor_get_uint8(v_a_1257_, 1);
lean_dec_ref_known(v_a_1257_, 0);
if (v_contextDependent_1252_ == 0)
{
v___y_1264_ = v_contextDependent_1262_;
goto v___jp_1263_;
}
else
{
v___y_1264_ = v_contextDependent_1252_;
goto v___jp_1263_;
}
v___jp_1263_:
{
lean_object* v___x_1266_; 
if (v_isShared_1255_ == 0)
{
v___x_1266_ = v___x_1254_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v_e_x27_1250_);
lean_ctor_set(v_reuseFailAlloc_1270_, 1, v_proof_1251_);
v___x_1266_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
lean_object* v___x_1268_; 
lean_ctor_set_uint8(v___x_1266_, sizeof(void*)*2, v_done_1261_);
lean_ctor_set_uint8(v___x_1266_, sizeof(void*)*2 + 1, v___y_1264_);
if (v_isShared_1260_ == 0)
{
lean_ctor_set(v___x_1259_, 0, v___x_1266_);
v___x_1268_ = v___x_1259_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v___x_1266_);
v___x_1268_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
return v___x_1268_;
}
}
}
}
else
{
lean_object* v_e_x27_1271_; lean_object* v_proof_1272_; uint8_t v_done_1273_; uint8_t v_contextDependent_1274_; lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1300_; 
lean_del_object(v___x_1259_);
lean_del_object(v___x_1254_);
v_e_x27_1271_ = lean_ctor_get(v_a_1257_, 0);
v_proof_1272_ = lean_ctor_get(v_a_1257_, 1);
v_done_1273_ = lean_ctor_get_uint8(v_a_1257_, sizeof(void*)*2);
v_contextDependent_1274_ = lean_ctor_get_uint8(v_a_1257_, sizeof(void*)*2 + 1);
v_isSharedCheck_1300_ = !lean_is_exclusive(v_a_1257_);
if (v_isSharedCheck_1300_ == 0)
{
v___x_1276_ = v_a_1257_;
v_isShared_1277_ = v_isSharedCheck_1300_;
goto v_resetjp_1275_;
}
else
{
lean_inc(v_proof_1272_);
lean_inc(v_e_x27_1271_);
lean_dec(v_a_1257_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1300_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
lean_object* v___x_1278_; 
lean_inc_ref(v_e_x27_1271_);
v___x_1278_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1218_, v_e_x27_1250_, v_proof_1251_, v_e_x27_1271_, v_proof_1272_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_, v___y_1227_);
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1291_; 
v_a_1279_ = lean_ctor_get(v___x_1278_, 0);
v_isSharedCheck_1291_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1291_ == 0)
{
v___x_1281_ = v___x_1278_;
v_isShared_1282_ = v_isSharedCheck_1291_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1278_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1291_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
uint8_t v___y_1284_; 
if (v_contextDependent_1252_ == 0)
{
v___y_1284_ = v_contextDependent_1274_;
goto v___jp_1283_;
}
else
{
v___y_1284_ = v_contextDependent_1252_;
goto v___jp_1283_;
}
v___jp_1283_:
{
lean_object* v___x_1286_; 
if (v_isShared_1277_ == 0)
{
lean_ctor_set(v___x_1276_, 1, v_a_1279_);
v___x_1286_ = v___x_1276_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_e_x27_1271_);
lean_ctor_set(v_reuseFailAlloc_1290_, 1, v_a_1279_);
lean_ctor_set_uint8(v_reuseFailAlloc_1290_, sizeof(void*)*2, v_done_1273_);
v___x_1286_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
lean_object* v___x_1288_; 
lean_ctor_set_uint8(v___x_1286_, sizeof(void*)*2 + 1, v___y_1284_);
if (v_isShared_1282_ == 0)
{
lean_ctor_set(v___x_1281_, 0, v___x_1286_);
v___x_1288_ = v___x_1281_;
goto v_reusejp_1287_;
}
else
{
lean_object* v_reuseFailAlloc_1289_; 
v_reuseFailAlloc_1289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1289_, 0, v___x_1286_);
v___x_1288_ = v_reuseFailAlloc_1289_;
goto v_reusejp_1287_;
}
v_reusejp_1287_:
{
return v___x_1288_;
}
}
}
}
}
else
{
lean_object* v_a_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1299_; 
lean_del_object(v___x_1276_);
lean_dec_ref(v_e_x27_1271_);
v_a_1292_ = lean_ctor_get(v___x_1278_, 0);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1294_ = v___x_1278_;
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_a_1292_);
lean_dec(v___x_1278_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1299_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1297_; 
if (v_isShared_1295_ == 0)
{
v___x_1297_ = v___x_1294_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v_a_1292_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1254_);
lean_dec_ref(v_proof_1251_);
lean_dec_ref(v_e_x27_1250_);
lean_dec_ref(v___y_1218_);
return v___x_1256_;
}
}
}
else
{
lean_dec_ref_known(v_a_1231_, 2);
lean_dec_ref(v___y_1218_);
lean_dec_ref(v___f_1216_);
return v___x_1230_;
}
}
}
else
{
lean_dec_ref(v___y_1218_);
lean_dec_ref(v___f_1216_);
return v___x_1230_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__1___boxed(lean_object* v___f_1303_, lean_object* v_x_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_){
_start:
{
lean_object* v_res_1316_; 
v_res_1316_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__1(v___f_1303_, v_x_1304_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_, v___y_1309_, v___y_1310_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_);
lean_dec(v___y_1314_);
lean_dec_ref(v___y_1313_);
lean_dec(v___y_1312_);
lean_dec_ref(v___y_1311_);
lean_dec(v___y_1310_);
lean_dec_ref(v___y_1309_);
lean_dec(v___y_1308_);
lean_dec_ref(v___y_1307_);
lean_dec(v___y_1306_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__2(lean_object* v___f_1317_, lean_object* v_x_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_){
_start:
{
lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1330_ = lean_box(0);
lean_inc_ref(v___y_1319_);
v___x_1331_ = l_Lean_Meta_Sym_Simp_beta___redArg(v___y_1319_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_);
if (lean_obj_tag(v___x_1331_) == 0)
{
lean_object* v_a_1332_; 
v_a_1332_ = lean_ctor_get(v___x_1331_, 0);
lean_inc(v_a_1332_);
if (lean_obj_tag(v_a_1332_) == 0)
{
uint8_t v_done_1333_; 
v_done_1333_ = lean_ctor_get_uint8(v_a_1332_, 0);
if (v_done_1333_ == 0)
{
uint8_t v_contextDependent_1334_; lean_object* v___x_1335_; 
lean_dec_ref_known(v___x_1331_, 1);
v_contextDependent_1334_ = lean_ctor_get_uint8(v_a_1332_, 1);
lean_dec_ref_known(v_a_1332_, 0);
lean_inc(v___y_1328_);
lean_inc_ref(v___y_1327_);
lean_inc(v___y_1326_);
lean_inc_ref(v___y_1325_);
lean_inc(v___y_1324_);
lean_inc_ref(v___y_1323_);
lean_inc(v___y_1322_);
lean_inc_ref(v___y_1321_);
lean_inc(v___y_1320_);
v___x_1335_ = lean_apply_12(v___f_1317_, v___x_1330_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_, lean_box(0));
if (lean_obj_tag(v___x_1335_) == 0)
{
lean_object* v_a_1336_; uint8_t v___y_1338_; 
v_a_1336_ = lean_ctor_get(v___x_1335_, 0);
lean_inc(v_a_1336_);
if (v_contextDependent_1334_ == 0)
{
lean_dec(v_a_1336_);
return v___x_1335_;
}
else
{
if (lean_obj_tag(v_a_1336_) == 0)
{
uint8_t v_contextDependent_1348_; 
v_contextDependent_1348_ = lean_ctor_get_uint8(v_a_1336_, 1);
v___y_1338_ = v_contextDependent_1348_;
goto v___jp_1337_;
}
else
{
uint8_t v_contextDependent_1349_; 
v_contextDependent_1349_ = lean_ctor_get_uint8(v_a_1336_, sizeof(void*)*2 + 1);
v___y_1338_ = v_contextDependent_1349_;
goto v___jp_1337_;
}
}
v___jp_1337_:
{
if (v___y_1338_ == 0)
{
lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1346_; 
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1335_);
if (v_isSharedCheck_1346_ == 0)
{
lean_object* v_unused_1347_; 
v_unused_1347_ = lean_ctor_get(v___x_1335_, 0);
lean_dec(v_unused_1347_);
v___x_1340_ = v___x_1335_;
v_isShared_1341_ = v_isSharedCheck_1346_;
goto v_resetjp_1339_;
}
else
{
lean_dec(v___x_1335_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1346_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1342_; lean_object* v___x_1344_; 
v___x_1342_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1336_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 0, v___x_1342_);
v___x_1344_ = v___x_1340_;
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
else
{
lean_dec(v_a_1336_);
return v___x_1335_;
}
}
}
else
{
return v___x_1335_;
}
}
else
{
lean_dec_ref_known(v_a_1332_, 0);
lean_dec_ref(v___y_1319_);
lean_dec_ref(v___f_1317_);
return v___x_1331_;
}
}
else
{
uint8_t v_done_1350_; 
v_done_1350_ = lean_ctor_get_uint8(v_a_1332_, sizeof(void*)*2);
if (v_done_1350_ == 0)
{
lean_object* v_e_x27_1351_; lean_object* v_proof_1352_; uint8_t v_contextDependent_1353_; lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1403_; 
lean_dec_ref_known(v___x_1331_, 1);
v_e_x27_1351_ = lean_ctor_get(v_a_1332_, 0);
v_proof_1352_ = lean_ctor_get(v_a_1332_, 1);
v_contextDependent_1353_ = lean_ctor_get_uint8(v_a_1332_, sizeof(void*)*2 + 1);
v_isSharedCheck_1403_ = !lean_is_exclusive(v_a_1332_);
if (v_isSharedCheck_1403_ == 0)
{
v___x_1355_ = v_a_1332_;
v_isShared_1356_ = v_isSharedCheck_1403_;
goto v_resetjp_1354_;
}
else
{
lean_inc(v_proof_1352_);
lean_inc(v_e_x27_1351_);
lean_dec(v_a_1332_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1403_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1357_; 
lean_inc(v___y_1328_);
lean_inc_ref(v___y_1327_);
lean_inc(v___y_1326_);
lean_inc_ref(v___y_1325_);
lean_inc(v___y_1324_);
lean_inc_ref(v___y_1323_);
lean_inc(v___y_1322_);
lean_inc_ref(v___y_1321_);
lean_inc(v___y_1320_);
lean_inc_ref(v_e_x27_1351_);
v___x_1357_ = lean_apply_12(v___f_1317_, v___x_1330_, v_e_x27_1351_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_, lean_box(0));
if (lean_obj_tag(v___x_1357_) == 0)
{
lean_object* v_a_1358_; lean_object* v___x_1360_; uint8_t v_isShared_1361_; uint8_t v_isSharedCheck_1402_; 
v_a_1358_ = lean_ctor_get(v___x_1357_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1357_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1360_ = v___x_1357_;
v_isShared_1361_ = v_isSharedCheck_1402_;
goto v_resetjp_1359_;
}
else
{
lean_inc(v_a_1358_);
lean_dec(v___x_1357_);
v___x_1360_ = lean_box(0);
v_isShared_1361_ = v_isSharedCheck_1402_;
goto v_resetjp_1359_;
}
v_resetjp_1359_:
{
if (lean_obj_tag(v_a_1358_) == 0)
{
uint8_t v_done_1362_; uint8_t v_contextDependent_1363_; uint8_t v___y_1365_; 
lean_dec_ref(v___y_1319_);
v_done_1362_ = lean_ctor_get_uint8(v_a_1358_, 0);
v_contextDependent_1363_ = lean_ctor_get_uint8(v_a_1358_, 1);
lean_dec_ref_known(v_a_1358_, 0);
if (v_contextDependent_1353_ == 0)
{
v___y_1365_ = v_contextDependent_1363_;
goto v___jp_1364_;
}
else
{
v___y_1365_ = v_contextDependent_1353_;
goto v___jp_1364_;
}
v___jp_1364_:
{
lean_object* v___x_1367_; 
if (v_isShared_1356_ == 0)
{
v___x_1367_ = v___x_1355_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v_e_x27_1351_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v_proof_1352_);
v___x_1367_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1369_; 
lean_ctor_set_uint8(v___x_1367_, sizeof(void*)*2, v_done_1362_);
lean_ctor_set_uint8(v___x_1367_, sizeof(void*)*2 + 1, v___y_1365_);
if (v_isShared_1361_ == 0)
{
lean_ctor_set(v___x_1360_, 0, v___x_1367_);
v___x_1369_ = v___x_1360_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v___x_1367_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
else
{
lean_object* v_e_x27_1372_; lean_object* v_proof_1373_; uint8_t v_done_1374_; uint8_t v_contextDependent_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1401_; 
lean_del_object(v___x_1360_);
lean_del_object(v___x_1355_);
v_e_x27_1372_ = lean_ctor_get(v_a_1358_, 0);
v_proof_1373_ = lean_ctor_get(v_a_1358_, 1);
v_done_1374_ = lean_ctor_get_uint8(v_a_1358_, sizeof(void*)*2);
v_contextDependent_1375_ = lean_ctor_get_uint8(v_a_1358_, sizeof(void*)*2 + 1);
v_isSharedCheck_1401_ = !lean_is_exclusive(v_a_1358_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1377_ = v_a_1358_;
v_isShared_1378_ = v_isSharedCheck_1401_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_proof_1373_);
lean_inc(v_e_x27_1372_);
lean_dec(v_a_1358_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1401_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1379_; 
lean_inc_ref(v_e_x27_1372_);
v___x_1379_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1319_, v_e_x27_1351_, v_proof_1352_, v_e_x27_1372_, v_proof_1373_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v_a_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1392_; 
v_a_1380_ = lean_ctor_get(v___x_1379_, 0);
v_isSharedCheck_1392_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1392_ == 0)
{
v___x_1382_ = v___x_1379_;
v_isShared_1383_ = v_isSharedCheck_1392_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_a_1380_);
lean_dec(v___x_1379_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1392_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
uint8_t v___y_1385_; 
if (v_contextDependent_1353_ == 0)
{
v___y_1385_ = v_contextDependent_1375_;
goto v___jp_1384_;
}
else
{
v___y_1385_ = v_contextDependent_1353_;
goto v___jp_1384_;
}
v___jp_1384_:
{
lean_object* v___x_1387_; 
if (v_isShared_1378_ == 0)
{
lean_ctor_set(v___x_1377_, 1, v_a_1380_);
v___x_1387_ = v___x_1377_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v_e_x27_1372_);
lean_ctor_set(v_reuseFailAlloc_1391_, 1, v_a_1380_);
lean_ctor_set_uint8(v_reuseFailAlloc_1391_, sizeof(void*)*2, v_done_1374_);
v___x_1387_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
lean_object* v___x_1389_; 
lean_ctor_set_uint8(v___x_1387_, sizeof(void*)*2 + 1, v___y_1385_);
if (v_isShared_1383_ == 0)
{
lean_ctor_set(v___x_1382_, 0, v___x_1387_);
v___x_1389_ = v___x_1382_;
goto v_reusejp_1388_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v___x_1387_);
v___x_1389_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1388_;
}
v_reusejp_1388_:
{
return v___x_1389_;
}
}
}
}
}
else
{
lean_object* v_a_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1400_; 
lean_del_object(v___x_1377_);
lean_dec_ref(v_e_x27_1372_);
v_a_1393_ = lean_ctor_get(v___x_1379_, 0);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___x_1379_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1395_ = v___x_1379_;
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_a_1393_);
lean_dec(v___x_1379_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
lean_object* v___x_1398_; 
if (v_isShared_1396_ == 0)
{
v___x_1398_ = v___x_1395_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_a_1393_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1355_);
lean_dec_ref(v_proof_1352_);
lean_dec_ref(v_e_x27_1351_);
lean_dec_ref(v___y_1319_);
return v___x_1357_;
}
}
}
else
{
lean_dec_ref_known(v_a_1332_, 2);
lean_dec_ref(v___y_1319_);
lean_dec_ref(v___f_1317_);
return v___x_1331_;
}
}
}
else
{
lean_dec_ref(v___y_1319_);
lean_dec_ref(v___f_1317_);
return v___x_1331_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__2___boxed(lean_object* v___f_1404_, lean_object* v_x_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_){
_start:
{
lean_object* v_res_1417_; 
v_res_1417_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__2(v___f_1404_, v_x_1405_, v___y_1406_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_);
lean_dec(v___y_1415_);
lean_dec_ref(v___y_1414_);
lean_dec(v___y_1413_);
lean_dec_ref(v___y_1412_);
lean_dec(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
lean_dec(v___y_1407_);
return v_res_1417_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__3(lean_object* v___f_1418_, lean_object* v_x_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_){
_start:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; 
v___x_1431_ = lean_box(0);
lean_inc_ref(v___y_1420_);
v___x_1432_ = l_Lean_Meta_Grind_NormSym_simpMatchDiscrsOnly(v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_);
if (lean_obj_tag(v___x_1432_) == 0)
{
lean_object* v_a_1433_; 
v_a_1433_ = lean_ctor_get(v___x_1432_, 0);
lean_inc(v_a_1433_);
if (lean_obj_tag(v_a_1433_) == 0)
{
uint8_t v_done_1434_; 
v_done_1434_ = lean_ctor_get_uint8(v_a_1433_, 0);
if (v_done_1434_ == 0)
{
uint8_t v_contextDependent_1435_; lean_object* v___x_1436_; 
lean_dec_ref_known(v___x_1432_, 1);
v_contextDependent_1435_ = lean_ctor_get_uint8(v_a_1433_, 1);
lean_dec_ref_known(v_a_1433_, 0);
lean_inc(v___y_1429_);
lean_inc_ref(v___y_1428_);
lean_inc(v___y_1427_);
lean_inc_ref(v___y_1426_);
lean_inc(v___y_1425_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc_ref(v___y_1422_);
lean_inc(v___y_1421_);
v___x_1436_ = lean_apply_12(v___f_1418_, v___x_1431_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_, lean_box(0));
if (lean_obj_tag(v___x_1436_) == 0)
{
lean_object* v_a_1437_; uint8_t v___y_1439_; 
v_a_1437_ = lean_ctor_get(v___x_1436_, 0);
lean_inc(v_a_1437_);
if (v_contextDependent_1435_ == 0)
{
lean_dec(v_a_1437_);
return v___x_1436_;
}
else
{
if (lean_obj_tag(v_a_1437_) == 0)
{
uint8_t v_contextDependent_1449_; 
v_contextDependent_1449_ = lean_ctor_get_uint8(v_a_1437_, 1);
v___y_1439_ = v_contextDependent_1449_;
goto v___jp_1438_;
}
else
{
uint8_t v_contextDependent_1450_; 
v_contextDependent_1450_ = lean_ctor_get_uint8(v_a_1437_, sizeof(void*)*2 + 1);
v___y_1439_ = v_contextDependent_1450_;
goto v___jp_1438_;
}
}
v___jp_1438_:
{
if (v___y_1439_ == 0)
{
lean_object* v___x_1441_; uint8_t v_isShared_1442_; uint8_t v_isSharedCheck_1447_; 
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1436_);
if (v_isSharedCheck_1447_ == 0)
{
lean_object* v_unused_1448_; 
v_unused_1448_ = lean_ctor_get(v___x_1436_, 0);
lean_dec(v_unused_1448_);
v___x_1441_ = v___x_1436_;
v_isShared_1442_ = v_isSharedCheck_1447_;
goto v_resetjp_1440_;
}
else
{
lean_dec(v___x_1436_);
v___x_1441_ = lean_box(0);
v_isShared_1442_ = v_isSharedCheck_1447_;
goto v_resetjp_1440_;
}
v_resetjp_1440_:
{
lean_object* v___x_1443_; lean_object* v___x_1445_; 
v___x_1443_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1437_);
if (v_isShared_1442_ == 0)
{
lean_ctor_set(v___x_1441_, 0, v___x_1443_);
v___x_1445_ = v___x_1441_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v___x_1443_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
else
{
lean_dec(v_a_1437_);
return v___x_1436_;
}
}
}
else
{
return v___x_1436_;
}
}
else
{
lean_dec_ref_known(v_a_1433_, 0);
lean_dec_ref(v___y_1420_);
lean_dec_ref(v___f_1418_);
return v___x_1432_;
}
}
else
{
uint8_t v_done_1451_; 
v_done_1451_ = lean_ctor_get_uint8(v_a_1433_, sizeof(void*)*2);
if (v_done_1451_ == 0)
{
lean_object* v_e_x27_1452_; lean_object* v_proof_1453_; uint8_t v_contextDependent_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1504_; 
lean_dec_ref_known(v___x_1432_, 1);
v_e_x27_1452_ = lean_ctor_get(v_a_1433_, 0);
v_proof_1453_ = lean_ctor_get(v_a_1433_, 1);
v_contextDependent_1454_ = lean_ctor_get_uint8(v_a_1433_, sizeof(void*)*2 + 1);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_a_1433_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1456_ = v_a_1433_;
v_isShared_1457_ = v_isSharedCheck_1504_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_proof_1453_);
lean_inc(v_e_x27_1452_);
lean_dec(v_a_1433_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1504_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
lean_object* v___x_1458_; 
lean_inc(v___y_1429_);
lean_inc_ref(v___y_1428_);
lean_inc(v___y_1427_);
lean_inc_ref(v___y_1426_);
lean_inc(v___y_1425_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc_ref(v___y_1422_);
lean_inc(v___y_1421_);
lean_inc_ref(v_e_x27_1452_);
v___x_1458_ = lean_apply_12(v___f_1418_, v___x_1431_, v_e_x27_1452_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_, lean_box(0));
if (lean_obj_tag(v___x_1458_) == 0)
{
lean_object* v_a_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1503_; 
v_a_1459_ = lean_ctor_get(v___x_1458_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1461_ = v___x_1458_;
v_isShared_1462_ = v_isSharedCheck_1503_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_a_1459_);
lean_dec(v___x_1458_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1503_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
if (lean_obj_tag(v_a_1459_) == 0)
{
uint8_t v_done_1463_; uint8_t v_contextDependent_1464_; uint8_t v___y_1466_; 
lean_dec_ref(v___y_1420_);
v_done_1463_ = lean_ctor_get_uint8(v_a_1459_, 0);
v_contextDependent_1464_ = lean_ctor_get_uint8(v_a_1459_, 1);
lean_dec_ref_known(v_a_1459_, 0);
if (v_contextDependent_1454_ == 0)
{
v___y_1466_ = v_contextDependent_1464_;
goto v___jp_1465_;
}
else
{
v___y_1466_ = v_contextDependent_1454_;
goto v___jp_1465_;
}
v___jp_1465_:
{
lean_object* v___x_1468_; 
if (v_isShared_1457_ == 0)
{
v___x_1468_ = v___x_1456_;
goto v_reusejp_1467_;
}
else
{
lean_object* v_reuseFailAlloc_1472_; 
v_reuseFailAlloc_1472_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1472_, 0, v_e_x27_1452_);
lean_ctor_set(v_reuseFailAlloc_1472_, 1, v_proof_1453_);
v___x_1468_ = v_reuseFailAlloc_1472_;
goto v_reusejp_1467_;
}
v_reusejp_1467_:
{
lean_object* v___x_1470_; 
lean_ctor_set_uint8(v___x_1468_, sizeof(void*)*2, v_done_1463_);
lean_ctor_set_uint8(v___x_1468_, sizeof(void*)*2 + 1, v___y_1466_);
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 0, v___x_1468_);
v___x_1470_ = v___x_1461_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v___x_1468_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
}
}
else
{
lean_object* v_e_x27_1473_; lean_object* v_proof_1474_; uint8_t v_done_1475_; uint8_t v_contextDependent_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1502_; 
lean_del_object(v___x_1461_);
lean_del_object(v___x_1456_);
v_e_x27_1473_ = lean_ctor_get(v_a_1459_, 0);
v_proof_1474_ = lean_ctor_get(v_a_1459_, 1);
v_done_1475_ = lean_ctor_get_uint8(v_a_1459_, sizeof(void*)*2);
v_contextDependent_1476_ = lean_ctor_get_uint8(v_a_1459_, sizeof(void*)*2 + 1);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_a_1459_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1478_ = v_a_1459_;
v_isShared_1479_ = v_isSharedCheck_1502_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_proof_1474_);
lean_inc(v_e_x27_1473_);
lean_dec(v_a_1459_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1502_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1480_; 
lean_inc_ref(v_e_x27_1473_);
v___x_1480_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1420_, v_e_x27_1452_, v_proof_1453_, v_e_x27_1473_, v_proof_1474_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_, v___y_1429_);
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1493_; 
v_a_1481_ = lean_ctor_get(v___x_1480_, 0);
v_isSharedCheck_1493_ = !lean_is_exclusive(v___x_1480_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1483_ = v___x_1480_;
v_isShared_1484_ = v_isSharedCheck_1493_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1480_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1493_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
uint8_t v___y_1486_; 
if (v_contextDependent_1454_ == 0)
{
v___y_1486_ = v_contextDependent_1476_;
goto v___jp_1485_;
}
else
{
v___y_1486_ = v_contextDependent_1454_;
goto v___jp_1485_;
}
v___jp_1485_:
{
lean_object* v___x_1488_; 
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 1, v_a_1481_);
v___x_1488_ = v___x_1478_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_e_x27_1473_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v_a_1481_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*2, v_done_1475_);
v___x_1488_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
lean_object* v___x_1490_; 
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*2 + 1, v___y_1486_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 0, v___x_1488_);
v___x_1490_ = v___x_1483_;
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
lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1501_; 
lean_del_object(v___x_1478_);
lean_dec_ref(v_e_x27_1473_);
v_a_1494_ = lean_ctor_get(v___x_1480_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1480_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1496_ = v___x_1480_;
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1480_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1494_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1456_);
lean_dec_ref(v_proof_1453_);
lean_dec_ref(v_e_x27_1452_);
lean_dec_ref(v___y_1420_);
return v___x_1458_;
}
}
}
else
{
lean_dec_ref_known(v_a_1433_, 2);
lean_dec_ref(v___y_1420_);
lean_dec_ref(v___f_1418_);
return v___x_1432_;
}
}
}
else
{
lean_dec_ref(v___y_1420_);
lean_dec_ref(v___f_1418_);
return v___x_1432_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__3___boxed(lean_object* v___f_1505_, lean_object* v_x_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_, lean_object* v___y_1514_, lean_object* v___y_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_){
_start:
{
lean_object* v_res_1518_; 
v_res_1518_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__3(v___f_1505_, v_x_1506_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_, v___y_1514_, v___y_1515_, v___y_1516_);
lean_dec(v___y_1516_);
lean_dec_ref(v___y_1515_);
lean_dec(v___y_1514_);
lean_dec_ref(v___y_1513_);
lean_dec(v___y_1512_);
lean_dec_ref(v___y_1511_);
lean_dec(v___y_1510_);
lean_dec_ref(v___y_1509_);
lean_dec(v___y_1508_);
return v_res_1518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__4(lean_object* v___f_1519_, lean_object* v_x_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_){
_start:
{
lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = lean_box(0);
lean_inc_ref(v___y_1521_);
v___x_1533_ = l_Lean_Meta_Grind_NormSym_preMatchCond___redArg(v___y_1521_);
if (lean_obj_tag(v___x_1533_) == 0)
{
lean_object* v_a_1534_; 
v_a_1534_ = lean_ctor_get(v___x_1533_, 0);
lean_inc(v_a_1534_);
if (lean_obj_tag(v_a_1534_) == 0)
{
uint8_t v_done_1535_; 
v_done_1535_ = lean_ctor_get_uint8(v_a_1534_, 0);
if (v_done_1535_ == 0)
{
uint8_t v_contextDependent_1536_; lean_object* v___x_1537_; 
lean_dec_ref_known(v___x_1533_, 1);
v_contextDependent_1536_ = lean_ctor_get_uint8(v_a_1534_, 1);
lean_dec_ref_known(v_a_1534_, 0);
lean_inc(v___y_1530_);
lean_inc_ref(v___y_1529_);
lean_inc(v___y_1528_);
lean_inc_ref(v___y_1527_);
lean_inc(v___y_1526_);
lean_inc_ref(v___y_1525_);
lean_inc(v___y_1524_);
lean_inc_ref(v___y_1523_);
lean_inc(v___y_1522_);
v___x_1537_ = lean_apply_12(v___f_1519_, v___x_1532_, v___y_1521_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_, lean_box(0));
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_object* v_a_1538_; uint8_t v___y_1540_; 
v_a_1538_ = lean_ctor_get(v___x_1537_, 0);
lean_inc(v_a_1538_);
if (v_contextDependent_1536_ == 0)
{
lean_dec(v_a_1538_);
return v___x_1537_;
}
else
{
if (lean_obj_tag(v_a_1538_) == 0)
{
uint8_t v_contextDependent_1550_; 
v_contextDependent_1550_ = lean_ctor_get_uint8(v_a_1538_, 1);
v___y_1540_ = v_contextDependent_1550_;
goto v___jp_1539_;
}
else
{
uint8_t v_contextDependent_1551_; 
v_contextDependent_1551_ = lean_ctor_get_uint8(v_a_1538_, sizeof(void*)*2 + 1);
v___y_1540_ = v_contextDependent_1551_;
goto v___jp_1539_;
}
}
v___jp_1539_:
{
if (v___y_1540_ == 0)
{
lean_object* v___x_1542_; uint8_t v_isShared_1543_; uint8_t v_isSharedCheck_1548_; 
v_isSharedCheck_1548_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1548_ == 0)
{
lean_object* v_unused_1549_; 
v_unused_1549_ = lean_ctor_get(v___x_1537_, 0);
lean_dec(v_unused_1549_);
v___x_1542_ = v___x_1537_;
v_isShared_1543_ = v_isSharedCheck_1548_;
goto v_resetjp_1541_;
}
else
{
lean_dec(v___x_1537_);
v___x_1542_ = lean_box(0);
v_isShared_1543_ = v_isSharedCheck_1548_;
goto v_resetjp_1541_;
}
v_resetjp_1541_:
{
lean_object* v___x_1544_; lean_object* v___x_1546_; 
v___x_1544_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1538_);
if (v_isShared_1543_ == 0)
{
lean_ctor_set(v___x_1542_, 0, v___x_1544_);
v___x_1546_ = v___x_1542_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1544_);
v___x_1546_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
return v___x_1546_;
}
}
}
else
{
lean_dec(v_a_1538_);
return v___x_1537_;
}
}
}
else
{
return v___x_1537_;
}
}
else
{
lean_dec_ref_known(v_a_1534_, 0);
lean_dec_ref(v___y_1521_);
lean_dec_ref(v___f_1519_);
return v___x_1533_;
}
}
else
{
uint8_t v_done_1552_; 
v_done_1552_ = lean_ctor_get_uint8(v_a_1534_, sizeof(void*)*2);
if (v_done_1552_ == 0)
{
lean_object* v_e_x27_1553_; lean_object* v_proof_1554_; uint8_t v_contextDependent_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1605_; 
lean_dec_ref_known(v___x_1533_, 1);
v_e_x27_1553_ = lean_ctor_get(v_a_1534_, 0);
v_proof_1554_ = lean_ctor_get(v_a_1534_, 1);
v_contextDependent_1555_ = lean_ctor_get_uint8(v_a_1534_, sizeof(void*)*2 + 1);
v_isSharedCheck_1605_ = !lean_is_exclusive(v_a_1534_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1557_ = v_a_1534_;
v_isShared_1558_ = v_isSharedCheck_1605_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_proof_1554_);
lean_inc(v_e_x27_1553_);
lean_dec(v_a_1534_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1605_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1559_; 
lean_inc(v___y_1530_);
lean_inc_ref(v___y_1529_);
lean_inc(v___y_1528_);
lean_inc_ref(v___y_1527_);
lean_inc(v___y_1526_);
lean_inc_ref(v___y_1525_);
lean_inc(v___y_1524_);
lean_inc_ref(v___y_1523_);
lean_inc(v___y_1522_);
lean_inc_ref(v_e_x27_1553_);
v___x_1559_ = lean_apply_12(v___f_1519_, v___x_1532_, v_e_x27_1553_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_, lean_box(0));
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1604_; 
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1604_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1604_ == 0)
{
v___x_1562_ = v___x_1559_;
v_isShared_1563_ = v_isSharedCheck_1604_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v___x_1559_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1604_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
if (lean_obj_tag(v_a_1560_) == 0)
{
uint8_t v_done_1564_; uint8_t v_contextDependent_1565_; uint8_t v___y_1567_; 
lean_dec_ref(v___y_1521_);
v_done_1564_ = lean_ctor_get_uint8(v_a_1560_, 0);
v_contextDependent_1565_ = lean_ctor_get_uint8(v_a_1560_, 1);
lean_dec_ref_known(v_a_1560_, 0);
if (v_contextDependent_1555_ == 0)
{
v___y_1567_ = v_contextDependent_1565_;
goto v___jp_1566_;
}
else
{
v___y_1567_ = v_contextDependent_1555_;
goto v___jp_1566_;
}
v___jp_1566_:
{
lean_object* v___x_1569_; 
if (v_isShared_1558_ == 0)
{
v___x_1569_ = v___x_1557_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v_e_x27_1553_);
lean_ctor_set(v_reuseFailAlloc_1573_, 1, v_proof_1554_);
v___x_1569_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
lean_object* v___x_1571_; 
lean_ctor_set_uint8(v___x_1569_, sizeof(void*)*2, v_done_1564_);
lean_ctor_set_uint8(v___x_1569_, sizeof(void*)*2 + 1, v___y_1567_);
if (v_isShared_1563_ == 0)
{
lean_ctor_set(v___x_1562_, 0, v___x_1569_);
v___x_1571_ = v___x_1562_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v___x_1569_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
return v___x_1571_;
}
}
}
}
else
{
lean_object* v_e_x27_1574_; lean_object* v_proof_1575_; uint8_t v_done_1576_; uint8_t v_contextDependent_1577_; lean_object* v___x_1579_; uint8_t v_isShared_1580_; uint8_t v_isSharedCheck_1603_; 
lean_del_object(v___x_1562_);
lean_del_object(v___x_1557_);
v_e_x27_1574_ = lean_ctor_get(v_a_1560_, 0);
v_proof_1575_ = lean_ctor_get(v_a_1560_, 1);
v_done_1576_ = lean_ctor_get_uint8(v_a_1560_, sizeof(void*)*2);
v_contextDependent_1577_ = lean_ctor_get_uint8(v_a_1560_, sizeof(void*)*2 + 1);
v_isSharedCheck_1603_ = !lean_is_exclusive(v_a_1560_);
if (v_isSharedCheck_1603_ == 0)
{
v___x_1579_ = v_a_1560_;
v_isShared_1580_ = v_isSharedCheck_1603_;
goto v_resetjp_1578_;
}
else
{
lean_inc(v_proof_1575_);
lean_inc(v_e_x27_1574_);
lean_dec(v_a_1560_);
v___x_1579_ = lean_box(0);
v_isShared_1580_ = v_isSharedCheck_1603_;
goto v_resetjp_1578_;
}
v_resetjp_1578_:
{
lean_object* v___x_1581_; 
lean_inc_ref(v_e_x27_1574_);
v___x_1581_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1521_, v_e_x27_1553_, v_proof_1554_, v_e_x27_1574_, v_proof_1575_, v___y_1525_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_);
if (lean_obj_tag(v___x_1581_) == 0)
{
lean_object* v_a_1582_; lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1594_; 
v_a_1582_ = lean_ctor_get(v___x_1581_, 0);
v_isSharedCheck_1594_ = !lean_is_exclusive(v___x_1581_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1584_ = v___x_1581_;
v_isShared_1585_ = v_isSharedCheck_1594_;
goto v_resetjp_1583_;
}
else
{
lean_inc(v_a_1582_);
lean_dec(v___x_1581_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1594_;
goto v_resetjp_1583_;
}
v_resetjp_1583_:
{
uint8_t v___y_1587_; 
if (v_contextDependent_1555_ == 0)
{
v___y_1587_ = v_contextDependent_1577_;
goto v___jp_1586_;
}
else
{
v___y_1587_ = v_contextDependent_1555_;
goto v___jp_1586_;
}
v___jp_1586_:
{
lean_object* v___x_1589_; 
if (v_isShared_1580_ == 0)
{
lean_ctor_set(v___x_1579_, 1, v_a_1582_);
v___x_1589_ = v___x_1579_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v_e_x27_1574_);
lean_ctor_set(v_reuseFailAlloc_1593_, 1, v_a_1582_);
lean_ctor_set_uint8(v_reuseFailAlloc_1593_, sizeof(void*)*2, v_done_1576_);
v___x_1589_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
lean_object* v___x_1591_; 
lean_ctor_set_uint8(v___x_1589_, sizeof(void*)*2 + 1, v___y_1587_);
if (v_isShared_1585_ == 0)
{
lean_ctor_set(v___x_1584_, 0, v___x_1589_);
v___x_1591_ = v___x_1584_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1589_);
v___x_1591_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
return v___x_1591_;
}
}
}
}
}
else
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
lean_del_object(v___x_1579_);
lean_dec_ref(v_e_x27_1574_);
v_a_1595_ = lean_ctor_get(v___x_1581_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1581_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1581_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1581_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1600_; 
if (v_isShared_1598_ == 0)
{
v___x_1600_ = v___x_1597_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_a_1595_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1557_);
lean_dec_ref(v_proof_1554_);
lean_dec_ref(v_e_x27_1553_);
lean_dec_ref(v___y_1521_);
return v___x_1559_;
}
}
}
else
{
lean_dec_ref_known(v_a_1534_, 2);
lean_dec_ref(v___y_1521_);
lean_dec_ref(v___f_1519_);
return v___x_1533_;
}
}
}
else
{
lean_dec_ref(v___y_1521_);
lean_dec_ref(v___f_1519_);
return v___x_1533_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__4___boxed(lean_object* v___f_1606_, lean_object* v_x_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__4(v___f_1606_, v_x_1607_, v___y_1608_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_);
lean_dec(v___y_1617_);
lean_dec_ref(v___y_1616_);
lean_dec(v___y_1615_);
lean_dec_ref(v___y_1614_);
lean_dec(v___y_1613_);
lean_dec_ref(v___y_1612_);
lean_dec(v___y_1611_);
lean_dec_ref(v___y_1610_);
lean_dec(v___y_1609_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__5(lean_object* v_x_1620_, lean_object* v___y_1621_, lean_object* v___y_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_){
_start:
{
lean_object* v___x_1632_; 
lean_inc_ref(v___y_1621_);
v___x_1632_ = l_Lean_Meta_Grind_NormSym_simpForall(v___y_1621_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_);
if (lean_obj_tag(v___x_1632_) == 0)
{
lean_object* v_a_1633_; 
v_a_1633_ = lean_ctor_get(v___x_1632_, 0);
lean_inc(v_a_1633_);
if (lean_obj_tag(v_a_1633_) == 0)
{
uint8_t v_done_1634_; 
v_done_1634_ = lean_ctor_get_uint8(v_a_1633_, 0);
if (v_done_1634_ == 0)
{
uint8_t v_contextDependent_1635_; lean_object* v___x_1636_; 
lean_dec_ref_known(v___x_1632_, 1);
v_contextDependent_1635_ = lean_ctor_get_uint8(v_a_1633_, 1);
lean_dec_ref_known(v_a_1633_, 0);
v___x_1636_ = l_Lean_Meta_Grind_NormSym_simpExists(v___y_1621_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_);
if (lean_obj_tag(v___x_1636_) == 0)
{
lean_object* v_a_1637_; uint8_t v___y_1639_; 
v_a_1637_ = lean_ctor_get(v___x_1636_, 0);
if (v_contextDependent_1635_ == 0)
{
return v___x_1636_;
}
else
{
if (lean_obj_tag(v_a_1637_) == 0)
{
uint8_t v_contextDependent_1649_; 
v_contextDependent_1649_ = lean_ctor_get_uint8(v_a_1637_, 1);
v___y_1639_ = v_contextDependent_1649_;
goto v___jp_1638_;
}
else
{
uint8_t v_contextDependent_1650_; 
v_contextDependent_1650_ = lean_ctor_get_uint8(v_a_1637_, sizeof(void*)*2 + 1);
v___y_1639_ = v_contextDependent_1650_;
goto v___jp_1638_;
}
}
v___jp_1638_:
{
if (v___y_1639_ == 0)
{
lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1647_; 
lean_inc(v_a_1637_);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1636_);
if (v_isSharedCheck_1647_ == 0)
{
lean_object* v_unused_1648_; 
v_unused_1648_ = lean_ctor_get(v___x_1636_, 0);
lean_dec(v_unused_1648_);
v___x_1641_ = v___x_1636_;
v_isShared_1642_ = v_isSharedCheck_1647_;
goto v_resetjp_1640_;
}
else
{
lean_dec(v___x_1636_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1647_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1645_; 
v___x_1643_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1637_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1643_);
v___x_1645_ = v___x_1641_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1643_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
else
{
return v___x_1636_;
}
}
}
else
{
return v___x_1636_;
}
}
else
{
lean_dec_ref_known(v_a_1633_, 0);
lean_dec_ref(v___y_1621_);
return v___x_1632_;
}
}
else
{
uint8_t v_done_1651_; 
v_done_1651_ = lean_ctor_get_uint8(v_a_1633_, sizeof(void*)*2);
if (v_done_1651_ == 0)
{
lean_object* v_e_x27_1652_; lean_object* v_proof_1653_; uint8_t v_contextDependent_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1704_; 
lean_dec_ref_known(v___x_1632_, 1);
v_e_x27_1652_ = lean_ctor_get(v_a_1633_, 0);
v_proof_1653_ = lean_ctor_get(v_a_1633_, 1);
v_contextDependent_1654_ = lean_ctor_get_uint8(v_a_1633_, sizeof(void*)*2 + 1);
v_isSharedCheck_1704_ = !lean_is_exclusive(v_a_1633_);
if (v_isSharedCheck_1704_ == 0)
{
v___x_1656_ = v_a_1633_;
v_isShared_1657_ = v_isSharedCheck_1704_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_proof_1653_);
lean_inc(v_e_x27_1652_);
lean_dec(v_a_1633_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1704_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v___x_1658_; 
lean_inc_ref(v_e_x27_1652_);
v___x_1658_ = l_Lean_Meta_Grind_NormSym_simpExists(v_e_x27_1652_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_);
if (lean_obj_tag(v___x_1658_) == 0)
{
lean_object* v_a_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1703_; 
v_a_1659_ = lean_ctor_get(v___x_1658_, 0);
v_isSharedCheck_1703_ = !lean_is_exclusive(v___x_1658_);
if (v_isSharedCheck_1703_ == 0)
{
v___x_1661_ = v___x_1658_;
v_isShared_1662_ = v_isSharedCheck_1703_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_a_1659_);
lean_dec(v___x_1658_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1703_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
if (lean_obj_tag(v_a_1659_) == 0)
{
uint8_t v_done_1663_; uint8_t v_contextDependent_1664_; uint8_t v___y_1666_; 
lean_dec_ref(v___y_1621_);
v_done_1663_ = lean_ctor_get_uint8(v_a_1659_, 0);
v_contextDependent_1664_ = lean_ctor_get_uint8(v_a_1659_, 1);
lean_dec_ref_known(v_a_1659_, 0);
if (v_contextDependent_1654_ == 0)
{
v___y_1666_ = v_contextDependent_1664_;
goto v___jp_1665_;
}
else
{
v___y_1666_ = v_contextDependent_1654_;
goto v___jp_1665_;
}
v___jp_1665_:
{
lean_object* v___x_1668_; 
if (v_isShared_1657_ == 0)
{
v___x_1668_ = v___x_1656_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_e_x27_1652_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_proof_1653_);
v___x_1668_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
lean_object* v___x_1670_; 
lean_ctor_set_uint8(v___x_1668_, sizeof(void*)*2, v_done_1663_);
lean_ctor_set_uint8(v___x_1668_, sizeof(void*)*2 + 1, v___y_1666_);
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 0, v___x_1668_);
v___x_1670_ = v___x_1661_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
else
{
lean_object* v_e_x27_1673_; lean_object* v_proof_1674_; uint8_t v_done_1675_; uint8_t v_contextDependent_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1702_; 
lean_del_object(v___x_1661_);
lean_del_object(v___x_1656_);
v_e_x27_1673_ = lean_ctor_get(v_a_1659_, 0);
v_proof_1674_ = lean_ctor_get(v_a_1659_, 1);
v_done_1675_ = lean_ctor_get_uint8(v_a_1659_, sizeof(void*)*2);
v_contextDependent_1676_ = lean_ctor_get_uint8(v_a_1659_, sizeof(void*)*2 + 1);
v_isSharedCheck_1702_ = !lean_is_exclusive(v_a_1659_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1678_ = v_a_1659_;
v_isShared_1679_ = v_isSharedCheck_1702_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_proof_1674_);
lean_inc(v_e_x27_1673_);
lean_dec(v_a_1659_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1702_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1680_; 
lean_inc_ref(v_e_x27_1673_);
v___x_1680_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1621_, v_e_x27_1652_, v_proof_1653_, v_e_x27_1673_, v_proof_1674_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_);
if (lean_obj_tag(v___x_1680_) == 0)
{
lean_object* v_a_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1693_; 
v_a_1681_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1683_ = v___x_1680_;
v_isShared_1684_ = v_isSharedCheck_1693_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_a_1681_);
lean_dec(v___x_1680_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1693_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
uint8_t v___y_1686_; 
if (v_contextDependent_1654_ == 0)
{
v___y_1686_ = v_contextDependent_1676_;
goto v___jp_1685_;
}
else
{
v___y_1686_ = v_contextDependent_1654_;
goto v___jp_1685_;
}
v___jp_1685_:
{
lean_object* v___x_1688_; 
if (v_isShared_1679_ == 0)
{
lean_ctor_set(v___x_1678_, 1, v_a_1681_);
v___x_1688_ = v___x_1678_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_e_x27_1673_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v_a_1681_);
lean_ctor_set_uint8(v_reuseFailAlloc_1692_, sizeof(void*)*2, v_done_1675_);
v___x_1688_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
lean_object* v___x_1690_; 
lean_ctor_set_uint8(v___x_1688_, sizeof(void*)*2 + 1, v___y_1686_);
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 0, v___x_1688_);
v___x_1690_ = v___x_1683_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1688_);
v___x_1690_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
return v___x_1690_;
}
}
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
lean_del_object(v___x_1678_);
lean_dec_ref(v_e_x27_1673_);
v_a_1694_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1680_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1680_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1656_);
lean_dec_ref(v_proof_1653_);
lean_dec_ref(v_e_x27_1652_);
lean_dec_ref(v___y_1621_);
return v___x_1658_;
}
}
}
else
{
lean_dec_ref_known(v_a_1633_, 2);
lean_dec_ref(v___y_1621_);
return v___x_1632_;
}
}
}
else
{
lean_dec_ref(v___y_1621_);
return v___x_1632_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__5___boxed(lean_object* v_x_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_, lean_object* v___y_1716_){
_start:
{
lean_object* v_res_1717_; 
v_res_1717_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__5(v_x_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_, v___y_1710_, v___y_1711_, v___y_1712_, v___y_1713_, v___y_1714_, v___y_1715_);
lean_dec(v___y_1715_);
lean_dec_ref(v___y_1714_);
lean_dec(v___y_1713_);
lean_dec_ref(v___y_1712_);
lean_dec(v___y_1711_);
lean_dec_ref(v___y_1710_);
lean_dec(v___y_1709_);
lean_dec_ref(v___y_1708_);
lean_dec(v___y_1707_);
return v_res_1717_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__6(lean_object* v___f_1718_, lean_object* v_x_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_, lean_object* v___y_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_){
_start:
{
lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1731_ = lean_box(0);
lean_inc_ref(v___y_1720_);
v___x_1732_ = l_Lean_Meta_Grind_NormSym_reduceCtorEq(v___y_1720_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v_a_1733_; 
v_a_1733_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_a_1733_);
if (lean_obj_tag(v_a_1733_) == 0)
{
uint8_t v_done_1734_; 
v_done_1734_ = lean_ctor_get_uint8(v_a_1733_, 0);
if (v_done_1734_ == 0)
{
uint8_t v_contextDependent_1735_; lean_object* v___x_1736_; 
lean_dec_ref_known(v___x_1732_, 1);
v_contextDependent_1735_ = lean_ctor_get_uint8(v_a_1733_, 1);
lean_dec_ref_known(v_a_1733_, 0);
lean_inc(v___y_1729_);
lean_inc_ref(v___y_1728_);
lean_inc(v___y_1727_);
lean_inc_ref(v___y_1726_);
lean_inc(v___y_1725_);
lean_inc_ref(v___y_1724_);
lean_inc(v___y_1723_);
lean_inc_ref(v___y_1722_);
lean_inc(v___y_1721_);
v___x_1736_ = lean_apply_12(v___f_1718_, v___x_1731_, v___y_1720_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_, lean_box(0));
if (lean_obj_tag(v___x_1736_) == 0)
{
lean_object* v_a_1737_; uint8_t v___y_1739_; 
v_a_1737_ = lean_ctor_get(v___x_1736_, 0);
lean_inc(v_a_1737_);
if (v_contextDependent_1735_ == 0)
{
lean_dec(v_a_1737_);
return v___x_1736_;
}
else
{
if (lean_obj_tag(v_a_1737_) == 0)
{
uint8_t v_contextDependent_1749_; 
v_contextDependent_1749_ = lean_ctor_get_uint8(v_a_1737_, 1);
v___y_1739_ = v_contextDependent_1749_;
goto v___jp_1738_;
}
else
{
uint8_t v_contextDependent_1750_; 
v_contextDependent_1750_ = lean_ctor_get_uint8(v_a_1737_, sizeof(void*)*2 + 1);
v___y_1739_ = v_contextDependent_1750_;
goto v___jp_1738_;
}
}
v___jp_1738_:
{
if (v___y_1739_ == 0)
{
lean_object* v___x_1741_; uint8_t v_isShared_1742_; uint8_t v_isSharedCheck_1747_; 
v_isSharedCheck_1747_ = !lean_is_exclusive(v___x_1736_);
if (v_isSharedCheck_1747_ == 0)
{
lean_object* v_unused_1748_; 
v_unused_1748_ = lean_ctor_get(v___x_1736_, 0);
lean_dec(v_unused_1748_);
v___x_1741_ = v___x_1736_;
v_isShared_1742_ = v_isSharedCheck_1747_;
goto v_resetjp_1740_;
}
else
{
lean_dec(v___x_1736_);
v___x_1741_ = lean_box(0);
v_isShared_1742_ = v_isSharedCheck_1747_;
goto v_resetjp_1740_;
}
v_resetjp_1740_:
{
lean_object* v___x_1743_; lean_object* v___x_1745_; 
v___x_1743_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1737_);
if (v_isShared_1742_ == 0)
{
lean_ctor_set(v___x_1741_, 0, v___x_1743_);
v___x_1745_ = v___x_1741_;
goto v_reusejp_1744_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v___x_1743_);
v___x_1745_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1744_;
}
v_reusejp_1744_:
{
return v___x_1745_;
}
}
}
else
{
lean_dec(v_a_1737_);
return v___x_1736_;
}
}
}
else
{
return v___x_1736_;
}
}
else
{
lean_dec_ref_known(v_a_1733_, 0);
lean_dec_ref(v___y_1720_);
lean_dec_ref(v___f_1718_);
return v___x_1732_;
}
}
else
{
uint8_t v_done_1751_; 
v_done_1751_ = lean_ctor_get_uint8(v_a_1733_, sizeof(void*)*2);
if (v_done_1751_ == 0)
{
lean_object* v_e_x27_1752_; lean_object* v_proof_1753_; uint8_t v_contextDependent_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1804_; 
lean_dec_ref_known(v___x_1732_, 1);
v_e_x27_1752_ = lean_ctor_get(v_a_1733_, 0);
v_proof_1753_ = lean_ctor_get(v_a_1733_, 1);
v_contextDependent_1754_ = lean_ctor_get_uint8(v_a_1733_, sizeof(void*)*2 + 1);
v_isSharedCheck_1804_ = !lean_is_exclusive(v_a_1733_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1756_ = v_a_1733_;
v_isShared_1757_ = v_isSharedCheck_1804_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_proof_1753_);
lean_inc(v_e_x27_1752_);
lean_dec(v_a_1733_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1804_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1758_; 
lean_inc(v___y_1729_);
lean_inc_ref(v___y_1728_);
lean_inc(v___y_1727_);
lean_inc_ref(v___y_1726_);
lean_inc(v___y_1725_);
lean_inc_ref(v___y_1724_);
lean_inc(v___y_1723_);
lean_inc_ref(v___y_1722_);
lean_inc(v___y_1721_);
lean_inc_ref(v_e_x27_1752_);
v___x_1758_ = lean_apply_12(v___f_1718_, v___x_1731_, v_e_x27_1752_, v___y_1721_, v___y_1722_, v___y_1723_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_, lean_box(0));
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1803_; 
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1761_ = v___x_1758_;
v_isShared_1762_ = v_isSharedCheck_1803_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1758_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1803_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
if (lean_obj_tag(v_a_1759_) == 0)
{
uint8_t v_done_1763_; uint8_t v_contextDependent_1764_; uint8_t v___y_1766_; 
lean_dec_ref(v___y_1720_);
v_done_1763_ = lean_ctor_get_uint8(v_a_1759_, 0);
v_contextDependent_1764_ = lean_ctor_get_uint8(v_a_1759_, 1);
lean_dec_ref_known(v_a_1759_, 0);
if (v_contextDependent_1754_ == 0)
{
v___y_1766_ = v_contextDependent_1764_;
goto v___jp_1765_;
}
else
{
v___y_1766_ = v_contextDependent_1754_;
goto v___jp_1765_;
}
v___jp_1765_:
{
lean_object* v___x_1768_; 
if (v_isShared_1757_ == 0)
{
v___x_1768_ = v___x_1756_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1772_; 
v_reuseFailAlloc_1772_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1772_, 0, v_e_x27_1752_);
lean_ctor_set(v_reuseFailAlloc_1772_, 1, v_proof_1753_);
v___x_1768_ = v_reuseFailAlloc_1772_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1770_; 
lean_ctor_set_uint8(v___x_1768_, sizeof(void*)*2, v_done_1763_);
lean_ctor_set_uint8(v___x_1768_, sizeof(void*)*2 + 1, v___y_1766_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 0, v___x_1768_);
v___x_1770_ = v___x_1761_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v___x_1768_);
v___x_1770_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
return v___x_1770_;
}
}
}
}
else
{
lean_object* v_e_x27_1773_; lean_object* v_proof_1774_; uint8_t v_done_1775_; uint8_t v_contextDependent_1776_; lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1802_; 
lean_del_object(v___x_1761_);
lean_del_object(v___x_1756_);
v_e_x27_1773_ = lean_ctor_get(v_a_1759_, 0);
v_proof_1774_ = lean_ctor_get(v_a_1759_, 1);
v_done_1775_ = lean_ctor_get_uint8(v_a_1759_, sizeof(void*)*2);
v_contextDependent_1776_ = lean_ctor_get_uint8(v_a_1759_, sizeof(void*)*2 + 1);
v_isSharedCheck_1802_ = !lean_is_exclusive(v_a_1759_);
if (v_isSharedCheck_1802_ == 0)
{
v___x_1778_ = v_a_1759_;
v_isShared_1779_ = v_isSharedCheck_1802_;
goto v_resetjp_1777_;
}
else
{
lean_inc(v_proof_1774_);
lean_inc(v_e_x27_1773_);
lean_dec(v_a_1759_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1802_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
lean_object* v___x_1780_; 
lean_inc_ref(v_e_x27_1773_);
v___x_1780_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1720_, v_e_x27_1752_, v_proof_1753_, v_e_x27_1773_, v_proof_1774_, v___y_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_);
if (lean_obj_tag(v___x_1780_) == 0)
{
lean_object* v_a_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1793_; 
v_a_1781_ = lean_ctor_get(v___x_1780_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1780_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1783_ = v___x_1780_;
v_isShared_1784_ = v_isSharedCheck_1793_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_a_1781_);
lean_dec(v___x_1780_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1793_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
uint8_t v___y_1786_; 
if (v_contextDependent_1754_ == 0)
{
v___y_1786_ = v_contextDependent_1776_;
goto v___jp_1785_;
}
else
{
v___y_1786_ = v_contextDependent_1754_;
goto v___jp_1785_;
}
v___jp_1785_:
{
lean_object* v___x_1788_; 
if (v_isShared_1779_ == 0)
{
lean_ctor_set(v___x_1778_, 1, v_a_1781_);
v___x_1788_ = v___x_1778_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_e_x27_1773_);
lean_ctor_set(v_reuseFailAlloc_1792_, 1, v_a_1781_);
lean_ctor_set_uint8(v_reuseFailAlloc_1792_, sizeof(void*)*2, v_done_1775_);
v___x_1788_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
lean_object* v___x_1790_; 
lean_ctor_set_uint8(v___x_1788_, sizeof(void*)*2 + 1, v___y_1786_);
if (v_isShared_1784_ == 0)
{
lean_ctor_set(v___x_1783_, 0, v___x_1788_);
v___x_1790_ = v___x_1783_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v___x_1788_);
v___x_1790_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
return v___x_1790_;
}
}
}
}
}
else
{
lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1801_; 
lean_del_object(v___x_1778_);
lean_dec_ref(v_e_x27_1773_);
v_a_1794_ = lean_ctor_get(v___x_1780_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1780_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1796_ = v___x_1780_;
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_dec(v___x_1780_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v___x_1799_; 
if (v_isShared_1797_ == 0)
{
v___x_1799_ = v___x_1796_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1794_);
v___x_1799_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
return v___x_1799_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1756_);
lean_dec_ref(v_proof_1753_);
lean_dec_ref(v_e_x27_1752_);
lean_dec_ref(v___y_1720_);
return v___x_1758_;
}
}
}
else
{
lean_dec_ref_known(v_a_1733_, 2);
lean_dec_ref(v___y_1720_);
lean_dec_ref(v___f_1718_);
return v___x_1732_;
}
}
}
else
{
lean_dec_ref(v___y_1720_);
lean_dec_ref(v___f_1718_);
return v___x_1732_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__6___boxed(lean_object* v___f_1805_, lean_object* v_x_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_, lean_object* v___y_1817_){
_start:
{
lean_object* v_res_1818_; 
v_res_1818_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__6(v___f_1805_, v_x_1806_, v___y_1807_, v___y_1808_, v___y_1809_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_, v___y_1814_, v___y_1815_, v___y_1816_);
lean_dec(v___y_1816_);
lean_dec_ref(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
lean_dec(v___y_1812_);
lean_dec_ref(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec_ref(v___y_1809_);
lean_dec(v___y_1808_);
return v_res_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__7(lean_object* v___f_1819_, lean_object* v_x_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_){
_start:
{
lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1832_ = lean_box(0);
lean_inc_ref(v___y_1821_);
v___x_1833_ = l_Lean_Meta_Grind_NormSym_simpDIte(v___y_1821_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v_a_1834_; 
v_a_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_a_1834_);
if (lean_obj_tag(v_a_1834_) == 0)
{
uint8_t v_done_1835_; 
v_done_1835_ = lean_ctor_get_uint8(v_a_1834_, 0);
if (v_done_1835_ == 0)
{
uint8_t v_contextDependent_1836_; lean_object* v___x_1837_; 
lean_dec_ref_known(v___x_1833_, 1);
v_contextDependent_1836_ = lean_ctor_get_uint8(v_a_1834_, 1);
lean_dec_ref_known(v_a_1834_, 0);
lean_inc(v___y_1830_);
lean_inc_ref(v___y_1829_);
lean_inc(v___y_1828_);
lean_inc_ref(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc_ref(v___y_1825_);
lean_inc(v___y_1824_);
lean_inc_ref(v___y_1823_);
lean_inc(v___y_1822_);
v___x_1837_ = lean_apply_12(v___f_1819_, v___x_1832_, v___y_1821_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_, lean_box(0));
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v_a_1838_; uint8_t v___y_1840_; 
v_a_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_a_1838_);
if (v_contextDependent_1836_ == 0)
{
lean_dec(v_a_1838_);
return v___x_1837_;
}
else
{
if (lean_obj_tag(v_a_1838_) == 0)
{
uint8_t v_contextDependent_1850_; 
v_contextDependent_1850_ = lean_ctor_get_uint8(v_a_1838_, 1);
v___y_1840_ = v_contextDependent_1850_;
goto v___jp_1839_;
}
else
{
uint8_t v_contextDependent_1851_; 
v_contextDependent_1851_ = lean_ctor_get_uint8(v_a_1838_, sizeof(void*)*2 + 1);
v___y_1840_ = v_contextDependent_1851_;
goto v___jp_1839_;
}
}
v___jp_1839_:
{
if (v___y_1840_ == 0)
{
lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1848_; 
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1848_ == 0)
{
lean_object* v_unused_1849_; 
v_unused_1849_ = lean_ctor_get(v___x_1837_, 0);
lean_dec(v_unused_1849_);
v___x_1842_ = v___x_1837_;
v_isShared_1843_ = v_isSharedCheck_1848_;
goto v_resetjp_1841_;
}
else
{
lean_dec(v___x_1837_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1848_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1844_; lean_object* v___x_1846_; 
v___x_1844_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1838_);
if (v_isShared_1843_ == 0)
{
lean_ctor_set(v___x_1842_, 0, v___x_1844_);
v___x_1846_ = v___x_1842_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
else
{
lean_dec(v_a_1838_);
return v___x_1837_;
}
}
}
else
{
return v___x_1837_;
}
}
else
{
lean_dec_ref_known(v_a_1834_, 0);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___f_1819_);
return v___x_1833_;
}
}
else
{
uint8_t v_done_1852_; 
v_done_1852_ = lean_ctor_get_uint8(v_a_1834_, sizeof(void*)*2);
if (v_done_1852_ == 0)
{
lean_object* v_e_x27_1853_; lean_object* v_proof_1854_; uint8_t v_contextDependent_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1905_; 
lean_dec_ref_known(v___x_1833_, 1);
v_e_x27_1853_ = lean_ctor_get(v_a_1834_, 0);
v_proof_1854_ = lean_ctor_get(v_a_1834_, 1);
v_contextDependent_1855_ = lean_ctor_get_uint8(v_a_1834_, sizeof(void*)*2 + 1);
v_isSharedCheck_1905_ = !lean_is_exclusive(v_a_1834_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1857_ = v_a_1834_;
v_isShared_1858_ = v_isSharedCheck_1905_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_proof_1854_);
lean_inc(v_e_x27_1853_);
lean_dec(v_a_1834_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1905_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v___x_1859_; 
lean_inc(v___y_1830_);
lean_inc_ref(v___y_1829_);
lean_inc(v___y_1828_);
lean_inc_ref(v___y_1827_);
lean_inc(v___y_1826_);
lean_inc_ref(v___y_1825_);
lean_inc(v___y_1824_);
lean_inc_ref(v___y_1823_);
lean_inc(v___y_1822_);
lean_inc_ref(v_e_x27_1853_);
v___x_1859_ = lean_apply_12(v___f_1819_, v___x_1832_, v_e_x27_1853_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_, lean_box(0));
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_object* v_a_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1904_; 
v_a_1860_ = lean_ctor_get(v___x_1859_, 0);
v_isSharedCheck_1904_ = !lean_is_exclusive(v___x_1859_);
if (v_isSharedCheck_1904_ == 0)
{
v___x_1862_ = v___x_1859_;
v_isShared_1863_ = v_isSharedCheck_1904_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_a_1860_);
lean_dec(v___x_1859_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1904_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
if (lean_obj_tag(v_a_1860_) == 0)
{
uint8_t v_done_1864_; uint8_t v_contextDependent_1865_; uint8_t v___y_1867_; 
lean_dec_ref(v___y_1821_);
v_done_1864_ = lean_ctor_get_uint8(v_a_1860_, 0);
v_contextDependent_1865_ = lean_ctor_get_uint8(v_a_1860_, 1);
lean_dec_ref_known(v_a_1860_, 0);
if (v_contextDependent_1855_ == 0)
{
v___y_1867_ = v_contextDependent_1865_;
goto v___jp_1866_;
}
else
{
v___y_1867_ = v_contextDependent_1855_;
goto v___jp_1866_;
}
v___jp_1866_:
{
lean_object* v___x_1869_; 
if (v_isShared_1858_ == 0)
{
v___x_1869_ = v___x_1857_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_e_x27_1853_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v_proof_1854_);
v___x_1869_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
lean_object* v___x_1871_; 
lean_ctor_set_uint8(v___x_1869_, sizeof(void*)*2, v_done_1864_);
lean_ctor_set_uint8(v___x_1869_, sizeof(void*)*2 + 1, v___y_1867_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 0, v___x_1869_);
v___x_1871_ = v___x_1862_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
else
{
lean_object* v_e_x27_1874_; lean_object* v_proof_1875_; uint8_t v_done_1876_; uint8_t v_contextDependent_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1903_; 
lean_del_object(v___x_1862_);
lean_del_object(v___x_1857_);
v_e_x27_1874_ = lean_ctor_get(v_a_1860_, 0);
v_proof_1875_ = lean_ctor_get(v_a_1860_, 1);
v_done_1876_ = lean_ctor_get_uint8(v_a_1860_, sizeof(void*)*2);
v_contextDependent_1877_ = lean_ctor_get_uint8(v_a_1860_, sizeof(void*)*2 + 1);
v_isSharedCheck_1903_ = !lean_is_exclusive(v_a_1860_);
if (v_isSharedCheck_1903_ == 0)
{
v___x_1879_ = v_a_1860_;
v_isShared_1880_ = v_isSharedCheck_1903_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_proof_1875_);
lean_inc(v_e_x27_1874_);
lean_dec(v_a_1860_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1903_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1881_; 
lean_inc_ref(v_e_x27_1874_);
v___x_1881_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1821_, v_e_x27_1853_, v_proof_1854_, v_e_x27_1874_, v_proof_1875_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1894_; 
v_a_1882_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1884_ = v___x_1881_;
v_isShared_1885_ = v_isSharedCheck_1894_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_dec(v___x_1881_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1894_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
uint8_t v___y_1887_; 
if (v_contextDependent_1855_ == 0)
{
v___y_1887_ = v_contextDependent_1877_;
goto v___jp_1886_;
}
else
{
v___y_1887_ = v_contextDependent_1855_;
goto v___jp_1886_;
}
v___jp_1886_:
{
lean_object* v___x_1889_; 
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 1, v_a_1882_);
v___x_1889_ = v___x_1879_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_e_x27_1874_);
lean_ctor_set(v_reuseFailAlloc_1893_, 1, v_a_1882_);
lean_ctor_set_uint8(v_reuseFailAlloc_1893_, sizeof(void*)*2, v_done_1876_);
v___x_1889_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
lean_object* v___x_1891_; 
lean_ctor_set_uint8(v___x_1889_, sizeof(void*)*2 + 1, v___y_1887_);
if (v_isShared_1885_ == 0)
{
lean_ctor_set(v___x_1884_, 0, v___x_1889_);
v___x_1891_ = v___x_1884_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1892_; 
v_reuseFailAlloc_1892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1892_, 0, v___x_1889_);
v___x_1891_ = v_reuseFailAlloc_1892_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
return v___x_1891_;
}
}
}
}
}
else
{
lean_object* v_a_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1902_; 
lean_del_object(v___x_1879_);
lean_dec_ref(v_e_x27_1874_);
v_a_1895_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1897_ = v___x_1881_;
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_a_1895_);
lean_dec(v___x_1881_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v___x_1900_; 
if (v_isShared_1898_ == 0)
{
v___x_1900_ = v___x_1897_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_a_1895_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
return v___x_1900_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1857_);
lean_dec_ref(v_proof_1854_);
lean_dec_ref(v_e_x27_1853_);
lean_dec_ref(v___y_1821_);
return v___x_1859_;
}
}
}
else
{
lean_dec_ref_known(v_a_1834_, 2);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___f_1819_);
return v___x_1833_;
}
}
}
else
{
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___f_1819_);
return v___x_1833_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__7___boxed(lean_object* v___f_1906_, lean_object* v_x_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_, lean_object* v___y_1918_){
_start:
{
lean_object* v_res_1919_; 
v_res_1919_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__7(v___f_1906_, v_x_1907_, v___y_1908_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_, v___y_1915_, v___y_1916_, v___y_1917_);
lean_dec(v___y_1917_);
lean_dec_ref(v___y_1916_);
lean_dec(v___y_1915_);
lean_dec_ref(v___y_1914_);
lean_dec(v___y_1913_);
lean_dec_ref(v___y_1912_);
lean_dec(v___y_1911_);
lean_dec_ref(v___y_1910_);
lean_dec(v___y_1909_);
return v_res_1919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__8(lean_object* v___f_1920_, lean_object* v_x_1921_, lean_object* v___y_1922_, lean_object* v___y_1923_, lean_object* v___y_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_, lean_object* v___y_1930_, lean_object* v___y_1931_){
_start:
{
lean_object* v___x_1933_; lean_object* v___x_1934_; 
v___x_1933_ = lean_box(0);
lean_inc_ref(v___y_1922_);
v___x_1934_ = l_Lean_Meta_Grind_NormSym_simpOr___redArg(v___y_1922_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1934_) == 0)
{
lean_object* v_a_1935_; 
v_a_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1935_);
if (lean_obj_tag(v_a_1935_) == 0)
{
uint8_t v_done_1936_; 
v_done_1936_ = lean_ctor_get_uint8(v_a_1935_, 0);
if (v_done_1936_ == 0)
{
uint8_t v_contextDependent_1937_; lean_object* v___x_1938_; 
lean_dec_ref_known(v___x_1934_, 1);
v_contextDependent_1937_ = lean_ctor_get_uint8(v_a_1935_, 1);
lean_dec_ref_known(v_a_1935_, 0);
lean_inc(v___y_1931_);
lean_inc_ref(v___y_1930_);
lean_inc(v___y_1929_);
lean_inc_ref(v___y_1928_);
lean_inc(v___y_1927_);
lean_inc_ref(v___y_1926_);
lean_inc(v___y_1925_);
lean_inc_ref(v___y_1924_);
lean_inc(v___y_1923_);
v___x_1938_ = lean_apply_12(v___f_1920_, v___x_1933_, v___y_1922_, v___y_1923_, v___y_1924_, v___y_1925_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_, lean_box(0));
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v_a_1939_; uint8_t v___y_1941_; 
v_a_1939_ = lean_ctor_get(v___x_1938_, 0);
lean_inc(v_a_1939_);
if (v_contextDependent_1937_ == 0)
{
lean_dec(v_a_1939_);
return v___x_1938_;
}
else
{
if (lean_obj_tag(v_a_1939_) == 0)
{
uint8_t v_contextDependent_1951_; 
v_contextDependent_1951_ = lean_ctor_get_uint8(v_a_1939_, 1);
v___y_1941_ = v_contextDependent_1951_;
goto v___jp_1940_;
}
else
{
uint8_t v_contextDependent_1952_; 
v_contextDependent_1952_ = lean_ctor_get_uint8(v_a_1939_, sizeof(void*)*2 + 1);
v___y_1941_ = v_contextDependent_1952_;
goto v___jp_1940_;
}
}
v___jp_1940_:
{
if (v___y_1941_ == 0)
{
lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1949_; 
v_isSharedCheck_1949_ = !lean_is_exclusive(v___x_1938_);
if (v_isSharedCheck_1949_ == 0)
{
lean_object* v_unused_1950_; 
v_unused_1950_ = lean_ctor_get(v___x_1938_, 0);
lean_dec(v_unused_1950_);
v___x_1943_ = v___x_1938_;
v_isShared_1944_ = v_isSharedCheck_1949_;
goto v_resetjp_1942_;
}
else
{
lean_dec(v___x_1938_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1949_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v___x_1945_; lean_object* v___x_1947_; 
v___x_1945_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1939_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 0, v___x_1945_);
v___x_1947_ = v___x_1943_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v___x_1945_);
v___x_1947_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
return v___x_1947_;
}
}
}
else
{
lean_dec(v_a_1939_);
return v___x_1938_;
}
}
}
else
{
return v___x_1938_;
}
}
else
{
lean_dec_ref_known(v_a_1935_, 0);
lean_dec_ref(v___y_1922_);
lean_dec_ref(v___f_1920_);
return v___x_1934_;
}
}
else
{
uint8_t v_done_1953_; 
v_done_1953_ = lean_ctor_get_uint8(v_a_1935_, sizeof(void*)*2);
if (v_done_1953_ == 0)
{
lean_object* v_e_x27_1954_; lean_object* v_proof_1955_; uint8_t v_contextDependent_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_2006_; 
lean_dec_ref_known(v___x_1934_, 1);
v_e_x27_1954_ = lean_ctor_get(v_a_1935_, 0);
v_proof_1955_ = lean_ctor_get(v_a_1935_, 1);
v_contextDependent_1956_ = lean_ctor_get_uint8(v_a_1935_, sizeof(void*)*2 + 1);
v_isSharedCheck_2006_ = !lean_is_exclusive(v_a_1935_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_1958_ = v_a_1935_;
v_isShared_1959_ = v_isSharedCheck_2006_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_proof_1955_);
lean_inc(v_e_x27_1954_);
lean_dec(v_a_1935_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_2006_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1960_; 
lean_inc(v___y_1931_);
lean_inc_ref(v___y_1930_);
lean_inc(v___y_1929_);
lean_inc_ref(v___y_1928_);
lean_inc(v___y_1927_);
lean_inc_ref(v___y_1926_);
lean_inc(v___y_1925_);
lean_inc_ref(v___y_1924_);
lean_inc(v___y_1923_);
lean_inc_ref(v_e_x27_1954_);
v___x_1960_ = lean_apply_12(v___f_1920_, v___x_1933_, v_e_x27_1954_, v___y_1923_, v___y_1924_, v___y_1925_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_, lean_box(0));
if (lean_obj_tag(v___x_1960_) == 0)
{
lean_object* v_a_1961_; lean_object* v___x_1963_; uint8_t v_isShared_1964_; uint8_t v_isSharedCheck_2005_; 
v_a_1961_ = lean_ctor_get(v___x_1960_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1960_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_1963_ = v___x_1960_;
v_isShared_1964_ = v_isSharedCheck_2005_;
goto v_resetjp_1962_;
}
else
{
lean_inc(v_a_1961_);
lean_dec(v___x_1960_);
v___x_1963_ = lean_box(0);
v_isShared_1964_ = v_isSharedCheck_2005_;
goto v_resetjp_1962_;
}
v_resetjp_1962_:
{
if (lean_obj_tag(v_a_1961_) == 0)
{
uint8_t v_done_1965_; uint8_t v_contextDependent_1966_; uint8_t v___y_1968_; 
lean_dec_ref(v___y_1922_);
v_done_1965_ = lean_ctor_get_uint8(v_a_1961_, 0);
v_contextDependent_1966_ = lean_ctor_get_uint8(v_a_1961_, 1);
lean_dec_ref_known(v_a_1961_, 0);
if (v_contextDependent_1956_ == 0)
{
v___y_1968_ = v_contextDependent_1966_;
goto v___jp_1967_;
}
else
{
v___y_1968_ = v_contextDependent_1956_;
goto v___jp_1967_;
}
v___jp_1967_:
{
lean_object* v___x_1970_; 
if (v_isShared_1959_ == 0)
{
v___x_1970_ = v___x_1958_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_e_x27_1954_);
lean_ctor_set(v_reuseFailAlloc_1974_, 1, v_proof_1955_);
v___x_1970_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
lean_object* v___x_1972_; 
lean_ctor_set_uint8(v___x_1970_, sizeof(void*)*2, v_done_1965_);
lean_ctor_set_uint8(v___x_1970_, sizeof(void*)*2 + 1, v___y_1968_);
if (v_isShared_1964_ == 0)
{
lean_ctor_set(v___x_1963_, 0, v___x_1970_);
v___x_1972_ = v___x_1963_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v___x_1970_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
}
}
}
}
else
{
lean_object* v_e_x27_1975_; lean_object* v_proof_1976_; uint8_t v_done_1977_; uint8_t v_contextDependent_1978_; lean_object* v___x_1980_; uint8_t v_isShared_1981_; uint8_t v_isSharedCheck_2004_; 
lean_del_object(v___x_1963_);
lean_del_object(v___x_1958_);
v_e_x27_1975_ = lean_ctor_get(v_a_1961_, 0);
v_proof_1976_ = lean_ctor_get(v_a_1961_, 1);
v_done_1977_ = lean_ctor_get_uint8(v_a_1961_, sizeof(void*)*2);
v_contextDependent_1978_ = lean_ctor_get_uint8(v_a_1961_, sizeof(void*)*2 + 1);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_a_1961_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1980_ = v_a_1961_;
v_isShared_1981_ = v_isSharedCheck_2004_;
goto v_resetjp_1979_;
}
else
{
lean_inc(v_proof_1976_);
lean_inc(v_e_x27_1975_);
lean_dec(v_a_1961_);
v___x_1980_ = lean_box(0);
v_isShared_1981_ = v_isSharedCheck_2004_;
goto v_resetjp_1979_;
}
v_resetjp_1979_:
{
lean_object* v___x_1982_; 
lean_inc_ref(v_e_x27_1975_);
v___x_1982_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1922_, v_e_x27_1954_, v_proof_1955_, v_e_x27_1975_, v_proof_1976_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_);
if (lean_obj_tag(v___x_1982_) == 0)
{
lean_object* v_a_1983_; lean_object* v___x_1985_; uint8_t v_isShared_1986_; uint8_t v_isSharedCheck_1995_; 
v_a_1983_ = lean_ctor_get(v___x_1982_, 0);
v_isSharedCheck_1995_ = !lean_is_exclusive(v___x_1982_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1985_ = v___x_1982_;
v_isShared_1986_ = v_isSharedCheck_1995_;
goto v_resetjp_1984_;
}
else
{
lean_inc(v_a_1983_);
lean_dec(v___x_1982_);
v___x_1985_ = lean_box(0);
v_isShared_1986_ = v_isSharedCheck_1995_;
goto v_resetjp_1984_;
}
v_resetjp_1984_:
{
uint8_t v___y_1988_; 
if (v_contextDependent_1956_ == 0)
{
v___y_1988_ = v_contextDependent_1978_;
goto v___jp_1987_;
}
else
{
v___y_1988_ = v_contextDependent_1956_;
goto v___jp_1987_;
}
v___jp_1987_:
{
lean_object* v___x_1990_; 
if (v_isShared_1981_ == 0)
{
lean_ctor_set(v___x_1980_, 1, v_a_1983_);
v___x_1990_ = v___x_1980_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v_e_x27_1975_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v_a_1983_);
lean_ctor_set_uint8(v_reuseFailAlloc_1994_, sizeof(void*)*2, v_done_1977_);
v___x_1990_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
lean_object* v___x_1992_; 
lean_ctor_set_uint8(v___x_1990_, sizeof(void*)*2 + 1, v___y_1988_);
if (v_isShared_1986_ == 0)
{
lean_ctor_set(v___x_1985_, 0, v___x_1990_);
v___x_1992_ = v___x_1985_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v___x_1990_);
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
}
else
{
lean_object* v_a_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2003_; 
lean_del_object(v___x_1980_);
lean_dec_ref(v_e_x27_1975_);
v_a_1996_ = lean_ctor_get(v___x_1982_, 0);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1982_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1998_ = v___x_1982_;
v_isShared_1999_ = v_isSharedCheck_2003_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_a_1996_);
lean_dec(v___x_1982_);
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
}
}
}
else
{
lean_del_object(v___x_1958_);
lean_dec_ref(v_proof_1955_);
lean_dec_ref(v_e_x27_1954_);
lean_dec_ref(v___y_1922_);
return v___x_1960_;
}
}
}
else
{
lean_dec_ref_known(v_a_1935_, 2);
lean_dec_ref(v___y_1922_);
lean_dec_ref(v___f_1920_);
return v___x_1934_;
}
}
}
else
{
lean_dec_ref(v___y_1922_);
lean_dec_ref(v___f_1920_);
return v___x_1934_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__8___boxed(lean_object* v___f_2007_, lean_object* v_x_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_){
_start:
{
lean_object* v_res_2020_; 
v_res_2020_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__8(v___f_2007_, v_x_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_);
lean_dec(v___y_2018_);
lean_dec_ref(v___y_2017_);
lean_dec(v___y_2016_);
lean_dec_ref(v___y_2015_);
lean_dec(v___y_2014_);
lean_dec_ref(v___y_2013_);
lean_dec(v___y_2012_);
lean_dec_ref(v___y_2011_);
lean_dec(v___y_2010_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__9(lean_object* v___f_2021_, lean_object* v_x_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_){
_start:
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2034_ = lean_box(0);
lean_inc_ref(v___y_2023_);
v___x_2035_ = l_Lean_Meta_Grind_NormSym_simpEq(v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_);
if (lean_obj_tag(v___x_2035_) == 0)
{
lean_object* v_a_2036_; 
v_a_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_a_2036_);
if (lean_obj_tag(v_a_2036_) == 0)
{
uint8_t v_done_2037_; 
v_done_2037_ = lean_ctor_get_uint8(v_a_2036_, 0);
if (v_done_2037_ == 0)
{
uint8_t v_contextDependent_2038_; lean_object* v___x_2039_; 
lean_dec_ref_known(v___x_2035_, 1);
v_contextDependent_2038_ = lean_ctor_get_uint8(v_a_2036_, 1);
lean_dec_ref_known(v_a_2036_, 0);
lean_inc(v___y_2032_);
lean_inc_ref(v___y_2031_);
lean_inc(v___y_2030_);
lean_inc_ref(v___y_2029_);
lean_inc(v___y_2028_);
lean_inc_ref(v___y_2027_);
lean_inc(v___y_2026_);
lean_inc_ref(v___y_2025_);
lean_inc(v___y_2024_);
v___x_2039_ = lean_apply_12(v___f_2021_, v___x_2034_, v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_, lean_box(0));
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; uint8_t v___y_2042_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
lean_inc(v_a_2040_);
if (v_contextDependent_2038_ == 0)
{
lean_dec(v_a_2040_);
return v___x_2039_;
}
else
{
if (lean_obj_tag(v_a_2040_) == 0)
{
uint8_t v_contextDependent_2052_; 
v_contextDependent_2052_ = lean_ctor_get_uint8(v_a_2040_, 1);
v___y_2042_ = v_contextDependent_2052_;
goto v___jp_2041_;
}
else
{
uint8_t v_contextDependent_2053_; 
v_contextDependent_2053_ = lean_ctor_get_uint8(v_a_2040_, sizeof(void*)*2 + 1);
v___y_2042_ = v_contextDependent_2053_;
goto v___jp_2041_;
}
}
v___jp_2041_:
{
if (v___y_2042_ == 0)
{
lean_object* v___x_2044_; uint8_t v_isShared_2045_; uint8_t v_isSharedCheck_2050_; 
v_isSharedCheck_2050_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2050_ == 0)
{
lean_object* v_unused_2051_; 
v_unused_2051_ = lean_ctor_get(v___x_2039_, 0);
lean_dec(v_unused_2051_);
v___x_2044_ = v___x_2039_;
v_isShared_2045_ = v_isSharedCheck_2050_;
goto v_resetjp_2043_;
}
else
{
lean_dec(v___x_2039_);
v___x_2044_ = lean_box(0);
v_isShared_2045_ = v_isSharedCheck_2050_;
goto v_resetjp_2043_;
}
v_resetjp_2043_:
{
lean_object* v___x_2046_; lean_object* v___x_2048_; 
v___x_2046_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2040_);
if (v_isShared_2045_ == 0)
{
lean_ctor_set(v___x_2044_, 0, v___x_2046_);
v___x_2048_ = v___x_2044_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v___x_2046_);
v___x_2048_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
return v___x_2048_;
}
}
}
else
{
lean_dec(v_a_2040_);
return v___x_2039_;
}
}
}
else
{
return v___x_2039_;
}
}
else
{
lean_dec_ref_known(v_a_2036_, 0);
lean_dec_ref(v___y_2023_);
lean_dec_ref(v___f_2021_);
return v___x_2035_;
}
}
else
{
uint8_t v_done_2054_; 
v_done_2054_ = lean_ctor_get_uint8(v_a_2036_, sizeof(void*)*2);
if (v_done_2054_ == 0)
{
lean_object* v_e_x27_2055_; lean_object* v_proof_2056_; uint8_t v_contextDependent_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2107_; 
lean_dec_ref_known(v___x_2035_, 1);
v_e_x27_2055_ = lean_ctor_get(v_a_2036_, 0);
v_proof_2056_ = lean_ctor_get(v_a_2036_, 1);
v_contextDependent_2057_ = lean_ctor_get_uint8(v_a_2036_, sizeof(void*)*2 + 1);
v_isSharedCheck_2107_ = !lean_is_exclusive(v_a_2036_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2059_ = v_a_2036_;
v_isShared_2060_ = v_isSharedCheck_2107_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_proof_2056_);
lean_inc(v_e_x27_2055_);
lean_dec(v_a_2036_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2107_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2061_; 
lean_inc(v___y_2032_);
lean_inc_ref(v___y_2031_);
lean_inc(v___y_2030_);
lean_inc_ref(v___y_2029_);
lean_inc(v___y_2028_);
lean_inc_ref(v___y_2027_);
lean_inc(v___y_2026_);
lean_inc_ref(v___y_2025_);
lean_inc(v___y_2024_);
lean_inc_ref(v_e_x27_2055_);
v___x_2061_ = lean_apply_12(v___f_2021_, v___x_2034_, v_e_x27_2055_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_, lean_box(0));
if (lean_obj_tag(v___x_2061_) == 0)
{
lean_object* v_a_2062_; lean_object* v___x_2064_; uint8_t v_isShared_2065_; uint8_t v_isSharedCheck_2106_; 
v_a_2062_ = lean_ctor_get(v___x_2061_, 0);
v_isSharedCheck_2106_ = !lean_is_exclusive(v___x_2061_);
if (v_isSharedCheck_2106_ == 0)
{
v___x_2064_ = v___x_2061_;
v_isShared_2065_ = v_isSharedCheck_2106_;
goto v_resetjp_2063_;
}
else
{
lean_inc(v_a_2062_);
lean_dec(v___x_2061_);
v___x_2064_ = lean_box(0);
v_isShared_2065_ = v_isSharedCheck_2106_;
goto v_resetjp_2063_;
}
v_resetjp_2063_:
{
if (lean_obj_tag(v_a_2062_) == 0)
{
uint8_t v_done_2066_; uint8_t v_contextDependent_2067_; uint8_t v___y_2069_; 
lean_dec_ref(v___y_2023_);
v_done_2066_ = lean_ctor_get_uint8(v_a_2062_, 0);
v_contextDependent_2067_ = lean_ctor_get_uint8(v_a_2062_, 1);
lean_dec_ref_known(v_a_2062_, 0);
if (v_contextDependent_2057_ == 0)
{
v___y_2069_ = v_contextDependent_2067_;
goto v___jp_2068_;
}
else
{
v___y_2069_ = v_contextDependent_2057_;
goto v___jp_2068_;
}
v___jp_2068_:
{
lean_object* v___x_2071_; 
if (v_isShared_2060_ == 0)
{
v___x_2071_ = v___x_2059_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v_e_x27_2055_);
lean_ctor_set(v_reuseFailAlloc_2075_, 1, v_proof_2056_);
v___x_2071_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
lean_object* v___x_2073_; 
lean_ctor_set_uint8(v___x_2071_, sizeof(void*)*2, v_done_2066_);
lean_ctor_set_uint8(v___x_2071_, sizeof(void*)*2 + 1, v___y_2069_);
if (v_isShared_2065_ == 0)
{
lean_ctor_set(v___x_2064_, 0, v___x_2071_);
v___x_2073_ = v___x_2064_;
goto v_reusejp_2072_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v___x_2071_);
v___x_2073_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2072_;
}
v_reusejp_2072_:
{
return v___x_2073_;
}
}
}
}
else
{
lean_object* v_e_x27_2076_; lean_object* v_proof_2077_; uint8_t v_done_2078_; uint8_t v_contextDependent_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2105_; 
lean_del_object(v___x_2064_);
lean_del_object(v___x_2059_);
v_e_x27_2076_ = lean_ctor_get(v_a_2062_, 0);
v_proof_2077_ = lean_ctor_get(v_a_2062_, 1);
v_done_2078_ = lean_ctor_get_uint8(v_a_2062_, sizeof(void*)*2);
v_contextDependent_2079_ = lean_ctor_get_uint8(v_a_2062_, sizeof(void*)*2 + 1);
v_isSharedCheck_2105_ = !lean_is_exclusive(v_a_2062_);
if (v_isSharedCheck_2105_ == 0)
{
v___x_2081_ = v_a_2062_;
v_isShared_2082_ = v_isSharedCheck_2105_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_proof_2077_);
lean_inc(v_e_x27_2076_);
lean_dec(v_a_2062_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2105_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
lean_object* v___x_2083_; 
lean_inc_ref(v_e_x27_2076_);
v___x_2083_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2023_, v_e_x27_2055_, v_proof_2056_, v_e_x27_2076_, v_proof_2077_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_);
if (lean_obj_tag(v___x_2083_) == 0)
{
lean_object* v_a_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2096_; 
v_a_2084_ = lean_ctor_get(v___x_2083_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2086_ = v___x_2083_;
v_isShared_2087_ = v_isSharedCheck_2096_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_a_2084_);
lean_dec(v___x_2083_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2096_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
uint8_t v___y_2089_; 
if (v_contextDependent_2057_ == 0)
{
v___y_2089_ = v_contextDependent_2079_;
goto v___jp_2088_;
}
else
{
v___y_2089_ = v_contextDependent_2057_;
goto v___jp_2088_;
}
v___jp_2088_:
{
lean_object* v___x_2091_; 
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v_a_2084_);
v___x_2091_ = v___x_2081_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_e_x27_2076_);
lean_ctor_set(v_reuseFailAlloc_2095_, 1, v_a_2084_);
lean_ctor_set_uint8(v_reuseFailAlloc_2095_, sizeof(void*)*2, v_done_2078_);
v___x_2091_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
lean_object* v___x_2093_; 
lean_ctor_set_uint8(v___x_2091_, sizeof(void*)*2 + 1, v___y_2089_);
if (v_isShared_2087_ == 0)
{
lean_ctor_set(v___x_2086_, 0, v___x_2091_);
v___x_2093_ = v___x_2086_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v___x_2091_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2104_; 
lean_del_object(v___x_2081_);
lean_dec_ref(v_e_x27_2076_);
v_a_2097_ = lean_ctor_get(v___x_2083_, 0);
v_isSharedCheck_2104_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2104_ == 0)
{
v___x_2099_ = v___x_2083_;
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_a_2097_);
lean_dec(v___x_2083_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2104_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2102_; 
if (v_isShared_2100_ == 0)
{
v___x_2102_ = v___x_2099_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_a_2097_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2059_);
lean_dec_ref(v_proof_2056_);
lean_dec_ref(v_e_x27_2055_);
lean_dec_ref(v___y_2023_);
return v___x_2061_;
}
}
}
else
{
lean_dec_ref_known(v_a_2036_, 2);
lean_dec_ref(v___y_2023_);
lean_dec_ref(v___f_2021_);
return v___x_2035_;
}
}
}
else
{
lean_dec_ref(v___y_2023_);
lean_dec_ref(v___f_2021_);
return v___x_2035_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__9___boxed(lean_object* v___f_2108_, lean_object* v_x_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_, lean_object* v___y_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__9(v___f_2108_, v_x_2109_, v___y_2110_, v___y_2111_, v___y_2112_, v___y_2113_, v___y_2114_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_);
lean_dec(v___y_2119_);
lean_dec_ref(v___y_2118_);
lean_dec(v___y_2117_);
lean_dec_ref(v___y_2116_);
lean_dec(v___y_2115_);
lean_dec_ref(v___y_2114_);
lean_dec(v___y_2113_);
lean_dec_ref(v___y_2112_);
lean_dec(v___y_2111_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__10(lean_object* v___f_2122_, lean_object* v_x_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_, lean_object* v___y_2133_){
_start:
{
lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2135_ = lean_box(0);
lean_inc_ref(v___y_2124_);
v___x_2136_ = l_Lean_Meta_Sym_Simp_simpNatRel___redArg(v___y_2124_, v___y_2128_, v___y_2131_);
if (lean_obj_tag(v___x_2136_) == 0)
{
lean_object* v_a_2137_; 
v_a_2137_ = lean_ctor_get(v___x_2136_, 0);
lean_inc(v_a_2137_);
if (lean_obj_tag(v_a_2137_) == 0)
{
uint8_t v_done_2138_; 
v_done_2138_ = lean_ctor_get_uint8(v_a_2137_, 0);
if (v_done_2138_ == 0)
{
uint8_t v_contextDependent_2139_; lean_object* v___x_2140_; 
lean_dec_ref_known(v___x_2136_, 1);
v_contextDependent_2139_ = lean_ctor_get_uint8(v_a_2137_, 1);
lean_dec_ref_known(v_a_2137_, 0);
lean_inc(v___y_2133_);
lean_inc_ref(v___y_2132_);
lean_inc(v___y_2131_);
lean_inc_ref(v___y_2130_);
lean_inc(v___y_2129_);
lean_inc_ref(v___y_2128_);
lean_inc(v___y_2127_);
lean_inc_ref(v___y_2126_);
lean_inc(v___y_2125_);
v___x_2140_ = lean_apply_12(v___f_2122_, v___x_2135_, v___y_2124_, v___y_2125_, v___y_2126_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_, v___y_2133_, lean_box(0));
if (lean_obj_tag(v___x_2140_) == 0)
{
lean_object* v_a_2141_; uint8_t v___y_2143_; 
v_a_2141_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_a_2141_);
if (v_contextDependent_2139_ == 0)
{
lean_dec(v_a_2141_);
return v___x_2140_;
}
else
{
if (lean_obj_tag(v_a_2141_) == 0)
{
uint8_t v_contextDependent_2153_; 
v_contextDependent_2153_ = lean_ctor_get_uint8(v_a_2141_, 1);
v___y_2143_ = v_contextDependent_2153_;
goto v___jp_2142_;
}
else
{
uint8_t v_contextDependent_2154_; 
v_contextDependent_2154_ = lean_ctor_get_uint8(v_a_2141_, sizeof(void*)*2 + 1);
v___y_2143_ = v_contextDependent_2154_;
goto v___jp_2142_;
}
}
v___jp_2142_:
{
if (v___y_2143_ == 0)
{
lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2151_; 
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2140_);
if (v_isSharedCheck_2151_ == 0)
{
lean_object* v_unused_2152_; 
v_unused_2152_ = lean_ctor_get(v___x_2140_, 0);
lean_dec(v_unused_2152_);
v___x_2145_ = v___x_2140_;
v_isShared_2146_ = v_isSharedCheck_2151_;
goto v_resetjp_2144_;
}
else
{
lean_dec(v___x_2140_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2151_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v___x_2147_; lean_object* v___x_2149_; 
v___x_2147_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2141_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 0, v___x_2147_);
v___x_2149_ = v___x_2145_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v___x_2147_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
return v___x_2149_;
}
}
}
else
{
lean_dec(v_a_2141_);
return v___x_2140_;
}
}
}
else
{
return v___x_2140_;
}
}
else
{
lean_dec_ref_known(v_a_2137_, 0);
lean_dec_ref(v___y_2124_);
lean_dec_ref(v___f_2122_);
return v___x_2136_;
}
}
else
{
uint8_t v_done_2155_; 
v_done_2155_ = lean_ctor_get_uint8(v_a_2137_, sizeof(void*)*2);
if (v_done_2155_ == 0)
{
lean_object* v_e_x27_2156_; lean_object* v_proof_2157_; uint8_t v_contextDependent_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2208_; 
lean_dec_ref_known(v___x_2136_, 1);
v_e_x27_2156_ = lean_ctor_get(v_a_2137_, 0);
v_proof_2157_ = lean_ctor_get(v_a_2137_, 1);
v_contextDependent_2158_ = lean_ctor_get_uint8(v_a_2137_, sizeof(void*)*2 + 1);
v_isSharedCheck_2208_ = !lean_is_exclusive(v_a_2137_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2160_ = v_a_2137_;
v_isShared_2161_ = v_isSharedCheck_2208_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_proof_2157_);
lean_inc(v_e_x27_2156_);
lean_dec(v_a_2137_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2208_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
lean_object* v___x_2162_; 
lean_inc(v___y_2133_);
lean_inc_ref(v___y_2132_);
lean_inc(v___y_2131_);
lean_inc_ref(v___y_2130_);
lean_inc(v___y_2129_);
lean_inc_ref(v___y_2128_);
lean_inc(v___y_2127_);
lean_inc_ref(v___y_2126_);
lean_inc(v___y_2125_);
lean_inc_ref(v_e_x27_2156_);
v___x_2162_ = lean_apply_12(v___f_2122_, v___x_2135_, v_e_x27_2156_, v___y_2125_, v___y_2126_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_, v___y_2133_, lean_box(0));
if (lean_obj_tag(v___x_2162_) == 0)
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2207_; 
v_a_2163_ = lean_ctor_get(v___x_2162_, 0);
v_isSharedCheck_2207_ = !lean_is_exclusive(v___x_2162_);
if (v_isSharedCheck_2207_ == 0)
{
v___x_2165_ = v___x_2162_;
v_isShared_2166_ = v_isSharedCheck_2207_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2162_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2207_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
if (lean_obj_tag(v_a_2163_) == 0)
{
uint8_t v_done_2167_; uint8_t v_contextDependent_2168_; uint8_t v___y_2170_; 
lean_dec_ref(v___y_2124_);
v_done_2167_ = lean_ctor_get_uint8(v_a_2163_, 0);
v_contextDependent_2168_ = lean_ctor_get_uint8(v_a_2163_, 1);
lean_dec_ref_known(v_a_2163_, 0);
if (v_contextDependent_2158_ == 0)
{
v___y_2170_ = v_contextDependent_2168_;
goto v___jp_2169_;
}
else
{
v___y_2170_ = v_contextDependent_2158_;
goto v___jp_2169_;
}
v___jp_2169_:
{
lean_object* v___x_2172_; 
if (v_isShared_2161_ == 0)
{
v___x_2172_ = v___x_2160_;
goto v_reusejp_2171_;
}
else
{
lean_object* v_reuseFailAlloc_2176_; 
v_reuseFailAlloc_2176_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2176_, 0, v_e_x27_2156_);
lean_ctor_set(v_reuseFailAlloc_2176_, 1, v_proof_2157_);
v___x_2172_ = v_reuseFailAlloc_2176_;
goto v_reusejp_2171_;
}
v_reusejp_2171_:
{
lean_object* v___x_2174_; 
lean_ctor_set_uint8(v___x_2172_, sizeof(void*)*2, v_done_2167_);
lean_ctor_set_uint8(v___x_2172_, sizeof(void*)*2 + 1, v___y_2170_);
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2172_);
v___x_2174_ = v___x_2165_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v___x_2172_);
v___x_2174_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
return v___x_2174_;
}
}
}
}
else
{
lean_object* v_e_x27_2177_; lean_object* v_proof_2178_; uint8_t v_done_2179_; uint8_t v_contextDependent_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2206_; 
lean_del_object(v___x_2165_);
lean_del_object(v___x_2160_);
v_e_x27_2177_ = lean_ctor_get(v_a_2163_, 0);
v_proof_2178_ = lean_ctor_get(v_a_2163_, 1);
v_done_2179_ = lean_ctor_get_uint8(v_a_2163_, sizeof(void*)*2);
v_contextDependent_2180_ = lean_ctor_get_uint8(v_a_2163_, sizeof(void*)*2 + 1);
v_isSharedCheck_2206_ = !lean_is_exclusive(v_a_2163_);
if (v_isSharedCheck_2206_ == 0)
{
v___x_2182_ = v_a_2163_;
v_isShared_2183_ = v_isSharedCheck_2206_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_proof_2178_);
lean_inc(v_e_x27_2177_);
lean_dec(v_a_2163_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2206_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
lean_object* v___x_2184_; 
lean_inc_ref(v_e_x27_2177_);
v___x_2184_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2124_, v_e_x27_2156_, v_proof_2157_, v_e_x27_2177_, v_proof_2178_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_, v___y_2133_);
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_object* v_a_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2197_; 
v_a_2185_ = lean_ctor_get(v___x_2184_, 0);
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2197_ == 0)
{
v___x_2187_ = v___x_2184_;
v_isShared_2188_ = v_isSharedCheck_2197_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_a_2185_);
lean_dec(v___x_2184_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2197_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
uint8_t v___y_2190_; 
if (v_contextDependent_2158_ == 0)
{
v___y_2190_ = v_contextDependent_2180_;
goto v___jp_2189_;
}
else
{
v___y_2190_ = v_contextDependent_2158_;
goto v___jp_2189_;
}
v___jp_2189_:
{
lean_object* v___x_2192_; 
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 1, v_a_2185_);
v___x_2192_ = v___x_2182_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v_e_x27_2177_);
lean_ctor_set(v_reuseFailAlloc_2196_, 1, v_a_2185_);
lean_ctor_set_uint8(v_reuseFailAlloc_2196_, sizeof(void*)*2, v_done_2179_);
v___x_2192_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
lean_object* v___x_2194_; 
lean_ctor_set_uint8(v___x_2192_, sizeof(void*)*2 + 1, v___y_2190_);
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 0, v___x_2192_);
v___x_2194_ = v___x_2187_;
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
}
}
}
else
{
lean_object* v_a_2198_; lean_object* v___x_2200_; uint8_t v_isShared_2201_; uint8_t v_isSharedCheck_2205_; 
lean_del_object(v___x_2182_);
lean_dec_ref(v_e_x27_2177_);
v_a_2198_ = lean_ctor_get(v___x_2184_, 0);
v_isSharedCheck_2205_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2200_ = v___x_2184_;
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
else
{
lean_inc(v_a_2198_);
lean_dec(v___x_2184_);
v___x_2200_ = lean_box(0);
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
v_resetjp_2199_:
{
lean_object* v___x_2203_; 
if (v_isShared_2201_ == 0)
{
v___x_2203_ = v___x_2200_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_a_2198_);
v___x_2203_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
return v___x_2203_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2160_);
lean_dec_ref(v_proof_2157_);
lean_dec_ref(v_e_x27_2156_);
lean_dec_ref(v___y_2124_);
return v___x_2162_;
}
}
}
else
{
lean_dec_ref_known(v_a_2137_, 2);
lean_dec_ref(v___y_2124_);
lean_dec_ref(v___f_2122_);
return v___x_2136_;
}
}
}
else
{
lean_dec_ref(v___y_2124_);
lean_dec_ref(v___f_2122_);
return v___x_2136_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__10___boxed(lean_object* v___f_2209_, lean_object* v_x_2210_, lean_object* v___y_2211_, lean_object* v___y_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_, lean_object* v___y_2216_, lean_object* v___y_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__10(v___f_2209_, v_x_2210_, v___y_2211_, v___y_2212_, v___y_2213_, v___y_2214_, v___y_2215_, v___y_2216_, v___y_2217_, v___y_2218_, v___y_2219_, v___y_2220_);
lean_dec(v___y_2220_);
lean_dec_ref(v___y_2219_);
lean_dec(v___y_2218_);
lean_dec_ref(v___y_2217_);
lean_dec(v___y_2216_);
lean_dec_ref(v___y_2215_);
lean_dec(v___y_2214_);
lean_dec_ref(v___y_2213_);
lean_dec(v___y_2212_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__11(lean_object* v___f_2226_, lean_object* v_x_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_, lean_object* v___y_2237_){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v___x_2239_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__11___closed__0));
v___x_2240_ = lean_box(0);
lean_inc_ref(v___y_2228_);
v___x_2241_ = l___private_Lean_Meta_Sym_Simp_EvalGround_0__Lean_Meta_Sym_Simp_evalGroundCore___redArg(v___y_2228_, v___x_2239_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_, v___y_2237_);
if (lean_obj_tag(v___x_2241_) == 0)
{
lean_object* v_a_2242_; 
v_a_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_a_2242_);
if (lean_obj_tag(v_a_2242_) == 0)
{
uint8_t v_done_2243_; 
v_done_2243_ = lean_ctor_get_uint8(v_a_2242_, 0);
if (v_done_2243_ == 0)
{
uint8_t v_contextDependent_2244_; lean_object* v___x_2245_; 
lean_dec_ref_known(v___x_2241_, 1);
v_contextDependent_2244_ = lean_ctor_get_uint8(v_a_2242_, 1);
lean_dec_ref_known(v_a_2242_, 0);
lean_inc(v___y_2237_);
lean_inc_ref(v___y_2236_);
lean_inc(v___y_2235_);
lean_inc_ref(v___y_2234_);
lean_inc(v___y_2233_);
lean_inc_ref(v___y_2232_);
lean_inc(v___y_2231_);
lean_inc_ref(v___y_2230_);
lean_inc(v___y_2229_);
v___x_2245_ = lean_apply_12(v___f_2226_, v___x_2240_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_, v___y_2237_, lean_box(0));
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; uint8_t v___y_2248_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
if (v_contextDependent_2244_ == 0)
{
lean_dec(v_a_2246_);
return v___x_2245_;
}
else
{
if (lean_obj_tag(v_a_2246_) == 0)
{
uint8_t v_contextDependent_2258_; 
v_contextDependent_2258_ = lean_ctor_get_uint8(v_a_2246_, 1);
v___y_2248_ = v_contextDependent_2258_;
goto v___jp_2247_;
}
else
{
uint8_t v_contextDependent_2259_; 
v_contextDependent_2259_ = lean_ctor_get_uint8(v_a_2246_, sizeof(void*)*2 + 1);
v___y_2248_ = v_contextDependent_2259_;
goto v___jp_2247_;
}
}
v___jp_2247_:
{
if (v___y_2248_ == 0)
{
lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2256_; 
v_isSharedCheck_2256_ = !lean_is_exclusive(v___x_2245_);
if (v_isSharedCheck_2256_ == 0)
{
lean_object* v_unused_2257_; 
v_unused_2257_ = lean_ctor_get(v___x_2245_, 0);
lean_dec(v_unused_2257_);
v___x_2250_ = v___x_2245_;
v_isShared_2251_ = v_isSharedCheck_2256_;
goto v_resetjp_2249_;
}
else
{
lean_dec(v___x_2245_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2256_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
lean_object* v___x_2252_; lean_object* v___x_2254_; 
v___x_2252_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2246_);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 0, v___x_2252_);
v___x_2254_ = v___x_2250_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2255_; 
v_reuseFailAlloc_2255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2255_, 0, v___x_2252_);
v___x_2254_ = v_reuseFailAlloc_2255_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
return v___x_2254_;
}
}
}
else
{
lean_dec(v_a_2246_);
return v___x_2245_;
}
}
}
else
{
return v___x_2245_;
}
}
else
{
lean_dec_ref_known(v_a_2242_, 0);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v___f_2226_);
return v___x_2241_;
}
}
else
{
uint8_t v_done_2260_; 
v_done_2260_ = lean_ctor_get_uint8(v_a_2242_, sizeof(void*)*2);
if (v_done_2260_ == 0)
{
lean_object* v_e_x27_2261_; lean_object* v_proof_2262_; uint8_t v_contextDependent_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2313_; 
lean_dec_ref_known(v___x_2241_, 1);
v_e_x27_2261_ = lean_ctor_get(v_a_2242_, 0);
v_proof_2262_ = lean_ctor_get(v_a_2242_, 1);
v_contextDependent_2263_ = lean_ctor_get_uint8(v_a_2242_, sizeof(void*)*2 + 1);
v_isSharedCheck_2313_ = !lean_is_exclusive(v_a_2242_);
if (v_isSharedCheck_2313_ == 0)
{
v___x_2265_ = v_a_2242_;
v_isShared_2266_ = v_isSharedCheck_2313_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_proof_2262_);
lean_inc(v_e_x27_2261_);
lean_dec(v_a_2242_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2313_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2267_; 
lean_inc(v___y_2237_);
lean_inc_ref(v___y_2236_);
lean_inc(v___y_2235_);
lean_inc_ref(v___y_2234_);
lean_inc(v___y_2233_);
lean_inc_ref(v___y_2232_);
lean_inc(v___y_2231_);
lean_inc_ref(v___y_2230_);
lean_inc(v___y_2229_);
lean_inc_ref(v_e_x27_2261_);
v___x_2267_ = lean_apply_12(v___f_2226_, v___x_2240_, v_e_x27_2261_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_, v___y_2237_, lean_box(0));
if (lean_obj_tag(v___x_2267_) == 0)
{
lean_object* v_a_2268_; lean_object* v___x_2270_; uint8_t v_isShared_2271_; uint8_t v_isSharedCheck_2312_; 
v_a_2268_ = lean_ctor_get(v___x_2267_, 0);
v_isSharedCheck_2312_ = !lean_is_exclusive(v___x_2267_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2270_ = v___x_2267_;
v_isShared_2271_ = v_isSharedCheck_2312_;
goto v_resetjp_2269_;
}
else
{
lean_inc(v_a_2268_);
lean_dec(v___x_2267_);
v___x_2270_ = lean_box(0);
v_isShared_2271_ = v_isSharedCheck_2312_;
goto v_resetjp_2269_;
}
v_resetjp_2269_:
{
if (lean_obj_tag(v_a_2268_) == 0)
{
uint8_t v_done_2272_; uint8_t v_contextDependent_2273_; uint8_t v___y_2275_; 
lean_dec_ref(v___y_2228_);
v_done_2272_ = lean_ctor_get_uint8(v_a_2268_, 0);
v_contextDependent_2273_ = lean_ctor_get_uint8(v_a_2268_, 1);
lean_dec_ref_known(v_a_2268_, 0);
if (v_contextDependent_2263_ == 0)
{
v___y_2275_ = v_contextDependent_2273_;
goto v___jp_2274_;
}
else
{
v___y_2275_ = v_contextDependent_2263_;
goto v___jp_2274_;
}
v___jp_2274_:
{
lean_object* v___x_2277_; 
if (v_isShared_2266_ == 0)
{
v___x_2277_ = v___x_2265_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v_e_x27_2261_);
lean_ctor_set(v_reuseFailAlloc_2281_, 1, v_proof_2262_);
v___x_2277_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
lean_object* v___x_2279_; 
lean_ctor_set_uint8(v___x_2277_, sizeof(void*)*2, v_done_2272_);
lean_ctor_set_uint8(v___x_2277_, sizeof(void*)*2 + 1, v___y_2275_);
if (v_isShared_2271_ == 0)
{
lean_ctor_set(v___x_2270_, 0, v___x_2277_);
v___x_2279_ = v___x_2270_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v___x_2277_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
}
}
else
{
lean_object* v_e_x27_2282_; lean_object* v_proof_2283_; uint8_t v_done_2284_; uint8_t v_contextDependent_2285_; lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2311_; 
lean_del_object(v___x_2270_);
lean_del_object(v___x_2265_);
v_e_x27_2282_ = lean_ctor_get(v_a_2268_, 0);
v_proof_2283_ = lean_ctor_get(v_a_2268_, 1);
v_done_2284_ = lean_ctor_get_uint8(v_a_2268_, sizeof(void*)*2);
v_contextDependent_2285_ = lean_ctor_get_uint8(v_a_2268_, sizeof(void*)*2 + 1);
v_isSharedCheck_2311_ = !lean_is_exclusive(v_a_2268_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2287_ = v_a_2268_;
v_isShared_2288_ = v_isSharedCheck_2311_;
goto v_resetjp_2286_;
}
else
{
lean_inc(v_proof_2283_);
lean_inc(v_e_x27_2282_);
lean_dec(v_a_2268_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2311_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2289_; 
lean_inc_ref(v_e_x27_2282_);
v___x_2289_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2228_, v_e_x27_2261_, v_proof_2262_, v_e_x27_2282_, v_proof_2283_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_, v___y_2236_, v___y_2237_);
if (lean_obj_tag(v___x_2289_) == 0)
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2302_; 
v_a_2290_ = lean_ctor_get(v___x_2289_, 0);
v_isSharedCheck_2302_ = !lean_is_exclusive(v___x_2289_);
if (v_isSharedCheck_2302_ == 0)
{
v___x_2292_ = v___x_2289_;
v_isShared_2293_ = v_isSharedCheck_2302_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_2289_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2302_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
uint8_t v___y_2295_; 
if (v_contextDependent_2263_ == 0)
{
v___y_2295_ = v_contextDependent_2285_;
goto v___jp_2294_;
}
else
{
v___y_2295_ = v_contextDependent_2263_;
goto v___jp_2294_;
}
v___jp_2294_:
{
lean_object* v___x_2297_; 
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 1, v_a_2290_);
v___x_2297_ = v___x_2287_;
goto v_reusejp_2296_;
}
else
{
lean_object* v_reuseFailAlloc_2301_; 
v_reuseFailAlloc_2301_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2301_, 0, v_e_x27_2282_);
lean_ctor_set(v_reuseFailAlloc_2301_, 1, v_a_2290_);
lean_ctor_set_uint8(v_reuseFailAlloc_2301_, sizeof(void*)*2, v_done_2284_);
v___x_2297_ = v_reuseFailAlloc_2301_;
goto v_reusejp_2296_;
}
v_reusejp_2296_:
{
lean_object* v___x_2299_; 
lean_ctor_set_uint8(v___x_2297_, sizeof(void*)*2 + 1, v___y_2295_);
if (v_isShared_2293_ == 0)
{
lean_ctor_set(v___x_2292_, 0, v___x_2297_);
v___x_2299_ = v___x_2292_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v___x_2297_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
}
else
{
lean_object* v_a_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2310_; 
lean_del_object(v___x_2287_);
lean_dec_ref(v_e_x27_2282_);
v_a_2303_ = lean_ctor_get(v___x_2289_, 0);
v_isSharedCheck_2310_ = !lean_is_exclusive(v___x_2289_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2305_ = v___x_2289_;
v_isShared_2306_ = v_isSharedCheck_2310_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_a_2303_);
lean_dec(v___x_2289_);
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
}
}
else
{
lean_del_object(v___x_2265_);
lean_dec_ref(v_proof_2262_);
lean_dec_ref(v_e_x27_2261_);
lean_dec_ref(v___y_2228_);
return v___x_2267_;
}
}
}
else
{
lean_dec_ref_known(v_a_2242_, 2);
lean_dec_ref(v___y_2228_);
lean_dec_ref(v___f_2226_);
return v___x_2241_;
}
}
}
else
{
lean_dec_ref(v___y_2228_);
lean_dec_ref(v___f_2226_);
return v___x_2241_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__11___boxed(lean_object* v___f_2314_, lean_object* v_x_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_, lean_object* v___y_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_){
_start:
{
lean_object* v_res_2327_; 
v_res_2327_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__11(v___f_2314_, v_x_2315_, v___y_2316_, v___y_2317_, v___y_2318_, v___y_2319_, v___y_2320_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_);
lean_dec(v___y_2325_);
lean_dec_ref(v___y_2324_);
lean_dec(v___y_2323_);
lean_dec_ref(v___y_2322_);
lean_dec(v___y_2321_);
lean_dec_ref(v___y_2320_);
lean_dec(v___y_2319_);
lean_dec_ref(v___y_2318_);
lean_dec(v___y_2317_);
return v_res_2327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__12(lean_object* v_thms_2328_, lean_object* v_d_2329_, lean_object* v_x_2330_, lean_object* v___y_2331_, lean_object* v___y_2332_, lean_object* v___y_2333_, lean_object* v___y_2334_, lean_object* v___y_2335_, lean_object* v___y_2336_, lean_object* v___y_2337_, lean_object* v___y_2338_, lean_object* v___y_2339_, lean_object* v___y_2340_){
_start:
{
lean_object* v_pre_2342_; lean_object* v___x_2343_; 
v_pre_2342_ = lean_ctor_get(v_thms_2328_, 0);
v___x_2343_ = l_Lean_Meta_Sym_Simp_Theorems_rewrite(v_pre_2342_, v_d_2329_, v___y_2331_, v___y_2332_, v___y_2333_, v___y_2334_, v___y_2335_, v___y_2336_, v___y_2337_, v___y_2338_, v___y_2339_, v___y_2340_);
return v___x_2343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__12___boxed(lean_object* v_thms_2344_, lean_object* v_d_2345_, lean_object* v_x_2346_, lean_object* v___y_2347_, lean_object* v___y_2348_, lean_object* v___y_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_, lean_object* v___y_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_){
_start:
{
lean_object* v_res_2358_; 
v_res_2358_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__12(v_thms_2344_, v_d_2345_, v_x_2346_, v___y_2347_, v___y_2348_, v___y_2349_, v___y_2350_, v___y_2351_, v___y_2352_, v___y_2353_, v___y_2354_, v___y_2355_, v___y_2356_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec(v___y_2354_);
lean_dec_ref(v___y_2353_);
lean_dec(v___y_2352_);
lean_dec_ref(v___y_2351_);
lean_dec(v___y_2350_);
lean_dec_ref(v___y_2349_);
lean_dec(v___y_2348_);
lean_dec_ref(v_thms_2344_);
return v_res_2358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__13(lean_object* v_d_2359_, uint8_t v_distrib_2360_, lean_object* v___f_2361_, lean_object* v_x_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_, lean_object* v___y_2370_, lean_object* v___y_2371_, lean_object* v___y_2372_){
_start:
{
uint8_t v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2374_ = 1;
v___x_2375_ = lean_box(0);
lean_inc_ref(v___y_2363_);
v___x_2376_ = l_Lean_Meta_Sym_Simp_simpArith(v_d_2359_, v___x_2374_, v_distrib_2360_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_, v___y_2369_, v___y_2370_, v___y_2371_, v___y_2372_);
if (lean_obj_tag(v___x_2376_) == 0)
{
lean_object* v_a_2377_; 
v_a_2377_ = lean_ctor_get(v___x_2376_, 0);
lean_inc(v_a_2377_);
if (lean_obj_tag(v_a_2377_) == 0)
{
uint8_t v_done_2378_; 
v_done_2378_ = lean_ctor_get_uint8(v_a_2377_, 0);
if (v_done_2378_ == 0)
{
uint8_t v_contextDependent_2379_; lean_object* v___x_2380_; 
lean_dec_ref_known(v___x_2376_, 1);
v_contextDependent_2379_ = lean_ctor_get_uint8(v_a_2377_, 1);
lean_dec_ref_known(v_a_2377_, 0);
lean_inc(v___y_2372_);
lean_inc_ref(v___y_2371_);
lean_inc(v___y_2370_);
lean_inc_ref(v___y_2369_);
lean_inc(v___y_2368_);
lean_inc_ref(v___y_2367_);
lean_inc(v___y_2366_);
lean_inc_ref(v___y_2365_);
lean_inc(v___y_2364_);
v___x_2380_ = lean_apply_12(v___f_2361_, v___x_2375_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_, v___y_2369_, v___y_2370_, v___y_2371_, v___y_2372_, lean_box(0));
if (lean_obj_tag(v___x_2380_) == 0)
{
lean_object* v_a_2381_; uint8_t v___y_2383_; 
v_a_2381_ = lean_ctor_get(v___x_2380_, 0);
lean_inc(v_a_2381_);
if (v_contextDependent_2379_ == 0)
{
lean_dec(v_a_2381_);
return v___x_2380_;
}
else
{
if (lean_obj_tag(v_a_2381_) == 0)
{
uint8_t v_contextDependent_2393_; 
v_contextDependent_2393_ = lean_ctor_get_uint8(v_a_2381_, 1);
v___y_2383_ = v_contextDependent_2393_;
goto v___jp_2382_;
}
else
{
uint8_t v_contextDependent_2394_; 
v_contextDependent_2394_ = lean_ctor_get_uint8(v_a_2381_, sizeof(void*)*2 + 1);
v___y_2383_ = v_contextDependent_2394_;
goto v___jp_2382_;
}
}
v___jp_2382_:
{
if (v___y_2383_ == 0)
{
lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2391_; 
v_isSharedCheck_2391_ = !lean_is_exclusive(v___x_2380_);
if (v_isSharedCheck_2391_ == 0)
{
lean_object* v_unused_2392_; 
v_unused_2392_ = lean_ctor_get(v___x_2380_, 0);
lean_dec(v_unused_2392_);
v___x_2385_ = v___x_2380_;
v_isShared_2386_ = v_isSharedCheck_2391_;
goto v_resetjp_2384_;
}
else
{
lean_dec(v___x_2380_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2391_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v___x_2387_; lean_object* v___x_2389_; 
v___x_2387_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2381_);
if (v_isShared_2386_ == 0)
{
lean_ctor_set(v___x_2385_, 0, v___x_2387_);
v___x_2389_ = v___x_2385_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v___x_2387_);
v___x_2389_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
return v___x_2389_;
}
}
}
else
{
lean_dec(v_a_2381_);
return v___x_2380_;
}
}
}
else
{
return v___x_2380_;
}
}
else
{
lean_dec_ref_known(v_a_2377_, 0);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v___f_2361_);
return v___x_2376_;
}
}
else
{
uint8_t v_done_2395_; 
v_done_2395_ = lean_ctor_get_uint8(v_a_2377_, sizeof(void*)*2);
if (v_done_2395_ == 0)
{
lean_object* v_e_x27_2396_; lean_object* v_proof_2397_; uint8_t v_contextDependent_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2448_; 
lean_dec_ref_known(v___x_2376_, 1);
v_e_x27_2396_ = lean_ctor_get(v_a_2377_, 0);
v_proof_2397_ = lean_ctor_get(v_a_2377_, 1);
v_contextDependent_2398_ = lean_ctor_get_uint8(v_a_2377_, sizeof(void*)*2 + 1);
v_isSharedCheck_2448_ = !lean_is_exclusive(v_a_2377_);
if (v_isSharedCheck_2448_ == 0)
{
v___x_2400_ = v_a_2377_;
v_isShared_2401_ = v_isSharedCheck_2448_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_proof_2397_);
lean_inc(v_e_x27_2396_);
lean_dec(v_a_2377_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2448_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v___x_2402_; 
lean_inc(v___y_2372_);
lean_inc_ref(v___y_2371_);
lean_inc(v___y_2370_);
lean_inc_ref(v___y_2369_);
lean_inc(v___y_2368_);
lean_inc_ref(v___y_2367_);
lean_inc(v___y_2366_);
lean_inc_ref(v___y_2365_);
lean_inc(v___y_2364_);
lean_inc_ref(v_e_x27_2396_);
v___x_2402_ = lean_apply_12(v___f_2361_, v___x_2375_, v_e_x27_2396_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_, v___y_2369_, v___y_2370_, v___y_2371_, v___y_2372_, lean_box(0));
if (lean_obj_tag(v___x_2402_) == 0)
{
lean_object* v_a_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2447_; 
v_a_2403_ = lean_ctor_get(v___x_2402_, 0);
v_isSharedCheck_2447_ = !lean_is_exclusive(v___x_2402_);
if (v_isSharedCheck_2447_ == 0)
{
v___x_2405_ = v___x_2402_;
v_isShared_2406_ = v_isSharedCheck_2447_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_a_2403_);
lean_dec(v___x_2402_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2447_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
if (lean_obj_tag(v_a_2403_) == 0)
{
uint8_t v_done_2407_; uint8_t v_contextDependent_2408_; uint8_t v___y_2410_; 
lean_dec_ref(v___y_2363_);
v_done_2407_ = lean_ctor_get_uint8(v_a_2403_, 0);
v_contextDependent_2408_ = lean_ctor_get_uint8(v_a_2403_, 1);
lean_dec_ref_known(v_a_2403_, 0);
if (v_contextDependent_2398_ == 0)
{
v___y_2410_ = v_contextDependent_2408_;
goto v___jp_2409_;
}
else
{
v___y_2410_ = v_contextDependent_2398_;
goto v___jp_2409_;
}
v___jp_2409_:
{
lean_object* v___x_2412_; 
if (v_isShared_2401_ == 0)
{
v___x_2412_ = v___x_2400_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v_e_x27_2396_);
lean_ctor_set(v_reuseFailAlloc_2416_, 1, v_proof_2397_);
v___x_2412_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2414_; 
lean_ctor_set_uint8(v___x_2412_, sizeof(void*)*2, v_done_2407_);
lean_ctor_set_uint8(v___x_2412_, sizeof(void*)*2 + 1, v___y_2410_);
if (v_isShared_2406_ == 0)
{
lean_ctor_set(v___x_2405_, 0, v___x_2412_);
v___x_2414_ = v___x_2405_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v___x_2412_);
v___x_2414_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
return v___x_2414_;
}
}
}
}
else
{
lean_object* v_e_x27_2417_; lean_object* v_proof_2418_; uint8_t v_done_2419_; uint8_t v_contextDependent_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2446_; 
lean_del_object(v___x_2405_);
lean_del_object(v___x_2400_);
v_e_x27_2417_ = lean_ctor_get(v_a_2403_, 0);
v_proof_2418_ = lean_ctor_get(v_a_2403_, 1);
v_done_2419_ = lean_ctor_get_uint8(v_a_2403_, sizeof(void*)*2);
v_contextDependent_2420_ = lean_ctor_get_uint8(v_a_2403_, sizeof(void*)*2 + 1);
v_isSharedCheck_2446_ = !lean_is_exclusive(v_a_2403_);
if (v_isSharedCheck_2446_ == 0)
{
v___x_2422_ = v_a_2403_;
v_isShared_2423_ = v_isSharedCheck_2446_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_proof_2418_);
lean_inc(v_e_x27_2417_);
lean_dec(v_a_2403_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2446_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2424_; 
lean_inc_ref(v_e_x27_2417_);
v___x_2424_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2363_, v_e_x27_2396_, v_proof_2397_, v_e_x27_2417_, v_proof_2418_, v___y_2367_, v___y_2368_, v___y_2369_, v___y_2370_, v___y_2371_, v___y_2372_);
if (lean_obj_tag(v___x_2424_) == 0)
{
lean_object* v_a_2425_; lean_object* v___x_2427_; uint8_t v_isShared_2428_; uint8_t v_isSharedCheck_2437_; 
v_a_2425_ = lean_ctor_get(v___x_2424_, 0);
v_isSharedCheck_2437_ = !lean_is_exclusive(v___x_2424_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2427_ = v___x_2424_;
v_isShared_2428_ = v_isSharedCheck_2437_;
goto v_resetjp_2426_;
}
else
{
lean_inc(v_a_2425_);
lean_dec(v___x_2424_);
v___x_2427_ = lean_box(0);
v_isShared_2428_ = v_isSharedCheck_2437_;
goto v_resetjp_2426_;
}
v_resetjp_2426_:
{
uint8_t v___y_2430_; 
if (v_contextDependent_2398_ == 0)
{
v___y_2430_ = v_contextDependent_2420_;
goto v___jp_2429_;
}
else
{
v___y_2430_ = v_contextDependent_2398_;
goto v___jp_2429_;
}
v___jp_2429_:
{
lean_object* v___x_2432_; 
if (v_isShared_2423_ == 0)
{
lean_ctor_set(v___x_2422_, 1, v_a_2425_);
v___x_2432_ = v___x_2422_;
goto v_reusejp_2431_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_e_x27_2417_);
lean_ctor_set(v_reuseFailAlloc_2436_, 1, v_a_2425_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*2, v_done_2419_);
v___x_2432_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2431_;
}
v_reusejp_2431_:
{
lean_object* v___x_2434_; 
lean_ctor_set_uint8(v___x_2432_, sizeof(void*)*2 + 1, v___y_2430_);
if (v_isShared_2428_ == 0)
{
lean_ctor_set(v___x_2427_, 0, v___x_2432_);
v___x_2434_ = v___x_2427_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2432_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
}
}
else
{
lean_object* v_a_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2445_; 
lean_del_object(v___x_2422_);
lean_dec_ref(v_e_x27_2417_);
v_a_2438_ = lean_ctor_get(v___x_2424_, 0);
v_isSharedCheck_2445_ = !lean_is_exclusive(v___x_2424_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2440_ = v___x_2424_;
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_a_2438_);
lean_dec(v___x_2424_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v_a_2438_);
v___x_2443_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
return v___x_2443_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2400_);
lean_dec_ref(v_proof_2397_);
lean_dec_ref(v_e_x27_2396_);
lean_dec_ref(v___y_2363_);
return v___x_2402_;
}
}
}
else
{
lean_dec_ref_known(v_a_2377_, 2);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v___f_2361_);
return v___x_2376_;
}
}
}
else
{
lean_dec_ref(v___y_2363_);
lean_dec_ref(v___f_2361_);
return v___x_2376_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__13___boxed(lean_object* v_d_2449_, lean_object* v_distrib_2450_, lean_object* v___f_2451_, lean_object* v_x_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_, lean_object* v___y_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_){
_start:
{
uint8_t v_distrib_boxed_2464_; lean_object* v_res_2465_; 
v_distrib_boxed_2464_ = lean_unbox(v_distrib_2450_);
v_res_2465_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__13(v_d_2449_, v_distrib_boxed_2464_, v___f_2451_, v_x_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_);
lean_dec(v___y_2462_);
lean_dec_ref(v___y_2461_);
lean_dec(v___y_2460_);
lean_dec_ref(v___y_2459_);
lean_dec(v___y_2458_);
lean_dec_ref(v___y_2457_);
lean_dec(v___y_2456_);
lean_dec_ref(v___y_2455_);
lean_dec(v___y_2454_);
return v_res_2465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__14(lean_object* v___f_2466_, lean_object* v_x_2467_, lean_object* v___y_2468_, lean_object* v___y_2469_, lean_object* v___y_2470_, lean_object* v___y_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_, lean_object* v___y_2477_){
_start:
{
lean_object* v___x_2479_; lean_object* v___x_2480_; 
v___x_2479_ = lean_box(0);
lean_inc_ref(v___y_2468_);
v___x_2480_ = l_Lean_Meta_Grind_NormSym_pushNot(v___y_2468_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_);
if (lean_obj_tag(v___x_2480_) == 0)
{
lean_object* v_a_2481_; 
v_a_2481_ = lean_ctor_get(v___x_2480_, 0);
lean_inc(v_a_2481_);
if (lean_obj_tag(v_a_2481_) == 0)
{
uint8_t v_done_2482_; 
v_done_2482_ = lean_ctor_get_uint8(v_a_2481_, 0);
if (v_done_2482_ == 0)
{
uint8_t v_contextDependent_2483_; lean_object* v___x_2484_; 
lean_dec_ref_known(v___x_2480_, 1);
v_contextDependent_2483_ = lean_ctor_get_uint8(v_a_2481_, 1);
lean_dec_ref_known(v_a_2481_, 0);
lean_inc(v___y_2477_);
lean_inc_ref(v___y_2476_);
lean_inc(v___y_2475_);
lean_inc_ref(v___y_2474_);
lean_inc(v___y_2473_);
lean_inc_ref(v___y_2472_);
lean_inc(v___y_2471_);
lean_inc_ref(v___y_2470_);
lean_inc(v___y_2469_);
v___x_2484_ = lean_apply_12(v___f_2466_, v___x_2479_, v___y_2468_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_, lean_box(0));
if (lean_obj_tag(v___x_2484_) == 0)
{
lean_object* v_a_2485_; uint8_t v___y_2487_; 
v_a_2485_ = lean_ctor_get(v___x_2484_, 0);
lean_inc(v_a_2485_);
if (v_contextDependent_2483_ == 0)
{
lean_dec(v_a_2485_);
return v___x_2484_;
}
else
{
if (lean_obj_tag(v_a_2485_) == 0)
{
uint8_t v_contextDependent_2497_; 
v_contextDependent_2497_ = lean_ctor_get_uint8(v_a_2485_, 1);
v___y_2487_ = v_contextDependent_2497_;
goto v___jp_2486_;
}
else
{
uint8_t v_contextDependent_2498_; 
v_contextDependent_2498_ = lean_ctor_get_uint8(v_a_2485_, sizeof(void*)*2 + 1);
v___y_2487_ = v_contextDependent_2498_;
goto v___jp_2486_;
}
}
v___jp_2486_:
{
if (v___y_2487_ == 0)
{
lean_object* v___x_2489_; uint8_t v_isShared_2490_; uint8_t v_isSharedCheck_2495_; 
v_isSharedCheck_2495_ = !lean_is_exclusive(v___x_2484_);
if (v_isSharedCheck_2495_ == 0)
{
lean_object* v_unused_2496_; 
v_unused_2496_ = lean_ctor_get(v___x_2484_, 0);
lean_dec(v_unused_2496_);
v___x_2489_ = v___x_2484_;
v_isShared_2490_ = v_isSharedCheck_2495_;
goto v_resetjp_2488_;
}
else
{
lean_dec(v___x_2484_);
v___x_2489_ = lean_box(0);
v_isShared_2490_ = v_isSharedCheck_2495_;
goto v_resetjp_2488_;
}
v_resetjp_2488_:
{
lean_object* v___x_2491_; lean_object* v___x_2493_; 
v___x_2491_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2485_);
if (v_isShared_2490_ == 0)
{
lean_ctor_set(v___x_2489_, 0, v___x_2491_);
v___x_2493_ = v___x_2489_;
goto v_reusejp_2492_;
}
else
{
lean_object* v_reuseFailAlloc_2494_; 
v_reuseFailAlloc_2494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2494_, 0, v___x_2491_);
v___x_2493_ = v_reuseFailAlloc_2494_;
goto v_reusejp_2492_;
}
v_reusejp_2492_:
{
return v___x_2493_;
}
}
}
else
{
lean_dec(v_a_2485_);
return v___x_2484_;
}
}
}
else
{
return v___x_2484_;
}
}
else
{
lean_dec_ref_known(v_a_2481_, 0);
lean_dec_ref(v___y_2468_);
lean_dec_ref(v___f_2466_);
return v___x_2480_;
}
}
else
{
uint8_t v_done_2499_; 
v_done_2499_ = lean_ctor_get_uint8(v_a_2481_, sizeof(void*)*2);
if (v_done_2499_ == 0)
{
lean_object* v_e_x27_2500_; lean_object* v_proof_2501_; uint8_t v_contextDependent_2502_; lean_object* v___x_2504_; uint8_t v_isShared_2505_; uint8_t v_isSharedCheck_2552_; 
lean_dec_ref_known(v___x_2480_, 1);
v_e_x27_2500_ = lean_ctor_get(v_a_2481_, 0);
v_proof_2501_ = lean_ctor_get(v_a_2481_, 1);
v_contextDependent_2502_ = lean_ctor_get_uint8(v_a_2481_, sizeof(void*)*2 + 1);
v_isSharedCheck_2552_ = !lean_is_exclusive(v_a_2481_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2504_ = v_a_2481_;
v_isShared_2505_ = v_isSharedCheck_2552_;
goto v_resetjp_2503_;
}
else
{
lean_inc(v_proof_2501_);
lean_inc(v_e_x27_2500_);
lean_dec(v_a_2481_);
v___x_2504_ = lean_box(0);
v_isShared_2505_ = v_isSharedCheck_2552_;
goto v_resetjp_2503_;
}
v_resetjp_2503_:
{
lean_object* v___x_2506_; 
lean_inc(v___y_2477_);
lean_inc_ref(v___y_2476_);
lean_inc(v___y_2475_);
lean_inc_ref(v___y_2474_);
lean_inc(v___y_2473_);
lean_inc_ref(v___y_2472_);
lean_inc(v___y_2471_);
lean_inc_ref(v___y_2470_);
lean_inc(v___y_2469_);
lean_inc_ref(v_e_x27_2500_);
v___x_2506_ = lean_apply_12(v___f_2466_, v___x_2479_, v_e_x27_2500_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_, lean_box(0));
if (lean_obj_tag(v___x_2506_) == 0)
{
lean_object* v_a_2507_; lean_object* v___x_2509_; uint8_t v_isShared_2510_; uint8_t v_isSharedCheck_2551_; 
v_a_2507_ = lean_ctor_get(v___x_2506_, 0);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2506_);
if (v_isSharedCheck_2551_ == 0)
{
v___x_2509_ = v___x_2506_;
v_isShared_2510_ = v_isSharedCheck_2551_;
goto v_resetjp_2508_;
}
else
{
lean_inc(v_a_2507_);
lean_dec(v___x_2506_);
v___x_2509_ = lean_box(0);
v_isShared_2510_ = v_isSharedCheck_2551_;
goto v_resetjp_2508_;
}
v_resetjp_2508_:
{
if (lean_obj_tag(v_a_2507_) == 0)
{
uint8_t v_done_2511_; uint8_t v_contextDependent_2512_; uint8_t v___y_2514_; 
lean_dec_ref(v___y_2468_);
v_done_2511_ = lean_ctor_get_uint8(v_a_2507_, 0);
v_contextDependent_2512_ = lean_ctor_get_uint8(v_a_2507_, 1);
lean_dec_ref_known(v_a_2507_, 0);
if (v_contextDependent_2502_ == 0)
{
v___y_2514_ = v_contextDependent_2512_;
goto v___jp_2513_;
}
else
{
v___y_2514_ = v_contextDependent_2502_;
goto v___jp_2513_;
}
v___jp_2513_:
{
lean_object* v___x_2516_; 
if (v_isShared_2505_ == 0)
{
v___x_2516_ = v___x_2504_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v_e_x27_2500_);
lean_ctor_set(v_reuseFailAlloc_2520_, 1, v_proof_2501_);
v___x_2516_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
lean_object* v___x_2518_; 
lean_ctor_set_uint8(v___x_2516_, sizeof(void*)*2, v_done_2511_);
lean_ctor_set_uint8(v___x_2516_, sizeof(void*)*2 + 1, v___y_2514_);
if (v_isShared_2510_ == 0)
{
lean_ctor_set(v___x_2509_, 0, v___x_2516_);
v___x_2518_ = v___x_2509_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v___x_2516_);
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
lean_object* v_e_x27_2521_; lean_object* v_proof_2522_; uint8_t v_done_2523_; uint8_t v_contextDependent_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2550_; 
lean_del_object(v___x_2509_);
lean_del_object(v___x_2504_);
v_e_x27_2521_ = lean_ctor_get(v_a_2507_, 0);
v_proof_2522_ = lean_ctor_get(v_a_2507_, 1);
v_done_2523_ = lean_ctor_get_uint8(v_a_2507_, sizeof(void*)*2);
v_contextDependent_2524_ = lean_ctor_get_uint8(v_a_2507_, sizeof(void*)*2 + 1);
v_isSharedCheck_2550_ = !lean_is_exclusive(v_a_2507_);
if (v_isSharedCheck_2550_ == 0)
{
v___x_2526_ = v_a_2507_;
v_isShared_2527_ = v_isSharedCheck_2550_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_proof_2522_);
lean_inc(v_e_x27_2521_);
lean_dec(v_a_2507_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2550_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2528_; 
lean_inc_ref(v_e_x27_2521_);
v___x_2528_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2468_, v_e_x27_2500_, v_proof_2501_, v_e_x27_2521_, v_proof_2522_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2541_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2541_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2541_ == 0)
{
v___x_2531_ = v___x_2528_;
v_isShared_2532_ = v_isSharedCheck_2541_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_a_2529_);
lean_dec(v___x_2528_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2541_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
uint8_t v___y_2534_; 
if (v_contextDependent_2502_ == 0)
{
v___y_2534_ = v_contextDependent_2524_;
goto v___jp_2533_;
}
else
{
v___y_2534_ = v_contextDependent_2502_;
goto v___jp_2533_;
}
v___jp_2533_:
{
lean_object* v___x_2536_; 
if (v_isShared_2527_ == 0)
{
lean_ctor_set(v___x_2526_, 1, v_a_2529_);
v___x_2536_ = v___x_2526_;
goto v_reusejp_2535_;
}
else
{
lean_object* v_reuseFailAlloc_2540_; 
v_reuseFailAlloc_2540_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2540_, 0, v_e_x27_2521_);
lean_ctor_set(v_reuseFailAlloc_2540_, 1, v_a_2529_);
lean_ctor_set_uint8(v_reuseFailAlloc_2540_, sizeof(void*)*2, v_done_2523_);
v___x_2536_ = v_reuseFailAlloc_2540_;
goto v_reusejp_2535_;
}
v_reusejp_2535_:
{
lean_object* v___x_2538_; 
lean_ctor_set_uint8(v___x_2536_, sizeof(void*)*2 + 1, v___y_2534_);
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 0, v___x_2536_);
v___x_2538_ = v___x_2531_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2539_; 
v_reuseFailAlloc_2539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2539_, 0, v___x_2536_);
v___x_2538_ = v_reuseFailAlloc_2539_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
return v___x_2538_;
}
}
}
}
}
else
{
lean_object* v_a_2542_; lean_object* v___x_2544_; uint8_t v_isShared_2545_; uint8_t v_isSharedCheck_2549_; 
lean_del_object(v___x_2526_);
lean_dec_ref(v_e_x27_2521_);
v_a_2542_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2549_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2549_ == 0)
{
v___x_2544_ = v___x_2528_;
v_isShared_2545_ = v_isSharedCheck_2549_;
goto v_resetjp_2543_;
}
else
{
lean_inc(v_a_2542_);
lean_dec(v___x_2528_);
v___x_2544_ = lean_box(0);
v_isShared_2545_ = v_isSharedCheck_2549_;
goto v_resetjp_2543_;
}
v_resetjp_2543_:
{
lean_object* v___x_2547_; 
if (v_isShared_2545_ == 0)
{
v___x_2547_ = v___x_2544_;
goto v_reusejp_2546_;
}
else
{
lean_object* v_reuseFailAlloc_2548_; 
v_reuseFailAlloc_2548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2548_, 0, v_a_2542_);
v___x_2547_ = v_reuseFailAlloc_2548_;
goto v_reusejp_2546_;
}
v_reusejp_2546_:
{
return v___x_2547_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2504_);
lean_dec_ref(v_proof_2501_);
lean_dec_ref(v_e_x27_2500_);
lean_dec_ref(v___y_2468_);
return v___x_2506_;
}
}
}
else
{
lean_dec_ref_known(v_a_2481_, 2);
lean_dec_ref(v___y_2468_);
lean_dec_ref(v___f_2466_);
return v___x_2480_;
}
}
}
else
{
lean_dec_ref(v___y_2468_);
lean_dec_ref(v___f_2466_);
return v___x_2480_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__14___boxed(lean_object* v___f_2553_, lean_object* v_x_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_){
_start:
{
lean_object* v_res_2566_; 
v_res_2566_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__14(v___f_2553_, v_x_2554_, v___y_2555_, v___y_2556_, v___y_2557_, v___y_2558_, v___y_2559_, v___y_2560_, v___y_2561_, v___y_2562_, v___y_2563_, v___y_2564_);
lean_dec(v___y_2564_);
lean_dec_ref(v___y_2563_);
lean_dec(v___y_2562_);
lean_dec_ref(v___y_2561_);
lean_dec(v___y_2560_);
lean_dec_ref(v___y_2559_);
lean_dec(v___y_2558_);
lean_dec_ref(v___y_2557_);
lean_dec(v___y_2556_);
return v_res_2566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__15(lean_object* v_pre_2567_, lean_object* v___f_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_){
_start:
{
lean_object* v___x_2580_; lean_object* v___x_2581_; 
v___x_2580_ = lean_box(0);
lean_inc(v___y_2578_);
lean_inc_ref(v___y_2577_);
lean_inc(v___y_2576_);
lean_inc_ref(v___y_2575_);
lean_inc(v___y_2574_);
lean_inc_ref(v___y_2573_);
lean_inc(v___y_2572_);
lean_inc_ref(v___y_2571_);
lean_inc(v___y_2570_);
lean_inc_ref(v___y_2569_);
v___x_2581_ = lean_apply_11(v_pre_2567_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_, lean_box(0));
if (lean_obj_tag(v___x_2581_) == 0)
{
lean_object* v_a_2582_; 
v_a_2582_ = lean_ctor_get(v___x_2581_, 0);
lean_inc(v_a_2582_);
if (lean_obj_tag(v_a_2582_) == 0)
{
uint8_t v_done_2583_; 
v_done_2583_ = lean_ctor_get_uint8(v_a_2582_, 0);
if (v_done_2583_ == 0)
{
uint8_t v_contextDependent_2584_; lean_object* v___x_2585_; 
lean_dec_ref_known(v___x_2581_, 1);
v_contextDependent_2584_ = lean_ctor_get_uint8(v_a_2582_, 1);
lean_dec_ref_known(v_a_2582_, 0);
v___x_2585_ = lean_apply_12(v___f_2568_, v___x_2580_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_, lean_box(0));
if (lean_obj_tag(v___x_2585_) == 0)
{
lean_object* v_a_2586_; uint8_t v___y_2588_; 
v_a_2586_ = lean_ctor_get(v___x_2585_, 0);
lean_inc(v_a_2586_);
if (v_contextDependent_2584_ == 0)
{
lean_dec(v_a_2586_);
return v___x_2585_;
}
else
{
if (lean_obj_tag(v_a_2586_) == 0)
{
uint8_t v_contextDependent_2598_; 
v_contextDependent_2598_ = lean_ctor_get_uint8(v_a_2586_, 1);
v___y_2588_ = v_contextDependent_2598_;
goto v___jp_2587_;
}
else
{
uint8_t v_contextDependent_2599_; 
v_contextDependent_2599_ = lean_ctor_get_uint8(v_a_2586_, sizeof(void*)*2 + 1);
v___y_2588_ = v_contextDependent_2599_;
goto v___jp_2587_;
}
}
v___jp_2587_:
{
if (v___y_2588_ == 0)
{
lean_object* v___x_2590_; uint8_t v_isShared_2591_; uint8_t v_isSharedCheck_2596_; 
v_isSharedCheck_2596_ = !lean_is_exclusive(v___x_2585_);
if (v_isSharedCheck_2596_ == 0)
{
lean_object* v_unused_2597_; 
v_unused_2597_ = lean_ctor_get(v___x_2585_, 0);
lean_dec(v_unused_2597_);
v___x_2590_ = v___x_2585_;
v_isShared_2591_ = v_isSharedCheck_2596_;
goto v_resetjp_2589_;
}
else
{
lean_dec(v___x_2585_);
v___x_2590_ = lean_box(0);
v_isShared_2591_ = v_isSharedCheck_2596_;
goto v_resetjp_2589_;
}
v_resetjp_2589_:
{
lean_object* v___x_2592_; lean_object* v___x_2594_; 
v___x_2592_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2586_);
if (v_isShared_2591_ == 0)
{
lean_ctor_set(v___x_2590_, 0, v___x_2592_);
v___x_2594_ = v___x_2590_;
goto v_reusejp_2593_;
}
else
{
lean_object* v_reuseFailAlloc_2595_; 
v_reuseFailAlloc_2595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2595_, 0, v___x_2592_);
v___x_2594_ = v_reuseFailAlloc_2595_;
goto v_reusejp_2593_;
}
v_reusejp_2593_:
{
return v___x_2594_;
}
}
}
else
{
lean_dec(v_a_2586_);
return v___x_2585_;
}
}
}
else
{
return v___x_2585_;
}
}
else
{
lean_dec_ref_known(v_a_2582_, 0);
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec_ref(v___y_2571_);
lean_dec(v___y_2570_);
lean_dec_ref(v___y_2569_);
lean_dec_ref(v___f_2568_);
return v___x_2581_;
}
}
else
{
uint8_t v_done_2600_; 
v_done_2600_ = lean_ctor_get_uint8(v_a_2582_, sizeof(void*)*2);
if (v_done_2600_ == 0)
{
lean_object* v_e_x27_2601_; lean_object* v_proof_2602_; uint8_t v_contextDependent_2603_; lean_object* v___x_2605_; uint8_t v_isShared_2606_; uint8_t v_isSharedCheck_2653_; 
lean_dec_ref_known(v___x_2581_, 1);
v_e_x27_2601_ = lean_ctor_get(v_a_2582_, 0);
v_proof_2602_ = lean_ctor_get(v_a_2582_, 1);
v_contextDependent_2603_ = lean_ctor_get_uint8(v_a_2582_, sizeof(void*)*2 + 1);
v_isSharedCheck_2653_ = !lean_is_exclusive(v_a_2582_);
if (v_isSharedCheck_2653_ == 0)
{
v___x_2605_ = v_a_2582_;
v_isShared_2606_ = v_isSharedCheck_2653_;
goto v_resetjp_2604_;
}
else
{
lean_inc(v_proof_2602_);
lean_inc(v_e_x27_2601_);
lean_dec(v_a_2582_);
v___x_2605_ = lean_box(0);
v_isShared_2606_ = v_isSharedCheck_2653_;
goto v_resetjp_2604_;
}
v_resetjp_2604_:
{
lean_object* v___x_2607_; 
lean_inc(v___y_2578_);
lean_inc_ref(v___y_2577_);
lean_inc(v___y_2576_);
lean_inc_ref(v___y_2575_);
lean_inc(v___y_2574_);
lean_inc_ref(v___y_2573_);
lean_inc_ref(v_e_x27_2601_);
v___x_2607_ = lean_apply_12(v___f_2568_, v___x_2580_, v_e_x27_2601_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_, lean_box(0));
if (lean_obj_tag(v___x_2607_) == 0)
{
lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2652_; 
v_a_2608_ = lean_ctor_get(v___x_2607_, 0);
v_isSharedCheck_2652_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2652_ == 0)
{
v___x_2610_ = v___x_2607_;
v_isShared_2611_ = v_isSharedCheck_2652_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v___x_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2652_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
if (lean_obj_tag(v_a_2608_) == 0)
{
uint8_t v_done_2612_; uint8_t v_contextDependent_2613_; uint8_t v___y_2615_; 
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec_ref(v___y_2569_);
v_done_2612_ = lean_ctor_get_uint8(v_a_2608_, 0);
v_contextDependent_2613_ = lean_ctor_get_uint8(v_a_2608_, 1);
lean_dec_ref_known(v_a_2608_, 0);
if (v_contextDependent_2603_ == 0)
{
v___y_2615_ = v_contextDependent_2613_;
goto v___jp_2614_;
}
else
{
v___y_2615_ = v_contextDependent_2603_;
goto v___jp_2614_;
}
v___jp_2614_:
{
lean_object* v___x_2617_; 
if (v_isShared_2606_ == 0)
{
v___x_2617_ = v___x_2605_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v_e_x27_2601_);
lean_ctor_set(v_reuseFailAlloc_2621_, 1, v_proof_2602_);
v___x_2617_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
lean_object* v___x_2619_; 
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*2, v_done_2612_);
lean_ctor_set_uint8(v___x_2617_, sizeof(void*)*2 + 1, v___y_2615_);
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 0, v___x_2617_);
v___x_2619_ = v___x_2610_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v___x_2617_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
}
}
else
{
lean_object* v_e_x27_2622_; lean_object* v_proof_2623_; uint8_t v_done_2624_; uint8_t v_contextDependent_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2651_; 
lean_del_object(v___x_2610_);
lean_del_object(v___x_2605_);
v_e_x27_2622_ = lean_ctor_get(v_a_2608_, 0);
v_proof_2623_ = lean_ctor_get(v_a_2608_, 1);
v_done_2624_ = lean_ctor_get_uint8(v_a_2608_, sizeof(void*)*2);
v_contextDependent_2625_ = lean_ctor_get_uint8(v_a_2608_, sizeof(void*)*2 + 1);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_a_2608_);
if (v_isSharedCheck_2651_ == 0)
{
v___x_2627_ = v_a_2608_;
v_isShared_2628_ = v_isSharedCheck_2651_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_proof_2623_);
lean_inc(v_e_x27_2622_);
lean_dec(v_a_2608_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2651_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
lean_object* v___x_2629_; 
lean_inc_ref(v_e_x27_2622_);
v___x_2629_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2569_, v_e_x27_2601_, v_proof_2602_, v_e_x27_2622_, v_proof_2623_, v___y_2573_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_);
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
if (lean_obj_tag(v___x_2629_) == 0)
{
lean_object* v_a_2630_; lean_object* v___x_2632_; uint8_t v_isShared_2633_; uint8_t v_isSharedCheck_2642_; 
v_a_2630_ = lean_ctor_get(v___x_2629_, 0);
v_isSharedCheck_2642_ = !lean_is_exclusive(v___x_2629_);
if (v_isSharedCheck_2642_ == 0)
{
v___x_2632_ = v___x_2629_;
v_isShared_2633_ = v_isSharedCheck_2642_;
goto v_resetjp_2631_;
}
else
{
lean_inc(v_a_2630_);
lean_dec(v___x_2629_);
v___x_2632_ = lean_box(0);
v_isShared_2633_ = v_isSharedCheck_2642_;
goto v_resetjp_2631_;
}
v_resetjp_2631_:
{
uint8_t v___y_2635_; 
if (v_contextDependent_2603_ == 0)
{
v___y_2635_ = v_contextDependent_2625_;
goto v___jp_2634_;
}
else
{
v___y_2635_ = v_contextDependent_2603_;
goto v___jp_2634_;
}
v___jp_2634_:
{
lean_object* v___x_2637_; 
if (v_isShared_2628_ == 0)
{
lean_ctor_set(v___x_2627_, 1, v_a_2630_);
v___x_2637_ = v___x_2627_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2641_; 
v_reuseFailAlloc_2641_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2641_, 0, v_e_x27_2622_);
lean_ctor_set(v_reuseFailAlloc_2641_, 1, v_a_2630_);
lean_ctor_set_uint8(v_reuseFailAlloc_2641_, sizeof(void*)*2, v_done_2624_);
v___x_2637_ = v_reuseFailAlloc_2641_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
lean_object* v___x_2639_; 
lean_ctor_set_uint8(v___x_2637_, sizeof(void*)*2 + 1, v___y_2635_);
if (v_isShared_2633_ == 0)
{
lean_ctor_set(v___x_2632_, 0, v___x_2637_);
v___x_2639_ = v___x_2632_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v___x_2637_);
v___x_2639_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
return v___x_2639_;
}
}
}
}
}
else
{
lean_object* v_a_2643_; lean_object* v___x_2645_; uint8_t v_isShared_2646_; uint8_t v_isSharedCheck_2650_; 
lean_del_object(v___x_2627_);
lean_dec_ref(v_e_x27_2622_);
v_a_2643_ = lean_ctor_get(v___x_2629_, 0);
v_isSharedCheck_2650_ = !lean_is_exclusive(v___x_2629_);
if (v_isSharedCheck_2650_ == 0)
{
v___x_2645_ = v___x_2629_;
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
else
{
lean_inc(v_a_2643_);
lean_dec(v___x_2629_);
v___x_2645_ = lean_box(0);
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
v_resetjp_2644_:
{
lean_object* v___x_2648_; 
if (v_isShared_2646_ == 0)
{
v___x_2648_ = v___x_2645_;
goto v_reusejp_2647_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v_a_2643_);
v___x_2648_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2647_;
}
v_reusejp_2647_:
{
return v___x_2648_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2605_);
lean_dec_ref(v_proof_2602_);
lean_dec_ref(v_e_x27_2601_);
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec_ref(v___y_2569_);
return v___x_2607_;
}
}
}
else
{
lean_dec_ref_known(v_a_2582_, 2);
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec_ref(v___y_2571_);
lean_dec(v___y_2570_);
lean_dec_ref(v___y_2569_);
lean_dec_ref(v___f_2568_);
return v___x_2581_;
}
}
}
else
{
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
lean_dec(v___y_2576_);
lean_dec_ref(v___y_2575_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec_ref(v___y_2571_);
lean_dec(v___y_2570_);
lean_dec_ref(v___y_2569_);
lean_dec_ref(v___f_2568_);
return v___x_2581_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__15___boxed(lean_object* v_pre_2654_, lean_object* v___f_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_, lean_object* v___y_2665_, lean_object* v___y_2666_){
_start:
{
lean_object* v_res_2667_; 
v_res_2667_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__15(v_pre_2654_, v___f_2655_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_, v___y_2661_, v___y_2662_, v___y_2663_, v___y_2664_, v___y_2665_);
return v_res_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__16(lean_object* v_post_2668_, lean_object* v_d_2669_, lean_object* v___f_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_, lean_object* v___y_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_, lean_object* v___y_2680_){
_start:
{
lean_object* v___x_2682_; lean_object* v___x_2683_; 
v___x_2682_ = lean_box(0);
lean_inc_ref(v___y_2671_);
v___x_2683_ = l_Lean_Meta_Sym_Simp_Theorems_rewrite(v_post_2668_, v_d_2669_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_, v___y_2679_, v___y_2680_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_object* v_a_2684_; 
v_a_2684_ = lean_ctor_get(v___x_2683_, 0);
lean_inc(v_a_2684_);
if (lean_obj_tag(v_a_2684_) == 0)
{
uint8_t v_done_2685_; 
v_done_2685_ = lean_ctor_get_uint8(v_a_2684_, 0);
if (v_done_2685_ == 0)
{
uint8_t v_contextDependent_2686_; lean_object* v___x_2687_; 
lean_dec_ref_known(v___x_2683_, 1);
v_contextDependent_2686_ = lean_ctor_get_uint8(v_a_2684_, 1);
lean_dec_ref_known(v_a_2684_, 0);
v___x_2687_ = lean_apply_12(v___f_2670_, v___x_2682_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_, v___y_2679_, v___y_2680_, lean_box(0));
if (lean_obj_tag(v___x_2687_) == 0)
{
lean_object* v_a_2688_; uint8_t v___y_2690_; 
v_a_2688_ = lean_ctor_get(v___x_2687_, 0);
lean_inc(v_a_2688_);
if (v_contextDependent_2686_ == 0)
{
lean_dec(v_a_2688_);
return v___x_2687_;
}
else
{
if (lean_obj_tag(v_a_2688_) == 0)
{
uint8_t v_contextDependent_2700_; 
v_contextDependent_2700_ = lean_ctor_get_uint8(v_a_2688_, 1);
v___y_2690_ = v_contextDependent_2700_;
goto v___jp_2689_;
}
else
{
uint8_t v_contextDependent_2701_; 
v_contextDependent_2701_ = lean_ctor_get_uint8(v_a_2688_, sizeof(void*)*2 + 1);
v___y_2690_ = v_contextDependent_2701_;
goto v___jp_2689_;
}
}
v___jp_2689_:
{
if (v___y_2690_ == 0)
{
lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2698_; 
v_isSharedCheck_2698_ = !lean_is_exclusive(v___x_2687_);
if (v_isSharedCheck_2698_ == 0)
{
lean_object* v_unused_2699_; 
v_unused_2699_ = lean_ctor_get(v___x_2687_, 0);
lean_dec(v_unused_2699_);
v___x_2692_ = v___x_2687_;
v_isShared_2693_ = v_isSharedCheck_2698_;
goto v_resetjp_2691_;
}
else
{
lean_dec(v___x_2687_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2698_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2694_; lean_object* v___x_2696_; 
v___x_2694_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2688_);
if (v_isShared_2693_ == 0)
{
lean_ctor_set(v___x_2692_, 0, v___x_2694_);
v___x_2696_ = v___x_2692_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v___x_2694_);
v___x_2696_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
return v___x_2696_;
}
}
}
else
{
lean_dec(v_a_2688_);
return v___x_2687_;
}
}
}
else
{
return v___x_2687_;
}
}
else
{
lean_dec_ref_known(v_a_2684_, 0);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v___f_2670_);
return v___x_2683_;
}
}
else
{
uint8_t v_done_2702_; 
v_done_2702_ = lean_ctor_get_uint8(v_a_2684_, sizeof(void*)*2);
if (v_done_2702_ == 0)
{
lean_object* v_e_x27_2703_; lean_object* v_proof_2704_; uint8_t v_contextDependent_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2755_; 
lean_dec_ref_known(v___x_2683_, 1);
v_e_x27_2703_ = lean_ctor_get(v_a_2684_, 0);
v_proof_2704_ = lean_ctor_get(v_a_2684_, 1);
v_contextDependent_2705_ = lean_ctor_get_uint8(v_a_2684_, sizeof(void*)*2 + 1);
v_isSharedCheck_2755_ = !lean_is_exclusive(v_a_2684_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2707_ = v_a_2684_;
v_isShared_2708_ = v_isSharedCheck_2755_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_proof_2704_);
lean_inc(v_e_x27_2703_);
lean_dec(v_a_2684_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2755_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2709_; 
lean_inc(v___y_2680_);
lean_inc_ref(v___y_2679_);
lean_inc(v___y_2678_);
lean_inc_ref(v___y_2677_);
lean_inc(v___y_2676_);
lean_inc_ref(v___y_2675_);
lean_inc_ref(v_e_x27_2703_);
v___x_2709_ = lean_apply_12(v___f_2670_, v___x_2682_, v_e_x27_2703_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_, v___y_2679_, v___y_2680_, lean_box(0));
if (lean_obj_tag(v___x_2709_) == 0)
{
lean_object* v_a_2710_; lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2754_; 
v_a_2710_ = lean_ctor_get(v___x_2709_, 0);
v_isSharedCheck_2754_ = !lean_is_exclusive(v___x_2709_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2712_ = v___x_2709_;
v_isShared_2713_ = v_isSharedCheck_2754_;
goto v_resetjp_2711_;
}
else
{
lean_inc(v_a_2710_);
lean_dec(v___x_2709_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2754_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
if (lean_obj_tag(v_a_2710_) == 0)
{
uint8_t v_done_2714_; uint8_t v_contextDependent_2715_; uint8_t v___y_2717_; 
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec_ref(v___y_2671_);
v_done_2714_ = lean_ctor_get_uint8(v_a_2710_, 0);
v_contextDependent_2715_ = lean_ctor_get_uint8(v_a_2710_, 1);
lean_dec_ref_known(v_a_2710_, 0);
if (v_contextDependent_2705_ == 0)
{
v___y_2717_ = v_contextDependent_2715_;
goto v___jp_2716_;
}
else
{
v___y_2717_ = v_contextDependent_2705_;
goto v___jp_2716_;
}
v___jp_2716_:
{
lean_object* v___x_2719_; 
if (v_isShared_2708_ == 0)
{
v___x_2719_ = v___x_2707_;
goto v_reusejp_2718_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v_e_x27_2703_);
lean_ctor_set(v_reuseFailAlloc_2723_, 1, v_proof_2704_);
v___x_2719_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2718_;
}
v_reusejp_2718_:
{
lean_object* v___x_2721_; 
lean_ctor_set_uint8(v___x_2719_, sizeof(void*)*2, v_done_2714_);
lean_ctor_set_uint8(v___x_2719_, sizeof(void*)*2 + 1, v___y_2717_);
if (v_isShared_2713_ == 0)
{
lean_ctor_set(v___x_2712_, 0, v___x_2719_);
v___x_2721_ = v___x_2712_;
goto v_reusejp_2720_;
}
else
{
lean_object* v_reuseFailAlloc_2722_; 
v_reuseFailAlloc_2722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2722_, 0, v___x_2719_);
v___x_2721_ = v_reuseFailAlloc_2722_;
goto v_reusejp_2720_;
}
v_reusejp_2720_:
{
return v___x_2721_;
}
}
}
}
else
{
lean_object* v_e_x27_2724_; lean_object* v_proof_2725_; uint8_t v_done_2726_; uint8_t v_contextDependent_2727_; lean_object* v___x_2729_; uint8_t v_isShared_2730_; uint8_t v_isSharedCheck_2753_; 
lean_del_object(v___x_2712_);
lean_del_object(v___x_2707_);
v_e_x27_2724_ = lean_ctor_get(v_a_2710_, 0);
v_proof_2725_ = lean_ctor_get(v_a_2710_, 1);
v_done_2726_ = lean_ctor_get_uint8(v_a_2710_, sizeof(void*)*2);
v_contextDependent_2727_ = lean_ctor_get_uint8(v_a_2710_, sizeof(void*)*2 + 1);
v_isSharedCheck_2753_ = !lean_is_exclusive(v_a_2710_);
if (v_isSharedCheck_2753_ == 0)
{
v___x_2729_ = v_a_2710_;
v_isShared_2730_ = v_isSharedCheck_2753_;
goto v_resetjp_2728_;
}
else
{
lean_inc(v_proof_2725_);
lean_inc(v_e_x27_2724_);
lean_dec(v_a_2710_);
v___x_2729_ = lean_box(0);
v_isShared_2730_ = v_isSharedCheck_2753_;
goto v_resetjp_2728_;
}
v_resetjp_2728_:
{
lean_object* v___x_2731_; 
lean_inc_ref(v_e_x27_2724_);
v___x_2731_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2671_, v_e_x27_2703_, v_proof_2704_, v_e_x27_2724_, v_proof_2725_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_, v___y_2679_, v___y_2680_);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
if (lean_obj_tag(v___x_2731_) == 0)
{
lean_object* v_a_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2744_; 
v_a_2732_ = lean_ctor_get(v___x_2731_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2734_ = v___x_2731_;
v_isShared_2735_ = v_isSharedCheck_2744_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_a_2732_);
lean_dec(v___x_2731_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2744_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
uint8_t v___y_2737_; 
if (v_contextDependent_2705_ == 0)
{
v___y_2737_ = v_contextDependent_2727_;
goto v___jp_2736_;
}
else
{
v___y_2737_ = v_contextDependent_2705_;
goto v___jp_2736_;
}
v___jp_2736_:
{
lean_object* v___x_2739_; 
if (v_isShared_2730_ == 0)
{
lean_ctor_set(v___x_2729_, 1, v_a_2732_);
v___x_2739_ = v___x_2729_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v_e_x27_2724_);
lean_ctor_set(v_reuseFailAlloc_2743_, 1, v_a_2732_);
lean_ctor_set_uint8(v_reuseFailAlloc_2743_, sizeof(void*)*2, v_done_2726_);
v___x_2739_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
lean_object* v___x_2741_; 
lean_ctor_set_uint8(v___x_2739_, sizeof(void*)*2 + 1, v___y_2737_);
if (v_isShared_2735_ == 0)
{
lean_ctor_set(v___x_2734_, 0, v___x_2739_);
v___x_2741_ = v___x_2734_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2739_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
}
}
}
else
{
lean_object* v_a_2745_; lean_object* v___x_2747_; uint8_t v_isShared_2748_; uint8_t v_isSharedCheck_2752_; 
lean_del_object(v___x_2729_);
lean_dec_ref(v_e_x27_2724_);
v_a_2745_ = lean_ctor_get(v___x_2731_, 0);
v_isSharedCheck_2752_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2752_ == 0)
{
v___x_2747_ = v___x_2731_;
v_isShared_2748_ = v_isSharedCheck_2752_;
goto v_resetjp_2746_;
}
else
{
lean_inc(v_a_2745_);
lean_dec(v___x_2731_);
v___x_2747_ = lean_box(0);
v_isShared_2748_ = v_isSharedCheck_2752_;
goto v_resetjp_2746_;
}
v_resetjp_2746_:
{
lean_object* v___x_2750_; 
if (v_isShared_2748_ == 0)
{
v___x_2750_ = v___x_2747_;
goto v_reusejp_2749_;
}
else
{
lean_object* v_reuseFailAlloc_2751_; 
v_reuseFailAlloc_2751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2751_, 0, v_a_2745_);
v___x_2750_ = v_reuseFailAlloc_2751_;
goto v_reusejp_2749_;
}
v_reusejp_2749_:
{
return v___x_2750_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2707_);
lean_dec_ref(v_proof_2704_);
lean_dec_ref(v_e_x27_2703_);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec_ref(v___y_2671_);
return v___x_2709_;
}
}
}
else
{
lean_dec_ref_known(v_a_2684_, 2);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v___f_2670_);
return v___x_2683_;
}
}
}
else
{
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v___f_2670_);
return v___x_2683_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__16___boxed(lean_object* v_post_2756_, lean_object* v_d_2757_, lean_object* v___f_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_, lean_object* v___y_2769_){
_start:
{
lean_object* v_res_2770_; 
v_res_2770_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__16(v_post_2756_, v_d_2757_, v___f_2758_, v___y_2759_, v___y_2760_, v___y_2761_, v___y_2762_, v___y_2763_, v___y_2764_, v___y_2765_, v___y_2766_, v___y_2767_, v___y_2768_);
lean_dec_ref(v_post_2756_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__17(lean_object* v_pre_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_, lean_object* v___y_2781_){
_start:
{
lean_object* v___x_2783_; 
lean_inc(v___y_2781_);
lean_inc_ref(v___y_2780_);
lean_inc(v___y_2779_);
lean_inc_ref(v___y_2778_);
lean_inc(v___y_2777_);
lean_inc_ref(v___y_2776_);
lean_inc_ref(v___y_2772_);
v___x_2783_ = lean_apply_11(v_pre_2771_, v___y_2772_, v___y_2773_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_, lean_box(0));
if (lean_obj_tag(v___x_2783_) == 0)
{
lean_object* v_a_2784_; 
v_a_2784_ = lean_ctor_get(v___x_2783_, 0);
lean_inc(v_a_2784_);
if (lean_obj_tag(v_a_2784_) == 0)
{
uint8_t v_done_2785_; 
v_done_2785_ = lean_ctor_get_uint8(v_a_2784_, 0);
if (v_done_2785_ == 0)
{
uint8_t v_contextDependent_2786_; lean_object* v___x_2787_; 
lean_dec_ref_known(v___x_2783_, 1);
v_contextDependent_2786_ = lean_ctor_get_uint8(v_a_2784_, 1);
lean_dec_ref_known(v_a_2784_, 0);
v___x_2787_ = l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(v___y_2772_, v___y_2776_, v___y_2777_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
if (lean_obj_tag(v___x_2787_) == 0)
{
lean_object* v_a_2788_; uint8_t v___y_2790_; 
v_a_2788_ = lean_ctor_get(v___x_2787_, 0);
if (v_contextDependent_2786_ == 0)
{
return v___x_2787_;
}
else
{
if (lean_obj_tag(v_a_2788_) == 0)
{
uint8_t v_contextDependent_2800_; 
v_contextDependent_2800_ = lean_ctor_get_uint8(v_a_2788_, 1);
v___y_2790_ = v_contextDependent_2800_;
goto v___jp_2789_;
}
else
{
uint8_t v_contextDependent_2801_; 
v_contextDependent_2801_ = lean_ctor_get_uint8(v_a_2788_, sizeof(void*)*2 + 1);
v___y_2790_ = v_contextDependent_2801_;
goto v___jp_2789_;
}
}
v___jp_2789_:
{
if (v___y_2790_ == 0)
{
lean_object* v___x_2792_; uint8_t v_isShared_2793_; uint8_t v_isSharedCheck_2798_; 
lean_inc(v_a_2788_);
v_isSharedCheck_2798_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2798_ == 0)
{
lean_object* v_unused_2799_; 
v_unused_2799_ = lean_ctor_get(v___x_2787_, 0);
lean_dec(v_unused_2799_);
v___x_2792_ = v___x_2787_;
v_isShared_2793_ = v_isSharedCheck_2798_;
goto v_resetjp_2791_;
}
else
{
lean_dec(v___x_2787_);
v___x_2792_ = lean_box(0);
v_isShared_2793_ = v_isSharedCheck_2798_;
goto v_resetjp_2791_;
}
v_resetjp_2791_:
{
lean_object* v___x_2794_; lean_object* v___x_2796_; 
v___x_2794_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2788_);
if (v_isShared_2793_ == 0)
{
lean_ctor_set(v___x_2792_, 0, v___x_2794_);
v___x_2796_ = v___x_2792_;
goto v_reusejp_2795_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v___x_2794_);
v___x_2796_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2795_;
}
v_reusejp_2795_:
{
return v___x_2796_;
}
}
}
else
{
return v___x_2787_;
}
}
}
else
{
return v___x_2787_;
}
}
else
{
lean_dec_ref_known(v_a_2784_, 0);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v___y_2772_);
return v___x_2783_;
}
}
else
{
uint8_t v_done_2802_; 
v_done_2802_ = lean_ctor_get_uint8(v_a_2784_, sizeof(void*)*2);
if (v_done_2802_ == 0)
{
lean_object* v_e_x27_2803_; lean_object* v_proof_2804_; uint8_t v_contextDependent_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2855_; 
lean_dec_ref_known(v___x_2783_, 1);
v_e_x27_2803_ = lean_ctor_get(v_a_2784_, 0);
v_proof_2804_ = lean_ctor_get(v_a_2784_, 1);
v_contextDependent_2805_ = lean_ctor_get_uint8(v_a_2784_, sizeof(void*)*2 + 1);
v_isSharedCheck_2855_ = !lean_is_exclusive(v_a_2784_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2807_ = v_a_2784_;
v_isShared_2808_ = v_isSharedCheck_2855_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_proof_2804_);
lean_inc(v_e_x27_2803_);
lean_dec(v_a_2784_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2855_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v___x_2809_; 
lean_inc_ref(v_e_x27_2803_);
v___x_2809_ = l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(v_e_x27_2803_, v___y_2776_, v___y_2777_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_);
if (lean_obj_tag(v___x_2809_) == 0)
{
lean_object* v_a_2810_; lean_object* v___x_2812_; uint8_t v_isShared_2813_; uint8_t v_isSharedCheck_2854_; 
v_a_2810_ = lean_ctor_get(v___x_2809_, 0);
v_isSharedCheck_2854_ = !lean_is_exclusive(v___x_2809_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2812_ = v___x_2809_;
v_isShared_2813_ = v_isSharedCheck_2854_;
goto v_resetjp_2811_;
}
else
{
lean_inc(v_a_2810_);
lean_dec(v___x_2809_);
v___x_2812_ = lean_box(0);
v_isShared_2813_ = v_isSharedCheck_2854_;
goto v_resetjp_2811_;
}
v_resetjp_2811_:
{
if (lean_obj_tag(v_a_2810_) == 0)
{
uint8_t v_done_2814_; uint8_t v_contextDependent_2815_; uint8_t v___y_2817_; 
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v___y_2772_);
v_done_2814_ = lean_ctor_get_uint8(v_a_2810_, 0);
v_contextDependent_2815_ = lean_ctor_get_uint8(v_a_2810_, 1);
lean_dec_ref_known(v_a_2810_, 0);
if (v_contextDependent_2805_ == 0)
{
v___y_2817_ = v_contextDependent_2815_;
goto v___jp_2816_;
}
else
{
v___y_2817_ = v_contextDependent_2805_;
goto v___jp_2816_;
}
v___jp_2816_:
{
lean_object* v___x_2819_; 
if (v_isShared_2808_ == 0)
{
v___x_2819_ = v___x_2807_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_e_x27_2803_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v_proof_2804_);
v___x_2819_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
lean_object* v___x_2821_; 
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*2, v_done_2814_);
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*2 + 1, v___y_2817_);
if (v_isShared_2813_ == 0)
{
lean_ctor_set(v___x_2812_, 0, v___x_2819_);
v___x_2821_ = v___x_2812_;
goto v_reusejp_2820_;
}
else
{
lean_object* v_reuseFailAlloc_2822_; 
v_reuseFailAlloc_2822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2822_, 0, v___x_2819_);
v___x_2821_ = v_reuseFailAlloc_2822_;
goto v_reusejp_2820_;
}
v_reusejp_2820_:
{
return v___x_2821_;
}
}
}
}
else
{
lean_object* v_e_x27_2824_; lean_object* v_proof_2825_; uint8_t v_done_2826_; uint8_t v_contextDependent_2827_; lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2853_; 
lean_del_object(v___x_2812_);
lean_del_object(v___x_2807_);
v_e_x27_2824_ = lean_ctor_get(v_a_2810_, 0);
v_proof_2825_ = lean_ctor_get(v_a_2810_, 1);
v_done_2826_ = lean_ctor_get_uint8(v_a_2810_, sizeof(void*)*2);
v_contextDependent_2827_ = lean_ctor_get_uint8(v_a_2810_, sizeof(void*)*2 + 1);
v_isSharedCheck_2853_ = !lean_is_exclusive(v_a_2810_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2829_ = v_a_2810_;
v_isShared_2830_ = v_isSharedCheck_2853_;
goto v_resetjp_2828_;
}
else
{
lean_inc(v_proof_2825_);
lean_inc(v_e_x27_2824_);
lean_dec(v_a_2810_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2853_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2831_; 
lean_inc_ref(v_e_x27_2824_);
v___x_2831_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2772_, v_e_x27_2803_, v_proof_2804_, v_e_x27_2824_, v_proof_2825_, v___y_2776_, v___y_2777_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
if (lean_obj_tag(v___x_2831_) == 0)
{
lean_object* v_a_2832_; lean_object* v___x_2834_; uint8_t v_isShared_2835_; uint8_t v_isSharedCheck_2844_; 
v_a_2832_ = lean_ctor_get(v___x_2831_, 0);
v_isSharedCheck_2844_ = !lean_is_exclusive(v___x_2831_);
if (v_isSharedCheck_2844_ == 0)
{
v___x_2834_ = v___x_2831_;
v_isShared_2835_ = v_isSharedCheck_2844_;
goto v_resetjp_2833_;
}
else
{
lean_inc(v_a_2832_);
lean_dec(v___x_2831_);
v___x_2834_ = lean_box(0);
v_isShared_2835_ = v_isSharedCheck_2844_;
goto v_resetjp_2833_;
}
v_resetjp_2833_:
{
uint8_t v___y_2837_; 
if (v_contextDependent_2805_ == 0)
{
v___y_2837_ = v_contextDependent_2827_;
goto v___jp_2836_;
}
else
{
v___y_2837_ = v_contextDependent_2805_;
goto v___jp_2836_;
}
v___jp_2836_:
{
lean_object* v___x_2839_; 
if (v_isShared_2830_ == 0)
{
lean_ctor_set(v___x_2829_, 1, v_a_2832_);
v___x_2839_ = v___x_2829_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2843_; 
v_reuseFailAlloc_2843_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2843_, 0, v_e_x27_2824_);
lean_ctor_set(v_reuseFailAlloc_2843_, 1, v_a_2832_);
lean_ctor_set_uint8(v_reuseFailAlloc_2843_, sizeof(void*)*2, v_done_2826_);
v___x_2839_ = v_reuseFailAlloc_2843_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
lean_object* v___x_2841_; 
lean_ctor_set_uint8(v___x_2839_, sizeof(void*)*2 + 1, v___y_2837_);
if (v_isShared_2835_ == 0)
{
lean_ctor_set(v___x_2834_, 0, v___x_2839_);
v___x_2841_ = v___x_2834_;
goto v_reusejp_2840_;
}
else
{
lean_object* v_reuseFailAlloc_2842_; 
v_reuseFailAlloc_2842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2842_, 0, v___x_2839_);
v___x_2841_ = v_reuseFailAlloc_2842_;
goto v_reusejp_2840_;
}
v_reusejp_2840_:
{
return v___x_2841_;
}
}
}
}
}
else
{
lean_object* v_a_2845_; lean_object* v___x_2847_; uint8_t v_isShared_2848_; uint8_t v_isSharedCheck_2852_; 
lean_del_object(v___x_2829_);
lean_dec_ref(v_e_x27_2824_);
v_a_2845_ = lean_ctor_get(v___x_2831_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v___x_2831_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2847_ = v___x_2831_;
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
else
{
lean_inc(v_a_2845_);
lean_dec(v___x_2831_);
v___x_2847_ = lean_box(0);
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
v_resetjp_2846_:
{
lean_object* v___x_2850_; 
if (v_isShared_2848_ == 0)
{
v___x_2850_ = v___x_2847_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v_a_2845_);
v___x_2850_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
return v___x_2850_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2807_);
lean_dec_ref(v_proof_2804_);
lean_dec_ref(v_e_x27_2803_);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v___y_2772_);
return v___x_2809_;
}
}
}
else
{
lean_dec_ref_known(v_a_2784_, 2);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v___y_2772_);
return v___x_2783_;
}
}
}
else
{
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec(v___y_2777_);
lean_dec_ref(v___y_2776_);
lean_dec_ref(v___y_2772_);
return v___x_2783_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__17___boxed(lean_object* v_pre_2856_, lean_object* v___y_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_, lean_object* v___y_2864_, lean_object* v___y_2865_, lean_object* v___y_2866_, lean_object* v___y_2867_){
_start:
{
lean_object* v_res_2868_; 
v_res_2868_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__17(v_pre_2856_, v___y_2857_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_, v___y_2865_, v___y_2866_);
return v_res_2868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__18(lean_object* v___f_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_, lean_object* v___y_2873_, lean_object* v___y_2874_, lean_object* v___y_2875_, lean_object* v___y_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_){
_start:
{
lean_object* v___x_2881_; lean_object* v___x_2882_; 
v___x_2881_ = lean_box(0);
lean_inc_ref(v___y_2870_);
v___x_2882_ = l_Lean_Meta_Grind_NormSym_eraseMData___redArg(v___y_2870_, v___y_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_, v___y_2879_);
if (lean_obj_tag(v___x_2882_) == 0)
{
lean_object* v_a_2883_; 
v_a_2883_ = lean_ctor_get(v___x_2882_, 0);
lean_inc(v_a_2883_);
if (lean_obj_tag(v_a_2883_) == 0)
{
uint8_t v_done_2884_; 
v_done_2884_ = lean_ctor_get_uint8(v_a_2883_, 0);
if (v_done_2884_ == 0)
{
uint8_t v_contextDependent_2885_; lean_object* v___x_2886_; 
lean_dec_ref_known(v___x_2882_, 1);
v_contextDependent_2885_ = lean_ctor_get_uint8(v_a_2883_, 1);
lean_dec_ref_known(v_a_2883_, 0);
v___x_2886_ = lean_apply_12(v___f_2869_, v___x_2881_, v___y_2870_, v___y_2871_, v___y_2872_, v___y_2873_, v___y_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_, v___y_2879_, lean_box(0));
if (lean_obj_tag(v___x_2886_) == 0)
{
lean_object* v_a_2887_; uint8_t v___y_2889_; 
v_a_2887_ = lean_ctor_get(v___x_2886_, 0);
lean_inc(v_a_2887_);
if (v_contextDependent_2885_ == 0)
{
lean_dec(v_a_2887_);
return v___x_2886_;
}
else
{
if (lean_obj_tag(v_a_2887_) == 0)
{
uint8_t v_contextDependent_2899_; 
v_contextDependent_2899_ = lean_ctor_get_uint8(v_a_2887_, 1);
v___y_2889_ = v_contextDependent_2899_;
goto v___jp_2888_;
}
else
{
uint8_t v_contextDependent_2900_; 
v_contextDependent_2900_ = lean_ctor_get_uint8(v_a_2887_, sizeof(void*)*2 + 1);
v___y_2889_ = v_contextDependent_2900_;
goto v___jp_2888_;
}
}
v___jp_2888_:
{
if (v___y_2889_ == 0)
{
lean_object* v___x_2891_; uint8_t v_isShared_2892_; uint8_t v_isSharedCheck_2897_; 
v_isSharedCheck_2897_ = !lean_is_exclusive(v___x_2886_);
if (v_isSharedCheck_2897_ == 0)
{
lean_object* v_unused_2898_; 
v_unused_2898_ = lean_ctor_get(v___x_2886_, 0);
lean_dec(v_unused_2898_);
v___x_2891_ = v___x_2886_;
v_isShared_2892_ = v_isSharedCheck_2897_;
goto v_resetjp_2890_;
}
else
{
lean_dec(v___x_2886_);
v___x_2891_ = lean_box(0);
v_isShared_2892_ = v_isSharedCheck_2897_;
goto v_resetjp_2890_;
}
v_resetjp_2890_:
{
lean_object* v___x_2893_; lean_object* v___x_2895_; 
v___x_2893_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2887_);
if (v_isShared_2892_ == 0)
{
lean_ctor_set(v___x_2891_, 0, v___x_2893_);
v___x_2895_ = v___x_2891_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v___x_2893_);
v___x_2895_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
return v___x_2895_;
}
}
}
else
{
lean_dec(v_a_2887_);
return v___x_2886_;
}
}
}
else
{
return v___x_2886_;
}
}
else
{
lean_dec_ref_known(v_a_2883_, 0);
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
lean_dec(v___y_2873_);
lean_dec_ref(v___y_2872_);
lean_dec(v___y_2871_);
lean_dec_ref(v___y_2870_);
lean_dec_ref(v___f_2869_);
return v___x_2882_;
}
}
else
{
uint8_t v_done_2901_; 
v_done_2901_ = lean_ctor_get_uint8(v_a_2883_, sizeof(void*)*2);
if (v_done_2901_ == 0)
{
lean_object* v_e_x27_2902_; lean_object* v_proof_2903_; uint8_t v_contextDependent_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2954_; 
lean_dec_ref_known(v___x_2882_, 1);
v_e_x27_2902_ = lean_ctor_get(v_a_2883_, 0);
v_proof_2903_ = lean_ctor_get(v_a_2883_, 1);
v_contextDependent_2904_ = lean_ctor_get_uint8(v_a_2883_, sizeof(void*)*2 + 1);
v_isSharedCheck_2954_ = !lean_is_exclusive(v_a_2883_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2906_ = v_a_2883_;
v_isShared_2907_ = v_isSharedCheck_2954_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_proof_2903_);
lean_inc(v_e_x27_2902_);
lean_dec(v_a_2883_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2954_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2908_; 
lean_inc(v___y_2879_);
lean_inc_ref(v___y_2878_);
lean_inc(v___y_2877_);
lean_inc_ref(v___y_2876_);
lean_inc(v___y_2875_);
lean_inc_ref(v___y_2874_);
lean_inc_ref(v_e_x27_2902_);
v___x_2908_ = lean_apply_12(v___f_2869_, v___x_2881_, v_e_x27_2902_, v___y_2871_, v___y_2872_, v___y_2873_, v___y_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_, v___y_2879_, lean_box(0));
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v_a_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2953_; 
v_a_2909_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2953_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2953_ == 0)
{
v___x_2911_ = v___x_2908_;
v_isShared_2912_ = v_isSharedCheck_2953_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_a_2909_);
lean_dec(v___x_2908_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2953_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
if (lean_obj_tag(v_a_2909_) == 0)
{
uint8_t v_done_2913_; uint8_t v_contextDependent_2914_; uint8_t v___y_2916_; 
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
lean_dec_ref(v___y_2870_);
v_done_2913_ = lean_ctor_get_uint8(v_a_2909_, 0);
v_contextDependent_2914_ = lean_ctor_get_uint8(v_a_2909_, 1);
lean_dec_ref_known(v_a_2909_, 0);
if (v_contextDependent_2904_ == 0)
{
v___y_2916_ = v_contextDependent_2914_;
goto v___jp_2915_;
}
else
{
v___y_2916_ = v_contextDependent_2904_;
goto v___jp_2915_;
}
v___jp_2915_:
{
lean_object* v___x_2918_; 
if (v_isShared_2907_ == 0)
{
v___x_2918_ = v___x_2906_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v_e_x27_2902_);
lean_ctor_set(v_reuseFailAlloc_2922_, 1, v_proof_2903_);
v___x_2918_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
lean_object* v___x_2920_; 
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*2, v_done_2913_);
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*2 + 1, v___y_2916_);
if (v_isShared_2912_ == 0)
{
lean_ctor_set(v___x_2911_, 0, v___x_2918_);
v___x_2920_ = v___x_2911_;
goto v_reusejp_2919_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v___x_2918_);
v___x_2920_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2919_;
}
v_reusejp_2919_:
{
return v___x_2920_;
}
}
}
}
else
{
lean_object* v_e_x27_2923_; lean_object* v_proof_2924_; uint8_t v_done_2925_; uint8_t v_contextDependent_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2952_; 
lean_del_object(v___x_2911_);
lean_del_object(v___x_2906_);
v_e_x27_2923_ = lean_ctor_get(v_a_2909_, 0);
v_proof_2924_ = lean_ctor_get(v_a_2909_, 1);
v_done_2925_ = lean_ctor_get_uint8(v_a_2909_, sizeof(void*)*2);
v_contextDependent_2926_ = lean_ctor_get_uint8(v_a_2909_, sizeof(void*)*2 + 1);
v_isSharedCheck_2952_ = !lean_is_exclusive(v_a_2909_);
if (v_isSharedCheck_2952_ == 0)
{
v___x_2928_ = v_a_2909_;
v_isShared_2929_ = v_isSharedCheck_2952_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_proof_2924_);
lean_inc(v_e_x27_2923_);
lean_dec(v_a_2909_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2952_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2930_; 
lean_inc_ref(v_e_x27_2923_);
v___x_2930_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2870_, v_e_x27_2902_, v_proof_2903_, v_e_x27_2923_, v_proof_2924_, v___y_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_, v___y_2879_);
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
if (lean_obj_tag(v___x_2930_) == 0)
{
lean_object* v_a_2931_; lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_2943_; 
v_a_2931_ = lean_ctor_get(v___x_2930_, 0);
v_isSharedCheck_2943_ = !lean_is_exclusive(v___x_2930_);
if (v_isSharedCheck_2943_ == 0)
{
v___x_2933_ = v___x_2930_;
v_isShared_2934_ = v_isSharedCheck_2943_;
goto v_resetjp_2932_;
}
else
{
lean_inc(v_a_2931_);
lean_dec(v___x_2930_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_2943_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
uint8_t v___y_2936_; 
if (v_contextDependent_2904_ == 0)
{
v___y_2936_ = v_contextDependent_2926_;
goto v___jp_2935_;
}
else
{
v___y_2936_ = v_contextDependent_2904_;
goto v___jp_2935_;
}
v___jp_2935_:
{
lean_object* v___x_2938_; 
if (v_isShared_2929_ == 0)
{
lean_ctor_set(v___x_2928_, 1, v_a_2931_);
v___x_2938_ = v___x_2928_;
goto v_reusejp_2937_;
}
else
{
lean_object* v_reuseFailAlloc_2942_; 
v_reuseFailAlloc_2942_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2942_, 0, v_e_x27_2923_);
lean_ctor_set(v_reuseFailAlloc_2942_, 1, v_a_2931_);
lean_ctor_set_uint8(v_reuseFailAlloc_2942_, sizeof(void*)*2, v_done_2925_);
v___x_2938_ = v_reuseFailAlloc_2942_;
goto v_reusejp_2937_;
}
v_reusejp_2937_:
{
lean_object* v___x_2940_; 
lean_ctor_set_uint8(v___x_2938_, sizeof(void*)*2 + 1, v___y_2936_);
if (v_isShared_2934_ == 0)
{
lean_ctor_set(v___x_2933_, 0, v___x_2938_);
v___x_2940_ = v___x_2933_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v___x_2938_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
return v___x_2940_;
}
}
}
}
}
else
{
lean_object* v_a_2944_; lean_object* v___x_2946_; uint8_t v_isShared_2947_; uint8_t v_isSharedCheck_2951_; 
lean_del_object(v___x_2928_);
lean_dec_ref(v_e_x27_2923_);
v_a_2944_ = lean_ctor_get(v___x_2930_, 0);
v_isSharedCheck_2951_ = !lean_is_exclusive(v___x_2930_);
if (v_isSharedCheck_2951_ == 0)
{
v___x_2946_ = v___x_2930_;
v_isShared_2947_ = v_isSharedCheck_2951_;
goto v_resetjp_2945_;
}
else
{
lean_inc(v_a_2944_);
lean_dec(v___x_2930_);
v___x_2946_ = lean_box(0);
v_isShared_2947_ = v_isSharedCheck_2951_;
goto v_resetjp_2945_;
}
v_resetjp_2945_:
{
lean_object* v___x_2949_; 
if (v_isShared_2947_ == 0)
{
v___x_2949_ = v___x_2946_;
goto v_reusejp_2948_;
}
else
{
lean_object* v_reuseFailAlloc_2950_; 
v_reuseFailAlloc_2950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2950_, 0, v_a_2944_);
v___x_2949_ = v_reuseFailAlloc_2950_;
goto v_reusejp_2948_;
}
v_reusejp_2948_:
{
return v___x_2949_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2906_);
lean_dec_ref(v_proof_2903_);
lean_dec_ref(v_e_x27_2902_);
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
lean_dec_ref(v___y_2870_);
return v___x_2908_;
}
}
}
else
{
lean_dec_ref_known(v_a_2883_, 2);
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
lean_dec(v___y_2873_);
lean_dec_ref(v___y_2872_);
lean_dec(v___y_2871_);
lean_dec_ref(v___y_2870_);
lean_dec_ref(v___f_2869_);
return v___x_2882_;
}
}
}
else
{
lean_dec(v___y_2879_);
lean_dec_ref(v___y_2878_);
lean_dec(v___y_2877_);
lean_dec_ref(v___y_2876_);
lean_dec(v___y_2875_);
lean_dec_ref(v___y_2874_);
lean_dec(v___y_2873_);
lean_dec_ref(v___y_2872_);
lean_dec(v___y_2871_);
lean_dec_ref(v___y_2870_);
lean_dec_ref(v___f_2869_);
return v___x_2882_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__18___boxed(lean_object* v___f_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_, lean_object* v___y_2960_, lean_object* v___y_2961_, lean_object* v___y_2962_, lean_object* v___y_2963_, lean_object* v___y_2964_, lean_object* v___y_2965_, lean_object* v___y_2966_){
_start:
{
lean_object* v_res_2967_; 
v_res_2967_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__18(v___f_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_, v___y_2960_, v___y_2961_, v___y_2962_, v___y_2963_, v___y_2964_, v___y_2965_);
return v_res_2967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__19(lean_object* v___f_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_){
_start:
{
lean_object* v___y_2981_; lean_object* v___y_2982_; uint8_t v___y_2983_; uint8_t v___y_2987_; lean_object* v___y_2988_; lean_object* v___y_2989_; uint8_t v___y_2990_; lean_object* v___y_2994_; lean_object* v___y_2995_; uint8_t v___y_2996_; uint8_t v___y_2997_; lean_object* v___y_3001_; lean_object* v_e_x27_3002_; lean_object* v_proof_3003_; uint8_t v_done_3004_; uint8_t v_contextDependent_3005_; lean_object* v___y_3027_; lean_object* v_a_3028_; lean_object* v___x_3039_; lean_object* v___x_3040_; 
v___x_3039_ = lean_box(0);
lean_inc_ref(v___y_2969_);
v___x_3040_ = l_Lean_Meta_Grind_NormSym_eraseMData___redArg(v___y_2969_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
if (lean_obj_tag(v___x_3040_) == 0)
{
lean_object* v_a_3041_; 
v_a_3041_ = lean_ctor_get(v___x_3040_, 0);
lean_inc(v_a_3041_);
if (lean_obj_tag(v_a_3041_) == 0)
{
uint8_t v_done_3042_; 
v_done_3042_ = lean_ctor_get_uint8(v_a_3041_, 0);
if (v_done_3042_ == 0)
{
uint8_t v_contextDependent_3043_; lean_object* v___x_3044_; 
lean_dec_ref_known(v___x_3040_, 1);
v_contextDependent_3043_ = lean_ctor_get_uint8(v_a_3041_, 1);
lean_dec_ref_known(v_a_3041_, 0);
lean_inc(v___y_2978_);
lean_inc_ref(v___y_2977_);
lean_inc(v___y_2976_);
lean_inc_ref(v___y_2975_);
lean_inc(v___y_2974_);
lean_inc_ref(v___y_2973_);
lean_inc_ref(v___y_2969_);
v___x_3044_ = lean_apply_12(v___f_2968_, v___x_3039_, v___y_2969_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_, lean_box(0));
if (lean_obj_tag(v___x_3044_) == 0)
{
lean_object* v_a_3045_; uint8_t v___y_3047_; 
v_a_3045_ = lean_ctor_get(v___x_3044_, 0);
lean_inc(v_a_3045_);
if (v_contextDependent_3043_ == 0)
{
v___y_3027_ = v___x_3044_;
v_a_3028_ = v_a_3045_;
goto v___jp_3026_;
}
else
{
if (lean_obj_tag(v_a_3045_) == 0)
{
uint8_t v_contextDependent_3057_; 
v_contextDependent_3057_ = lean_ctor_get_uint8(v_a_3045_, 1);
v___y_3047_ = v_contextDependent_3057_;
goto v___jp_3046_;
}
else
{
uint8_t v_contextDependent_3058_; 
v_contextDependent_3058_ = lean_ctor_get_uint8(v_a_3045_, sizeof(void*)*2 + 1);
v___y_3047_ = v_contextDependent_3058_;
goto v___jp_3046_;
}
}
v___jp_3046_:
{
if (v___y_3047_ == 0)
{
lean_object* v___x_3049_; uint8_t v_isShared_3050_; uint8_t v_isSharedCheck_3055_; 
v_isSharedCheck_3055_ = !lean_is_exclusive(v___x_3044_);
if (v_isSharedCheck_3055_ == 0)
{
lean_object* v_unused_3056_; 
v_unused_3056_ = lean_ctor_get(v___x_3044_, 0);
lean_dec(v_unused_3056_);
v___x_3049_ = v___x_3044_;
v_isShared_3050_ = v_isSharedCheck_3055_;
goto v_resetjp_3048_;
}
else
{
lean_dec(v___x_3044_);
v___x_3049_ = lean_box(0);
v_isShared_3050_ = v_isSharedCheck_3055_;
goto v_resetjp_3048_;
}
v_resetjp_3048_:
{
lean_object* v___x_3051_; lean_object* v___x_3053_; 
v___x_3051_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_3045_);
lean_inc_ref(v___x_3051_);
if (v_isShared_3050_ == 0)
{
lean_ctor_set(v___x_3049_, 0, v___x_3051_);
v___x_3053_ = v___x_3049_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3054_; 
v_reuseFailAlloc_3054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3054_, 0, v___x_3051_);
v___x_3053_ = v_reuseFailAlloc_3054_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
v___y_3027_ = v___x_3053_;
v_a_3028_ = v___x_3051_;
goto v___jp_3026_;
}
}
}
else
{
v___y_3027_ = v___x_3044_;
v_a_3028_ = v_a_3045_;
goto v___jp_3026_;
}
}
}
else
{
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
return v___x_3044_;
}
}
else
{
lean_dec_ref_known(v_a_3041_, 0);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec(v___y_2972_);
lean_dec_ref(v___y_2971_);
lean_dec(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___f_2968_);
return v___x_3040_;
}
}
else
{
uint8_t v_done_3059_; 
v_done_3059_ = lean_ctor_get_uint8(v_a_3041_, sizeof(void*)*2);
if (v_done_3059_ == 0)
{
lean_object* v_e_x27_3060_; lean_object* v_proof_3061_; uint8_t v_contextDependent_3062_; lean_object* v___x_3064_; uint8_t v_isShared_3065_; uint8_t v_isSharedCheck_3112_; 
lean_dec_ref_known(v___x_3040_, 1);
v_e_x27_3060_ = lean_ctor_get(v_a_3041_, 0);
v_proof_3061_ = lean_ctor_get(v_a_3041_, 1);
v_contextDependent_3062_ = lean_ctor_get_uint8(v_a_3041_, sizeof(void*)*2 + 1);
v_isSharedCheck_3112_ = !lean_is_exclusive(v_a_3041_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3064_ = v_a_3041_;
v_isShared_3065_ = v_isSharedCheck_3112_;
goto v_resetjp_3063_;
}
else
{
lean_inc(v_proof_3061_);
lean_inc(v_e_x27_3060_);
lean_dec(v_a_3041_);
v___x_3064_ = lean_box(0);
v_isShared_3065_ = v_isSharedCheck_3112_;
goto v_resetjp_3063_;
}
v_resetjp_3063_:
{
lean_object* v___x_3066_; 
lean_inc(v___y_2978_);
lean_inc_ref(v___y_2977_);
lean_inc(v___y_2976_);
lean_inc_ref(v___y_2975_);
lean_inc(v___y_2974_);
lean_inc_ref(v___y_2973_);
lean_inc_ref(v_e_x27_3060_);
v___x_3066_ = lean_apply_12(v___f_2968_, v___x_3039_, v_e_x27_3060_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_, lean_box(0));
if (lean_obj_tag(v___x_3066_) == 0)
{
lean_object* v_a_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3111_; 
v_a_3067_ = lean_ctor_get(v___x_3066_, 0);
v_isSharedCheck_3111_ = !lean_is_exclusive(v___x_3066_);
if (v_isSharedCheck_3111_ == 0)
{
v___x_3069_ = v___x_3066_;
v_isShared_3070_ = v_isSharedCheck_3111_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_a_3067_);
lean_dec(v___x_3066_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3111_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
if (lean_obj_tag(v_a_3067_) == 0)
{
uint8_t v_done_3071_; uint8_t v_contextDependent_3072_; uint8_t v___y_3074_; 
v_done_3071_ = lean_ctor_get_uint8(v_a_3067_, 0);
v_contextDependent_3072_ = lean_ctor_get_uint8(v_a_3067_, 1);
lean_dec_ref_known(v_a_3067_, 0);
if (v_contextDependent_3062_ == 0)
{
v___y_3074_ = v_contextDependent_3072_;
goto v___jp_3073_;
}
else
{
v___y_3074_ = v_contextDependent_3062_;
goto v___jp_3073_;
}
v___jp_3073_:
{
lean_object* v___x_3076_; 
lean_inc_ref(v_proof_3061_);
lean_inc_ref(v_e_x27_3060_);
if (v_isShared_3065_ == 0)
{
v___x_3076_ = v___x_3064_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v_e_x27_3060_);
lean_ctor_set(v_reuseFailAlloc_3080_, 1, v_proof_3061_);
v___x_3076_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
lean_object* v___x_3078_; 
lean_ctor_set_uint8(v___x_3076_, sizeof(void*)*2, v_done_3071_);
lean_ctor_set_uint8(v___x_3076_, sizeof(void*)*2 + 1, v___y_3074_);
if (v_isShared_3070_ == 0)
{
lean_ctor_set(v___x_3069_, 0, v___x_3076_);
v___x_3078_ = v___x_3069_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v___x_3076_);
v___x_3078_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
v___y_3001_ = v___x_3078_;
v_e_x27_3002_ = v_e_x27_3060_;
v_proof_3003_ = v_proof_3061_;
v_done_3004_ = v_done_3071_;
v_contextDependent_3005_ = v___y_3074_;
goto v___jp_3000_;
}
}
}
}
else
{
lean_object* v_e_x27_3081_; lean_object* v_proof_3082_; uint8_t v_done_3083_; uint8_t v_contextDependent_3084_; lean_object* v___x_3086_; uint8_t v_isShared_3087_; uint8_t v_isSharedCheck_3110_; 
lean_del_object(v___x_3069_);
lean_del_object(v___x_3064_);
v_e_x27_3081_ = lean_ctor_get(v_a_3067_, 0);
v_proof_3082_ = lean_ctor_get(v_a_3067_, 1);
v_done_3083_ = lean_ctor_get_uint8(v_a_3067_, sizeof(void*)*2);
v_contextDependent_3084_ = lean_ctor_get_uint8(v_a_3067_, sizeof(void*)*2 + 1);
v_isSharedCheck_3110_ = !lean_is_exclusive(v_a_3067_);
if (v_isSharedCheck_3110_ == 0)
{
v___x_3086_ = v_a_3067_;
v_isShared_3087_ = v_isSharedCheck_3110_;
goto v_resetjp_3085_;
}
else
{
lean_inc(v_proof_3082_);
lean_inc(v_e_x27_3081_);
lean_dec(v_a_3067_);
v___x_3086_ = lean_box(0);
v_isShared_3087_ = v_isSharedCheck_3110_;
goto v_resetjp_3085_;
}
v_resetjp_3085_:
{
lean_object* v___x_3088_; 
lean_inc_ref(v_e_x27_3081_);
lean_inc_ref(v___y_2969_);
v___x_3088_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2969_, v_e_x27_3060_, v_proof_3061_, v_e_x27_3081_, v_proof_3082_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
if (lean_obj_tag(v___x_3088_) == 0)
{
lean_object* v_a_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3101_; 
v_a_3089_ = lean_ctor_get(v___x_3088_, 0);
v_isSharedCheck_3101_ = !lean_is_exclusive(v___x_3088_);
if (v_isSharedCheck_3101_ == 0)
{
v___x_3091_ = v___x_3088_;
v_isShared_3092_ = v_isSharedCheck_3101_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_a_3089_);
lean_dec(v___x_3088_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3101_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
uint8_t v___y_3094_; 
if (v_contextDependent_3062_ == 0)
{
v___y_3094_ = v_contextDependent_3084_;
goto v___jp_3093_;
}
else
{
v___y_3094_ = v_contextDependent_3062_;
goto v___jp_3093_;
}
v___jp_3093_:
{
lean_object* v___x_3096_; 
lean_inc(v_a_3089_);
lean_inc_ref(v_e_x27_3081_);
if (v_isShared_3087_ == 0)
{
lean_ctor_set(v___x_3086_, 1, v_a_3089_);
v___x_3096_ = v___x_3086_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v_e_x27_3081_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v_a_3089_);
lean_ctor_set_uint8(v_reuseFailAlloc_3100_, sizeof(void*)*2, v_done_3083_);
v___x_3096_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
lean_object* v___x_3098_; 
lean_ctor_set_uint8(v___x_3096_, sizeof(void*)*2 + 1, v___y_3094_);
if (v_isShared_3092_ == 0)
{
lean_ctor_set(v___x_3091_, 0, v___x_3096_);
v___x_3098_ = v___x_3091_;
goto v_reusejp_3097_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v___x_3096_);
v___x_3098_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3097_;
}
v_reusejp_3097_:
{
v___y_3001_ = v___x_3098_;
v_e_x27_3002_ = v_e_x27_3081_;
v_proof_3003_ = v_a_3089_;
v_done_3004_ = v_done_3083_;
v_contextDependent_3005_ = v___y_3094_;
goto v___jp_3000_;
}
}
}
}
}
else
{
lean_object* v_a_3102_; lean_object* v___x_3104_; uint8_t v_isShared_3105_; uint8_t v_isSharedCheck_3109_; 
lean_del_object(v___x_3086_);
lean_dec_ref(v_e_x27_3081_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
v_a_3102_ = lean_ctor_get(v___x_3088_, 0);
v_isSharedCheck_3109_ = !lean_is_exclusive(v___x_3088_);
if (v_isSharedCheck_3109_ == 0)
{
v___x_3104_ = v___x_3088_;
v_isShared_3105_ = v_isSharedCheck_3109_;
goto v_resetjp_3103_;
}
else
{
lean_inc(v_a_3102_);
lean_dec(v___x_3088_);
v___x_3104_ = lean_box(0);
v_isShared_3105_ = v_isSharedCheck_3109_;
goto v_resetjp_3103_;
}
v_resetjp_3103_:
{
lean_object* v___x_3107_; 
if (v_isShared_3105_ == 0)
{
v___x_3107_ = v___x_3104_;
goto v_reusejp_3106_;
}
else
{
lean_object* v_reuseFailAlloc_3108_; 
v_reuseFailAlloc_3108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3108_, 0, v_a_3102_);
v___x_3107_ = v_reuseFailAlloc_3108_;
goto v_reusejp_3106_;
}
v_reusejp_3106_:
{
return v___x_3107_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3064_);
lean_dec_ref(v_proof_3061_);
lean_dec_ref(v_e_x27_3060_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
return v___x_3066_;
}
}
}
else
{
lean_dec_ref_known(v_a_3041_, 2);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec(v___y_2972_);
lean_dec_ref(v___y_2971_);
lean_dec(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___f_2968_);
return v___x_3040_;
}
}
}
else
{
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec(v___y_2972_);
lean_dec_ref(v___y_2971_);
lean_dec(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___f_2968_);
return v___x_3040_;
}
v___jp_2980_:
{
if (v___y_2983_ == 0)
{
lean_object* v___x_2984_; lean_object* v___x_2985_; 
lean_dec_ref(v___y_2981_);
v___x_2984_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v___y_2982_);
v___x_2985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2985_, 0, v___x_2984_);
return v___x_2985_;
}
else
{
lean_dec_ref(v___y_2982_);
return v___y_2981_;
}
}
v___jp_2986_:
{
lean_object* v___x_2991_; lean_object* v___x_2992_; 
v___x_2991_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2991_, 0, v___y_2988_);
lean_ctor_set(v___x_2991_, 1, v___y_2989_);
lean_ctor_set_uint8(v___x_2991_, sizeof(void*)*2, v___y_2987_);
lean_ctor_set_uint8(v___x_2991_, sizeof(void*)*2 + 1, v___y_2990_);
v___x_2992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2992_, 0, v___x_2991_);
return v___x_2992_;
}
v___jp_2993_:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2998_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2998_, 0, v___y_2995_);
lean_ctor_set(v___x_2998_, 1, v___y_2994_);
lean_ctor_set_uint8(v___x_2998_, sizeof(void*)*2, v___y_2996_);
lean_ctor_set_uint8(v___x_2998_, sizeof(void*)*2 + 1, v___y_2997_);
v___x_2999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2999_, 0, v___x_2998_);
return v___x_2999_;
}
v___jp_3000_:
{
if (v_done_3004_ == 0)
{
lean_object* v___x_3006_; 
lean_dec_ref(v___y_3001_);
lean_inc_ref(v_e_x27_3002_);
v___x_3006_ = l_Lean_Meta_Sym_Simp_zeta___redArg(v_e_x27_3002_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
if (lean_obj_tag(v___x_3006_) == 0)
{
lean_object* v_a_3007_; 
v_a_3007_ = lean_ctor_get(v___x_3006_, 0);
lean_inc(v_a_3007_);
lean_dec_ref_known(v___x_3006_, 1);
if (lean_obj_tag(v_a_3007_) == 0)
{
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
if (v_contextDependent_3005_ == 0)
{
uint8_t v_done_3008_; uint8_t v_contextDependent_3009_; 
v_done_3008_ = lean_ctor_get_uint8(v_a_3007_, 0);
v_contextDependent_3009_ = lean_ctor_get_uint8(v_a_3007_, 1);
lean_dec_ref_known(v_a_3007_, 0);
v___y_2994_ = v_proof_3003_;
v___y_2995_ = v_e_x27_3002_;
v___y_2996_ = v_done_3008_;
v___y_2997_ = v_contextDependent_3009_;
goto v___jp_2993_;
}
else
{
uint8_t v_done_3010_; 
v_done_3010_ = lean_ctor_get_uint8(v_a_3007_, 0);
lean_dec_ref_known(v_a_3007_, 0);
v___y_2994_ = v_proof_3003_;
v___y_2995_ = v_e_x27_3002_;
v___y_2996_ = v_done_3010_;
v___y_2997_ = v_contextDependent_3005_;
goto v___jp_2993_;
}
}
else
{
lean_object* v_e_x27_3011_; lean_object* v_proof_3012_; uint8_t v_done_3013_; uint8_t v_contextDependent_3014_; lean_object* v___x_3015_; 
v_e_x27_3011_ = lean_ctor_get(v_a_3007_, 0);
lean_inc_ref_n(v_e_x27_3011_, 2);
v_proof_3012_ = lean_ctor_get(v_a_3007_, 1);
lean_inc_ref(v_proof_3012_);
v_done_3013_ = lean_ctor_get_uint8(v_a_3007_, sizeof(void*)*2);
v_contextDependent_3014_ = lean_ctor_get_uint8(v_a_3007_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_3007_, 2);
v___x_3015_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2969_, v_e_x27_3002_, v_proof_3003_, v_e_x27_3011_, v_proof_3012_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
if (lean_obj_tag(v___x_3015_) == 0)
{
if (v_contextDependent_3005_ == 0)
{
lean_object* v_a_3016_; 
v_a_3016_ = lean_ctor_get(v___x_3015_, 0);
lean_inc(v_a_3016_);
lean_dec_ref_known(v___x_3015_, 1);
v___y_2987_ = v_done_3013_;
v___y_2988_ = v_e_x27_3011_;
v___y_2989_ = v_a_3016_;
v___y_2990_ = v_contextDependent_3014_;
goto v___jp_2986_;
}
else
{
lean_object* v_a_3017_; 
v_a_3017_ = lean_ctor_get(v___x_3015_, 0);
lean_inc(v_a_3017_);
lean_dec_ref_known(v___x_3015_, 1);
v___y_2987_ = v_done_3013_;
v___y_2988_ = v_e_x27_3011_;
v___y_2989_ = v_a_3017_;
v___y_2990_ = v_contextDependent_3005_;
goto v___jp_2986_;
}
}
else
{
lean_object* v_a_3018_; lean_object* v___x_3020_; uint8_t v_isShared_3021_; uint8_t v_isSharedCheck_3025_; 
lean_dec_ref(v_e_x27_3011_);
v_a_3018_ = lean_ctor_get(v___x_3015_, 0);
v_isSharedCheck_3025_ = !lean_is_exclusive(v___x_3015_);
if (v_isSharedCheck_3025_ == 0)
{
v___x_3020_ = v___x_3015_;
v_isShared_3021_ = v_isSharedCheck_3025_;
goto v_resetjp_3019_;
}
else
{
lean_inc(v_a_3018_);
lean_dec(v___x_3015_);
v___x_3020_ = lean_box(0);
v_isShared_3021_ = v_isSharedCheck_3025_;
goto v_resetjp_3019_;
}
v_resetjp_3019_:
{
lean_object* v___x_3023_; 
if (v_isShared_3021_ == 0)
{
v___x_3023_ = v___x_3020_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3024_; 
v_reuseFailAlloc_3024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3024_, 0, v_a_3018_);
v___x_3023_ = v_reuseFailAlloc_3024_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
return v___x_3023_;
}
}
}
}
}
else
{
lean_dec_ref(v_proof_3003_);
lean_dec_ref(v_e_x27_3002_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
return v___x_3006_;
}
}
else
{
lean_dec_ref(v_proof_3003_);
lean_dec_ref(v_e_x27_3002_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
return v___y_3001_;
}
}
v___jp_3026_:
{
if (lean_obj_tag(v_a_3028_) == 0)
{
uint8_t v_done_3029_; 
v_done_3029_ = lean_ctor_get_uint8(v_a_3028_, 0);
if (v_done_3029_ == 0)
{
uint8_t v_contextDependent_3030_; lean_object* v___x_3031_; 
lean_dec_ref(v___y_3027_);
v_contextDependent_3030_ = lean_ctor_get_uint8(v_a_3028_, 1);
lean_dec_ref_known(v_a_3028_, 0);
v___x_3031_ = l_Lean_Meta_Sym_Simp_zeta___redArg(v___y_2969_, v___y_2973_, v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
if (lean_obj_tag(v___x_3031_) == 0)
{
if (v_contextDependent_3030_ == 0)
{
return v___x_3031_;
}
else
{
lean_object* v_a_3032_; 
v_a_3032_ = lean_ctor_get(v___x_3031_, 0);
lean_inc(v_a_3032_);
if (lean_obj_tag(v_a_3032_) == 0)
{
uint8_t v_contextDependent_3033_; 
v_contextDependent_3033_ = lean_ctor_get_uint8(v_a_3032_, 1);
v___y_2981_ = v___x_3031_;
v___y_2982_ = v_a_3032_;
v___y_2983_ = v_contextDependent_3033_;
goto v___jp_2980_;
}
else
{
uint8_t v_contextDependent_3034_; 
v_contextDependent_3034_ = lean_ctor_get_uint8(v_a_3032_, sizeof(void*)*2 + 1);
v___y_2981_ = v___x_3031_;
v___y_2982_ = v_a_3032_;
v___y_2983_ = v_contextDependent_3034_;
goto v___jp_2980_;
}
}
}
else
{
return v___x_3031_;
}
}
else
{
lean_dec_ref_known(v_a_3028_, 0);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec(v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2969_);
return v___y_3027_;
}
}
else
{
lean_object* v_e_x27_3035_; lean_object* v_proof_3036_; uint8_t v_done_3037_; uint8_t v_contextDependent_3038_; 
v_e_x27_3035_ = lean_ctor_get(v_a_3028_, 0);
lean_inc_ref(v_e_x27_3035_);
v_proof_3036_ = lean_ctor_get(v_a_3028_, 1);
lean_inc_ref(v_proof_3036_);
v_done_3037_ = lean_ctor_get_uint8(v_a_3028_, sizeof(void*)*2);
v_contextDependent_3038_ = lean_ctor_get_uint8(v_a_3028_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_3028_, 2);
v___y_3001_ = v___y_3027_;
v_e_x27_3002_ = v_e_x27_3035_;
v_proof_3003_ = v_proof_3036_;
v_done_3004_ = v_done_3037_;
v_contextDependent_3005_ = v_contextDependent_3038_;
goto v___jp_3000_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___lam__19___boxed(lean_object* v___f_3113_, lean_object* v___y_3114_, lean_object* v___y_3115_, lean_object* v___y_3116_, lean_object* v___y_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_, lean_object* v___y_3124_){
_start:
{
lean_object* v_res_3125_; 
v_res_3125_ = l_Lean_Meta_Grind_mkNormSymMethods___lam__19(v___f_3113_, v___y_3114_, v___y_3115_, v___y_3116_, v___y_3117_, v___y_3118_, v___y_3119_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
return v_res_3125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods(lean_object* v_config_3153_, lean_object* v_thms_3154_){
_start:
{
uint8_t v_zetaDelta_3155_; uint8_t v_zeta_3156_; uint8_t v_distrib_3157_; lean_object* v___f_3158_; lean_object* v_d_3159_; lean_object* v___f_3160_; lean_object* v___x_3161_; lean_object* v___f_3162_; lean_object* v___f_3163_; lean_object* v_pre_3165_; lean_object* v_pre_3171_; 
v_zetaDelta_3155_ = lean_ctor_get_uint8(v_config_3153_, sizeof(void*)*14 + 19);
v_zeta_3156_ = lean_ctor_get_uint8(v_config_3153_, sizeof(void*)*14 + 20);
v_distrib_3157_ = lean_ctor_get_uint8(v_config_3153_, sizeof(void*)*14 + 21);
v___f_3158_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___closed__11));
v_d_3159_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___closed__12));
lean_inc_ref(v_thms_3154_);
v___f_3160_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__12___boxed), 14, 2);
lean_closure_set(v___f_3160_, 0, v_thms_3154_);
lean_closure_set(v___f_3160_, 1, v_d_3159_);
v___x_3161_ = lean_box(v_distrib_3157_);
v___f_3162_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__13___boxed), 15, 3);
lean_closure_set(v___f_3162_, 0, v_d_3159_);
lean_closure_set(v___f_3162_, 1, v___x_3161_);
lean_closure_set(v___f_3162_, 2, v___f_3160_);
v___f_3163_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__14___boxed), 13, 1);
lean_closure_set(v___f_3163_, 0, v___f_3162_);
if (v_zeta_3156_ == 0)
{
lean_object* v_pre_3173_; 
v_pre_3173_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___closed__13));
v_pre_3171_ = v_pre_3173_;
goto v___jp_3170_;
}
else
{
lean_object* v_pre_3174_; 
v_pre_3174_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___closed__14));
v_pre_3171_ = v_pre_3174_;
goto v___jp_3170_;
}
v___jp_3164_:
{
lean_object* v_post_3166_; lean_object* v_pre_3167_; lean_object* v_post_3168_; lean_object* v___x_3169_; 
v_post_3166_ = lean_ctor_get(v_thms_3154_, 1);
lean_inc_ref(v_post_3166_);
lean_dec_ref(v_thms_3154_);
v_pre_3167_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__15___boxed), 13, 2);
lean_closure_set(v_pre_3167_, 0, v_pre_3165_);
lean_closure_set(v_pre_3167_, 1, v___f_3163_);
v_post_3168_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__16___boxed), 14, 3);
lean_closure_set(v_post_3168_, 0, v_post_3166_);
lean_closure_set(v_post_3168_, 1, v_d_3159_);
lean_closure_set(v_post_3168_, 2, v___f_3158_);
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v_pre_3167_);
lean_ctor_set(v___x_3169_, 1, v_post_3168_);
return v___x_3169_;
}
v___jp_3170_:
{
if (v_zetaDelta_3155_ == 0)
{
lean_inc_ref(v_pre_3171_);
v_pre_3165_ = v_pre_3171_;
goto v___jp_3164_;
}
else
{
lean_object* v_pre_3172_; 
lean_inc_ref(v_pre_3171_);
v_pre_3172_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___lam__17___boxed), 12, 1);
lean_closure_set(v_pre_3172_, 0, v_pre_3171_);
v_pre_3165_ = v_pre_3172_;
goto v___jp_3164_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___boxed(lean_object* v_config_3175_, lean_object* v_thms_3176_){
_start:
{
lean_object* v_res_3177_; 
v_res_3177_ = l_Lean_Meta_Grind_mkNormSymMethods(v_config_3175_, v_thms_3176_);
lean_dec_ref(v_config_3175_);
return v_res_3177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(lean_object* v_x_3178_, lean_object* v___y_3179_, lean_object* v___y_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_){
_start:
{
lean_object* v___x_3190_; 
lean_inc_ref(v___y_3179_);
v___x_3190_ = l_Lean_Meta_Sym_DSimp_dsimpProj___redArg(v___y_3179_, v___y_3183_, v___y_3184_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_);
if (lean_obj_tag(v___x_3190_) == 0)
{
lean_object* v_a_3191_; 
v_a_3191_ = lean_ctor_get(v___x_3190_, 0);
lean_inc(v_a_3191_);
if (lean_obj_tag(v_a_3191_) == 0)
{
uint8_t v_done_3192_; 
v_done_3192_ = lean_ctor_get_uint8(v_a_3191_, 0);
lean_dec_ref_known(v_a_3191_, 0);
if (v_done_3192_ == 0)
{
lean_object* v___x_3193_; 
lean_dec_ref_known(v___x_3190_, 1);
v___x_3193_ = l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(v___y_3179_, v___y_3183_, v___y_3184_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_);
lean_dec_ref(v___y_3179_);
return v___x_3193_;
}
else
{
lean_dec_ref(v___y_3179_);
return v___x_3190_;
}
}
else
{
uint8_t v_done_3194_; 
lean_dec_ref(v___y_3179_);
v_done_3194_ = lean_ctor_get_uint8(v_a_3191_, sizeof(void*)*1);
if (v_done_3194_ == 0)
{
lean_object* v_e_x27_3195_; lean_object* v___x_3197_; uint8_t v_isShared_3198_; uint8_t v_isSharedCheck_3213_; 
lean_dec_ref_known(v___x_3190_, 1);
v_e_x27_3195_ = lean_ctor_get(v_a_3191_, 0);
v_isSharedCheck_3213_ = !lean_is_exclusive(v_a_3191_);
if (v_isSharedCheck_3213_ == 0)
{
v___x_3197_ = v_a_3191_;
v_isShared_3198_ = v_isSharedCheck_3213_;
goto v_resetjp_3196_;
}
else
{
lean_inc(v_e_x27_3195_);
lean_dec(v_a_3191_);
v___x_3197_ = lean_box(0);
v_isShared_3198_ = v_isSharedCheck_3213_;
goto v_resetjp_3196_;
}
v_resetjp_3196_:
{
lean_object* v___x_3199_; 
v___x_3199_ = l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(v_e_x27_3195_, v___y_3183_, v___y_3184_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_);
if (lean_obj_tag(v___x_3199_) == 0)
{
lean_object* v_a_3200_; 
v_a_3200_ = lean_ctor_get(v___x_3199_, 0);
if (lean_obj_tag(v_a_3200_) == 0)
{
lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3211_; 
lean_inc_ref(v_a_3200_);
v_isSharedCheck_3211_ = !lean_is_exclusive(v___x_3199_);
if (v_isSharedCheck_3211_ == 0)
{
lean_object* v_unused_3212_; 
v_unused_3212_ = lean_ctor_get(v___x_3199_, 0);
lean_dec(v_unused_3212_);
v___x_3202_ = v___x_3199_;
v_isShared_3203_ = v_isSharedCheck_3211_;
goto v_resetjp_3201_;
}
else
{
lean_dec(v___x_3199_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3211_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
uint8_t v_done_3204_; lean_object* v___x_3206_; 
v_done_3204_ = lean_ctor_get_uint8(v_a_3200_, 0);
lean_dec_ref_known(v_a_3200_, 0);
if (v_isShared_3198_ == 0)
{
v___x_3206_ = v___x_3197_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_e_x27_3195_);
v___x_3206_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
lean_object* v___x_3208_; 
lean_ctor_set_uint8(v___x_3206_, sizeof(void*)*1, v_done_3204_);
if (v_isShared_3203_ == 0)
{
lean_ctor_set(v___x_3202_, 0, v___x_3206_);
v___x_3208_ = v___x_3202_;
goto v_reusejp_3207_;
}
else
{
lean_object* v_reuseFailAlloc_3209_; 
v_reuseFailAlloc_3209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3209_, 0, v___x_3206_);
v___x_3208_ = v_reuseFailAlloc_3209_;
goto v_reusejp_3207_;
}
v_reusejp_3207_:
{
return v___x_3208_;
}
}
}
}
else
{
lean_del_object(v___x_3197_);
lean_dec_ref(v_e_x27_3195_);
return v___x_3199_;
}
}
else
{
lean_del_object(v___x_3197_);
lean_dec_ref(v_e_x27_3195_);
return v___x_3199_;
}
}
}
else
{
lean_dec_ref_known(v_a_3191_, 1);
return v___x_3190_;
}
}
}
else
{
lean_dec_ref(v___y_3179_);
return v___x_3190_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed(lean_object* v_x_3214_, lean_object* v___y_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_, lean_object* v___y_3219_, lean_object* v___y_3220_, lean_object* v___y_3221_, lean_object* v___y_3222_, lean_object* v___y_3223_, lean_object* v___y_3224_, lean_object* v___y_3225_){
_start:
{
lean_object* v_res_3226_; 
v_res_3226_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(v_x_3214_, v___y_3215_, v___y_3216_, v___y_3217_, v___y_3218_, v___y_3219_, v___y_3220_, v___y_3221_, v___y_3222_, v___y_3223_, v___y_3224_);
lean_dec(v___y_3224_);
lean_dec_ref(v___y_3223_);
lean_dec(v___y_3222_);
lean_dec_ref(v___y_3221_);
lean_dec(v___y_3220_);
lean_dec_ref(v___y_3219_);
lean_dec(v___y_3218_);
lean_dec_ref(v___y_3217_);
lean_dec(v___y_3216_);
return v_res_3226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(lean_object* v_x_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_, lean_object* v___y_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_, lean_object* v___y_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_){
_start:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; 
v___x_3239_ = lean_unsigned_to_nat(255u);
v___x_3240_ = l_Lean_Meta_Sym_DSimp_evalGround___redArg(v___x_3239_, v___y_3228_, v___y_3232_, v___y_3233_, v___y_3234_, v___y_3235_, v___y_3236_, v___y_3237_);
return v___x_3240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed(lean_object* v_x_3241_, lean_object* v___y_3242_, lean_object* v___y_3243_, lean_object* v___y_3244_, lean_object* v___y_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_, lean_object* v___y_3251_, lean_object* v___y_3252_){
_start:
{
lean_object* v_res_3253_; 
v_res_3253_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(v_x_3241_, v___y_3242_, v___y_3243_, v___y_3244_, v___y_3245_, v___y_3246_, v___y_3247_, v___y_3248_, v___y_3249_, v___y_3250_, v___y_3251_);
lean_dec(v___y_3251_);
lean_dec_ref(v___y_3250_);
lean_dec(v___y_3249_);
lean_dec_ref(v___y_3248_);
lean_dec(v___y_3247_);
lean_dec_ref(v___y_3246_);
lean_dec(v___y_3245_);
lean_dec_ref(v___y_3244_);
lean_dec(v___y_3243_);
return v_res_3253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(lean_object* v_dsimp_3254_, lean_object* v___f_3255_, lean_object* v___y_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_, lean_object* v___y_3265_){
_start:
{
lean_object* v___x_3267_; lean_object* v___x_3268_; 
v___x_3267_ = lean_box(0);
lean_inc_ref(v___y_3256_);
v___x_3268_ = l_Lean_Meta_Sym_DSimp_Decls_toDSimproc(v_dsimp_3254_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_, v___y_3261_, v___y_3262_, v___y_3263_, v___y_3264_, v___y_3265_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v_a_3269_; 
v_a_3269_ = lean_ctor_get(v___x_3268_, 0);
lean_inc(v_a_3269_);
if (lean_obj_tag(v_a_3269_) == 0)
{
uint8_t v_done_3270_; 
v_done_3270_ = lean_ctor_get_uint8(v_a_3269_, 0);
lean_dec_ref_known(v_a_3269_, 0);
if (v_done_3270_ == 0)
{
lean_object* v___x_3271_; 
lean_dec_ref_known(v___x_3268_, 1);
v___x_3271_ = lean_apply_12(v___f_3255_, v___x_3267_, v___y_3256_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_, v___y_3261_, v___y_3262_, v___y_3263_, v___y_3264_, v___y_3265_, lean_box(0));
return v___x_3271_;
}
else
{
lean_dec(v___y_3265_);
lean_dec_ref(v___y_3264_);
lean_dec(v___y_3263_);
lean_dec_ref(v___y_3262_);
lean_dec(v___y_3261_);
lean_dec_ref(v___y_3260_);
lean_dec(v___y_3259_);
lean_dec_ref(v___y_3258_);
lean_dec(v___y_3257_);
lean_dec_ref(v___y_3256_);
lean_dec_ref(v___f_3255_);
return v___x_3268_;
}
}
else
{
uint8_t v_done_3272_; 
lean_dec_ref(v___y_3256_);
v_done_3272_ = lean_ctor_get_uint8(v_a_3269_, sizeof(void*)*1);
if (v_done_3272_ == 0)
{
lean_object* v_e_x27_3273_; lean_object* v___x_3275_; uint8_t v_isShared_3276_; uint8_t v_isSharedCheck_3291_; 
lean_dec_ref_known(v___x_3268_, 1);
v_e_x27_3273_ = lean_ctor_get(v_a_3269_, 0);
v_isSharedCheck_3291_ = !lean_is_exclusive(v_a_3269_);
if (v_isSharedCheck_3291_ == 0)
{
v___x_3275_ = v_a_3269_;
v_isShared_3276_ = v_isSharedCheck_3291_;
goto v_resetjp_3274_;
}
else
{
lean_inc(v_e_x27_3273_);
lean_dec(v_a_3269_);
v___x_3275_ = lean_box(0);
v_isShared_3276_ = v_isSharedCheck_3291_;
goto v_resetjp_3274_;
}
v_resetjp_3274_:
{
lean_object* v___x_3277_; 
lean_inc_ref(v_e_x27_3273_);
v___x_3277_ = lean_apply_12(v___f_3255_, v___x_3267_, v_e_x27_3273_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_, v___y_3261_, v___y_3262_, v___y_3263_, v___y_3264_, v___y_3265_, lean_box(0));
if (lean_obj_tag(v___x_3277_) == 0)
{
lean_object* v_a_3278_; 
v_a_3278_ = lean_ctor_get(v___x_3277_, 0);
lean_inc(v_a_3278_);
if (lean_obj_tag(v_a_3278_) == 0)
{
lean_object* v___x_3280_; uint8_t v_isShared_3281_; uint8_t v_isSharedCheck_3289_; 
v_isSharedCheck_3289_ = !lean_is_exclusive(v___x_3277_);
if (v_isSharedCheck_3289_ == 0)
{
lean_object* v_unused_3290_; 
v_unused_3290_ = lean_ctor_get(v___x_3277_, 0);
lean_dec(v_unused_3290_);
v___x_3280_ = v___x_3277_;
v_isShared_3281_ = v_isSharedCheck_3289_;
goto v_resetjp_3279_;
}
else
{
lean_dec(v___x_3277_);
v___x_3280_ = lean_box(0);
v_isShared_3281_ = v_isSharedCheck_3289_;
goto v_resetjp_3279_;
}
v_resetjp_3279_:
{
uint8_t v_done_3282_; lean_object* v___x_3284_; 
v_done_3282_ = lean_ctor_get_uint8(v_a_3278_, 0);
lean_dec_ref_known(v_a_3278_, 0);
if (v_isShared_3276_ == 0)
{
v___x_3284_ = v___x_3275_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3288_; 
v_reuseFailAlloc_3288_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3288_, 0, v_e_x27_3273_);
v___x_3284_ = v_reuseFailAlloc_3288_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
lean_object* v___x_3286_; 
lean_ctor_set_uint8(v___x_3284_, sizeof(void*)*1, v_done_3282_);
if (v_isShared_3281_ == 0)
{
lean_ctor_set(v___x_3280_, 0, v___x_3284_);
v___x_3286_ = v___x_3280_;
goto v_reusejp_3285_;
}
else
{
lean_object* v_reuseFailAlloc_3287_; 
v_reuseFailAlloc_3287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3287_, 0, v___x_3284_);
v___x_3286_ = v_reuseFailAlloc_3287_;
goto v_reusejp_3285_;
}
v_reusejp_3285_:
{
return v___x_3286_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_3278_, 1);
lean_del_object(v___x_3275_);
lean_dec_ref(v_e_x27_3273_);
return v___x_3277_;
}
}
else
{
lean_del_object(v___x_3275_);
lean_dec_ref(v_e_x27_3273_);
return v___x_3277_;
}
}
}
else
{
lean_dec_ref_known(v_a_3269_, 1);
lean_dec(v___y_3265_);
lean_dec_ref(v___y_3264_);
lean_dec(v___y_3263_);
lean_dec_ref(v___y_3262_);
lean_dec(v___y_3261_);
lean_dec_ref(v___y_3260_);
lean_dec(v___y_3259_);
lean_dec_ref(v___y_3258_);
lean_dec(v___y_3257_);
lean_dec_ref(v___f_3255_);
return v___x_3268_;
}
}
}
else
{
lean_dec(v___y_3265_);
lean_dec_ref(v___y_3264_);
lean_dec(v___y_3263_);
lean_dec_ref(v___y_3262_);
lean_dec(v___y_3261_);
lean_dec_ref(v___y_3260_);
lean_dec(v___y_3259_);
lean_dec_ref(v___y_3258_);
lean_dec(v___y_3257_);
lean_dec_ref(v___y_3256_);
lean_dec_ref(v___f_3255_);
return v___x_3268_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed(lean_object* v_dsimp_3292_, lean_object* v___f_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_, lean_object* v___y_3296_, lean_object* v___y_3297_, lean_object* v___y_3298_, lean_object* v___y_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_, lean_object* v___y_3302_, lean_object* v___y_3303_, lean_object* v___y_3304_){
_start:
{
lean_object* v_res_3305_; 
v_res_3305_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(v_dsimp_3292_, v___f_3293_, v___y_3294_, v___y_3295_, v___y_3296_, v___y_3297_, v___y_3298_, v___y_3299_, v___y_3300_, v___y_3301_, v___y_3302_, v___y_3303_);
lean_dec_ref(v_dsimp_3292_);
return v_res_3305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(lean_object* v_pre_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_, lean_object* v___y_3311_, lean_object* v___y_3312_, lean_object* v___y_3313_, lean_object* v___y_3314_, lean_object* v___y_3315_, lean_object* v___y_3316_){
_start:
{
lean_object* v___x_3318_; 
lean_inc(v___y_3316_);
lean_inc_ref(v___y_3315_);
lean_inc(v___y_3314_);
lean_inc_ref(v___y_3313_);
lean_inc(v___y_3312_);
lean_inc_ref(v___y_3311_);
lean_inc_ref(v___y_3307_);
v___x_3318_ = lean_apply_11(v_pre_3306_, v___y_3307_, v___y_3308_, v___y_3309_, v___y_3310_, v___y_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_, lean_box(0));
if (lean_obj_tag(v___x_3318_) == 0)
{
lean_object* v_a_3319_; 
v_a_3319_ = lean_ctor_get(v___x_3318_, 0);
lean_inc(v_a_3319_);
if (lean_obj_tag(v_a_3319_) == 0)
{
uint8_t v_done_3320_; 
v_done_3320_ = lean_ctor_get_uint8(v_a_3319_, 0);
lean_dec_ref_known(v_a_3319_, 0);
if (v_done_3320_ == 0)
{
lean_object* v___x_3321_; 
lean_dec_ref_known(v___x_3318_, 1);
v___x_3321_ = l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(v___y_3307_, v___y_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_);
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
lean_dec(v___y_3314_);
lean_dec_ref(v___y_3313_);
lean_dec(v___y_3312_);
lean_dec_ref(v___y_3311_);
return v___x_3321_;
}
else
{
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
lean_dec(v___y_3314_);
lean_dec_ref(v___y_3313_);
lean_dec(v___y_3312_);
lean_dec_ref(v___y_3311_);
lean_dec_ref(v___y_3307_);
return v___x_3318_;
}
}
else
{
uint8_t v_done_3322_; 
lean_dec_ref(v___y_3307_);
v_done_3322_ = lean_ctor_get_uint8(v_a_3319_, sizeof(void*)*1);
if (v_done_3322_ == 0)
{
lean_object* v_e_x27_3323_; lean_object* v___x_3325_; uint8_t v_isShared_3326_; uint8_t v_isSharedCheck_3341_; 
lean_dec_ref_known(v___x_3318_, 1);
v_e_x27_3323_ = lean_ctor_get(v_a_3319_, 0);
v_isSharedCheck_3341_ = !lean_is_exclusive(v_a_3319_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3325_ = v_a_3319_;
v_isShared_3326_ = v_isSharedCheck_3341_;
goto v_resetjp_3324_;
}
else
{
lean_inc(v_e_x27_3323_);
lean_dec(v_a_3319_);
v___x_3325_ = lean_box(0);
v_isShared_3326_ = v_isSharedCheck_3341_;
goto v_resetjp_3324_;
}
v_resetjp_3324_:
{
lean_object* v___x_3327_; 
lean_inc_ref(v_e_x27_3323_);
v___x_3327_ = l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(v_e_x27_3323_, v___y_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_);
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
lean_dec(v___y_3314_);
lean_dec_ref(v___y_3313_);
lean_dec(v___y_3312_);
lean_dec_ref(v___y_3311_);
if (lean_obj_tag(v___x_3327_) == 0)
{
lean_object* v_a_3328_; 
v_a_3328_ = lean_ctor_get(v___x_3327_, 0);
if (lean_obj_tag(v_a_3328_) == 0)
{
lean_object* v___x_3330_; uint8_t v_isShared_3331_; uint8_t v_isSharedCheck_3339_; 
lean_inc_ref(v_a_3328_);
v_isSharedCheck_3339_ = !lean_is_exclusive(v___x_3327_);
if (v_isSharedCheck_3339_ == 0)
{
lean_object* v_unused_3340_; 
v_unused_3340_ = lean_ctor_get(v___x_3327_, 0);
lean_dec(v_unused_3340_);
v___x_3330_ = v___x_3327_;
v_isShared_3331_ = v_isSharedCheck_3339_;
goto v_resetjp_3329_;
}
else
{
lean_dec(v___x_3327_);
v___x_3330_ = lean_box(0);
v_isShared_3331_ = v_isSharedCheck_3339_;
goto v_resetjp_3329_;
}
v_resetjp_3329_:
{
uint8_t v_done_3332_; lean_object* v___x_3334_; 
v_done_3332_ = lean_ctor_get_uint8(v_a_3328_, 0);
lean_dec_ref_known(v_a_3328_, 0);
if (v_isShared_3326_ == 0)
{
v___x_3334_ = v___x_3325_;
goto v_reusejp_3333_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v_e_x27_3323_);
v___x_3334_ = v_reuseFailAlloc_3338_;
goto v_reusejp_3333_;
}
v_reusejp_3333_:
{
lean_object* v___x_3336_; 
lean_ctor_set_uint8(v___x_3334_, sizeof(void*)*1, v_done_3332_);
if (v_isShared_3331_ == 0)
{
lean_ctor_set(v___x_3330_, 0, v___x_3334_);
v___x_3336_ = v___x_3330_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v___x_3334_);
v___x_3336_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
return v___x_3336_;
}
}
}
}
else
{
lean_del_object(v___x_3325_);
lean_dec_ref(v_e_x27_3323_);
return v___x_3327_;
}
}
else
{
lean_del_object(v___x_3325_);
lean_dec_ref(v_e_x27_3323_);
return v___x_3327_;
}
}
}
else
{
lean_dec_ref_known(v_a_3319_, 1);
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
lean_dec(v___y_3314_);
lean_dec_ref(v___y_3313_);
lean_dec(v___y_3312_);
lean_dec_ref(v___y_3311_);
return v___x_3318_;
}
}
}
else
{
lean_dec(v___y_3316_);
lean_dec_ref(v___y_3315_);
lean_dec(v___y_3314_);
lean_dec_ref(v___y_3313_);
lean_dec(v___y_3312_);
lean_dec_ref(v___y_3311_);
lean_dec_ref(v___y_3307_);
return v___x_3318_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed(lean_object* v_pre_3342_, lean_object* v___y_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_, lean_object* v___y_3348_, lean_object* v___y_3349_, lean_object* v___y_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_, lean_object* v___y_3353_){
_start:
{
lean_object* v_res_3354_; 
v_res_3354_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(v_pre_3342_, v___y_3343_, v___y_3344_, v___y_3345_, v___y_3346_, v___y_3347_, v___y_3348_, v___y_3349_, v___y_3350_, v___y_3351_, v___y_3352_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(lean_object* v___f_3355_, lean_object* v___y_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_, lean_object* v___y_3363_, lean_object* v___y_3364_, lean_object* v___y_3365_){
_start:
{
lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3367_ = lean_box(0);
lean_inc_ref(v___y_3356_);
v___x_3368_ = l_Lean_Meta_Sym_DSimp_beta___redArg(v___y_3356_, v___y_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v_a_3369_; 
v_a_3369_ = lean_ctor_get(v___x_3368_, 0);
lean_inc(v_a_3369_);
if (lean_obj_tag(v_a_3369_) == 0)
{
uint8_t v_done_3370_; 
v_done_3370_ = lean_ctor_get_uint8(v_a_3369_, 0);
lean_dec_ref_known(v_a_3369_, 0);
if (v_done_3370_ == 0)
{
lean_object* v___x_3371_; 
lean_dec_ref_known(v___x_3368_, 1);
v___x_3371_ = lean_apply_12(v___f_3355_, v___x_3367_, v___y_3356_, v___y_3357_, v___y_3358_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_, lean_box(0));
return v___x_3371_;
}
else
{
lean_dec(v___y_3365_);
lean_dec_ref(v___y_3364_);
lean_dec(v___y_3363_);
lean_dec_ref(v___y_3362_);
lean_dec(v___y_3361_);
lean_dec_ref(v___y_3360_);
lean_dec(v___y_3359_);
lean_dec_ref(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___f_3355_);
return v___x_3368_;
}
}
else
{
uint8_t v_done_3372_; 
lean_dec_ref(v___y_3356_);
v_done_3372_ = lean_ctor_get_uint8(v_a_3369_, sizeof(void*)*1);
if (v_done_3372_ == 0)
{
lean_object* v_e_x27_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3391_; 
lean_dec_ref_known(v___x_3368_, 1);
v_e_x27_3373_ = lean_ctor_get(v_a_3369_, 0);
v_isSharedCheck_3391_ = !lean_is_exclusive(v_a_3369_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3375_ = v_a_3369_;
v_isShared_3376_ = v_isSharedCheck_3391_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_e_x27_3373_);
lean_dec(v_a_3369_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3391_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3377_; 
lean_inc_ref(v_e_x27_3373_);
v___x_3377_ = lean_apply_12(v___f_3355_, v___x_3367_, v_e_x27_3373_, v___y_3357_, v___y_3358_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_, lean_box(0));
if (lean_obj_tag(v___x_3377_) == 0)
{
lean_object* v_a_3378_; 
v_a_3378_ = lean_ctor_get(v___x_3377_, 0);
lean_inc(v_a_3378_);
if (lean_obj_tag(v_a_3378_) == 0)
{
lean_object* v___x_3380_; uint8_t v_isShared_3381_; uint8_t v_isSharedCheck_3389_; 
v_isSharedCheck_3389_ = !lean_is_exclusive(v___x_3377_);
if (v_isSharedCheck_3389_ == 0)
{
lean_object* v_unused_3390_; 
v_unused_3390_ = lean_ctor_get(v___x_3377_, 0);
lean_dec(v_unused_3390_);
v___x_3380_ = v___x_3377_;
v_isShared_3381_ = v_isSharedCheck_3389_;
goto v_resetjp_3379_;
}
else
{
lean_dec(v___x_3377_);
v___x_3380_ = lean_box(0);
v_isShared_3381_ = v_isSharedCheck_3389_;
goto v_resetjp_3379_;
}
v_resetjp_3379_:
{
uint8_t v_done_3382_; lean_object* v___x_3384_; 
v_done_3382_ = lean_ctor_get_uint8(v_a_3378_, 0);
lean_dec_ref_known(v_a_3378_, 0);
if (v_isShared_3376_ == 0)
{
v___x_3384_ = v___x_3375_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3388_; 
v_reuseFailAlloc_3388_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3388_, 0, v_e_x27_3373_);
v___x_3384_ = v_reuseFailAlloc_3388_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
lean_object* v___x_3386_; 
lean_ctor_set_uint8(v___x_3384_, sizeof(void*)*1, v_done_3382_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 0, v___x_3384_);
v___x_3386_ = v___x_3380_;
goto v_reusejp_3385_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v___x_3384_);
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
lean_dec_ref_known(v_a_3378_, 1);
lean_del_object(v___x_3375_);
lean_dec_ref(v_e_x27_3373_);
return v___x_3377_;
}
}
else
{
lean_del_object(v___x_3375_);
lean_dec_ref(v_e_x27_3373_);
return v___x_3377_;
}
}
}
else
{
lean_dec_ref_known(v_a_3369_, 1);
lean_dec(v___y_3365_);
lean_dec_ref(v___y_3364_);
lean_dec(v___y_3363_);
lean_dec_ref(v___y_3362_);
lean_dec(v___y_3361_);
lean_dec_ref(v___y_3360_);
lean_dec(v___y_3359_);
lean_dec_ref(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___f_3355_);
return v___x_3368_;
}
}
}
else
{
lean_dec(v___y_3365_);
lean_dec_ref(v___y_3364_);
lean_dec(v___y_3363_);
lean_dec_ref(v___y_3362_);
lean_dec(v___y_3361_);
lean_dec_ref(v___y_3360_);
lean_dec(v___y_3359_);
lean_dec_ref(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v___f_3355_);
return v___x_3368_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed(lean_object* v___f_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_, lean_object* v___y_3401_, lean_object* v___y_3402_, lean_object* v___y_3403_){
_start:
{
lean_object* v_res_3404_; 
v_res_3404_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(v___f_3392_, v___y_3393_, v___y_3394_, v___y_3395_, v___y_3396_, v___y_3397_, v___y_3398_, v___y_3399_, v___y_3400_, v___y_3401_, v___y_3402_);
return v_res_3404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(lean_object* v___f_3405_, lean_object* v___y_3406_, lean_object* v___y_3407_, lean_object* v___y_3408_, lean_object* v___y_3409_, lean_object* v___y_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_){
_start:
{
lean_object* v___y_3418_; lean_object* v_e_x27_3419_; uint8_t v_done_3420_; lean_object* v___x_3433_; lean_object* v___x_3434_; 
v___x_3433_ = lean_box(0);
lean_inc_ref(v___y_3406_);
v___x_3434_ = l_Lean_Meta_Sym_DSimp_beta___redArg(v___y_3406_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v_a_3435_; 
v_a_3435_ = lean_ctor_get(v___x_3434_, 0);
lean_inc(v_a_3435_);
if (lean_obj_tag(v_a_3435_) == 0)
{
uint8_t v_done_3436_; 
v_done_3436_ = lean_ctor_get_uint8(v_a_3435_, 0);
lean_dec_ref_known(v_a_3435_, 0);
if (v_done_3436_ == 0)
{
lean_object* v___x_3437_; 
lean_dec_ref_known(v___x_3434_, 1);
lean_inc(v___y_3415_);
lean_inc_ref(v___y_3414_);
lean_inc(v___y_3413_);
lean_inc_ref(v___y_3412_);
lean_inc(v___y_3411_);
lean_inc_ref(v___y_3410_);
lean_inc_ref(v___y_3406_);
v___x_3437_ = lean_apply_12(v___f_3405_, v___x_3433_, v___y_3406_, v___y_3407_, v___y_3408_, v___y_3409_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_, lean_box(0));
if (lean_obj_tag(v___x_3437_) == 0)
{
lean_object* v_a_3438_; 
v_a_3438_ = lean_ctor_get(v___x_3437_, 0);
lean_inc(v_a_3438_);
if (lean_obj_tag(v_a_3438_) == 0)
{
uint8_t v_done_3439_; 
v_done_3439_ = lean_ctor_get_uint8(v_a_3438_, 0);
lean_dec_ref_known(v_a_3438_, 0);
if (v_done_3439_ == 0)
{
lean_object* v___x_3440_; 
lean_dec_ref_known(v___x_3437_, 1);
v___x_3440_ = l_Lean_Meta_Sym_DSimp_zeta___redArg(v___y_3406_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
return v___x_3440_;
}
else
{
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec_ref(v___y_3406_);
return v___x_3437_;
}
}
else
{
lean_object* v_e_x27_3441_; uint8_t v_done_3442_; 
lean_dec_ref(v___y_3406_);
v_e_x27_3441_ = lean_ctor_get(v_a_3438_, 0);
lean_inc_ref(v_e_x27_3441_);
v_done_3442_ = lean_ctor_get_uint8(v_a_3438_, sizeof(void*)*1);
lean_dec_ref_known(v_a_3438_, 1);
v___y_3418_ = v___x_3437_;
v_e_x27_3419_ = v_e_x27_3441_;
v_done_3420_ = v_done_3442_;
goto v___jp_3417_;
}
}
else
{
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec_ref(v___y_3406_);
return v___x_3437_;
}
}
else
{
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec(v___y_3409_);
lean_dec_ref(v___y_3408_);
lean_dec(v___y_3407_);
lean_dec_ref(v___y_3406_);
lean_dec_ref(v___f_3405_);
return v___x_3434_;
}
}
else
{
uint8_t v_done_3443_; 
lean_dec_ref(v___y_3406_);
v_done_3443_ = lean_ctor_get_uint8(v_a_3435_, sizeof(void*)*1);
if (v_done_3443_ == 0)
{
lean_object* v_e_x27_3444_; lean_object* v___x_3446_; uint8_t v_isShared_3447_; uint8_t v_isSharedCheck_3464_; 
lean_dec_ref_known(v___x_3434_, 1);
v_e_x27_3444_ = lean_ctor_get(v_a_3435_, 0);
v_isSharedCheck_3464_ = !lean_is_exclusive(v_a_3435_);
if (v_isSharedCheck_3464_ == 0)
{
v___x_3446_ = v_a_3435_;
v_isShared_3447_ = v_isSharedCheck_3464_;
goto v_resetjp_3445_;
}
else
{
lean_inc(v_e_x27_3444_);
lean_dec(v_a_3435_);
v___x_3446_ = lean_box(0);
v_isShared_3447_ = v_isSharedCheck_3464_;
goto v_resetjp_3445_;
}
v_resetjp_3445_:
{
lean_object* v___x_3448_; 
lean_inc(v___y_3415_);
lean_inc_ref(v___y_3414_);
lean_inc(v___y_3413_);
lean_inc_ref(v___y_3412_);
lean_inc(v___y_3411_);
lean_inc_ref(v___y_3410_);
lean_inc_ref(v_e_x27_3444_);
v___x_3448_ = lean_apply_12(v___f_3405_, v___x_3433_, v_e_x27_3444_, v___y_3407_, v___y_3408_, v___y_3409_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_, lean_box(0));
if (lean_obj_tag(v___x_3448_) == 0)
{
lean_object* v_a_3449_; 
v_a_3449_ = lean_ctor_get(v___x_3448_, 0);
lean_inc(v_a_3449_);
if (lean_obj_tag(v_a_3449_) == 0)
{
lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3460_; 
v_isSharedCheck_3460_ = !lean_is_exclusive(v___x_3448_);
if (v_isSharedCheck_3460_ == 0)
{
lean_object* v_unused_3461_; 
v_unused_3461_ = lean_ctor_get(v___x_3448_, 0);
lean_dec(v_unused_3461_);
v___x_3451_ = v___x_3448_;
v_isShared_3452_ = v_isSharedCheck_3460_;
goto v_resetjp_3450_;
}
else
{
lean_dec(v___x_3448_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3460_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
uint8_t v_done_3453_; lean_object* v___x_3455_; 
v_done_3453_ = lean_ctor_get_uint8(v_a_3449_, 0);
lean_dec_ref_known(v_a_3449_, 0);
lean_inc_ref(v_e_x27_3444_);
if (v_isShared_3447_ == 0)
{
v___x_3455_ = v___x_3446_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_e_x27_3444_);
v___x_3455_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
lean_object* v___x_3457_; 
lean_ctor_set_uint8(v___x_3455_, sizeof(void*)*1, v_done_3453_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 0, v___x_3455_);
v___x_3457_ = v___x_3451_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3455_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
v___y_3418_ = v___x_3457_;
v_e_x27_3419_ = v_e_x27_3444_;
v_done_3420_ = v_done_3453_;
goto v___jp_3417_;
}
}
}
}
else
{
lean_object* v_e_x27_3462_; uint8_t v_done_3463_; 
lean_del_object(v___x_3446_);
lean_dec_ref(v_e_x27_3444_);
v_e_x27_3462_ = lean_ctor_get(v_a_3449_, 0);
lean_inc_ref(v_e_x27_3462_);
v_done_3463_ = lean_ctor_get_uint8(v_a_3449_, sizeof(void*)*1);
lean_dec_ref_known(v_a_3449_, 1);
v___y_3418_ = v___x_3448_;
v_e_x27_3419_ = v_e_x27_3462_;
v_done_3420_ = v_done_3463_;
goto v___jp_3417_;
}
}
else
{
lean_del_object(v___x_3446_);
lean_dec_ref(v_e_x27_3444_);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
return v___x_3448_;
}
}
}
else
{
lean_dec_ref_known(v_a_3435_, 1);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec(v___y_3409_);
lean_dec_ref(v___y_3408_);
lean_dec(v___y_3407_);
lean_dec_ref(v___f_3405_);
return v___x_3434_;
}
}
}
else
{
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
lean_dec(v___y_3409_);
lean_dec_ref(v___y_3408_);
lean_dec(v___y_3407_);
lean_dec_ref(v___y_3406_);
lean_dec_ref(v___f_3405_);
return v___x_3434_;
}
v___jp_3417_:
{
if (v_done_3420_ == 0)
{
lean_object* v___x_3421_; 
lean_dec_ref(v___y_3418_);
lean_inc_ref(v_e_x27_3419_);
v___x_3421_ = l_Lean_Meta_Sym_DSimp_zeta___redArg(v_e_x27_3419_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_a_3422_; 
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
if (lean_obj_tag(v_a_3422_) == 0)
{
lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3431_; 
lean_inc_ref(v_a_3422_);
v_isSharedCheck_3431_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3431_ == 0)
{
lean_object* v_unused_3432_; 
v_unused_3432_ = lean_ctor_get(v___x_3421_, 0);
lean_dec(v_unused_3432_);
v___x_3424_ = v___x_3421_;
v_isShared_3425_ = v_isSharedCheck_3431_;
goto v_resetjp_3423_;
}
else
{
lean_dec(v___x_3421_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3431_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
uint8_t v_done_3426_; lean_object* v___x_3427_; lean_object* v___x_3429_; 
v_done_3426_ = lean_ctor_get_uint8(v_a_3422_, 0);
lean_dec_ref_known(v_a_3422_, 0);
v___x_3427_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3427_, 0, v_e_x27_3419_);
lean_ctor_set_uint8(v___x_3427_, sizeof(void*)*1, v_done_3426_);
if (v_isShared_3425_ == 0)
{
lean_ctor_set(v___x_3424_, 0, v___x_3427_);
v___x_3429_ = v___x_3424_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v___x_3427_);
v___x_3429_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
return v___x_3429_;
}
}
}
else
{
lean_dec_ref(v_e_x27_3419_);
return v___x_3421_;
}
}
else
{
lean_dec_ref(v_e_x27_3419_);
return v___x_3421_;
}
}
else
{
lean_dec_ref(v_e_x27_3419_);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v___y_3411_);
lean_dec_ref(v___y_3410_);
return v___y_3418_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed(lean_object* v___f_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_){
_start:
{
lean_object* v_res_3477_; 
v_res_3477_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(v___f_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_, v___y_3470_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
return v_res_3477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods(lean_object* v_config_3484_, lean_object* v_thms_3485_){
_start:
{
uint8_t v_zetaDelta_3486_; uint8_t v_zeta_3487_; lean_object* v___f_3488_; lean_object* v_pre_3490_; lean_object* v_pre_3495_; 
v_zetaDelta_3486_ = lean_ctor_get_uint8(v_config_3484_, sizeof(void*)*14 + 19);
v_zeta_3487_ = lean_ctor_get_uint8(v_config_3484_, sizeof(void*)*14 + 20);
v___f_3488_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1));
if (v_zeta_3487_ == 0)
{
lean_object* v_pre_3497_; 
v_pre_3497_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2));
v_pre_3495_ = v_pre_3497_;
goto v___jp_3494_;
}
else
{
lean_object* v_pre_3498_; 
v_pre_3498_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3));
v_pre_3495_ = v_pre_3498_;
goto v___jp_3494_;
}
v___jp_3489_:
{
lean_object* v_dsimp_3491_; lean_object* v_post_3492_; lean_object* v___x_3493_; 
v_dsimp_3491_ = lean_ctor_get(v_thms_3485_, 2);
lean_inc_ref(v_dsimp_3491_);
lean_dec_ref(v_thms_3485_);
v_post_3492_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed), 13, 2);
lean_closure_set(v_post_3492_, 0, v_dsimp_3491_);
lean_closure_set(v_post_3492_, 1, v___f_3488_);
v___x_3493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3493_, 0, v_pre_3490_);
lean_ctor_set(v___x_3493_, 1, v_post_3492_);
return v___x_3493_;
}
v___jp_3494_:
{
if (v_zetaDelta_3486_ == 0)
{
lean_inc_ref(v_pre_3495_);
v_pre_3490_ = v_pre_3495_;
goto v___jp_3489_;
}
else
{
lean_object* v_pre_3496_; 
lean_inc_ref(v_pre_3495_);
v_pre_3496_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed), 12, 1);
lean_closure_set(v_pre_3496_, 0, v_pre_3495_);
v_pre_3490_ = v_pre_3496_;
goto v___jp_3489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___boxed(lean_object* v_config_3499_, lean_object* v_thms_3500_){
_start:
{
lean_object* v_res_3501_; 
v_res_3501_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods(v_config_3499_, v_thms_3500_);
lean_dec_ref(v_config_3499_);
return v_res_3501_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(lean_object* v_e_3502_, lean_object* v___y_3503_){
_start:
{
uint8_t v___x_3505_; 
v___x_3505_ = l_Lean_Expr_hasMVar(v_e_3502_);
if (v___x_3505_ == 0)
{
lean_object* v___x_3506_; 
v___x_3506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3506_, 0, v_e_3502_);
return v___x_3506_;
}
else
{
lean_object* v___x_3507_; lean_object* v_mctx_3508_; lean_object* v___x_3509_; lean_object* v_fst_3510_; lean_object* v_snd_3511_; lean_object* v___x_3512_; lean_object* v_cache_3513_; lean_object* v_zetaDeltaFVarIds_3514_; lean_object* v_postponed_3515_; lean_object* v_diag_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3525_; 
v___x_3507_ = lean_st_ref_get(v___y_3503_);
v_mctx_3508_ = lean_ctor_get(v___x_3507_, 0);
lean_inc_ref(v_mctx_3508_);
lean_dec(v___x_3507_);
v___x_3509_ = l_Lean_instantiateMVarsCore(v_mctx_3508_, v_e_3502_);
v_fst_3510_ = lean_ctor_get(v___x_3509_, 0);
lean_inc(v_fst_3510_);
v_snd_3511_ = lean_ctor_get(v___x_3509_, 1);
lean_inc(v_snd_3511_);
lean_dec_ref(v___x_3509_);
v___x_3512_ = lean_st_ref_take(v___y_3503_);
v_cache_3513_ = lean_ctor_get(v___x_3512_, 1);
v_zetaDeltaFVarIds_3514_ = lean_ctor_get(v___x_3512_, 2);
v_postponed_3515_ = lean_ctor_get(v___x_3512_, 3);
v_diag_3516_ = lean_ctor_get(v___x_3512_, 4);
v_isSharedCheck_3525_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3525_ == 0)
{
lean_object* v_unused_3526_; 
v_unused_3526_ = lean_ctor_get(v___x_3512_, 0);
lean_dec(v_unused_3526_);
v___x_3518_ = v___x_3512_;
v_isShared_3519_ = v_isSharedCheck_3525_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_diag_3516_);
lean_inc(v_postponed_3515_);
lean_inc(v_zetaDeltaFVarIds_3514_);
lean_inc(v_cache_3513_);
lean_dec(v___x_3512_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3525_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v___x_3521_; 
if (v_isShared_3519_ == 0)
{
lean_ctor_set(v___x_3518_, 0, v_snd_3511_);
v___x_3521_ = v___x_3518_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_snd_3511_);
lean_ctor_set(v_reuseFailAlloc_3524_, 1, v_cache_3513_);
lean_ctor_set(v_reuseFailAlloc_3524_, 2, v_zetaDeltaFVarIds_3514_);
lean_ctor_set(v_reuseFailAlloc_3524_, 3, v_postponed_3515_);
lean_ctor_set(v_reuseFailAlloc_3524_, 4, v_diag_3516_);
v___x_3521_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
lean_object* v___x_3522_; lean_object* v___x_3523_; 
v___x_3522_ = lean_st_ref_put(v___y_3503_, v___x_3521_);
v___x_3523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3523_, 0, v_fst_3510_);
return v___x_3523_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg___boxed(lean_object* v_e_3527_, lean_object* v___y_3528_, lean_object* v___y_3529_){
_start:
{
lean_object* v_res_3530_; 
v_res_3530_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_3527_, v___y_3528_);
lean_dec(v___y_3528_);
return v_res_3530_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(lean_object* v_e_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_){
_start:
{
lean_object* v___x_3542_; 
v___x_3542_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_3531_, v___y_3538_);
return v___x_3542_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___boxed(lean_object* v_e_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_, lean_object* v___y_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(v_e_3543_, v___y_3544_, v___y_3545_, v___y_3546_, v___y_3547_, v___y_3548_, v___y_3549_, v___y_3550_, v___y_3551_, v___y_3552_);
lean_dec(v___y_3552_);
lean_dec_ref(v___y_3551_);
lean_dec(v___y_3550_);
lean_dec_ref(v___y_3549_);
lean_dec(v___y_3548_);
lean_dec_ref(v___y_3547_);
lean_dec(v___y_3546_);
lean_dec_ref(v___y_3545_);
lean_dec(v___y_3544_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy(lean_object* v_e_3555_, lean_object* v_a_3556_, lean_object* v_a_3557_, lean_object* v_a_3558_, lean_object* v_a_3559_, lean_object* v_a_3560_, lean_object* v_a_3561_, lean_object* v_a_3562_, lean_object* v_a_3563_, lean_object* v_a_3564_){
_start:
{
lean_object* v___x_3566_; lean_object* v_a_3567_; lean_object* v___x_3568_; 
v___x_3566_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_3555_, v_a_3562_);
v_a_3567_ = lean_ctor_get(v___x_3566_, 0);
lean_inc(v_a_3567_);
lean_dec_ref(v___x_3566_);
v___x_3568_ = l_Lean_Meta_Grind_simpCore(v_a_3567_, v_a_3556_, v_a_3557_, v_a_3558_, v_a_3559_, v_a_3560_, v_a_3561_, v_a_3562_, v_a_3563_, v_a_3564_);
if (lean_obj_tag(v___x_3568_) == 0)
{
lean_object* v_a_3569_; lean_object* v_expr_3570_; lean_object* v_proof_x3f_3571_; uint8_t v_cache_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3596_; 
v_a_3569_ = lean_ctor_get(v___x_3568_, 0);
lean_inc(v_a_3569_);
lean_dec_ref_known(v___x_3568_, 1);
v_expr_3570_ = lean_ctor_get(v_a_3569_, 0);
v_proof_x3f_3571_ = lean_ctor_get(v_a_3569_, 1);
v_cache_3572_ = lean_ctor_get_uint8(v_a_3569_, sizeof(void*)*2);
v_isSharedCheck_3596_ = !lean_is_exclusive(v_a_3569_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3574_ = v_a_3569_;
v_isShared_3575_ = v_isSharedCheck_3596_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_proof_x3f_3571_);
lean_inc(v_expr_3570_);
lean_dec(v_a_3569_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3596_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v___x_3576_; 
v___x_3576_ = l_Lean_Meta_Grind_eraseIrrelevantMData(v_expr_3570_, v_a_3563_, v_a_3564_);
if (lean_obj_tag(v___x_3576_) == 0)
{
lean_object* v_a_3577_; lean_object* v___x_3579_; uint8_t v_isShared_3580_; uint8_t v_isSharedCheck_3587_; 
v_a_3577_ = lean_ctor_get(v___x_3576_, 0);
v_isSharedCheck_3587_ = !lean_is_exclusive(v___x_3576_);
if (v_isSharedCheck_3587_ == 0)
{
v___x_3579_ = v___x_3576_;
v_isShared_3580_ = v_isSharedCheck_3587_;
goto v_resetjp_3578_;
}
else
{
lean_inc(v_a_3577_);
lean_dec(v___x_3576_);
v___x_3579_ = lean_box(0);
v_isShared_3580_ = v_isSharedCheck_3587_;
goto v_resetjp_3578_;
}
v_resetjp_3578_:
{
lean_object* v___x_3582_; 
if (v_isShared_3575_ == 0)
{
lean_ctor_set(v___x_3574_, 0, v_a_3577_);
v___x_3582_ = v___x_3574_;
goto v_reusejp_3581_;
}
else
{
lean_object* v_reuseFailAlloc_3586_; 
v_reuseFailAlloc_3586_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_3586_, 0, v_a_3577_);
lean_ctor_set(v_reuseFailAlloc_3586_, 1, v_proof_x3f_3571_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*2, v_cache_3572_);
v___x_3582_ = v_reuseFailAlloc_3586_;
goto v_reusejp_3581_;
}
v_reusejp_3581_:
{
lean_object* v___x_3584_; 
if (v_isShared_3580_ == 0)
{
lean_ctor_set(v___x_3579_, 0, v___x_3582_);
v___x_3584_ = v___x_3579_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v___x_3582_);
v___x_3584_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
return v___x_3584_;
}
}
}
}
else
{
lean_object* v_a_3588_; lean_object* v___x_3590_; uint8_t v_isShared_3591_; uint8_t v_isSharedCheck_3595_; 
lean_del_object(v___x_3574_);
lean_dec(v_proof_x3f_3571_);
v_a_3588_ = lean_ctor_get(v___x_3576_, 0);
v_isSharedCheck_3595_ = !lean_is_exclusive(v___x_3576_);
if (v_isSharedCheck_3595_ == 0)
{
v___x_3590_ = v___x_3576_;
v_isShared_3591_ = v_isSharedCheck_3595_;
goto v_resetjp_3589_;
}
else
{
lean_inc(v_a_3588_);
lean_dec(v___x_3576_);
v___x_3590_ = lean_box(0);
v_isShared_3591_ = v_isSharedCheck_3595_;
goto v_resetjp_3589_;
}
v_resetjp_3589_:
{
lean_object* v___x_3593_; 
if (v_isShared_3591_ == 0)
{
v___x_3593_ = v___x_3590_;
goto v_reusejp_3592_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v_a_3588_);
v___x_3593_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3592_;
}
v_reusejp_3592_:
{
return v___x_3593_;
}
}
}
}
}
else
{
return v___x_3568_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy___boxed(lean_object* v_e_3597_, lean_object* v_a_3598_, lean_object* v_a_3599_, lean_object* v_a_3600_, lean_object* v_a_3601_, lean_object* v_a_3602_, lean_object* v_a_3603_, lean_object* v_a_3604_, lean_object* v_a_3605_, lean_object* v_a_3606_, lean_object* v_a_3607_){
_start:
{
lean_object* v_res_3608_; 
v_res_3608_ = l_Lean_Meta_Grind_normLegacy(v_e_3597_, v_a_3598_, v_a_3599_, v_a_3600_, v_a_3601_, v_a_3602_, v_a_3603_, v_a_3604_, v_a_3605_, v_a_3606_);
lean_dec(v_a_3606_);
lean_dec_ref(v_a_3605_);
lean_dec(v_a_3604_);
lean_dec_ref(v_a_3603_);
lean_dec(v_a_3602_);
lean_dec_ref(v_a_3601_);
lean_dec(v_a_3600_);
lean_dec_ref(v_a_3599_);
lean_dec(v_a_3598_);
return v_res_3608_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__0(void){
_start:
{
lean_object* v___x_3609_; lean_object* v___x_3610_; 
v___x_3609_ = lean_obj_once(&l_Lean_Meta_Grind_mkNormSymTheorems___closed__1, &l_Lean_Meta_Grind_mkNormSymTheorems___closed__1_once, _init_l_Lean_Meta_Grind_mkNormSymTheorems___closed__1);
v___x_3610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3610_, 0, v___x_3609_);
return v___x_3610_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__1(void){
_start:
{
lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; 
v___x_3611_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__0, &l_Lean_Meta_Grind_normSym___redArg___closed__0_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__0);
v___x_3612_ = lean_unsigned_to_nat(0u);
v___x_3613_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3613_, 0, v___x_3612_);
lean_ctor_set(v___x_3613_, 1, v___x_3611_);
lean_ctor_set(v___x_3613_, 2, v___x_3611_);
lean_ctor_set(v___x_3613_, 3, v___x_3611_);
return v___x_3613_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__2(void){
_start:
{
lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; 
v___x_3614_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__0, &l_Lean_Meta_Grind_normSym___redArg___closed__0_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__0);
v___x_3615_ = lean_unsigned_to_nat(0u);
v___x_3616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3616_, 0, v___x_3615_);
lean_ctor_set(v___x_3616_, 1, v___x_3614_);
return v___x_3616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg(lean_object* v_e_3617_, lean_object* v_a_3618_, lean_object* v_a_3619_, lean_object* v_a_3620_, lean_object* v_a_3621_, lean_object* v_a_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_){
_start:
{
lean_object* v___x_3626_; 
v___x_3626_ = l_Lean_Meta_Grind_mkNormSymTheorems(v_a_3621_, v_a_3622_, v_a_3623_, v_a_3624_);
if (lean_obj_tag(v___x_3626_) == 0)
{
lean_object* v_a_3627_; lean_object* v___x_3628_; 
v_a_3627_ = lean_ctor_get(v___x_3626_, 0);
lean_inc(v_a_3627_);
lean_dec_ref_known(v___x_3626_, 1);
v___x_3628_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_3618_);
if (lean_obj_tag(v___x_3628_) == 0)
{
lean_object* v_a_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; 
v_a_3629_ = lean_ctor_get(v___x_3628_, 0);
lean_inc(v_a_3629_);
lean_dec_ref_known(v___x_3628_, 1);
lean_inc(v_a_3627_);
v___x_3630_ = l_Lean_Meta_Grind_mkNormSymMethods(v_a_3629_, v_a_3627_);
v___x_3631_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods(v_a_3629_, v_a_3627_);
lean_dec(v_a_3629_);
v___x_3632_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__1, &l_Lean_Meta_Grind_normSym___redArg___closed__1_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__1);
v___x_3633_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__2, &l_Lean_Meta_Grind_normSym___redArg___closed__2_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__2);
v___x_3634_ = l_Lean_Meta_Grind_symNorm(v_e_3617_, v___x_3630_, v___x_3631_, v___x_3632_, v___x_3633_, v_a_3619_, v_a_3620_, v_a_3621_, v_a_3622_, v_a_3623_, v_a_3624_);
if (lean_obj_tag(v___x_3634_) == 0)
{
lean_object* v_a_3635_; lean_object* v___x_3637_; uint8_t v_isShared_3638_; uint8_t v_isSharedCheck_3643_; 
v_a_3635_ = lean_ctor_get(v___x_3634_, 0);
v_isSharedCheck_3643_ = !lean_is_exclusive(v___x_3634_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3637_ = v___x_3634_;
v_isShared_3638_ = v_isSharedCheck_3643_;
goto v_resetjp_3636_;
}
else
{
lean_inc(v_a_3635_);
lean_dec(v___x_3634_);
v___x_3637_ = lean_box(0);
v_isShared_3638_ = v_isSharedCheck_3643_;
goto v_resetjp_3636_;
}
v_resetjp_3636_:
{
lean_object* v_fst_3639_; lean_object* v___x_3641_; 
v_fst_3639_ = lean_ctor_get(v_a_3635_, 0);
lean_inc(v_fst_3639_);
lean_dec(v_a_3635_);
if (v_isShared_3638_ == 0)
{
lean_ctor_set(v___x_3637_, 0, v_fst_3639_);
v___x_3641_ = v___x_3637_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v_fst_3639_);
v___x_3641_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
return v___x_3641_;
}
}
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3651_; 
v_a_3644_ = lean_ctor_get(v___x_3634_, 0);
v_isSharedCheck_3651_ = !lean_is_exclusive(v___x_3634_);
if (v_isSharedCheck_3651_ == 0)
{
v___x_3646_ = v___x_3634_;
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3634_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3649_; 
if (v_isShared_3647_ == 0)
{
v___x_3649_ = v___x_3646_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v_a_3644_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
}
else
{
lean_object* v_a_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3659_; 
lean_dec(v_a_3627_);
lean_dec_ref(v_e_3617_);
v_a_3652_ = lean_ctor_get(v___x_3628_, 0);
v_isSharedCheck_3659_ = !lean_is_exclusive(v___x_3628_);
if (v_isSharedCheck_3659_ == 0)
{
v___x_3654_ = v___x_3628_;
v_isShared_3655_ = v_isSharedCheck_3659_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_a_3652_);
lean_dec(v___x_3628_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3659_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
lean_object* v___x_3657_; 
if (v_isShared_3655_ == 0)
{
v___x_3657_ = v___x_3654_;
goto v_reusejp_3656_;
}
else
{
lean_object* v_reuseFailAlloc_3658_; 
v_reuseFailAlloc_3658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3658_, 0, v_a_3652_);
v___x_3657_ = v_reuseFailAlloc_3658_;
goto v_reusejp_3656_;
}
v_reusejp_3656_:
{
return v___x_3657_;
}
}
}
}
else
{
lean_object* v_a_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3667_; 
lean_dec_ref(v_e_3617_);
v_a_3660_ = lean_ctor_get(v___x_3626_, 0);
v_isSharedCheck_3667_ = !lean_is_exclusive(v___x_3626_);
if (v_isSharedCheck_3667_ == 0)
{
v___x_3662_ = v___x_3626_;
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_a_3660_);
lean_dec(v___x_3626_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v___x_3665_; 
if (v_isShared_3663_ == 0)
{
v___x_3665_ = v___x_3662_;
goto v_reusejp_3664_;
}
else
{
lean_object* v_reuseFailAlloc_3666_; 
v_reuseFailAlloc_3666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3666_, 0, v_a_3660_);
v___x_3665_ = v_reuseFailAlloc_3666_;
goto v_reusejp_3664_;
}
v_reusejp_3664_:
{
return v___x_3665_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg___boxed(lean_object* v_e_3668_, lean_object* v_a_3669_, lean_object* v_a_3670_, lean_object* v_a_3671_, lean_object* v_a_3672_, lean_object* v_a_3673_, lean_object* v_a_3674_, lean_object* v_a_3675_, lean_object* v_a_3676_){
_start:
{
lean_object* v_res_3677_; 
v_res_3677_ = l_Lean_Meta_Grind_normSym___redArg(v_e_3668_, v_a_3669_, v_a_3670_, v_a_3671_, v_a_3672_, v_a_3673_, v_a_3674_, v_a_3675_);
lean_dec(v_a_3675_);
lean_dec_ref(v_a_3674_);
lean_dec(v_a_3673_);
lean_dec_ref(v_a_3672_);
lean_dec(v_a_3671_);
lean_dec_ref(v_a_3670_);
lean_dec_ref(v_a_3669_);
return v_res_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym(lean_object* v_e_3678_, lean_object* v_a_3679_, lean_object* v_a_3680_, lean_object* v_a_3681_, lean_object* v_a_3682_, lean_object* v_a_3683_, lean_object* v_a_3684_, lean_object* v_a_3685_, lean_object* v_a_3686_, lean_object* v_a_3687_){
_start:
{
lean_object* v___x_3689_; 
v___x_3689_ = l_Lean_Meta_Grind_normSym___redArg(v_e_3678_, v_a_3680_, v_a_3682_, v_a_3683_, v_a_3684_, v_a_3685_, v_a_3686_, v_a_3687_);
return v___x_3689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___boxed(lean_object* v_e_3690_, lean_object* v_a_3691_, lean_object* v_a_3692_, lean_object* v_a_3693_, lean_object* v_a_3694_, lean_object* v_a_3695_, lean_object* v_a_3696_, lean_object* v_a_3697_, lean_object* v_a_3698_, lean_object* v_a_3699_, lean_object* v_a_3700_){
_start:
{
lean_object* v_res_3701_; 
v_res_3701_ = l_Lean_Meta_Grind_normSym(v_e_3690_, v_a_3691_, v_a_3692_, v_a_3693_, v_a_3694_, v_a_3695_, v_a_3696_, v_a_3697_, v_a_3698_, v_a_3699_);
lean_dec(v_a_3699_);
lean_dec_ref(v_a_3698_);
lean_dec(v_a_3697_);
lean_dec_ref(v_a_3696_);
lean_dec(v_a_3695_);
lean_dec_ref(v_a_3694_);
lean_dec(v_a_3693_);
lean_dec_ref(v_a_3692_);
lean_dec(v_a_3691_);
return v_res_3701_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Theorems(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_SimpUtil(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Main(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Simproc(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Rewrite(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_EvalGround(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Forall(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Arith(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Discharger(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_NormSymProcs(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Reduce(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_DSimp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_ControlFlow(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_DiscrTree(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_SimpUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_EvalGround(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Forall(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Arith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Discharger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_NormSymProcs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Reduce(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_DSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_ControlFlow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Grind_NormSym_0__Lean_Meta_Grind_initFn_00___x40_Lean_Meta_Tactic_Grind_NormSym_448808965____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Theorems(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_SimpUtil(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Main(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Simproc(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Rewrite(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_EvalGround(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Forall(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Arith(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Discharger(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_NormSymProcs(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Reduce(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_DSimp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_ControlFlow(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_DiscrTree(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_SimpUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_EvalGround(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Forall(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Arith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Discharger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_NormSymProcs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Reduce(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_DSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_ControlFlow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
}
#ifdef __cplusplus
}
#endif
