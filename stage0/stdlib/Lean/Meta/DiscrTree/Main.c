// Lean compiler output
// Module: Lean.Meta.DiscrTree.Main
// Imports: public import Lean.Meta.Basic public import Lean.Meta.DiscrTree.Util import Lean.Meta.WHNF import Lean.Util.UsedByChecks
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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_noteTreeSkip___redArg(lean_object*, uint8_t, lean_object*);
uint8_t l_Lean_Meta_DiscrTree_instBEqKey_beq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t l_Lean_Meta_DiscrTree_Key_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_Meta_whnfCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_unfoldDefinition_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_etaExpandedStrict_x3f(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_getReducibilityStatusCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isMatcherAppCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_throwIsDefEqStuck___redArg();
uint8_t l_Lean_isRecCore(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isRawNatLit(lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
uint64_t l_Lean_Meta_DiscrTree_Key_hash(lean_object*);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Lean_noteTreeKey___redArg(lean_object*, uint64_t, lean_object*, uint8_t, lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_noteTreeRoot___redArg(lean_object*, uint64_t, lean_object*, uint64_t, uint8_t, lean_object*);
lean_object* l_Lean_noteTreeEnd___redArg(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* l_Lean_noteTreeBucket___redArg(uint64_t, uint64_t, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
uint8_t l_Lean_Meta_DiscrTree_hasNoindexAnnotation(lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_ParamInfo_isImplicit(lean_object*);
uint8_t l_Lean_Meta_ParamInfo_isStrictImplicit(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkMVar(lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t l_Lean_isClass(lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_insertKeyValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed(lean_object*, lean_object*);
uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_arity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_arity___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_Meta_DiscrTree_Key_usageCode(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_usageCode___boxed(lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "_discr_tree_tmp"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 72, 223, 190, 190, 84, 146, 120)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zero"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__1_value),LEAN_SCALAR_PTR_LITERAL(51, 81, 163, 94, 71, 156, 90, 186)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__3 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__3_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__4 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__3_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__4_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__6 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__6_value),LEAN_SCALAR_PTR_LITERAL(93, 165, 73, 246, 125, 40, 156, 223)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f(lean_object*);
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__0_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__1 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__0_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__1_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__3 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__3_value;
static const lean_string_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Add"};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__4 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__4_value),LEAN_SCALAR_PTR_LITERAL(123, 91, 0, 102, 155, 93, 69, 240)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__3_value),LEAN_SCALAR_PTR_LITERAL(50, 34, 112, 179, 66, 45, 192, 92)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__3_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_shouldAddAsStar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_shouldAddAsStar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduce(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduceDT(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduceDT___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushWildcards(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPathAux(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPathAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_initCapacity;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPath(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPath___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 4}, .m_objs = {((lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__1_value),((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__2_value;
static const lean_array_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4;
static const lean_closure_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_DiscrTree_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__5_value;
static const lean_array_object l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__2 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgs(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgs(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0_value),((lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchKeyRootFor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchKeyRootFor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___redArg(lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_arity(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 4:
{
lean_object* v_a_2_; 
v_a_2_ = lean_ctor_get(v_x_1_, 1);
lean_inc(v_a_2_);
return v_a_2_;
}
case 3:
{
lean_object* v_a_3_; 
v_a_3_ = lean_ctor_get(v_x_1_, 1);
lean_inc(v_a_3_);
return v_a_3_;
}
case 5:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(1u);
return v___x_4_;
}
case 6:
{
lean_object* v_a_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v_a_5_ = lean_ctor_get(v_x_1_, 2);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_add(v___x_6_, v_a_5_);
return v___x_7_;
}
default: 
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(0u);
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_arity___boxed(lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_Meta_DiscrTree_Key_arity(v_x_9_);
lean_dec(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT uint64_t l_Lean_Meta_DiscrTree_Key_usageCode(lean_object* v_k_11_){
_start:
{
uint64_t v___y_13_; 
switch(lean_obj_tag(v_k_11_))
{
case 0:
{
uint64_t v___x_16_; 
v___x_16_ = 0ULL;
return v___x_16_;
}
case 1:
{
uint64_t v___x_17_; 
v___x_17_ = 256ULL;
return v___x_17_;
}
case 5:
{
uint64_t v___x_18_; 
v___x_18_ = 513ULL;
return v___x_18_;
}
default: 
{
lean_object* v_a_19_; uint64_t v___x_20_; uint64_t v___x_21_; uint64_t v___x_22_; uint64_t v___y_24_; lean_object* v___x_30_; uint8_t v___x_31_; 
v_a_19_ = l_Lean_Meta_DiscrTree_Key_arity(v_k_11_);
v___x_20_ = l_Lean_Meta_DiscrTree_Key_hash(v_k_11_);
v___x_21_ = 18446744073709551360ULL;
v___x_22_ = lean_uint64_land(v___x_20_, v___x_21_);
v___x_30_ = lean_unsigned_to_nat(255u);
v___x_31_ = lean_nat_dec_lt(v_a_19_, v___x_30_);
if (v___x_31_ == 0)
{
uint64_t v___x_32_; 
lean_dec(v_a_19_);
v___x_32_ = 255ULL;
v___y_24_ = v___x_32_;
goto v___jp_23_;
}
else
{
uint64_t v___x_33_; 
v___x_33_ = lean_uint64_of_nat(v_a_19_);
lean_dec(v_a_19_);
v___y_24_ = v___x_33_;
goto v___jp_23_;
}
v___jp_23_:
{
uint64_t v_c_25_; uint64_t v___x_26_; uint8_t v___x_27_; 
v_c_25_ = lean_uint64_lor(v___x_22_, v___y_24_);
v___x_26_ = 767ULL;
v___x_27_ = lean_uint64_dec_le(v_c_25_, v___x_26_);
if (v___x_27_ == 0)
{
uint64_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 18446744073709550592ULL;
v___x_29_ = lean_uint64_dec_le(v___x_28_, v_c_25_);
if (v___x_29_ == 0)
{
return v_c_25_;
}
else
{
v___y_13_ = v_c_25_;
goto v___jp_12_;
}
}
else
{
v___y_13_ = v_c_25_;
goto v___jp_12_;
}
}
}
}
v___jp_12_:
{
uint64_t v___x_14_; uint64_t v___x_15_; 
v___x_14_ = 9223372036854775808ULL;
v___x_15_ = lean_uint64_xor(v___y_13_, v___x_14_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_Key_usageCode___boxed(lean_object* v_k_34_){
_start:
{
uint64_t v_res_35_; lean_object* v_r_36_; 
v_res_35_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_k_34_);
lean_dec(v_k_34_);
v_r_36_ = lean_box_uint64(v_res_35_);
return v_r_36_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_41_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId));
v___x_42_ = l_Lean_mkMVar(v___x_41_);
return v___x_42_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar(void){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0, &l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0_once, _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar___closed__0);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg(lean_object* v_a_44_, lean_object* v_i_45_, lean_object* v_infos_46_, lean_object* v_a_47_, lean_object* v_a_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_52_ = lean_array_get_size(v_infos_46_);
v___x_53_ = lean_nat_dec_lt(v_i_45_, v___x_52_);
if (v___x_53_ == 0)
{
lean_object* v___x_54_; 
v___x_54_ = l_Lean_Meta_isProof(v_a_44_, v_a_47_, v_a_48_, v_a_49_, v_a_50_);
return v___x_54_;
}
else
{
lean_object* v_info_55_; uint8_t v_isInstance_56_; uint8_t v___y_58_; 
v_info_55_ = lean_array_fget_borrowed(v_infos_46_, v_i_45_);
v_isInstance_56_ = lean_ctor_get_uint8(v_info_55_, sizeof(void*)*1 + 4);
if (v_isInstance_56_ == 0)
{
uint8_t v___x_74_; 
v___x_74_ = l_Lean_Meta_ParamInfo_isImplicit(v_info_55_);
if (v___x_74_ == 0)
{
uint8_t v___x_75_; 
v___x_75_ = l_Lean_Meta_ParamInfo_isStrictImplicit(v_info_55_);
if (v___x_75_ == 0)
{
lean_object* v___x_76_; 
v___x_76_ = l_Lean_Meta_isProof(v_a_44_, v_a_47_, v_a_48_, v_a_49_, v_a_50_);
return v___x_76_;
}
else
{
v___y_58_ = v___x_75_;
goto v___jp_57_;
}
}
else
{
v___y_58_ = v___x_53_;
goto v___jp_57_;
}
}
else
{
lean_object* v___x_77_; lean_object* v___x_78_; 
lean_dec_ref(v_a_44_);
v___x_77_ = lean_box(v___x_53_);
v___x_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
return v___x_78_;
}
v___jp_57_:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_Meta_isType(v_a_44_, v_a_47_, v_a_48_, v_a_49_, v_a_50_);
if (lean_obj_tag(v___x_59_) == 0)
{
lean_object* v_a_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_73_; 
v_a_60_ = lean_ctor_get(v___x_59_, 0);
v_isSharedCheck_73_ = !lean_is_exclusive(v___x_59_);
if (v_isSharedCheck_73_ == 0)
{
v___x_62_ = v___x_59_;
v_isShared_63_ = v_isSharedCheck_73_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_a_60_);
lean_dec(v___x_59_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_73_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
uint8_t v___x_64_; 
v___x_64_ = lean_unbox(v_a_60_);
lean_dec(v_a_60_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_65_ = lean_box(v___y_58_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 0, v___x_65_);
v___x_67_ = v___x_62_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
else
{
lean_object* v___x_69_; lean_object* v___x_71_; 
v___x_69_ = lean_box(v_isInstance_56_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 0, v___x_69_);
v___x_71_ = v___x_62_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v___x_69_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
return v___x_71_;
}
}
}
}
else
{
return v___x_59_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg___boxed(lean_object* v_a_79_, lean_object* v_i_80_, lean_object* v_infos_81_, lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_, lean_object* v_a_85_, lean_object* v_a_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg(v_a_79_, v_i_80_, v_infos_81_, v_a_82_, v_a_83_, v_a_84_, v_a_85_);
lean_dec(v_a_85_);
lean_dec_ref(v_a_84_);
lean_dec(v_a_83_);
lean_dec_ref(v_a_82_);
lean_dec_ref(v_infos_81_);
lean_dec(v_i_80_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux(lean_object* v_infos_88_, lean_object* v_x_89_, lean_object* v_x_90_, lean_object* v_x_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
if (lean_obj_tag(v_x_90_) == 5)
{
lean_object* v_fn_97_; lean_object* v_arg_98_; lean_object* v___x_99_; 
v_fn_97_ = lean_ctor_get(v_x_90_, 0);
lean_inc_ref(v_fn_97_);
v_arg_98_ = lean_ctor_get(v_x_90_, 1);
lean_inc_ref_n(v_arg_98_, 2);
lean_dec_ref_known(v_x_90_, 2);
v___x_99_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_ignoreArg(v_arg_98_, v_x_89_, v_infos_88_, v_a_92_, v_a_93_, v_a_94_, v_a_95_);
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; uint8_t v___x_101_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
lean_inc(v_a_100_);
lean_dec_ref_known(v___x_99_, 1);
v___x_101_ = lean_unbox(v_a_100_);
lean_dec(v_a_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_103_ = lean_nat_sub(v_x_89_, v___x_102_);
lean_dec(v_x_89_);
v___x_104_ = lean_array_push(v_x_91_, v_arg_98_);
v_x_89_ = v___x_103_;
v_x_90_ = v_fn_97_;
v_x_91_ = v___x_104_;
goto _start;
}
else
{
lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec_ref(v_arg_98_);
v___x_106_ = lean_unsigned_to_nat(1u);
v___x_107_ = lean_nat_sub(v_x_89_, v___x_106_);
lean_dec(v_x_89_);
v___x_108_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar;
v___x_109_ = lean_array_push(v_x_91_, v___x_108_);
v_x_89_ = v___x_107_;
v_x_90_ = v_fn_97_;
v_x_91_ = v___x_109_;
goto _start;
}
}
else
{
lean_object* v_a_111_; lean_object* v___x_113_; uint8_t v_isShared_114_; uint8_t v_isSharedCheck_118_; 
lean_dec_ref(v_arg_98_);
lean_dec_ref(v_fn_97_);
lean_dec_ref(v_x_91_);
lean_dec(v_x_89_);
v_a_111_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_118_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_118_ == 0)
{
v___x_113_ = v___x_99_;
v_isShared_114_ = v_isSharedCheck_118_;
goto v_resetjp_112_;
}
else
{
lean_inc(v_a_111_);
lean_dec(v___x_99_);
v___x_113_ = lean_box(0);
v_isShared_114_ = v_isSharedCheck_118_;
goto v_resetjp_112_;
}
v_resetjp_112_:
{
lean_object* v___x_116_; 
if (v_isShared_114_ == 0)
{
v___x_116_ = v___x_113_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_a_111_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
}
}
else
{
lean_object* v___x_119_; 
lean_dec_ref(v_x_90_);
lean_dec(v_x_89_);
v___x_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_119_, 0, v_x_91_);
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux___boxed(lean_object* v_infos_120_, lean_object* v_x_121_, lean_object* v_x_122_, lean_object* v_x_123_, lean_object* v_a_124_, lean_object* v_a_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux(v_infos_120_, v_x_121_, v_x_122_, v_x_123_, v_a_124_, v_a_125_, v_a_126_, v_a_127_);
lean_dec(v_a_127_);
lean_dec_ref(v_a_126_);
lean_dec(v_a_125_);
lean_dec_ref(v_a_124_);
lean_dec_ref(v_infos_120_);
return v_res_129_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(lean_object* v_e_144_){
_start:
{
uint8_t v___x_145_; uint8_t v___x_146_; 
v___x_145_ = l_Lean_Expr_isRawNatLit(v_e_144_);
v___x_146_ = 1;
if (v___x_145_ == 0)
{
lean_object* v_f_147_; uint8_t v___x_148_; 
v_f_147_ = l_Lean_Expr_getAppFn(v_e_144_);
v___x_148_ = l_Lean_Expr_isConst(v_f_147_);
if (v___x_148_ == 0)
{
lean_dec_ref(v_f_147_);
lean_dec_ref(v_e_144_);
return v___x_145_;
}
else
{
lean_object* v_fName_149_; lean_object* v___x_167_; uint8_t v___x_168_; 
v_fName_149_ = l_Lean_Expr_constName_x21(v_f_147_);
lean_dec_ref(v_f_147_);
v___x_167_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7));
v___x_168_ = lean_name_eq(v_fName_149_, v___x_167_);
if (v___x_168_ == 0)
{
goto v___jp_156_;
}
else
{
lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_169_ = l_Lean_Expr_getAppNumArgs(v_e_144_);
v___x_170_ = lean_unsigned_to_nat(1u);
v___x_171_ = lean_nat_dec_eq(v___x_169_, v___x_170_);
lean_dec(v___x_169_);
if (v___x_171_ == 0)
{
goto v___jp_156_;
}
else
{
lean_object* v___x_172_; 
lean_dec(v_fName_149_);
v___x_172_ = l_Lean_Expr_appArg_x21(v_e_144_);
lean_dec_ref(v_e_144_);
v_e_144_ = v___x_172_;
goto _start;
}
}
v___jp_150_:
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2));
v___x_152_ = lean_name_eq(v_fName_149_, v___x_151_);
lean_dec(v_fName_149_);
if (v___x_152_ == 0)
{
lean_dec_ref(v_e_144_);
return v___x_145_;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = l_Lean_Expr_getAppNumArgs(v_e_144_);
lean_dec_ref(v_e_144_);
v___x_154_ = lean_unsigned_to_nat(0u);
v___x_155_ = lean_nat_dec_eq(v___x_153_, v___x_154_);
lean_dec(v___x_153_);
if (v___x_155_ == 0)
{
return v___x_155_;
}
else
{
return v___x_146_;
}
}
}
v___jp_156_:
{
lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5));
v___x_158_ = lean_name_eq(v_fName_149_, v___x_157_);
if (v___x_158_ == 0)
{
goto v___jp_150_;
}
else
{
lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_159_ = l_Lean_Expr_getAppNumArgs(v_e_144_);
v___x_160_ = lean_unsigned_to_nat(3u);
v___x_161_ = lean_nat_dec_eq(v___x_159_, v___x_160_);
if (v___x_161_ == 0)
{
lean_dec(v___x_159_);
goto v___jp_150_;
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec(v_fName_149_);
v___x_162_ = lean_unsigned_to_nat(1u);
v___x_163_ = lean_nat_sub(v___x_159_, v___x_162_);
lean_dec(v___x_159_);
v___x_164_ = lean_nat_sub(v___x_163_, v___x_162_);
lean_dec(v___x_163_);
v___x_165_ = l_Lean_Expr_getRevArg_x21(v_e_144_, v___x_164_);
lean_dec_ref(v_e_144_);
v_e_144_ = v___x_165_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref(v_e_144_);
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___boxed(lean_object* v_e_174_){
_start:
{
uint8_t v_res_175_; lean_object* v_r_176_; 
v_res_175_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(v_e_174_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop(lean_object* v_e_179_){
_start:
{
lean_object* v_f_180_; 
v_f_180_ = l_Lean_Expr_getAppFn(v_e_179_);
switch(lean_obj_tag(v_f_180_))
{
case 9:
{
lean_object* v_a_181_; 
lean_dec_ref(v_e_179_);
v_a_181_ = lean_ctor_get(v_f_180_, 0);
lean_inc_ref(v_a_181_);
lean_dec_ref_known(v_f_180_, 1);
if (lean_obj_tag(v_a_181_) == 0)
{
lean_object* v_val_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_189_; 
v_val_182_ = lean_ctor_get(v_a_181_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v_a_181_);
if (v_isSharedCheck_189_ == 0)
{
v___x_184_ = v_a_181_;
v_isShared_185_ = v_isSharedCheck_189_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_val_182_);
lean_dec(v_a_181_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_189_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v___x_187_; 
if (v_isShared_185_ == 0)
{
lean_ctor_set_tag(v___x_184_, 1);
v___x_187_ = v___x_184_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v_val_182_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
else
{
lean_object* v___x_190_; 
lean_dec_ref(v_a_181_);
v___x_190_ = lean_box(0);
return v___x_190_;
}
}
case 4:
{
lean_object* v_declName_191_; lean_object* v___x_212_; uint8_t v___x_213_; 
v_declName_191_ = lean_ctor_get(v_f_180_, 0);
lean_inc(v_declName_191_);
lean_dec_ref_known(v_f_180_, 2);
v___x_212_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7));
v___x_213_ = lean_name_eq(v_declName_191_, v___x_212_);
if (v___x_213_ == 0)
{
goto v___jp_201_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = l_Lean_Expr_getAppNumArgs(v_e_179_);
v___x_215_ = lean_unsigned_to_nat(1u);
v___x_216_ = lean_nat_dec_eq(v___x_214_, v___x_215_);
lean_dec(v___x_214_);
if (v___x_216_ == 0)
{
goto v___jp_201_;
}
else
{
lean_object* v___x_217_; lean_object* v___x_218_; 
lean_dec(v_declName_191_);
v___x_217_ = l_Lean_Expr_appArg_x21(v_e_179_);
lean_dec_ref(v_e_179_);
v___x_218_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop(v___x_217_);
if (lean_obj_tag(v___x_218_) == 0)
{
return v___x_218_;
}
else
{
lean_object* v_val_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_227_; 
v_val_219_ = lean_ctor_get(v___x_218_, 0);
v_isSharedCheck_227_ = !lean_is_exclusive(v___x_218_);
if (v_isSharedCheck_227_ == 0)
{
v___x_221_ = v___x_218_;
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_val_219_);
lean_dec(v___x_218_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_223_ = lean_nat_add(v_val_219_, v___x_215_);
lean_dec(v_val_219_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 0, v___x_223_);
v___x_225_ = v___x_221_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v___x_223_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
}
}
v___jp_192_:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__2));
v___x_194_ = lean_name_eq(v_declName_191_, v___x_193_);
lean_dec(v_declName_191_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; 
lean_dec_ref(v_e_179_);
v___x_195_ = lean_box(0);
return v___x_195_;
}
else
{
lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_196_ = l_Lean_Expr_getAppNumArgs(v_e_179_);
lean_dec_ref(v_e_179_);
v___x_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = lean_nat_dec_eq(v___x_196_, v___x_197_);
lean_dec(v___x_196_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; 
v___x_199_ = lean_box(0);
return v___x_199_;
}
else
{
lean_object* v___x_200_; 
v___x_200_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop___closed__0));
return v___x_200_;
}
}
}
v___jp_201_:
{
lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_202_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__5));
v___x_203_ = lean_name_eq(v_declName_191_, v___x_202_);
if (v___x_203_ == 0)
{
goto v___jp_192_;
}
else
{
lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_204_ = l_Lean_Expr_getAppNumArgs(v_e_179_);
v___x_205_ = lean_unsigned_to_nat(3u);
v___x_206_ = lean_nat_dec_eq(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_dec(v___x_204_);
goto v___jp_192_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v_declName_191_);
v___x_207_ = lean_unsigned_to_nat(1u);
v___x_208_ = lean_nat_sub(v___x_204_, v___x_207_);
lean_dec(v___x_204_);
v___x_209_ = lean_nat_sub(v___x_208_, v___x_207_);
lean_dec(v___x_208_);
v___x_210_ = l_Lean_Expr_getRevArg_x21(v_e_179_, v___x_209_);
lean_dec_ref(v_e_179_);
v_e_179_ = v___x_210_;
goto _start;
}
}
}
}
default: 
{
lean_object* v___x_228_; 
lean_dec_ref(v_f_180_);
lean_dec_ref(v_e_179_);
v___x_228_ = lean_box(0);
return v___x_228_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f(lean_object* v_e_229_){
_start:
{
uint8_t v___x_230_; 
lean_inc_ref(v_e_229_);
v___x_230_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(v_e_229_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; 
lean_dec_ref(v_e_229_);
v___x_231_ = lean_box(0);
return v___x_231_;
}
else
{
lean_object* v___x_232_; 
v___x_232_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f_loop(v_e_229_);
if (lean_obj_tag(v___x_232_) == 1)
{
lean_object* v_val_233_; lean_object* v___x_235_; uint8_t v_isShared_236_; uint8_t v_isSharedCheck_241_; 
v_val_233_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_241_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_241_ == 0)
{
v___x_235_ = v___x_232_;
v_isShared_236_ = v_isSharedCheck_241_;
goto v_resetjp_234_;
}
else
{
lean_inc(v_val_233_);
lean_dec(v___x_232_);
v___x_235_ = lean_box(0);
v_isShared_236_ = v_isSharedCheck_241_;
goto v_resetjp_234_;
}
v_resetjp_234_:
{
lean_object* v___x_237_; lean_object* v___x_239_; 
v___x_237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_237_, 0, v_val_233_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 0, v___x_237_);
v___x_239_ = v___x_235_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_237_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
else
{
lean_object* v___x_242_; 
lean_dec(v___x_232_);
v___x_242_ = lean_box(0);
return v___x_242_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType(lean_object* v_e_245_, lean_object* v_a_246_, lean_object* v_a_247_, lean_object* v_a_248_, lean_object* v_a_249_){
_start:
{
lean_object* v___x_251_; 
lean_inc(v_a_249_);
lean_inc_ref(v_a_248_);
lean_inc(v_a_247_);
lean_inc_ref(v_a_246_);
v___x_251_ = lean_whnf(v_e_245_, v_a_246_, v_a_247_, v_a_248_, v_a_249_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v_a_252_; lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_262_; 
v_a_252_ = lean_ctor_get(v___x_251_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_262_ == 0)
{
v___x_254_ = v___x_251_;
v_isShared_255_ = v_isSharedCheck_262_;
goto v_resetjp_253_;
}
else
{
lean_inc(v_a_252_);
lean_dec(v___x_251_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_262_;
goto v_resetjp_253_;
}
v_resetjp_253_:
{
lean_object* v___x_256_; uint8_t v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v___x_256_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___closed__0));
v___x_257_ = l_Lean_Expr_isConstOf(v_a_252_, v___x_256_);
lean_dec(v_a_252_);
v___x_258_ = lean_box(v___x_257_);
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 0, v___x_258_);
v___x_260_ = v___x_254_;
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
else
{
lean_object* v_a_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_270_; 
v_a_263_ = lean_ctor_get(v___x_251_, 0);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_270_ == 0)
{
v___x_265_ = v___x_251_;
v_isShared_266_ = v_isSharedCheck_270_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_a_263_);
lean_dec(v___x_251_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType___boxed(lean_object* v_e_271_, lean_object* v_a_272_, lean_object* v_a_273_, lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_a_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType(v_e_271_, v_a_272_, v_a_273_, v_a_274_, v_a_275_);
lean_dec(v_a_275_);
lean_dec_ref(v_a_274_);
lean_dec(v_a_273_);
lean_dec_ref(v_a_272_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset(lean_object* v_fName_291_, lean_object* v_e_292_, lean_object* v_a_293_, lean_object* v_a_294_, lean_object* v_a_295_, lean_object* v_a_296_){
_start:
{
lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_355_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__6));
v___x_356_ = lean_name_eq(v_fName_291_, v___x_355_);
if (v___x_356_ == 0)
{
goto v___jp_332_;
}
else
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; 
v___x_357_ = l_Lean_Expr_getAppNumArgs(v_e_292_);
v___x_358_ = lean_unsigned_to_nat(2u);
v___x_359_ = lean_nat_dec_eq(v___x_357_, v___x_358_);
lean_dec(v___x_357_);
if (v___x_359_ == 0)
{
goto v___jp_332_;
}
else
{
lean_object* v___x_360_; uint8_t v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_360_ = l_Lean_Expr_appArg_x21(v_e_292_);
v___x_361_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(v___x_360_);
v___x_362_ = lean_box(v___x_361_);
v___x_363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
return v___x_363_;
}
}
v___jp_298_:
{
lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_299_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral___closed__7));
v___x_300_ = lean_name_eq(v_fName_291_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_box(v___x_300_);
v___x_302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
return v___x_302_;
}
else
{
lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_303_ = l_Lean_Expr_getAppNumArgs(v_e_292_);
v___x_304_ = lean_unsigned_to_nat(1u);
v___x_305_ = lean_nat_dec_eq(v___x_303_, v___x_304_);
lean_dec(v___x_303_);
v___x_306_ = lean_box(v___x_305_);
v___x_307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
v___jp_308_:
{
lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_309_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__2));
v___x_310_ = lean_name_eq(v_fName_291_, v___x_309_);
if (v___x_310_ == 0)
{
goto v___jp_298_;
}
else
{
lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_311_ = l_Lean_Expr_getAppNumArgs(v_e_292_);
v___x_312_ = lean_unsigned_to_nat(6u);
v___x_313_ = lean_nat_dec_eq(v___x_311_, v___x_312_);
if (v___x_313_ == 0)
{
lean_dec(v___x_311_);
goto v___jp_298_;
}
else
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_314_ = lean_unsigned_to_nat(1u);
v___x_315_ = lean_nat_sub(v___x_311_, v___x_314_);
lean_dec(v___x_311_);
v___x_316_ = lean_nat_sub(v___x_315_, v___x_314_);
lean_dec(v___x_315_);
v___x_317_ = l_Lean_Expr_getRevArg_x21(v_e_292_, v___x_316_);
v___x_318_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType(v___x_317_, v_a_293_, v_a_294_, v_a_295_, v_a_296_);
if (lean_obj_tag(v___x_318_) == 0)
{
lean_object* v_a_319_; uint8_t v___x_320_; 
v_a_319_ = lean_ctor_get(v___x_318_, 0);
v___x_320_ = lean_unbox(v_a_319_);
if (v___x_320_ == 0)
{
return v___x_318_;
}
else
{
lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_330_; 
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_318_);
if (v_isSharedCheck_330_ == 0)
{
lean_object* v_unused_331_; 
v_unused_331_ = lean_ctor_get(v___x_318_, 0);
lean_dec(v_unused_331_);
v___x_322_ = v___x_318_;
v_isShared_323_ = v_isSharedCheck_330_;
goto v_resetjp_321_;
}
else
{
lean_dec(v___x_318_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_330_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_324_; uint8_t v___x_325_; lean_object* v___x_326_; lean_object* v___x_328_; 
v___x_324_ = l_Lean_Expr_appArg_x21(v_e_292_);
v___x_325_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(v___x_324_);
v___x_326_ = lean_box(v___x_325_);
if (v_isShared_323_ == 0)
{
lean_ctor_set(v___x_322_, 0, v___x_326_);
v___x_328_ = v___x_322_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_326_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
else
{
return v___x_318_;
}
}
}
}
v___jp_332_:
{
lean_object* v___x_333_; uint8_t v___x_334_; 
v___x_333_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___closed__5));
v___x_334_ = lean_name_eq(v_fName_291_, v___x_333_);
if (v___x_334_ == 0)
{
goto v___jp_308_;
}
else
{
lean_object* v___x_335_; lean_object* v___x_336_; uint8_t v___x_337_; 
v___x_335_ = l_Lean_Expr_getAppNumArgs(v_e_292_);
v___x_336_ = lean_unsigned_to_nat(4u);
v___x_337_ = lean_nat_dec_eq(v___x_335_, v___x_336_);
if (v___x_337_ == 0)
{
lean_dec(v___x_335_);
goto v___jp_308_;
}
else
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_338_ = lean_unsigned_to_nat(1u);
v___x_339_ = lean_nat_sub(v___x_335_, v___x_338_);
lean_dec(v___x_335_);
v___x_340_ = l_Lean_Expr_getRevArg_x21(v_e_292_, v___x_339_);
v___x_341_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNatType(v___x_340_, v_a_293_, v_a_294_, v_a_295_, v_a_296_);
if (lean_obj_tag(v___x_341_) == 0)
{
lean_object* v_a_342_; uint8_t v___x_343_; 
v_a_342_ = lean_ctor_get(v___x_341_, 0);
v___x_343_ = lean_unbox(v_a_342_);
if (v___x_343_ == 0)
{
return v___x_341_;
}
else
{
lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_353_; 
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_341_);
if (v_isSharedCheck_353_ == 0)
{
lean_object* v_unused_354_; 
v_unused_354_ = lean_ctor_get(v___x_341_, 0);
lean_dec(v_unused_354_);
v___x_345_ = v___x_341_;
v_isShared_346_ = v_isSharedCheck_353_;
goto v_resetjp_344_;
}
else
{
lean_dec(v___x_341_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_353_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___x_347_; uint8_t v___x_348_; lean_object* v___x_349_; lean_object* v___x_351_; 
v___x_347_ = l_Lean_Expr_appArg_x21(v_e_292_);
v___x_348_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isNumeral(v___x_347_);
v___x_349_ = lean_box(v___x_348_);
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 0, v___x_349_);
v___x_351_ = v___x_345_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v___x_349_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
else
{
return v___x_341_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset___boxed(lean_object* v_fName_364_, lean_object* v_e_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset(v_fName_364_, v_e_365_, v_a_366_, v_a_367_, v_a_368_, v_a_369_);
lean_dec(v_a_369_);
lean_dec_ref(v_a_368_);
lean_dec(v_a_367_);
lean_dec_ref(v_a_366_);
lean_dec_ref(v_e_365_);
lean_dec(v_fName_364_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_shouldAddAsStar(lean_object* v_fName_372_, lean_object* v_e_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_){
_start:
{
lean_object* v___x_379_; 
v___x_379_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset(v_fName_372_, v_e_373_, v_a_374_, v_a_375_, v_a_376_, v_a_377_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_shouldAddAsStar___boxed(lean_object* v_fName_380_, lean_object* v_e_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_shouldAddAsStar(v_fName_380_, v_e_381_, v_a_382_, v_a_383_, v_a_384_, v_a_385_);
lean_dec(v_a_385_);
lean_dec_ref(v_a_384_);
lean_dec(v_a_383_);
lean_dec_ref(v_a_382_);
lean_dec_ref(v_e_381_);
lean_dec(v_fName_380_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduce(lean_object* v_e_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Meta_whnfCore(v_e_388_, v_a_389_, v_a_390_, v_a_391_, v_a_392_);
if (lean_obj_tag(v___x_394_) == 0)
{
lean_object* v_a_395_; uint8_t v___x_396_; lean_object* v___x_397_; 
v_a_395_ = lean_ctor_get(v___x_394_, 0);
lean_inc_n(v_a_395_, 2);
lean_dec_ref_known(v___x_394_, 1);
v___x_396_ = 0;
v___x_397_ = l_Lean_Meta_unfoldDefinition_x3f(v_a_395_, v___x_396_, v_a_389_, v_a_390_, v_a_391_, v_a_392_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_410_; 
v_a_398_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_410_ == 0)
{
v___x_400_ = v___x_397_;
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_398_);
lean_dec(v___x_397_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
if (lean_obj_tag(v_a_398_) == 0)
{
lean_object* v___x_402_; 
lean_inc(v_a_395_);
v___x_402_ = l_Lean_Expr_etaExpandedStrict_x3f(v_a_395_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v___x_404_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v_a_395_);
v___x_404_ = v___x_400_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_a_395_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
else
{
lean_object* v_val_406_; 
lean_del_object(v___x_400_);
lean_dec(v_a_395_);
v_val_406_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_val_406_);
lean_dec_ref_known(v___x_402_, 1);
v_e_388_ = v_val_406_;
goto _start;
}
}
else
{
lean_object* v_val_408_; 
lean_del_object(v___x_400_);
lean_dec(v_a_395_);
v_val_408_ = lean_ctor_get(v_a_398_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v_a_398_, 1);
v_e_388_ = v_val_408_;
goto _start;
}
}
}
else
{
lean_object* v_a_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_418_; 
lean_dec(v_a_395_);
v_a_411_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_418_ == 0)
{
v___x_413_ = v___x_397_;
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_a_411_);
lean_dec(v___x_397_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_416_; 
if (v_isShared_414_ == 0)
{
v___x_416_ = v___x_413_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_a_411_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
}
else
{
return v___x_394_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduce___boxed(lean_object* v_e_419_, lean_object* v_a_420_, lean_object* v_a_421_, lean_object* v_a_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Lean_Meta_DiscrTree_reduce(v_e_419_, v_a_420_, v_a_421_, v_a_422_, v_a_423_);
lean_dec(v_a_423_);
lean_dec_ref(v_a_422_);
lean_dec(v_a_421_);
lean_dec_ref(v_a_420_);
return v_res_425_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey(lean_object* v_fn_426_){
_start:
{
switch(lean_obj_tag(v_fn_426_))
{
case 9:
{
uint8_t v___x_427_; 
v___x_427_ = 0;
return v___x_427_;
}
case 4:
{
uint8_t v___x_428_; 
v___x_428_ = 0;
return v___x_428_;
}
case 1:
{
uint8_t v___x_429_; 
v___x_429_ = 0;
return v___x_429_;
}
case 11:
{
uint8_t v___x_430_; 
v___x_430_ = 0;
return v___x_430_;
}
case 7:
{
uint8_t v___x_431_; 
v___x_431_ = 0;
return v___x_431_;
}
default: 
{
uint8_t v___x_432_; 
v___x_432_ = 1;
return v___x_432_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey___boxed(lean_object* v_fn_433_){
_start:
{
uint8_t v_res_434_; lean_object* v_r_435_; 
v_res_434_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey(v_fn_433_);
lean_dec_ref(v_fn_433_);
v_r_435_ = lean_box(v_res_434_);
return v_r_435_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step(lean_object* v_e_436_, lean_object* v_a_437_, lean_object* v_a_438_, lean_object* v_a_439_, lean_object* v_a_440_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lean_Meta_whnfCore(v_e_436_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_442_) == 0)
{
lean_object* v_a_443_; uint8_t v___x_444_; lean_object* v___x_445_; 
v_a_443_ = lean_ctor_get(v___x_442_, 0);
lean_inc_n(v_a_443_, 2);
lean_dec_ref_known(v___x_442_, 1);
v___x_444_ = 0;
v___x_445_ = l_Lean_Meta_unfoldDefinition_x3f(v_a_443_, v___x_444_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_460_; 
v_a_446_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_460_ == 0)
{
v___x_448_ = v___x_445_;
v_isShared_449_ = v_isSharedCheck_460_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_a_446_);
lean_dec(v___x_445_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_460_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
if (lean_obj_tag(v_a_446_) == 0)
{
lean_object* v___x_451_; 
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v_a_443_);
v___x_451_ = v___x_448_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v_a_443_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
}
}
else
{
lean_object* v_val_453_; lean_object* v___x_454_; uint8_t v___x_455_; 
v_val_453_ = lean_ctor_get(v_a_446_, 0);
lean_inc(v_val_453_);
lean_dec_ref_known(v_a_446_, 1);
v___x_454_ = l_Lean_Expr_getAppFn(v_val_453_);
v___x_455_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isBadKey(v___x_454_);
lean_dec_ref(v___x_454_);
if (v___x_455_ == 0)
{
lean_del_object(v___x_448_);
lean_dec(v_a_443_);
v_e_436_ = v_val_453_;
goto _start;
}
else
{
lean_object* v___x_458_; 
lean_dec(v_val_453_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v_a_443_);
v___x_458_ = v___x_448_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_a_443_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
}
}
else
{
lean_object* v_a_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_468_; 
lean_dec(v_a_443_);
v_a_461_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_468_ == 0)
{
v___x_463_ = v___x_445_;
v_isShared_464_ = v_isSharedCheck_468_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_a_461_);
lean_dec(v___x_445_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_468_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v___x_466_; 
if (v_isShared_464_ == 0)
{
v___x_466_ = v___x_463_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_a_461_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
}
}
else
{
return v___x_442_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step___boxed(lean_object* v_e_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step(v_e_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_);
lean_dec(v_a_473_);
lean_dec_ref(v_a_472_);
lean_dec(v_a_471_);
lean_dec_ref(v_a_470_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey(lean_object* v_e_476_, lean_object* v_a_477_, lean_object* v_a_478_, lean_object* v_a_479_, lean_object* v_a_480_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey_step(v_e_476_, v_a_477_, v_a_478_, v_a_479_, v_a_480_);
if (lean_obj_tag(v___x_482_) == 0)
{
lean_object* v_a_483_; lean_object* v___x_484_; 
v_a_483_ = lean_ctor_get(v___x_482_, 0);
lean_inc(v_a_483_);
v___x_484_ = l_Lean_Expr_etaExpandedStrict_x3f(v_a_483_);
if (lean_obj_tag(v___x_484_) == 0)
{
return v___x_482_;
}
else
{
lean_object* v_val_485_; 
lean_dec_ref_known(v___x_482_, 1);
v_val_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_val_485_);
lean_dec_ref_known(v___x_484_, 1);
v_e_476_ = v_val_485_;
goto _start;
}
}
else
{
return v___x_482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey___boxed(lean_object* v_e_487_, lean_object* v_a_488_, lean_object* v_a_489_, lean_object* v_a_490_, lean_object* v_a_491_, lean_object* v_a_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey(v_e_487_, v_a_488_, v_a_489_, v_a_490_, v_a_491_);
lean_dec(v_a_491_);
lean_dec_ref(v_a_490_);
lean_dec(v_a_489_);
lean_dec_ref(v_a_488_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduceDT(lean_object* v_e_494_, uint8_t v_root_495_, lean_object* v_a_496_, lean_object* v_a_497_, lean_object* v_a_498_, lean_object* v_a_499_){
_start:
{
if (v_root_495_ == 0)
{
lean_object* v___x_501_; 
v___x_501_ = l_Lean_Meta_DiscrTree_reduce(v_e_494_, v_a_496_, v_a_497_, v_a_498_, v_a_499_);
return v___x_501_;
}
else
{
lean_object* v___x_502_; 
v___x_502_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_reduceUntilBadKey(v_e_494_, v_a_496_, v_a_497_, v_a_498_, v_a_499_);
return v___x_502_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_reduceDT___boxed(lean_object* v_e_503_, lean_object* v_root_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_, lean_object* v_a_509_){
_start:
{
uint8_t v_root_boxed_510_; lean_object* v_res_511_; 
v_root_boxed_510_ = lean_unbox(v_root_504_);
v_res_511_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_503_, v_root_boxed_510_, v_a_505_, v_a_506_, v_a_507_, v_a_508_);
lean_dec(v_a_508_);
lean_dec_ref(v_a_507_);
lean_dec(v_a_506_);
lean_dec_ref(v_a_505_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushWildcards(lean_object* v_n_512_, lean_object* v_todo_513_){
_start:
{
lean_object* v_zero_514_; uint8_t v_isZero_515_; 
v_zero_514_ = lean_unsigned_to_nat(0u);
v_isZero_515_ = lean_nat_dec_eq(v_n_512_, v_zero_514_);
if (v_isZero_515_ == 1)
{
lean_dec(v_n_512_);
return v_todo_513_;
}
else
{
lean_object* v_one_516_; lean_object* v_n_517_; lean_object* v___x_518_; lean_object* v___x_519_; 
v_one_516_ = lean_unsigned_to_nat(1u);
v_n_517_ = lean_nat_sub(v_n_512_, v_one_516_);
lean_dec(v_n_512_);
v___x_518_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar;
v___x_519_ = lean_array_push(v_todo_513_, v___x_518_);
v_n_512_ = v_n_517_;
v_todo_513_ = v___x_519_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs(uint8_t v_root_521_, lean_object* v_todo_522_, lean_object* v_e_523_, uint8_t v_noIndexAtArgs_524_, lean_object* v_a_525_, lean_object* v_a_526_, lean_object* v_a_527_, lean_object* v_a_528_){
_start:
{
lean_object* v_v_531_; lean_object* v___y_536_; lean_object* v_todo_537_; uint8_t v___x_540_; 
v___x_540_ = l_Lean_Meta_DiscrTree_hasNoindexAnnotation(v_e_523_);
if (v___x_540_ == 0)
{
lean_object* v___x_541_; 
v___x_541_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_523_, v_root_521_, v_a_525_, v_a_526_, v_a_527_, v_a_528_);
if (lean_obj_tag(v___x_541_) == 0)
{
lean_object* v_a_542_; lean_object* v___x_544_; uint8_t v_isShared_545_; uint8_t v_isSharedCheck_670_; 
v_a_542_ = lean_ctor_get(v___x_541_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v___x_541_);
if (v_isSharedCheck_670_ == 0)
{
v___x_544_ = v___x_541_;
v_isShared_545_ = v_isSharedCheck_670_;
goto v_resetjp_543_;
}
else
{
lean_inc(v_a_542_);
lean_dec(v___x_541_);
v___x_544_ = lean_box(0);
v_isShared_545_ = v_isSharedCheck_670_;
goto v_resetjp_543_;
}
v_resetjp_543_:
{
lean_object* v___x_546_; lean_object* v_k_548_; lean_object* v_nargs_549_; lean_object* v_todo_550_; lean_object* v___y_551_; lean_object* v___y_552_; lean_object* v___y_553_; lean_object* v___y_554_; 
v___x_546_ = l_Lean_Expr_getAppFn(v_a_542_);
switch(lean_obj_tag(v___x_546_))
{
case 9:
{
lean_object* v_a_579_; 
lean_del_object(v___x_544_);
lean_dec(v_a_542_);
v_a_579_ = lean_ctor_get(v___x_546_, 0);
lean_inc_ref(v_a_579_);
lean_dec_ref_known(v___x_546_, 1);
v_v_531_ = v_a_579_;
goto v___jp_530_;
}
case 4:
{
lean_object* v_declName_580_; lean_object* v___y_582_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v___y_585_; 
lean_del_object(v___x_544_);
v_declName_580_ = lean_ctor_get(v___x_546_, 0);
if (v_root_521_ == 0)
{
lean_object* v___x_588_; 
lean_inc(v_a_542_);
v___x_588_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f(v_a_542_);
if (lean_obj_tag(v___x_588_) == 1)
{
lean_object* v_val_589_; 
lean_dec_ref_known(v___x_546_, 2);
lean_dec(v_a_542_);
v_val_589_ = lean_ctor_get(v___x_588_, 0);
lean_inc(v_val_589_);
lean_dec_ref_known(v___x_588_, 1);
v_v_531_ = v_val_589_;
goto v___jp_530_;
}
else
{
lean_object* v___x_590_; 
lean_dec(v___x_588_);
v___x_590_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_isOffset(v_declName_580_, v_a_542_, v_a_525_, v_a_526_, v_a_527_, v_a_528_);
if (lean_obj_tag(v___x_590_) == 0)
{
lean_object* v_a_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_601_; 
v_a_591_ = lean_ctor_get(v___x_590_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_590_);
if (v_isSharedCheck_601_ == 0)
{
v___x_593_ = v___x_590_;
v_isShared_594_ = v_isSharedCheck_601_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_a_591_);
lean_dec(v___x_590_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_601_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
uint8_t v___x_595_; 
v___x_595_ = lean_unbox(v_a_591_);
lean_dec(v_a_591_);
if (v___x_595_ == 0)
{
lean_del_object(v___x_593_);
v___y_582_ = v_a_525_;
v___y_583_ = v_a_526_;
v___y_584_ = v_a_527_;
v___y_585_ = v_a_528_;
goto v___jp_581_;
}
else
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_599_; 
lean_dec_ref_known(v___x_546_, 2);
lean_dec(v_a_542_);
v___x_596_ = lean_box(0);
v___x_597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_597_, 0, v___x_596_);
lean_ctor_set(v___x_597_, 1, v_todo_522_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 0, v___x_597_);
v___x_599_ = v___x_593_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v___x_597_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
}
else
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_609_; 
lean_dec_ref_known(v___x_546_, 2);
lean_dec(v_a_542_);
lean_dec_ref(v_todo_522_);
v_a_602_ = lean_ctor_get(v___x_590_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v___x_590_);
if (v_isSharedCheck_609_ == 0)
{
v___x_604_ = v___x_590_;
v_isShared_605_ = v_isSharedCheck_609_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_590_);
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
else
{
v___y_582_ = v_a_525_;
v___y_583_ = v_a_526_;
v___y_584_ = v_a_527_;
v___y_585_ = v_a_528_;
goto v___jp_581_;
}
v___jp_581_:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_586_ = l_Lean_Expr_getAppNumArgs(v_a_542_);
lean_inc(v___x_586_);
lean_inc(v_declName_580_);
v___x_587_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_587_, 0, v_declName_580_);
lean_ctor_set(v___x_587_, 1, v___x_586_);
v_k_548_ = v___x_587_;
v_nargs_549_ = v___x_586_;
v_todo_550_ = v_todo_522_;
v___y_551_ = v___y_582_;
v___y_552_ = v___y_583_;
v___y_553_ = v___y_584_;
v___y_554_ = v___y_585_;
goto v___jp_547_;
}
}
case 11:
{
lean_object* v_typeName_610_; lean_object* v_idx_611_; lean_object* v_struct_612_; lean_object* v___x_613_; lean_object* v___y_615_; lean_object* v_env_619_; uint8_t v___x_620_; 
lean_del_object(v___x_544_);
v_typeName_610_ = lean_ctor_get(v___x_546_, 0);
v_idx_611_ = lean_ctor_get(v___x_546_, 1);
v_struct_612_ = lean_ctor_get(v___x_546_, 2);
v___x_613_ = lean_st_ref_get(v_a_528_);
v_env_619_ = lean_ctor_get(v___x_613_, 0);
lean_inc_ref(v_env_619_);
lean_dec(v___x_613_);
v___x_620_ = l_Lean_isClass(v_env_619_, v_typeName_610_);
if (v___x_620_ == 0)
{
lean_inc_ref(v_struct_612_);
v___y_615_ = v_struct_612_;
goto v___jp_614_;
}
else
{
lean_object* v___x_621_; 
lean_inc_ref(v_struct_612_);
v___x_621_ = l_Lean_Meta_DiscrTree_mkNoindexAnnotation(v_struct_612_);
v___y_615_ = v___x_621_;
goto v___jp_614_;
}
v___jp_614_:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_616_ = l_Lean_Expr_getAppNumArgs(v_a_542_);
lean_inc(v___x_616_);
lean_inc(v_idx_611_);
lean_inc(v_typeName_610_);
v___x_617_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_617_, 0, v_typeName_610_);
lean_ctor_set(v___x_617_, 1, v_idx_611_);
lean_ctor_set(v___x_617_, 2, v___x_616_);
v___x_618_ = lean_array_push(v_todo_522_, v___y_615_);
v_k_548_ = v___x_617_;
v_nargs_549_ = v___x_616_;
v_todo_550_ = v___x_618_;
v___y_551_ = v_a_525_;
v___y_552_ = v_a_526_;
v___y_553_ = v_a_527_;
v___y_554_ = v_a_528_;
goto v___jp_547_;
}
}
case 1:
{
lean_object* v_fvarId_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
lean_del_object(v___x_544_);
v_fvarId_622_ = lean_ctor_get(v___x_546_, 0);
v___x_623_ = l_Lean_Expr_getAppNumArgs(v_a_542_);
lean_inc(v___x_623_);
lean_inc(v_fvarId_622_);
v___x_624_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_624_, 0, v_fvarId_622_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
v_k_548_ = v___x_624_;
v_nargs_549_ = v___x_623_;
v_todo_550_ = v_todo_522_;
v___y_551_ = v_a_525_;
v___y_552_ = v_a_526_;
v___y_553_ = v_a_527_;
v___y_554_ = v_a_528_;
goto v___jp_547_;
}
case 2:
{
lean_object* v_mvarId_625_; lean_object* v___x_626_; uint8_t v___x_627_; 
lean_dec(v_a_542_);
v_mvarId_625_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_mvarId_625_);
lean_dec_ref_known(v___x_546_, 1);
v___x_626_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpMVarId));
v___x_627_ = l_Lean_instBEqMVarId_beq(v_mvarId_625_, v___x_626_);
if (v___x_627_ == 0)
{
lean_object* v___x_628_; 
lean_del_object(v___x_544_);
v___x_628_ = l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(v_mvarId_625_, v_a_525_, v_a_526_, v_a_527_, v_a_528_);
if (lean_obj_tag(v___x_628_) == 0)
{
lean_object* v_a_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_644_; 
v_a_629_ = lean_ctor_get(v___x_628_, 0);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_628_);
if (v_isSharedCheck_644_ == 0)
{
v___x_631_ = v___x_628_;
v_isShared_632_ = v_isSharedCheck_644_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_a_629_);
lean_dec(v___x_628_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_644_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
uint8_t v___x_633_; 
v___x_633_ = lean_unbox(v_a_629_);
lean_dec(v_a_629_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_637_; 
v___x_634_ = lean_box(0);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v_todo_522_);
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v___x_635_);
v___x_637_ = v___x_631_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v___x_635_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
else
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_642_; 
v___x_639_ = lean_box(1);
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set(v___x_640_, 1, v_todo_522_);
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v___x_640_);
v___x_642_ = v___x_631_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_640_);
v___x_642_ = v_reuseFailAlloc_643_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
return v___x_642_;
}
}
}
}
else
{
lean_object* v_a_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_652_; 
lean_dec_ref(v_todo_522_);
v_a_645_ = lean_ctor_get(v___x_628_, 0);
v_isSharedCheck_652_ = !lean_is_exclusive(v___x_628_);
if (v_isSharedCheck_652_ == 0)
{
v___x_647_ = v___x_628_;
v_isShared_648_ = v_isSharedCheck_652_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_a_645_);
lean_dec(v___x_628_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_652_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_650_; 
if (v_isShared_648_ == 0)
{
v___x_650_ = v___x_647_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v_a_645_);
v___x_650_ = v_reuseFailAlloc_651_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
return v___x_650_;
}
}
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_656_; 
lean_dec(v_mvarId_625_);
v___x_653_ = lean_box(0);
v___x_654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_654_, 0, v___x_653_);
lean_ctor_set(v___x_654_, 1, v_todo_522_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 0, v___x_654_);
v___x_656_ = v___x_544_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v___x_654_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
case 7:
{
lean_object* v_binderType_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_663_; 
lean_dec(v_a_542_);
v_binderType_658_ = lean_ctor_get(v___x_546_, 1);
lean_inc_ref(v_binderType_658_);
lean_dec_ref_known(v___x_546_, 3);
v___x_659_ = lean_box(5);
v___x_660_ = lean_array_push(v_todo_522_, v_binderType_658_);
v___x_661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_659_);
lean_ctor_set(v___x_661_, 1, v___x_660_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 0, v___x_661_);
v___x_663_ = v___x_544_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_661_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
default: 
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_668_; 
lean_dec_ref(v___x_546_);
lean_dec(v_a_542_);
v___x_665_ = lean_box(1);
v___x_666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_666_, 0, v___x_665_);
lean_ctor_set(v___x_666_, 1, v_todo_522_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 0, v___x_666_);
v___x_668_ = v___x_544_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_666_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
v___jp_547_:
{
lean_object* v___x_555_; 
lean_inc(v_nargs_549_);
v___x_555_ = l_Lean_Meta_getFunInfoNArgs(v___x_546_, v_nargs_549_, v___y_551_, v___y_552_, v___y_553_, v___y_554_);
if (lean_obj_tag(v___x_555_) == 0)
{
if (v_noIndexAtArgs_524_ == 0)
{
lean_object* v_a_556_; lean_object* v_paramInfo_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v_a_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_a_556_);
lean_dec_ref_known(v___x_555_, 1);
v_paramInfo_557_ = lean_ctor_get(v_a_556_, 0);
lean_inc_ref(v_paramInfo_557_);
lean_dec(v_a_556_);
v___x_558_ = lean_unsigned_to_nat(1u);
v___x_559_ = lean_nat_sub(v_nargs_549_, v___x_558_);
lean_dec(v_nargs_549_);
v___x_560_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgsAux(v_paramInfo_557_, v___x_559_, v_a_542_, v_todo_550_, v___y_551_, v___y_552_, v___y_553_, v___y_554_);
lean_dec_ref(v_paramInfo_557_);
if (lean_obj_tag(v___x_560_) == 0)
{
lean_object* v_a_561_; 
v_a_561_ = lean_ctor_get(v___x_560_, 0);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_560_, 1);
v___y_536_ = v_k_548_;
v_todo_537_ = v_a_561_;
goto v___jp_535_;
}
else
{
lean_object* v_a_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_569_; 
lean_dec(v_k_548_);
v_a_562_ = lean_ctor_get(v___x_560_, 0);
v_isSharedCheck_569_ = !lean_is_exclusive(v___x_560_);
if (v_isSharedCheck_569_ == 0)
{
v___x_564_ = v___x_560_;
v_isShared_565_ = v_isSharedCheck_569_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_a_562_);
lean_dec(v___x_560_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_569_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_567_; 
if (v_isShared_565_ == 0)
{
v___x_567_ = v___x_564_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_568_; 
v_reuseFailAlloc_568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_568_, 0, v_a_562_);
v___x_567_ = v_reuseFailAlloc_568_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
return v___x_567_;
}
}
}
}
else
{
lean_object* v___x_570_; 
lean_dec_ref_known(v___x_555_, 1);
lean_dec(v_a_542_);
v___x_570_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushWildcards(v_nargs_549_, v_todo_550_);
v___y_536_ = v_k_548_;
v_todo_537_ = v___x_570_;
goto v___jp_535_;
}
}
else
{
lean_object* v_a_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_578_; 
lean_dec_ref(v_todo_550_);
lean_dec(v_nargs_549_);
lean_dec(v_k_548_);
lean_dec(v_a_542_);
v_a_571_ = lean_ctor_get(v___x_555_, 0);
v_isSharedCheck_578_ = !lean_is_exclusive(v___x_555_);
if (v_isSharedCheck_578_ == 0)
{
v___x_573_ = v___x_555_;
v_isShared_574_ = v_isSharedCheck_578_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_a_571_);
lean_dec(v___x_555_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_578_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
lean_object* v___x_576_; 
if (v_isShared_574_ == 0)
{
v___x_576_ = v___x_573_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_a_571_);
v___x_576_ = v_reuseFailAlloc_577_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
return v___x_576_;
}
}
}
}
}
}
else
{
lean_object* v_a_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_678_; 
lean_dec_ref(v_todo_522_);
v_a_671_ = lean_ctor_get(v___x_541_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v___x_541_);
if (v_isSharedCheck_678_ == 0)
{
v___x_673_ = v___x_541_;
v_isShared_674_ = v_isSharedCheck_678_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_a_671_);
lean_dec(v___x_541_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_678_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_676_; 
if (v_isShared_674_ == 0)
{
v___x_676_ = v___x_673_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_a_671_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
}
else
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
lean_dec_ref(v_e_523_);
v___x_679_ = lean_box(0);
v___x_680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
lean_ctor_set(v___x_680_, 1, v_todo_522_);
v___x_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
return v___x_681_;
}
v___jp_530_:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_532_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_532_, 0, v_v_531_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_532_);
lean_ctor_set(v___x_533_, 1, v_todo_522_);
v___x_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
return v___x_534_;
}
v___jp_535_:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___y_536_);
lean_ctor_set(v___x_538_, 1, v_todo_537_);
v___x_539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
return v___x_539_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs___boxed(lean_object* v_root_682_, lean_object* v_todo_683_, lean_object* v_e_684_, lean_object* v_noIndexAtArgs_685_, lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_, lean_object* v_a_690_){
_start:
{
uint8_t v_root_boxed_691_; uint8_t v_noIndexAtArgs_boxed_692_; lean_object* v_res_693_; 
v_root_boxed_691_ = lean_unbox(v_root_682_);
v_noIndexAtArgs_boxed_692_ = lean_unbox(v_noIndexAtArgs_685_);
v_res_693_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs(v_root_boxed_691_, v_todo_683_, v_e_684_, v_noIndexAtArgs_boxed_692_, v_a_686_, v_a_687_, v_a_688_, v_a_689_);
lean_dec(v_a_689_);
lean_dec_ref(v_a_688_);
lean_dec(v_a_687_);
lean_dec_ref(v_a_686_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPathAux(uint8_t v_root_694_, lean_object* v_todo_695_, lean_object* v_keys_696_, uint8_t v_noIndexAtArgs_697_, lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_, lean_object* v_a_701_){
_start:
{
lean_object* v___x_703_; lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_703_ = lean_array_get_size(v_todo_695_);
v___x_704_ = lean_unsigned_to_nat(0u);
v___x_705_ = lean_nat_dec_eq(v___x_703_, v___x_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v_e_709_; lean_object* v_todo_710_; lean_object* v___x_711_; 
v___x_706_ = l_Lean_instInhabitedExpr;
v___x_707_ = lean_unsigned_to_nat(1u);
v___x_708_ = lean_nat_sub(v___x_703_, v___x_707_);
v_e_709_ = lean_array_get(v___x_706_, v_todo_695_, v___x_708_);
lean_dec(v___x_708_);
v_todo_710_ = lean_array_pop(v_todo_695_);
v___x_711_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_pushArgs(v_root_694_, v_todo_710_, v_e_709_, v_noIndexAtArgs_697_, v_a_698_, v_a_699_, v_a_700_, v_a_701_);
if (lean_obj_tag(v___x_711_) == 0)
{
lean_object* v_a_712_; lean_object* v_fst_713_; lean_object* v_snd_714_; lean_object* v___x_715_; 
v_a_712_ = lean_ctor_get(v___x_711_, 0);
lean_inc(v_a_712_);
lean_dec_ref_known(v___x_711_, 1);
v_fst_713_ = lean_ctor_get(v_a_712_, 0);
lean_inc(v_fst_713_);
v_snd_714_ = lean_ctor_get(v_a_712_, 1);
lean_inc(v_snd_714_);
lean_dec(v_a_712_);
v___x_715_ = lean_array_push(v_keys_696_, v_fst_713_);
v_root_694_ = v___x_705_;
v_todo_695_ = v_snd_714_;
v_keys_696_ = v___x_715_;
goto _start;
}
else
{
lean_object* v_a_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
lean_dec_ref(v_keys_696_);
v_a_717_ = lean_ctor_get(v___x_711_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_711_);
if (v_isSharedCheck_724_ == 0)
{
v___x_719_ = v___x_711_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_a_717_);
lean_dec(v___x_711_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_a_717_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
else
{
lean_object* v___x_725_; 
lean_dec_ref(v_todo_695_);
v___x_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_725_, 0, v_keys_696_);
return v___x_725_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPathAux___boxed(lean_object* v_root_726_, lean_object* v_todo_727_, lean_object* v_keys_728_, lean_object* v_noIndexAtArgs_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_, lean_object* v_a_733_, lean_object* v_a_734_){
_start:
{
uint8_t v_root_boxed_735_; uint8_t v_noIndexAtArgs_boxed_736_; lean_object* v_res_737_; 
v_root_boxed_735_ = lean_unbox(v_root_726_);
v_noIndexAtArgs_boxed_736_ = lean_unbox(v_noIndexAtArgs_729_);
v_res_737_ = l_Lean_Meta_DiscrTree_mkPathAux(v_root_boxed_735_, v_todo_727_, v_keys_728_, v_noIndexAtArgs_boxed_736_, v_a_730_, v_a_731_, v_a_732_, v_a_733_);
lean_dec(v_a_733_);
lean_dec_ref(v_a_732_);
lean_dec(v_a_731_);
lean_dec_ref(v_a_730_);
return v_res_737_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_initCapacity(void){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = lean_unsigned_to_nat(8u);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPath(lean_object* v_e_739_, uint8_t v_noIndexAtArgs_740_, lean_object* v_a_741_, lean_object* v_a_742_, lean_object* v_a_743_, lean_object* v_a_744_){
_start:
{
lean_object* v___y_747_; lean_object* v___x_764_; uint8_t v_transparency_765_; lean_object* v___x_766_; lean_object* v_todo_767_; uint8_t v___x_768_; lean_object* v___x_769_; uint8_t v___x_770_; uint8_t v___x_771_; 
v___x_764_ = l_Lean_Meta_Context_config(v_a_741_);
v_transparency_765_ = lean_ctor_get_uint8(v___x_764_, 9);
lean_dec_ref(v___x_764_);
v___x_766_ = lean_unsigned_to_nat(8u);
v_todo_767_ = lean_mk_empty_array_with_capacity(v___x_766_);
v___x_768_ = 1;
lean_inc_ref(v_todo_767_);
v___x_769_ = lean_array_push(v_todo_767_, v_e_739_);
v___x_770_ = 2;
v___x_771_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_765_, v___x_770_);
if (v___x_771_ == 0)
{
lean_object* v_keyedConfig_772_; uint8_t v_trackZetaDelta_773_; lean_object* v_zetaDeltaSet_774_; lean_object* v_lctx_775_; lean_object* v_localInstances_776_; lean_object* v_defEqCtx_x3f_777_; lean_object* v_synthPendingDepth_778_; lean_object* v_customCanUnfoldPredicate_x3f_779_; uint8_t v_univApprox_780_; uint8_t v_inTypeClassResolution_781_; uint8_t v_cacheInferType_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_keyedConfig_772_ = lean_ctor_get(v_a_741_, 0);
v_trackZetaDelta_773_ = lean_ctor_get_uint8(v_a_741_, sizeof(void*)*7);
v_zetaDeltaSet_774_ = lean_ctor_get(v_a_741_, 1);
v_lctx_775_ = lean_ctor_get(v_a_741_, 2);
v_localInstances_776_ = lean_ctor_get(v_a_741_, 3);
v_defEqCtx_x3f_777_ = lean_ctor_get(v_a_741_, 4);
v_synthPendingDepth_778_ = lean_ctor_get(v_a_741_, 5);
v_customCanUnfoldPredicate_x3f_779_ = lean_ctor_get(v_a_741_, 6);
v_univApprox_780_ = lean_ctor_get_uint8(v_a_741_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_781_ = lean_ctor_get_uint8(v_a_741_, sizeof(void*)*7 + 2);
v_cacheInferType_782_ = lean_ctor_get_uint8(v_a_741_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_772_);
v___x_783_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_770_, v_keyedConfig_772_);
lean_inc(v_customCanUnfoldPredicate_x3f_779_);
lean_inc(v_synthPendingDepth_778_);
lean_inc(v_defEqCtx_x3f_777_);
lean_inc_ref(v_localInstances_776_);
lean_inc_ref(v_lctx_775_);
lean_inc(v_zetaDeltaSet_774_);
v___x_784_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_784_, 0, v___x_783_);
lean_ctor_set(v___x_784_, 1, v_zetaDeltaSet_774_);
lean_ctor_set(v___x_784_, 2, v_lctx_775_);
lean_ctor_set(v___x_784_, 3, v_localInstances_776_);
lean_ctor_set(v___x_784_, 4, v_defEqCtx_x3f_777_);
lean_ctor_set(v___x_784_, 5, v_synthPendingDepth_778_);
lean_ctor_set(v___x_784_, 6, v_customCanUnfoldPredicate_x3f_779_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*7, v_trackZetaDelta_773_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*7 + 1, v_univApprox_780_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*7 + 2, v_inTypeClassResolution_781_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*7 + 3, v_cacheInferType_782_);
v___x_785_ = l_Lean_Meta_DiscrTree_mkPathAux(v___x_768_, v___x_769_, v_todo_767_, v_noIndexAtArgs_740_, v___x_784_, v_a_742_, v_a_743_, v_a_744_);
lean_dec_ref_known(v___x_784_, 7);
v___y_747_ = v___x_785_;
goto v___jp_746_;
}
else
{
lean_object* v___x_786_; 
v___x_786_ = l_Lean_Meta_DiscrTree_mkPathAux(v___x_768_, v___x_769_, v_todo_767_, v_noIndexAtArgs_740_, v_a_741_, v_a_742_, v_a_743_, v_a_744_);
v___y_747_ = v___x_786_;
goto v___jp_746_;
}
v___jp_746_:
{
if (lean_obj_tag(v___y_747_) == 0)
{
lean_object* v_a_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_755_; 
v_a_748_ = lean_ctor_get(v___y_747_, 0);
v_isSharedCheck_755_ = !lean_is_exclusive(v___y_747_);
if (v_isSharedCheck_755_ == 0)
{
v___x_750_ = v___y_747_;
v_isShared_751_ = v_isSharedCheck_755_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_a_748_);
lean_dec(v___y_747_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_755_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_753_; 
if (v_isShared_751_ == 0)
{
v___x_753_ = v___x_750_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v_a_748_);
v___x_753_ = v_reuseFailAlloc_754_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
return v___x_753_;
}
}
}
else
{
lean_object* v_a_756_; lean_object* v___x_758_; uint8_t v_isShared_759_; uint8_t v_isSharedCheck_763_; 
v_a_756_ = lean_ctor_get(v___y_747_, 0);
v_isSharedCheck_763_ = !lean_is_exclusive(v___y_747_);
if (v_isSharedCheck_763_ == 0)
{
v___x_758_ = v___y_747_;
v_isShared_759_ = v_isSharedCheck_763_;
goto v_resetjp_757_;
}
else
{
lean_inc(v_a_756_);
lean_dec(v___y_747_);
v___x_758_ = lean_box(0);
v_isShared_759_ = v_isSharedCheck_763_;
goto v_resetjp_757_;
}
v_resetjp_757_:
{
lean_object* v___x_761_; 
if (v_isShared_759_ == 0)
{
v___x_761_ = v___x_758_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_a_756_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_mkPath___boxed(lean_object* v_e_787_, lean_object* v_noIndexAtArgs_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_){
_start:
{
uint8_t v_noIndexAtArgs_boxed_794_; lean_object* v_res_795_; 
v_noIndexAtArgs_boxed_794_ = lean_unbox(v_noIndexAtArgs_788_);
v_res_795_ = l_Lean_Meta_DiscrTree_mkPath(v_e_787_, v_noIndexAtArgs_boxed_794_, v_a_789_, v_a_790_, v_a_791_, v_a_792_);
lean_dec(v_a_792_);
lean_dec_ref(v_a_791_);
lean_dec(v_a_790_);
lean_dec_ref(v_a_789_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___redArg(lean_object* v_inst_796_, lean_object* v_d_797_, lean_object* v_e_798_, lean_object* v_v_799_, uint8_t v_noIndexAtArgs_800_, lean_object* v_a_801_, lean_object* v_a_802_, lean_object* v_a_803_, lean_object* v_a_804_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_Lean_Meta_DiscrTree_mkPath(v_e_798_, v_noIndexAtArgs_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_);
if (lean_obj_tag(v___x_806_) == 0)
{
lean_object* v_a_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_815_; 
v_a_807_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_815_ == 0)
{
v___x_809_ = v___x_806_;
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_a_807_);
lean_dec(v___x_806_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
lean_object* v___x_811_; lean_object* v___x_813_; 
v___x_811_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_796_, v_d_797_, v_a_807_, v_v_799_);
if (v_isShared_810_ == 0)
{
lean_ctor_set(v___x_809_, 0, v___x_811_);
v___x_813_ = v___x_809_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_811_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
else
{
lean_object* v_a_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_823_; 
lean_dec(v_v_799_);
lean_dec_ref(v_d_797_);
lean_dec_ref(v_inst_796_);
v_a_816_ = lean_ctor_get(v___x_806_, 0);
v_isSharedCheck_823_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_823_ == 0)
{
v___x_818_ = v___x_806_;
v_isShared_819_ = v_isSharedCheck_823_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_a_816_);
lean_dec(v___x_806_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_823_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v___x_821_; 
if (v_isShared_819_ == 0)
{
v___x_821_ = v___x_818_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_822_; 
v_reuseFailAlloc_822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_822_, 0, v_a_816_);
v___x_821_ = v_reuseFailAlloc_822_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
return v___x_821_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___redArg___boxed(lean_object* v_inst_824_, lean_object* v_d_825_, lean_object* v_e_826_, lean_object* v_v_827_, lean_object* v_noIndexAtArgs_828_, lean_object* v_a_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_){
_start:
{
uint8_t v_noIndexAtArgs_boxed_834_; lean_object* v_res_835_; 
v_noIndexAtArgs_boxed_834_ = lean_unbox(v_noIndexAtArgs_828_);
v_res_835_ = l_Lean_Meta_DiscrTree_insert___redArg(v_inst_824_, v_d_825_, v_e_826_, v_v_827_, v_noIndexAtArgs_boxed_834_, v_a_829_, v_a_830_, v_a_831_, v_a_832_);
lean_dec(v_a_832_);
lean_dec_ref(v_a_831_);
lean_dec(v_a_830_);
lean_dec_ref(v_a_829_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert(lean_object* v_00_u03b1_836_, lean_object* v_inst_837_, lean_object* v_d_838_, lean_object* v_e_839_, lean_object* v_v_840_, uint8_t v_noIndexAtArgs_841_, lean_object* v_a_842_, lean_object* v_a_843_, lean_object* v_a_844_, lean_object* v_a_845_){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Lean_Meta_DiscrTree_insert___redArg(v_inst_837_, v_d_838_, v_e_839_, v_v_840_, v_noIndexAtArgs_841_, v_a_842_, v_a_843_, v_a_844_, v_a_845_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insert___boxed(lean_object* v_00_u03b1_848_, lean_object* v_inst_849_, lean_object* v_d_850_, lean_object* v_e_851_, lean_object* v_v_852_, lean_object* v_noIndexAtArgs_853_, lean_object* v_a_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_){
_start:
{
uint8_t v_noIndexAtArgs_boxed_859_; lean_object* v_res_860_; 
v_noIndexAtArgs_boxed_859_ = lean_unbox(v_noIndexAtArgs_853_);
v_res_860_ = l_Lean_Meta_DiscrTree_insert(v_00_u03b1_848_, v_inst_849_, v_d_850_, v_e_851_, v_v_852_, v_noIndexAtArgs_boxed_859_, v_a_854_, v_a_855_, v_a_856_, v_a_857_);
lean_dec(v_a_857_);
lean_dec_ref(v_a_856_);
lean_dec(v_a_855_);
lean_dec_ref(v_a_854_);
return v_res_860_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4(void){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__3));
v___x_876_ = lean_array_get_size(v___x_875_);
return v___x_876_;
}
}
static lean_object* _init_l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7(void){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_882_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__6));
v___x_883_ = lean_array_get_size(v___x_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg(lean_object* v_inst_884_, lean_object* v_d_885_, lean_object* v_e_886_, lean_object* v_v_887_, uint8_t v_noIndexAtArgs_888_, lean_object* v_a_889_, lean_object* v_a_890_, lean_object* v_a_891_, lean_object* v_a_892_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Lean_Meta_DiscrTree_mkPath(v_e_886_, v_noIndexAtArgs_888_, v_a_889_, v_a_890_, v_a_891_, v_a_892_);
if (lean_obj_tag(v___x_894_) == 0)
{
lean_object* v_a_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_919_; 
v_a_895_ = lean_ctor_get(v___x_894_, 0);
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_894_);
if (v_isSharedCheck_919_ == 0)
{
v___x_897_ = v___x_894_;
v_isShared_898_ = v_isSharedCheck_919_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_a_895_);
lean_dec(v___x_894_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_919_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; uint8_t v___x_915_; 
v___x_912_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__6));
v___x_913_ = lean_array_get_size(v_a_895_);
v___x_914_ = lean_obj_once(&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7, &l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7_once, _init_l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__7);
v___x_915_ = lean_nat_dec_eq(v___x_913_, v___x_914_);
if (v___x_915_ == 0)
{
goto v___jp_904_;
}
else
{
lean_object* v___x_916_; uint8_t v___x_917_; 
v___x_916_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__5));
v___x_917_ = l_Array_isEqvAux___redArg(v_a_895_, v___x_912_, v___x_916_, v___x_913_);
if (v___x_917_ == 0)
{
goto v___jp_904_;
}
else
{
lean_object* v___x_918_; 
lean_del_object(v___x_897_);
lean_dec(v_a_895_);
lean_dec(v_v_887_);
lean_dec_ref(v_inst_884_);
v___x_918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_918_, 0, v_d_885_);
return v___x_918_;
}
}
v___jp_899_:
{
lean_object* v___x_900_; lean_object* v___x_902_; 
v___x_900_ = l_Lean_Meta_DiscrTree_insertKeyValue___redArg(v_inst_884_, v_d_885_, v_a_895_, v_v_887_);
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 0, v___x_900_);
v___x_902_ = v___x_897_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v___x_900_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
v___jp_904_:
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_905_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__3));
v___x_906_ = lean_array_get_size(v_a_895_);
v___x_907_ = lean_obj_once(&l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4, &l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4_once, _init_l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__4);
v___x_908_ = lean_nat_dec_eq(v___x_906_, v___x_907_);
if (v___x_908_ == 0)
{
goto v___jp_899_;
}
else
{
lean_object* v___x_909_; uint8_t v___x_910_; 
v___x_909_ = ((lean_object*)(l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___closed__5));
v___x_910_ = l_Array_isEqvAux___redArg(v_a_895_, v___x_905_, v___x_909_, v___x_906_);
if (v___x_910_ == 0)
{
goto v___jp_899_;
}
else
{
lean_object* v___x_911_; 
lean_del_object(v___x_897_);
lean_dec(v_a_895_);
lean_dec(v_v_887_);
lean_dec_ref(v_inst_884_);
v___x_911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_911_, 0, v_d_885_);
return v___x_911_;
}
}
}
}
}
else
{
lean_object* v_a_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_dec(v_v_887_);
lean_dec_ref(v_d_885_);
lean_dec_ref(v_inst_884_);
v_a_920_ = lean_ctor_get(v___x_894_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_894_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_894_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_a_920_);
lean_dec(v___x_894_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_925_; 
if (v_isShared_923_ == 0)
{
v___x_925_ = v___x_922_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_a_920_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
return v___x_925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___redArg___boxed(lean_object* v_inst_928_, lean_object* v_d_929_, lean_object* v_e_930_, lean_object* v_v_931_, lean_object* v_noIndexAtArgs_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_){
_start:
{
uint8_t v_noIndexAtArgs_boxed_938_; lean_object* v_res_939_; 
v_noIndexAtArgs_boxed_938_ = lean_unbox(v_noIndexAtArgs_932_);
v_res_939_ = l_Lean_Meta_DiscrTree_insertIfSpecific___redArg(v_inst_928_, v_d_929_, v_e_930_, v_v_931_, v_noIndexAtArgs_boxed_938_, v_a_933_, v_a_934_, v_a_935_, v_a_936_);
lean_dec(v_a_936_);
lean_dec_ref(v_a_935_);
lean_dec(v_a_934_);
lean_dec_ref(v_a_933_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific(lean_object* v_00_u03b1_940_, lean_object* v_inst_941_, lean_object* v_d_942_, lean_object* v_e_943_, lean_object* v_v_944_, uint8_t v_noIndexAtArgs_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_){
_start:
{
lean_object* v___x_951_; 
v___x_951_ = l_Lean_Meta_DiscrTree_insertIfSpecific___redArg(v_inst_941_, v_d_942_, v_e_943_, v_v_944_, v_noIndexAtArgs_945_, v_a_946_, v_a_947_, v_a_948_, v_a_949_);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_insertIfSpecific___boxed(lean_object* v_00_u03b1_952_, lean_object* v_inst_953_, lean_object* v_d_954_, lean_object* v_e_955_, lean_object* v_v_956_, lean_object* v_noIndexAtArgs_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_, lean_object* v_a_962_){
_start:
{
uint8_t v_noIndexAtArgs_boxed_963_; lean_object* v_res_964_; 
v_noIndexAtArgs_boxed_963_ = lean_unbox(v_noIndexAtArgs_957_);
v_res_964_ = l_Lean_Meta_DiscrTree_insertIfSpecific(v_00_u03b1_952_, v_inst_953_, v_d_954_, v_e_955_, v_v_956_, v_noIndexAtArgs_boxed_963_, v_a_958_, v_a_959_, v_a_960_, v_a_961_);
lean_dec(v_a_961_);
lean_dec_ref(v_a_960_);
lean_dec(v_a_959_);
lean_dec_ref(v_a_958_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg(lean_object* v_declName_965_, lean_object* v___y_966_){
_start:
{
lean_object* v___x_968_; lean_object* v_env_969_; uint8_t v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_968_ = lean_st_ref_get(v___y_966_);
v_env_969_ = lean_ctor_get(v___x_968_, 0);
lean_inc_ref(v_env_969_);
lean_dec(v___x_968_);
v___x_970_ = l_Lean_isRecCore(v_env_969_, v_declName_965_);
v___x_971_ = lean_box(v___x_970_);
v___x_972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg___boxed(lean_object* v_declName_973_, lean_object* v___y_974_, lean_object* v___y_975_){
_start:
{
lean_object* v_res_976_; 
v_res_976_ = l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg(v_declName_973_, v___y_974_);
lean_dec(v___y_974_);
return v_res_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2(lean_object* v_declName_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_){
_start:
{
lean_object* v___x_983_; 
v___x_983_ = l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg(v_declName_977_, v___y_981_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___boxed(lean_object* v_declName_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2(v_declName_984_, v___y_985_, v___y_986_, v___y_987_, v___y_988_);
lean_dec(v___y_988_);
lean_dec_ref(v___y_987_);
lean_dec(v___y_986_);
lean_dec_ref(v___y_985_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg(lean_object* v_a_991_, lean_object* v_b_992_){
_start:
{
lean_object* v_array_994_; lean_object* v_start_995_; lean_object* v_stop_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1013_; 
v_array_994_ = lean_ctor_get(v_a_991_, 0);
v_start_995_ = lean_ctor_get(v_a_991_, 1);
v_stop_996_ = lean_ctor_get(v_a_991_, 2);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_a_991_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_998_ = v_a_991_;
v_isShared_999_ = v_isSharedCheck_1013_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_stop_996_);
lean_inc(v_start_995_);
lean_inc(v_array_994_);
lean_dec(v_a_991_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1013_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
uint8_t v___x_1000_; 
v___x_1000_ = lean_nat_dec_lt(v_start_995_, v_stop_996_);
if (v___x_1000_ == 0)
{
lean_object* v___x_1001_; 
lean_del_object(v___x_998_);
lean_dec(v_stop_996_);
lean_dec(v_start_995_);
lean_dec_ref(v_array_994_);
v___x_1001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1001_, 0, v_b_992_);
return v___x_1001_;
}
else
{
lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1002_ = lean_box(0);
v___x_1003_ = lean_unsigned_to_nat(1u);
v___x_1004_ = lean_nat_add(v_start_995_, v___x_1003_);
lean_inc_ref(v_array_994_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 1, v___x_1004_);
v___x_1006_ = v___x_998_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_array_994_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1012_, 2, v_stop_996_);
v___x_1006_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1007_; uint8_t v___x_1008_; 
v___x_1007_ = lean_array_fget(v_array_994_, v_start_995_);
lean_dec(v_start_995_);
lean_dec_ref(v_array_994_);
v___x_1008_ = l_Lean_Expr_hasExprMVar(v___x_1007_);
lean_dec(v___x_1007_);
if (v___x_1008_ == 0)
{
v_a_991_ = v___x_1006_;
v_b_992_ = v___x_1002_;
goto _start;
}
else
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1010_) == 0)
{
lean_dec_ref_known(v___x_1010_, 1);
v_a_991_ = v___x_1006_;
v_b_992_ = v___x_1002_;
goto _start;
}
else
{
lean_dec_ref(v___x_1006_);
return v___x_1010_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg___boxed(lean_object* v_a_1014_, lean_object* v_b_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg(v_a_1014_, v_b_1015_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg(lean_object* v_declName_1018_, lean_object* v___y_1019_){
_start:
{
lean_object* v___x_1021_; lean_object* v_env_1022_; uint8_t v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1021_ = lean_st_ref_get(v___y_1019_);
v_env_1022_ = lean_ctor_get(v___x_1021_, 0);
lean_inc_ref(v_env_1022_);
lean_dec(v___x_1021_);
v___x_1023_ = l_Lean_getReducibilityStatusCore(v_env_1022_, v_declName_1018_);
v___x_1024_ = lean_box(v___x_1023_);
v___x_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg___boxed(lean_object* v_declName_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg(v_declName_1026_, v___y_1027_);
lean_dec(v___y_1027_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0(lean_object* v_declName_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_){
_start:
{
lean_object* v___x_1036_; lean_object* v_a_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1052_; 
v___x_1036_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg(v_declName_1030_, v___y_1034_);
v_a_1037_ = lean_ctor_get(v___x_1036_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1039_ = v___x_1036_;
v_isShared_1040_ = v_isSharedCheck_1052_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_a_1037_);
lean_dec(v___x_1036_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1052_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
uint8_t v___x_1041_; 
v___x_1041_ = lean_unbox(v_a_1037_);
lean_dec(v_a_1037_);
if (v___x_1041_ == 0)
{
uint8_t v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1045_; 
v___x_1042_ = 1;
v___x_1043_ = lean_box(v___x_1042_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v___x_1043_);
v___x_1045_ = v___x_1039_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v___x_1043_);
v___x_1045_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
return v___x_1045_;
}
}
else
{
uint8_t v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1050_; 
v___x_1047_ = 0;
v___x_1048_ = lean_box(v___x_1047_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v___x_1048_);
v___x_1050_ = v___x_1039_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v___x_1048_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0___boxed(lean_object* v_declName_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0(v_declName_1053_, v___y_1054_, v___y_1055_, v___y_1056_, v___y_1057_);
lean_dec(v___y_1057_);
lean_dec_ref(v___y_1056_);
lean_dec(v___y_1055_);
lean_dec_ref(v___y_1054_);
return v_res_1059_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1(void){
_start:
{
lean_object* v___x_1062_; lean_object* v_dummy_1063_; 
v___x_1062_ = lean_box(0);
v_dummy_1063_ = l_Lean_Expr_sort___override(v___x_1062_);
return v_dummy_1063_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(lean_object* v_e_1070_, uint8_t v_isMatch_1071_, uint8_t v_root_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_){
_start:
{
lean_object* v___x_1078_; 
v___x_1078_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_1070_, v_root_1072_, v_a_1073_, v_a_1074_, v_a_1075_, v_a_1076_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v_a_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1235_; 
v_a_1079_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1235_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1235_ == 0)
{
v___x_1081_ = v___x_1078_;
v_isShared_1082_ = v_isSharedCheck_1235_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_a_1079_);
lean_dec(v___x_1078_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1235_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
lean_object* v___y_1084_; lean_object* v___y_1094_; lean_object* v___y_1095_; lean_object* v___y_1096_; lean_object* v___y_1097_; 
if (v_root_1072_ == 0)
{
lean_object* v___x_1223_; 
lean_inc(v_a_1079_);
v___x_1223_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_toNatLit_x3f(v_a_1079_);
if (lean_obj_tag(v___x_1223_) == 1)
{
lean_object* v_val_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1234_; 
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_val_1224_ = lean_ctor_get(v___x_1223_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v___x_1223_);
if (v_isSharedCheck_1234_ == 0)
{
v___x_1226_ = v___x_1223_;
v_isShared_1227_ = v_isSharedCheck_1234_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_val_1224_);
lean_dec(v___x_1223_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1234_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v___x_1229_; 
if (v_isShared_1227_ == 0)
{
lean_ctor_set_tag(v___x_1226_, 2);
v___x_1229_ = v___x_1226_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1233_; 
v_reuseFailAlloc_1233_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1233_, 0, v_val_1224_);
v___x_1229_ = v_reuseFailAlloc_1233_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1230_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0));
v___x_1231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1229_);
lean_ctor_set(v___x_1231_, 1, v___x_1230_);
v___x_1232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1231_);
return v___x_1232_;
}
}
}
else
{
lean_dec(v___x_1223_);
v___y_1094_ = v_a_1073_;
v___y_1095_ = v_a_1074_;
v___y_1096_ = v_a_1075_;
v___y_1097_ = v_a_1076_;
goto v___jp_1093_;
}
}
else
{
v___y_1094_ = v_a_1073_;
v___y_1095_ = v_a_1074_;
v___y_1096_ = v_a_1075_;
v___y_1097_ = v_a_1076_;
goto v___jp_1093_;
}
v___jp_1083_:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v___x_1085_ = l_Lean_Expr_getAppNumArgs(v_a_1079_);
lean_inc(v___x_1085_);
v___x_1086_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1086_, 0, v___y_1084_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
v___x_1087_ = lean_mk_empty_array_with_capacity(v___x_1085_);
lean_dec(v___x_1085_);
v___x_1088_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1079_, v___x_1087_);
v___x_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1086_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
if (v_isShared_1082_ == 0)
{
lean_ctor_set(v___x_1081_, 0, v___x_1089_);
v___x_1091_ = v___x_1081_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v___x_1089_);
v___x_1091_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
return v___x_1091_;
}
}
v___jp_1093_:
{
lean_object* v___x_1098_; 
v___x_1098_ = l_Lean_Expr_getAppFn(v_a_1079_);
switch(lean_obj_tag(v___x_1098_))
{
case 9:
{
lean_object* v_a_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_a_1099_ = lean_ctor_get(v___x_1098_, 0);
lean_inc_ref(v_a_1099_);
lean_dec_ref_known(v___x_1098_, 1);
v___x_1100_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1100_, 0, v_a_1099_);
v___x_1101_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0));
v___x_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1100_);
lean_ctor_set(v___x_1102_, 1, v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1102_);
return v___x_1103_;
}
case 4:
{
lean_object* v_declName_1104_; lean_object* v___x_1105_; uint8_t v_isDefEqStuckEx_1106_; 
v_declName_1104_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_declName_1104_);
lean_dec_ref_known(v___x_1098_, 2);
v___x_1105_ = l_Lean_Meta_Context_config(v___y_1094_);
v_isDefEqStuckEx_1106_ = lean_ctor_get_uint8(v___x_1105_, 4);
lean_dec_ref(v___x_1105_);
if (v_isDefEqStuckEx_1106_ == 0)
{
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
uint8_t v___x_1107_; 
v___x_1107_ = l_Lean_Expr_hasExprMVar(v_a_1079_);
if (v___x_1107_ == 0)
{
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
lean_object* v___x_1108_; 
lean_inc(v_declName_1104_);
v___x_1108_ = l_Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0(v_declName_1104_, v___y_1094_, v___y_1095_, v___y_1096_, v___y_1097_);
if (lean_obj_tag(v___x_1108_) == 0)
{
lean_object* v_a_1109_; uint8_t v___x_1110_; 
v_a_1109_ = lean_ctor_get(v___x_1108_, 0);
lean_inc(v_a_1109_);
lean_dec_ref_known(v___x_1108_, 1);
v___x_1110_ = lean_unbox(v_a_1109_);
lean_dec(v_a_1109_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; lean_object* v_env_1112_; lean_object* v___x_1113_; 
v___x_1111_ = lean_st_ref_get(v___y_1097_);
v_env_1112_ = lean_ctor_get(v___x_1111_, 0);
lean_inc_ref(v_env_1112_);
lean_dec(v___x_1111_);
v___x_1113_ = l_Lean_Meta_isMatcherAppCore_x3f(v_env_1112_, v_a_1079_);
if (lean_obj_tag(v___x_1113_) == 1)
{
lean_object* v_val_1114_; lean_object* v_numDiscrs_1115_; lean_object* v_nargs_1116_; lean_object* v_dummy_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v_val_1114_ = lean_ctor_get(v___x_1113_, 0);
lean_inc(v_val_1114_);
lean_dec_ref_known(v___x_1113_, 1);
v_numDiscrs_1115_ = lean_ctor_get(v_val_1114_, 1);
lean_inc(v_numDiscrs_1115_);
v_nargs_1116_ = l_Lean_Expr_getAppNumArgs(v_a_1079_);
v_dummy_1117_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1, &l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1_once, _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__1);
lean_inc(v_nargs_1116_);
v___x_1118_ = lean_mk_array(v_nargs_1116_, v_dummy_1117_);
v___x_1119_ = lean_unsigned_to_nat(1u);
v___x_1120_ = lean_nat_sub(v_nargs_1116_, v___x_1119_);
lean_dec(v_nargs_1116_);
lean_inc(v_a_1079_);
v___x_1121_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1079_, v___x_1118_, v___x_1120_);
v___x_1122_ = l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(v_val_1114_);
lean_dec(v_val_1114_);
v___x_1123_ = lean_nat_add(v___x_1122_, v_numDiscrs_1115_);
lean_dec(v_numDiscrs_1115_);
v___x_1124_ = l_Array_toSubarray___redArg(v___x_1121_, v___x_1122_, v___x_1123_);
v___x_1125_ = lean_box(0);
v___x_1126_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg(v___x_1124_, v___x_1125_);
if (lean_obj_tag(v___x_1126_) == 0)
{
lean_dec_ref_known(v___x_1126_, 1);
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
lean_object* v_a_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1134_; 
lean_dec(v_declName_1104_);
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_a_1127_ = lean_ctor_get(v___x_1126_, 0);
v_isSharedCheck_1134_ = !lean_is_exclusive(v___x_1126_);
if (v_isSharedCheck_1134_ == 0)
{
v___x_1129_ = v___x_1126_;
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_a_1127_);
lean_dec(v___x_1126_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1134_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1132_; 
if (v_isShared_1130_ == 0)
{
v___x_1132_ = v___x_1129_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v_a_1127_);
v___x_1132_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
return v___x_1132_;
}
}
}
}
else
{
lean_object* v___x_1135_; lean_object* v_a_1136_; uint8_t v___x_1137_; 
lean_dec(v___x_1113_);
lean_inc(v_declName_1104_);
v___x_1135_ = l_Lean_isRec___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__2___redArg(v_declName_1104_, v___y_1097_);
v_a_1136_ = lean_ctor_get(v___x_1135_, 0);
lean_inc(v_a_1136_);
lean_dec_ref(v___x_1135_);
v___x_1137_ = lean_unbox(v_a_1136_);
lean_dec(v_a_1136_);
if (v___x_1137_ == 0)
{
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
lean_object* v___x_1138_; 
v___x_1138_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1138_) == 0)
{
lean_dec_ref_known(v___x_1138_, 1);
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
lean_object* v_a_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1146_; 
lean_dec(v_declName_1104_);
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_a_1139_ = lean_ctor_get(v___x_1138_, 0);
v_isSharedCheck_1146_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1146_ == 0)
{
v___x_1141_ = v___x_1138_;
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_a_1139_);
lean_dec(v___x_1138_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___x_1144_; 
if (v_isShared_1142_ == 0)
{
v___x_1144_ = v___x_1141_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_a_1139_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
return v___x_1144_;
}
}
}
}
}
}
else
{
lean_object* v___x_1147_; 
v___x_1147_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1147_) == 0)
{
lean_dec_ref_known(v___x_1147_, 1);
v___y_1084_ = v_declName_1104_;
goto v___jp_1083_;
}
else
{
lean_object* v_a_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1155_; 
lean_dec(v_declName_1104_);
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_a_1148_ = lean_ctor_get(v___x_1147_, 0);
v_isSharedCheck_1155_ = !lean_is_exclusive(v___x_1147_);
if (v_isSharedCheck_1155_ == 0)
{
v___x_1150_ = v___x_1147_;
v_isShared_1151_ = v_isSharedCheck_1155_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_a_1148_);
lean_dec(v___x_1147_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1155_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1153_; 
if (v_isShared_1151_ == 0)
{
v___x_1153_ = v___x_1150_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v_a_1148_);
v___x_1153_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
return v___x_1153_;
}
}
}
}
}
else
{
lean_object* v_a_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1163_; 
lean_dec(v_declName_1104_);
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_a_1156_ = lean_ctor_get(v___x_1108_, 0);
v_isSharedCheck_1163_ = !lean_is_exclusive(v___x_1108_);
if (v_isSharedCheck_1163_ == 0)
{
v___x_1158_ = v___x_1108_;
v_isShared_1159_ = v_isSharedCheck_1163_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_a_1156_);
lean_dec(v___x_1108_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1163_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v___x_1161_; 
if (v_isShared_1159_ == 0)
{
v___x_1161_ = v___x_1158_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_a_1156_);
v___x_1161_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
return v___x_1161_;
}
}
}
}
}
}
case 1:
{
lean_object* v_fvarId_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
lean_del_object(v___x_1081_);
v_fvarId_1164_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_fvarId_1164_);
lean_dec_ref_known(v___x_1098_, 1);
v___x_1165_ = l_Lean_Expr_getAppNumArgs(v_a_1079_);
lean_inc(v___x_1165_);
v___x_1166_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1166_, 0, v_fvarId_1164_);
lean_ctor_set(v___x_1166_, 1, v___x_1165_);
v___x_1167_ = lean_mk_empty_array_with_capacity(v___x_1165_);
lean_dec(v___x_1165_);
v___x_1168_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1079_, v___x_1167_);
v___x_1169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1169_, 0, v___x_1166_);
lean_ctor_set(v___x_1169_, 1, v___x_1168_);
v___x_1170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1169_);
return v___x_1170_;
}
case 2:
{
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
if (v_isMatch_1071_ == 0)
{
lean_object* v_mvarId_1171_; lean_object* v___x_1172_; uint8_t v_isDefEqStuckEx_1173_; 
v_mvarId_1171_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_mvarId_1171_);
lean_dec_ref_known(v___x_1098_, 1);
v___x_1172_ = l_Lean_Meta_Context_config(v___y_1094_);
v_isDefEqStuckEx_1173_ = lean_ctor_get_uint8(v___x_1172_, 4);
lean_dec_ref(v___x_1172_);
if (v_isDefEqStuckEx_1173_ == 0)
{
lean_object* v___x_1174_; 
v___x_1174_ = l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(v_mvarId_1171_, v___y_1094_, v___y_1095_, v___y_1096_, v___y_1097_);
if (lean_obj_tag(v___x_1174_) == 0)
{
lean_object* v_a_1175_; lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1188_; 
v_a_1175_ = lean_ctor_get(v___x_1174_, 0);
v_isSharedCheck_1188_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1188_ == 0)
{
v___x_1177_ = v___x_1174_;
v_isShared_1178_ = v_isSharedCheck_1188_;
goto v_resetjp_1176_;
}
else
{
lean_inc(v_a_1175_);
lean_dec(v___x_1174_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1188_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
uint8_t v___x_1179_; 
v___x_1179_ = lean_unbox(v_a_1175_);
lean_dec(v_a_1175_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; lean_object* v___x_1182_; 
v___x_1180_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__2));
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v___x_1180_);
v___x_1182_ = v___x_1177_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1180_);
v___x_1182_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
return v___x_1182_;
}
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1186_; 
v___x_1184_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3));
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v___x_1184_);
v___x_1186_ = v___x_1177_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v___x_1184_);
v___x_1186_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
return v___x_1186_;
}
}
}
}
else
{
lean_object* v_a_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1196_; 
v_a_1189_ = lean_ctor_get(v___x_1174_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v___x_1174_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1191_ = v___x_1174_;
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_a_1189_);
lean_dec(v___x_1174_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1194_; 
if (v_isShared_1192_ == 0)
{
v___x_1194_ = v___x_1191_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1189_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
}
else
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
lean_dec(v_mvarId_1171_);
v___x_1197_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__2));
v___x_1198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1197_);
return v___x_1198_;
}
}
else
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
lean_dec_ref_known(v___x_1098_, 1);
v___x_1199_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3));
v___x_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
return v___x_1200_;
}
}
case 11:
{
lean_object* v_typeName_1201_; lean_object* v_idx_1202_; lean_object* v_struct_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_del_object(v___x_1081_);
v_typeName_1201_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_typeName_1201_);
v_idx_1202_ = lean_ctor_get(v___x_1098_, 1);
lean_inc(v_idx_1202_);
v_struct_1203_ = lean_ctor_get(v___x_1098_, 2);
lean_inc_ref(v_struct_1203_);
lean_dec_ref_known(v___x_1098_, 3);
v___x_1204_ = l_Lean_Expr_getAppNumArgs(v_a_1079_);
lean_inc(v___x_1204_);
v___x_1205_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_1205_, 0, v_typeName_1201_);
lean_ctor_set(v___x_1205_, 1, v_idx_1202_);
lean_ctor_set(v___x_1205_, 2, v___x_1204_);
v___x_1206_ = lean_unsigned_to_nat(1u);
v___x_1207_ = lean_mk_empty_array_with_capacity(v___x_1206_);
v___x_1208_ = lean_array_push(v___x_1207_, v_struct_1203_);
v___x_1209_ = lean_mk_empty_array_with_capacity(v___x_1204_);
lean_dec(v___x_1204_);
v___x_1210_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1079_, v___x_1209_);
v___x_1211_ = l_Array_append___redArg(v___x_1208_, v___x_1210_);
lean_dec_ref(v___x_1210_);
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v___x_1205_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
case 7:
{
lean_object* v_binderType_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v_binderType_1214_ = lean_ctor_get(v___x_1098_, 1);
lean_inc_ref(v_binderType_1214_);
lean_dec_ref_known(v___x_1098_, 3);
v___x_1215_ = lean_box(5);
v___x_1216_ = lean_unsigned_to_nat(1u);
v___x_1217_ = lean_mk_empty_array_with_capacity(v___x_1216_);
v___x_1218_ = lean_array_push(v___x_1217_, v_binderType_1214_);
v___x_1219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1215_);
lean_ctor_set(v___x_1219_, 1, v___x_1218_);
v___x_1220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1220_, 0, v___x_1219_);
return v___x_1220_;
}
default: 
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
lean_dec_ref(v___x_1098_);
lean_del_object(v___x_1081_);
lean_dec(v_a_1079_);
v___x_1221_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__3));
v___x_1222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1221_);
return v___x_1222_;
}
}
}
}
}
else
{
lean_object* v_a_1236_; lean_object* v___x_1238_; uint8_t v_isShared_1239_; uint8_t v_isSharedCheck_1243_; 
v_a_1236_ = lean_ctor_get(v___x_1078_, 0);
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1078_);
if (v_isSharedCheck_1243_ == 0)
{
v___x_1238_ = v___x_1078_;
v_isShared_1239_ = v_isSharedCheck_1243_;
goto v_resetjp_1237_;
}
else
{
lean_inc(v_a_1236_);
lean_dec(v___x_1078_);
v___x_1238_ = lean_box(0);
v_isShared_1239_ = v_isSharedCheck_1243_;
goto v_resetjp_1237_;
}
v_resetjp_1237_:
{
lean_object* v___x_1241_; 
if (v_isShared_1239_ == 0)
{
v___x_1241_ = v___x_1238_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_a_1236_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___boxed(lean_object* v_e_1244_, lean_object* v_isMatch_1245_, lean_object* v_root_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_){
_start:
{
uint8_t v_isMatch_boxed_1252_; uint8_t v_root_boxed_1253_; lean_object* v_res_1254_; 
v_isMatch_boxed_1252_ = lean_unbox(v_isMatch_1245_);
v_root_boxed_1253_ = lean_unbox(v_root_1246_);
v_res_1254_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1244_, v_isMatch_boxed_1252_, v_root_boxed_1253_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_);
lean_dec(v_a_1250_);
lean_dec_ref(v_a_1249_);
lean_dec(v_a_1248_);
lean_dec_ref(v_a_1247_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0(lean_object* v_declName_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1261_; 
v___x_1261_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___redArg(v_declName_1255_, v___y_1259_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0___boxed(lean_object* v_declName_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v_res_1268_; 
v_res_1268_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__0_spec__0(v_declName_1262_, v___y_1263_, v___y_1264_, v___y_1265_, v___y_1266_);
lean_dec(v___y_1266_);
lean_dec_ref(v___y_1265_);
lean_dec(v___y_1264_);
lean_dec_ref(v___y_1263_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1(lean_object* v_inst_1269_, lean_object* v_R_1270_, lean_object* v_a_1271_, lean_object* v_b_1272_, lean_object* v_c_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___redArg(v_a_1271_, v_b_1272_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1___boxed(lean_object* v_inst_1280_, lean_object* v_R_1281_, lean_object* v_a_1282_, lean_object* v_b_1283_, lean_object* v_c_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs_spec__1(v_inst_1280_, v_R_1281_, v_a_1282_, v_b_1283_, v_c_1284_, v___y_1285_, v___y_1286_, v___y_1287_, v___y_1288_);
lean_dec(v___y_1288_);
lean_dec_ref(v___y_1287_);
lean_dec(v___y_1286_);
lean_dec_ref(v___y_1285_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgs(lean_object* v_e_1291_, uint8_t v_root_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_, lean_object* v_a_1295_, lean_object* v_a_1296_){
_start:
{
uint8_t v___x_1298_; lean_object* v___x_1299_; 
v___x_1298_ = 1;
v___x_1299_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1291_, v___x_1298_, v_root_1292_, v_a_1293_, v_a_1294_, v_a_1295_, v_a_1296_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgs___boxed(lean_object* v_e_1300_, lean_object* v_root_1301_, lean_object* v_a_1302_, lean_object* v_a_1303_, lean_object* v_a_1304_, lean_object* v_a_1305_, lean_object* v_a_1306_){
_start:
{
uint8_t v_root_boxed_1307_; lean_object* v_res_1308_; 
v_root_boxed_1307_ = lean_unbox(v_root_1301_);
v_res_1308_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgs(v_e_1300_, v_root_boxed_1307_, v_a_1302_, v_a_1303_, v_a_1304_, v_a_1305_);
lean_dec(v_a_1305_);
lean_dec_ref(v_a_1304_);
lean_dec(v_a_1303_);
lean_dec_ref(v_a_1302_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted(lean_object* v_e_1309_, lean_object* v_a_1310_, lean_object* v_a_1311_, lean_object* v_a_1312_, lean_object* v_a_1313_){
_start:
{
uint8_t v___x_1315_; uint8_t v___x_1316_; lean_object* v___x_1317_; 
v___x_1315_ = 1;
v___x_1316_ = 0;
lean_inc_ref(v_e_1309_);
v___x_1317_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1309_, v___x_1315_, v___x_1316_, v_a_1310_, v_a_1311_, v_a_1312_, v_a_1313_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1330_; 
v_a_1318_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1320_ = v___x_1317_;
v_isShared_1321_ = v_isSharedCheck_1330_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1317_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1330_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v_fst_1322_; lean_object* v_snd_1323_; uint64_t v___x_1324_; uint8_t v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1328_; 
v_fst_1322_ = lean_ctor_get(v_a_1318_, 0);
v_snd_1323_ = lean_ctor_get(v_a_1318_, 1);
lean_inc(v_snd_1323_);
v___x_1324_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_fst_1322_);
v___x_1325_ = 0;
v___x_1326_ = l_Lean_noteTreeKey___redArg(v_e_1309_, v___x_1324_, v_snd_1323_, v___x_1325_, v_a_1318_);
lean_dec(v_snd_1323_);
lean_dec_ref(v_e_1309_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 0, v___x_1326_);
v___x_1328_ = v___x_1320_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v___x_1326_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
else
{
lean_dec_ref(v_e_1309_);
return v___x_1317_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted___boxed(lean_object* v_e_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_){
_start:
{
lean_object* v_res_1337_; 
v_res_1337_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted(v_e_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_);
lean_dec(v_a_1335_);
lean_dec_ref(v_a_1334_);
lean_dec(v_a_1333_);
lean_dec_ref(v_a_1332_);
return v_res_1337_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted(lean_object* v_e_1338_, uint64_t v_tree_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_){
_start:
{
uint8_t v___x_1345_; lean_object* v___x_1346_; 
v___x_1345_ = 1;
lean_inc_ref(v_e_1338_);
v___x_1346_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1338_, v___x_1345_, v___x_1345_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v_a_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1359_; 
v_a_1347_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1349_ = v___x_1346_;
v_isShared_1350_ = v_isSharedCheck_1359_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_a_1347_);
lean_dec(v___x_1346_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1359_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v_fst_1351_; lean_object* v_snd_1352_; uint64_t v___x_1353_; uint8_t v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1357_; 
v_fst_1351_ = lean_ctor_get(v_a_1347_, 0);
v_snd_1352_ = lean_ctor_get(v_a_1347_, 1);
lean_inc(v_snd_1352_);
v___x_1353_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_fst_1351_);
v___x_1354_ = 0;
v___x_1355_ = l_Lean_noteTreeRoot___redArg(v_e_1338_, v___x_1353_, v_snd_1352_, v_tree_1339_, v___x_1354_, v_a_1347_);
lean_dec(v_snd_1352_);
lean_dec_ref(v_e_1338_);
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1355_);
v___x_1357_ = v___x_1349_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
else
{
lean_dec_ref(v_e_1338_);
return v___x_1346_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted___boxed(lean_object* v_e_1360_, lean_object* v_tree_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_, lean_object* v_a_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_){
_start:
{
uint64_t v_tree_boxed_1367_; lean_object* v_res_1368_; 
v_tree_boxed_1367_ = lean_unbox_uint64(v_tree_1361_);
lean_dec_ref(v_tree_1361_);
v_res_1368_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted(v_e_1360_, v_tree_boxed_1367_, v_a_1362_, v_a_1363_, v_a_1364_, v_a_1365_);
lean_dec(v_a_1365_);
lean_dec_ref(v_a_1364_);
lean_dec(v_a_1363_);
lean_dec_ref(v_a_1362_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgs(lean_object* v_e_1369_, uint8_t v_root_1370_, lean_object* v_a_1371_, lean_object* v_a_1372_, lean_object* v_a_1373_, lean_object* v_a_1374_){
_start:
{
uint8_t v___x_1376_; lean_object* v___x_1377_; 
v___x_1376_ = 0;
v___x_1377_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1369_, v___x_1376_, v_root_1370_, v_a_1371_, v_a_1372_, v_a_1373_, v_a_1374_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgs___boxed(lean_object* v_e_1378_, lean_object* v_root_1379_, lean_object* v_a_1380_, lean_object* v_a_1381_, lean_object* v_a_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_){
_start:
{
uint8_t v_root_boxed_1385_; lean_object* v_res_1386_; 
v_root_boxed_1385_ = lean_unbox(v_root_1379_);
v_res_1386_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgs(v_e_1378_, v_root_boxed_1385_, v_a_1380_, v_a_1381_, v_a_1382_, v_a_1383_);
lean_dec(v_a_1383_);
lean_dec_ref(v_a_1382_);
lean_dec(v_a_1381_);
lean_dec_ref(v_a_1380_);
return v_res_1386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted(lean_object* v_e_1387_, lean_object* v_a_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_, lean_object* v_a_1391_){
_start:
{
uint8_t v___x_1393_; lean_object* v___x_1394_; 
v___x_1393_ = 0;
lean_inc_ref(v_e_1387_);
v___x_1394_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1387_, v___x_1393_, v___x_1393_, v_a_1388_, v_a_1389_, v_a_1390_, v_a_1391_);
if (lean_obj_tag(v___x_1394_) == 0)
{
lean_object* v_a_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1407_; 
v_a_1395_ = lean_ctor_get(v___x_1394_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1394_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1397_ = v___x_1394_;
v_isShared_1398_ = v_isSharedCheck_1407_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_a_1395_);
lean_dec(v___x_1394_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1407_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v_fst_1399_; lean_object* v_snd_1400_; uint64_t v___x_1401_; uint8_t v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1405_; 
v_fst_1399_ = lean_ctor_get(v_a_1395_, 0);
v_snd_1400_ = lean_ctor_get(v_a_1395_, 1);
lean_inc(v_snd_1400_);
v___x_1401_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_fst_1399_);
v___x_1402_ = 2;
v___x_1403_ = l_Lean_noteTreeKey___redArg(v_e_1387_, v___x_1401_, v_snd_1400_, v___x_1402_, v_a_1395_);
lean_dec(v_snd_1400_);
lean_dec_ref(v_e_1387_);
if (v_isShared_1398_ == 0)
{
lean_ctor_set(v___x_1397_, 0, v___x_1403_);
v___x_1405_ = v___x_1397_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v___x_1403_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
else
{
lean_dec_ref(v_e_1387_);
return v___x_1394_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted___boxed(lean_object* v_e_1408_, lean_object* v_a_1409_, lean_object* v_a_1410_, lean_object* v_a_1411_, lean_object* v_a_1412_, lean_object* v_a_1413_){
_start:
{
lean_object* v_res_1414_; 
v_res_1414_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted(v_e_1408_, v_a_1409_, v_a_1410_, v_a_1411_, v_a_1412_);
lean_dec(v_a_1412_);
lean_dec_ref(v_a_1411_);
lean_dec(v_a_1410_);
lean_dec_ref(v_a_1409_);
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted(lean_object* v_e_1415_, uint64_t v_tree_1416_, lean_object* v_a_1417_, lean_object* v_a_1418_, lean_object* v_a_1419_, lean_object* v_a_1420_){
_start:
{
uint8_t v___x_1422_; uint8_t v___x_1423_; lean_object* v___x_1424_; 
v___x_1422_ = 0;
v___x_1423_ = 1;
lean_inc_ref(v_e_1415_);
v___x_1424_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs(v_e_1415_, v___x_1422_, v___x_1423_, v_a_1417_, v_a_1418_, v_a_1419_, v_a_1420_);
if (lean_obj_tag(v___x_1424_) == 0)
{
lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1437_; 
v_a_1425_ = lean_ctor_get(v___x_1424_, 0);
v_isSharedCheck_1437_ = !lean_is_exclusive(v___x_1424_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1427_ = v___x_1424_;
v_isShared_1428_ = v_isSharedCheck_1437_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_dec(v___x_1424_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1437_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v_fst_1429_; lean_object* v_snd_1430_; uint64_t v___x_1431_; uint8_t v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1435_; 
v_fst_1429_ = lean_ctor_get(v_a_1425_, 0);
v_snd_1430_ = lean_ctor_get(v_a_1425_, 1);
lean_inc(v_snd_1430_);
v___x_1431_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_fst_1429_);
v___x_1432_ = 2;
v___x_1433_ = l_Lean_noteTreeRoot___redArg(v_e_1415_, v___x_1431_, v_snd_1430_, v_tree_1416_, v___x_1432_, v_a_1425_);
lean_dec(v_snd_1430_);
lean_dec_ref(v_e_1415_);
if (v_isShared_1428_ == 0)
{
lean_ctor_set(v___x_1427_, 0, v___x_1433_);
v___x_1435_ = v___x_1427_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
else
{
lean_dec_ref(v_e_1415_);
return v___x_1424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted___boxed(lean_object* v_e_1438_, lean_object* v_tree_1439_, lean_object* v_a_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_, lean_object* v_a_1443_, lean_object* v_a_1444_){
_start:
{
uint64_t v_tree_boxed_1445_; lean_object* v_res_1446_; 
v_tree_boxed_1445_ = lean_unbox_uint64(v_tree_1439_);
lean_dec_ref(v_tree_1439_);
v_res_1446_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted(v_e_1438_, v_tree_boxed_1445_, v_a_1440_, v_a_1441_, v_a_1442_, v_a_1443_);
lean_dec(v_a_1443_);
lean_dec_ref(v_a_1442_);
lean_dec(v_a_1441_);
lean_dec_ref(v_a_1440_);
return v_res_1446_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1447_, lean_object* v_vals_1448_, lean_object* v_i_1449_, lean_object* v_k_1450_){
_start:
{
lean_object* v___x_1451_; uint8_t v___x_1452_; 
v___x_1451_ = lean_array_get_size(v_keys_1447_);
v___x_1452_ = lean_nat_dec_lt(v_i_1449_, v___x_1451_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; 
lean_dec(v_i_1449_);
v___x_1453_ = lean_box(0);
return v___x_1453_;
}
else
{
lean_object* v_k_x27_1454_; uint8_t v___x_1455_; 
v_k_x27_1454_ = lean_array_fget_borrowed(v_keys_1447_, v_i_1449_);
v___x_1455_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_k_1450_, v_k_x27_1454_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; lean_object* v___x_1457_; 
v___x_1456_ = lean_unsigned_to_nat(1u);
v___x_1457_ = lean_nat_add(v_i_1449_, v___x_1456_);
lean_dec(v_i_1449_);
v_i_1449_ = v___x_1457_;
goto _start;
}
else
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1459_ = lean_array_fget_borrowed(v_vals_1448_, v_i_1449_);
lean_dec(v_i_1449_);
lean_inc(v___x_1459_);
v___x_1460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1460_, 0, v___x_1459_);
return v___x_1460_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1461_, lean_object* v_vals_1462_, lean_object* v_i_1463_, lean_object* v_k_1464_){
_start:
{
lean_object* v_res_1465_; 
v_res_1465_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg(v_keys_1461_, v_vals_1462_, v_i_1463_, v_k_1464_);
lean_dec(v_k_1464_);
lean_dec_ref(v_vals_1462_);
lean_dec_ref(v_keys_1461_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg(lean_object* v_x_1466_, size_t v_x_1467_, lean_object* v_x_1468_){
_start:
{
if (lean_obj_tag(v_x_1466_) == 0)
{
lean_object* v_es_1469_; lean_object* v___x_1470_; size_t v___x_1471_; size_t v___x_1472_; lean_object* v_j_1473_; lean_object* v___x_1474_; 
v_es_1469_ = lean_ctor_get(v_x_1466_, 0);
v___x_1470_ = lean_box(2);
v___x_1471_ = ((size_t)31ULL);
v___x_1472_ = lean_usize_land(v_x_1467_, v___x_1471_);
v_j_1473_ = lean_usize_to_nat(v___x_1472_);
v___x_1474_ = lean_array_get_borrowed(v___x_1470_, v_es_1469_, v_j_1473_);
lean_dec(v_j_1473_);
switch(lean_obj_tag(v___x_1474_))
{
case 0:
{
lean_object* v_key_1475_; lean_object* v_val_1476_; uint8_t v___x_1477_; 
v_key_1475_ = lean_ctor_get(v___x_1474_, 0);
v_val_1476_ = lean_ctor_get(v___x_1474_, 1);
v___x_1477_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_x_1468_, v_key_1475_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; 
v___x_1478_ = lean_box(0);
return v___x_1478_;
}
else
{
lean_object* v___x_1479_; 
lean_inc(v_val_1476_);
v___x_1479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1479_, 0, v_val_1476_);
return v___x_1479_;
}
}
case 1:
{
lean_object* v_node_1480_; size_t v___x_1481_; size_t v___x_1482_; 
v_node_1480_ = lean_ctor_get(v___x_1474_, 0);
v___x_1481_ = ((size_t)5ULL);
v___x_1482_ = lean_usize_shift_right(v_x_1467_, v___x_1481_);
v_x_1466_ = v_node_1480_;
v_x_1467_ = v___x_1482_;
goto _start;
}
default: 
{
lean_object* v___x_1484_; 
v___x_1484_ = lean_box(0);
return v___x_1484_;
}
}
}
else
{
lean_object* v_ks_1485_; lean_object* v_vs_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; 
v_ks_1485_ = lean_ctor_get(v_x_1466_, 0);
v_vs_1486_ = lean_ctor_get(v_x_1466_, 1);
v___x_1487_ = lean_unsigned_to_nat(0u);
v___x_1488_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg(v_ks_1485_, v_vs_1486_, v___x_1487_, v_x_1468_);
return v___x_1488_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg___boxed(lean_object* v_x_1489_, lean_object* v_x_1490_, lean_object* v_x_1491_){
_start:
{
size_t v_x_209__boxed_1492_; lean_object* v_res_1493_; 
v_x_209__boxed_1492_ = lean_unbox_usize(v_x_1490_);
lean_dec(v_x_1490_);
v_res_1493_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg(v_x_1489_, v_x_209__boxed_1492_, v_x_1491_);
lean_dec(v_x_1491_);
lean_dec_ref(v_x_1489_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(lean_object* v_x_1494_, lean_object* v_x_1495_){
_start:
{
uint64_t v___x_1496_; size_t v___x_1497_; lean_object* v___x_1498_; 
v___x_1496_ = l_Lean_Meta_DiscrTree_Key_hash(v_x_1495_);
v___x_1497_ = lean_uint64_to_usize(v___x_1496_);
v___x_1498_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg(v_x_1494_, v___x_1497_, v_x_1495_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg___boxed(lean_object* v_x_1499_, lean_object* v_x_1500_){
_start:
{
lean_object* v_res_1501_; 
v_res_1501_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_x_1499_, v_x_1500_);
lean_dec(v_x_1500_);
lean_dec_ref(v_x_1499_);
return v_res_1501_;
}
}
static lean_object* _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1(void){
_start:
{
lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v_result_1506_; lean_object* v___x_1507_; 
v___x_1504_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0));
v___x_1505_ = lean_unsigned_to_nat(8u);
v_result_1506_ = lean_mk_empty_array_with_capacity(v___x_1505_);
v___x_1507_ = l_Array_append___redArg(v_result_1506_, v___x_1504_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(lean_object* v_d_1508_){
_start:
{
lean_object* v___x_1509_; lean_object* v_result_1510_; lean_object* v_val_1512_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1509_ = lean_unsigned_to_nat(8u);
v_result_1510_ = lean_mk_empty_array_with_capacity(v___x_1509_);
v___x_1516_ = lean_box(0);
v___x_1517_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_d_1508_, v___x_1516_);
if (lean_obj_tag(v___x_1517_) == 0)
{
return v_result_1510_;
}
else
{
lean_object* v_val_1518_; 
v_val_1518_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_val_1518_);
lean_dec_ref_known(v___x_1517_, 1);
switch(lean_obj_tag(v_val_1518_))
{
case 2:
{
lean_object* v___x_1519_; 
v___x_1519_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_val_1518_);
v_val_1512_ = v___x_1519_;
goto v___jp_1511_;
}
case 3:
{
lean_object* v___x_1520_; 
v___x_1520_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_val_1518_);
v_val_1512_ = v___x_1520_;
goto v___jp_1511_;
}
default: 
{
v_val_1512_ = v_val_1518_;
goto v___jp_1511_;
}
}
}
v___jp_1511_:
{
if (lean_obj_tag(v_val_1512_) == 0)
{
lean_object* v___x_1513_; 
lean_dec_ref_known(v_val_1512_, 2);
lean_dec_ref(v_result_1510_);
v___x_1513_ = lean_obj_once(&l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1, &l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1_once, _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__1);
return v___x_1513_;
}
else
{
lean_object* v_vs_1514_; lean_object* v___x_1515_; 
v_vs_1514_ = lean_ctor_get(v_val_1512_, 0);
lean_inc_ref(v_vs_1514_);
lean_dec_ref_known(v_val_1512_, 2);
v___x_1515_ = l_Array_append___redArg(v_result_1510_, v_vs_1514_);
lean_dec_ref(v_vs_1514_);
return v___x_1515_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___boxed(lean_object* v_d_1521_){
_start:
{
lean_object* v_res_1522_; 
v_res_1522_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(v_d_1521_);
lean_dec_ref(v_d_1521_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult(lean_object* v_00_u03b1_1523_, lean_object* v_d_1524_){
_start:
{
lean_object* v___x_1525_; 
v___x_1525_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(v_d_1524_);
return v___x_1525_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___boxed(lean_object* v_00_u03b1_1526_, lean_object* v_d_1527_){
_start:
{
lean_object* v_res_1528_; 
v_res_1528_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult(v_00_u03b1_1526_, v_d_1527_);
lean_dec_ref(v_d_1527_);
return v_res_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0(lean_object* v_00_u03b2_1529_, lean_object* v_x_1530_, lean_object* v_x_1531_){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_x_1530_, v_x_1531_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___boxed(lean_object* v_00_u03b2_1533_, lean_object* v_x_1534_, lean_object* v_x_1535_){
_start:
{
lean_object* v_res_1536_; 
v_res_1536_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0(v_00_u03b2_1533_, v_x_1534_, v_x_1535_);
lean_dec(v_x_1535_);
lean_dec_ref(v_x_1534_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0(lean_object* v_00_u03b2_1537_, lean_object* v_x_1538_, size_t v_x_1539_, lean_object* v_x_1540_){
_start:
{
lean_object* v___x_1541_; 
v___x_1541_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___redArg(v_x_1538_, v_x_1539_, v_x_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1542_, lean_object* v_x_1543_, lean_object* v_x_1544_, lean_object* v_x_1545_){
_start:
{
size_t v_x_322__boxed_1546_; lean_object* v_res_1547_; 
v_x_322__boxed_1546_ = lean_unbox_usize(v_x_1544_);
lean_dec(v_x_1544_);
v_res_1547_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0(v_00_u03b2_1542_, v_x_1543_, v_x_322__boxed_1546_, v_x_1545_);
lean_dec(v_x_1545_);
lean_dec_ref(v_x_1543_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1548_, lean_object* v_keys_1549_, lean_object* v_vals_1550_, lean_object* v_heq_1551_, lean_object* v_i_1552_, lean_object* v_k_1553_){
_start:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___redArg(v_keys_1549_, v_vals_1550_, v_i_1552_, v_k_1553_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1555_, lean_object* v_keys_1556_, lean_object* v_vals_1557_, lean_object* v_heq_1558_, lean_object* v_i_1559_, lean_object* v_k_1560_){
_start:
{
lean_object* v_res_1561_; 
v_res_1561_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0_spec__0_spec__1(v_00_u03b2_1555_, v_keys_1556_, v_vals_1557_, v_heq_1558_, v_i_1559_, v_k_1560_);
lean_dec(v_k_1560_);
lean_dec_ref(v_vals_1557_);
lean_dec_ref(v_keys_1556_);
return v_res_1561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted(lean_object* v_todo_1562_, lean_object* v_ks_1563_, lean_object* v_i_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_, lean_object* v_a_1567_, lean_object* v_a_1568_){
_start:
{
lean_object* v___x_1570_; uint8_t v___x_1571_; 
v___x_1570_ = lean_array_get_size(v_ks_1563_);
v___x_1571_ = lean_nat_dec_lt(v_i_1564_, v___x_1570_);
if (v___x_1571_ == 0)
{
lean_object* v___x_1572_; lean_object* v___x_1573_; uint8_t v___x_1574_; 
lean_dec(v_i_1564_);
v___x_1572_ = lean_array_get_size(v_todo_1562_);
v___x_1573_ = lean_unsigned_to_nat(0u);
v___x_1574_ = lean_nat_dec_eq(v___x_1572_, v___x_1573_);
if (v___x_1574_ == 0)
{
uint8_t v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1575_ = 0;
v___x_1576_ = lean_box(v___x_1574_);
v___x_1577_ = l_Lean_noteTreeSkip___redArg(v_todo_1562_, v___x_1575_, v___x_1576_);
lean_dec_ref(v_todo_1562_);
v___x_1578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1578_, 0, v___x_1577_);
return v___x_1578_;
}
else
{
lean_object* v___x_1579_; lean_object* v___x_1580_; 
lean_dec_ref(v_todo_1562_);
v___x_1579_ = lean_box(v___x_1574_);
v___x_1580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
return v___x_1580_;
}
}
else
{
lean_object* v___x_1581_; lean_object* v___x_1582_; uint8_t v___x_1583_; 
v___x_1581_ = lean_array_get_size(v_todo_1562_);
v___x_1582_ = lean_unsigned_to_nat(0u);
v___x_1583_ = lean_nat_dec_eq(v___x_1581_, v___x_1582_);
if (v___x_1583_ == 0)
{
lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v_e_1587_; lean_object* v_todo_1588_; lean_object* v___x_1589_; 
v___x_1584_ = l_Lean_instInhabitedExpr;
v___x_1585_ = lean_unsigned_to_nat(1u);
v___x_1586_ = lean_nat_sub(v___x_1581_, v___x_1585_);
v_e_1587_ = lean_array_get(v___x_1584_, v_todo_1562_, v___x_1586_);
lean_dec(v___x_1586_);
v_todo_1588_ = lean_array_pop(v_todo_1562_);
v___x_1589_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted(v_e_1587_, v_a_1565_, v_a_1566_, v_a_1567_, v_a_1568_);
if (lean_obj_tag(v___x_1589_) == 0)
{
lean_object* v_a_1590_; lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1614_; 
v_a_1590_ = lean_ctor_get(v___x_1589_, 0);
v_isSharedCheck_1614_ = !lean_is_exclusive(v___x_1589_);
if (v_isSharedCheck_1614_ == 0)
{
v___x_1592_ = v___x_1589_;
v_isShared_1593_ = v_isSharedCheck_1614_;
goto v_resetjp_1591_;
}
else
{
lean_inc(v_a_1590_);
lean_dec(v___x_1589_);
v___x_1592_ = lean_box(0);
v_isShared_1593_ = v_isSharedCheck_1614_;
goto v_resetjp_1591_;
}
v_resetjp_1591_:
{
lean_object* v_fst_1594_; lean_object* v_snd_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; uint8_t v___x_1598_; 
v_fst_1594_ = lean_ctor_get(v_a_1590_, 0);
lean_inc(v_fst_1594_);
v_snd_1595_ = lean_ctor_get(v_a_1590_, 1);
lean_inc(v_snd_1595_);
lean_dec(v_a_1590_);
v___x_1596_ = lean_array_fget_borrowed(v_ks_1563_, v_i_1564_);
v___x_1597_ = lean_box(0);
v___x_1598_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1596_, v___x_1597_);
if (v___x_1598_ == 0)
{
uint8_t v___x_1599_; 
v___x_1599_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v___x_1596_, v_fst_1594_);
lean_dec(v_fst_1594_);
if (v___x_1599_ == 0)
{
uint8_t v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1605_; 
lean_dec(v_i_1564_);
v___x_1600_ = 0;
v___x_1601_ = lean_box(v___x_1599_);
v___x_1602_ = l_Lean_noteTreeSkip___redArg(v_snd_1595_, v___x_1600_, v___x_1601_);
lean_dec(v_snd_1595_);
v___x_1603_ = l_Lean_noteTreeSkip___redArg(v_todo_1588_, v___x_1600_, v___x_1602_);
lean_dec_ref(v_todo_1588_);
if (v_isShared_1593_ == 0)
{
lean_ctor_set(v___x_1592_, 0, v___x_1603_);
v___x_1605_ = v___x_1592_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v___x_1603_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
else
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
lean_del_object(v___x_1592_);
v___x_1607_ = l_Array_append___redArg(v_todo_1588_, v_snd_1595_);
lean_dec(v_snd_1595_);
v___x_1608_ = lean_nat_add(v_i_1564_, v___x_1585_);
lean_dec(v_i_1564_);
v_todo_1562_ = v___x_1607_;
v_i_1564_ = v___x_1608_;
goto _start;
}
}
else
{
uint8_t v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
lean_dec(v_fst_1594_);
lean_del_object(v___x_1592_);
v___x_1610_ = 0;
v___x_1611_ = l_Lean_noteTreeSkip___redArg(v_snd_1595_, v___x_1610_, v_todo_1588_);
lean_dec(v_snd_1595_);
v___x_1612_ = lean_nat_add(v_i_1564_, v___x_1585_);
lean_dec(v_i_1564_);
v_todo_1562_ = v___x_1611_;
v_i_1564_ = v___x_1612_;
goto _start;
}
}
}
else
{
lean_object* v_a_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1622_; 
lean_dec_ref(v_todo_1588_);
lean_dec(v_i_1564_);
v_a_1615_ = lean_ctor_get(v___x_1589_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1589_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1617_ = v___x_1589_;
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_a_1615_);
lean_dec(v___x_1589_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1622_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v___x_1620_; 
if (v_isShared_1618_ == 0)
{
v___x_1620_ = v___x_1617_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_a_1615_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
else
{
uint8_t v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; 
lean_dec(v_i_1564_);
lean_dec_ref(v_todo_1562_);
v___x_1623_ = 0;
v___x_1624_ = lean_box(v___x_1623_);
v___x_1625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1625_, 0, v___x_1624_);
return v___x_1625_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted___boxed(lean_object* v_todo_1626_, lean_object* v_ks_1627_, lean_object* v_i_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_, lean_object* v_a_1631_, lean_object* v_a_1632_, lean_object* v_a_1633_){
_start:
{
lean_object* v_res_1634_; 
v_res_1634_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted(v_todo_1626_, v_ks_1627_, v_i_1628_, v_a_1629_, v_a_1630_, v_a_1631_, v_a_1632_);
lean_dec(v_a_1632_);
lean_dec_ref(v_a_1631_);
lean_dec(v_a_1630_);
lean_dec_ref(v_a_1629_);
lean_dec_ref(v_ks_1627_);
return v_res_1634_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0(lean_object* v_a_1635_, lean_object* v_b_1636_){
_start:
{
lean_object* v_fst_1637_; lean_object* v_fst_1638_; uint8_t v___x_1639_; 
v_fst_1637_ = lean_ctor_get(v_a_1635_, 0);
v_fst_1638_ = lean_ctor_get(v_b_1636_, 0);
v___x_1639_ = l_Lean_Meta_DiscrTree_Key_lt(v_fst_1637_, v_fst_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0___boxed(lean_object* v_a_1640_, lean_object* v_b_1641_){
_start:
{
uint8_t v_res_1642_; lean_object* v_r_1643_; 
v_res_1642_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0(v_a_1640_, v_b_1641_);
lean_dec_ref(v_b_1641_);
lean_dec_ref(v_a_1640_);
v_r_1643_ = lean_box(v_res_1642_);
return v_r_1643_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(lean_object* v_as_1644_, lean_object* v_k_1645_, lean_object* v_x_1646_, lean_object* v_x_1647_){
_start:
{
lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v_m_1650_; lean_object* v_a_1651_; uint8_t v___x_1652_; 
v___x_1648_ = lean_nat_add(v_x_1646_, v_x_1647_);
v___x_1649_ = lean_unsigned_to_nat(1u);
v_m_1650_ = lean_nat_shiftr(v___x_1648_, v___x_1649_);
lean_dec(v___x_1648_);
v_a_1651_ = lean_array_fget_borrowed(v_as_1644_, v_m_1650_);
v___x_1652_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0(v_a_1651_, v_k_1645_);
if (v___x_1652_ == 0)
{
uint8_t v___x_1653_; 
lean_dec(v_x_1647_);
v___x_1653_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___lam__0(v_k_1645_, v_a_1651_);
if (v___x_1653_ == 0)
{
lean_object* v___x_1654_; 
lean_dec(v_m_1650_);
lean_dec(v_x_1646_);
lean_inc(v_a_1651_);
v___x_1654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1654_, 0, v_a_1651_);
return v___x_1654_;
}
else
{
lean_object* v___x_1655_; uint8_t v___x_1656_; 
v___x_1655_ = lean_unsigned_to_nat(0u);
v___x_1656_ = lean_nat_dec_eq(v_m_1650_, v___x_1655_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; uint8_t v___x_1658_; 
v___x_1657_ = lean_nat_sub(v_m_1650_, v___x_1649_);
lean_dec(v_m_1650_);
v___x_1658_ = lean_nat_dec_lt(v___x_1657_, v_x_1646_);
if (v___x_1658_ == 0)
{
v_x_1647_ = v___x_1657_;
goto _start;
}
else
{
lean_object* v___x_1660_; 
lean_dec(v___x_1657_);
lean_dec(v_x_1646_);
v___x_1660_ = lean_box(0);
return v___x_1660_;
}
}
else
{
lean_object* v___x_1661_; 
lean_dec(v_m_1650_);
lean_dec(v_x_1646_);
v___x_1661_ = lean_box(0);
return v___x_1661_;
}
}
}
else
{
lean_object* v___x_1662_; uint8_t v___x_1663_; 
lean_dec(v_x_1646_);
v___x_1662_ = lean_nat_add(v_m_1650_, v___x_1649_);
lean_dec(v_m_1650_);
v___x_1663_ = lean_nat_dec_le(v___x_1662_, v_x_1647_);
if (v___x_1663_ == 0)
{
lean_object* v___x_1664_; 
lean_dec(v___x_1662_);
lean_dec(v_x_1647_);
v___x_1664_ = lean_box(0);
return v___x_1664_;
}
else
{
v_x_1646_ = v___x_1662_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg___boxed(lean_object* v_as_1666_, lean_object* v_k_1667_, lean_object* v_x_1668_, lean_object* v_x_1669_){
_start:
{
lean_object* v_res_1670_; 
v_res_1670_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(v_as_1666_, v_k_1667_, v_x_1668_, v_x_1669_);
lean_dec_ref(v_k_1667_);
lean_dec_ref(v_as_1666_);
return v_res_1670_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(lean_object* v_todo_1673_, lean_object* v_c_1674_, lean_object* v_result_1675_, lean_object* v_a_1676_, lean_object* v_a_1677_, lean_object* v_a_1678_, lean_object* v_a_1679_){
_start:
{
lean_object* v___y_1682_; lean_object* v___y_1683_; lean_object* v___y_1684_; lean_object* v_result_1685_; lean_object* v___y_1686_; lean_object* v___y_1687_; lean_object* v___y_1688_; lean_object* v___y_1689_; lean_object* v___y_1693_; lean_object* v___y_1694_; lean_object* v___y_1695_; lean_object* v_val_1696_; lean_object* v___y_1701_; lean_object* v___y_1702_; lean_object* v___y_1703_; lean_object* v___y_1711_; lean_object* v___y_1712_; lean_object* v___y_1713_; lean_object* v___y_1714_; lean_object* v___y_1715_; lean_object* v_val_1716_; lean_object* v___y_1739_; lean_object* v___y_1740_; lean_object* v___y_1741_; lean_object* v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1752_; lean_object* v___y_1753_; lean_object* v___y_1754_; lean_object* v___y_1755_; lean_object* v_val_1756_; lean_object* v___y_1776_; lean_object* v_val_1780_; 
if (lean_obj_tag(v_c_1674_) == 3)
{
lean_object* v_keys_1783_; lean_object* v_i_1784_; lean_object* v_v_1785_; lean_object* v___x_1786_; 
v_keys_1783_ = lean_ctor_get(v_c_1674_, 0);
lean_inc_ref(v_keys_1783_);
v_i_1784_ = lean_ctor_get(v_c_1674_, 1);
lean_inc(v_i_1784_);
v_v_1785_ = lean_ctor_get(v_c_1674_, 2);
lean_inc(v_v_1785_);
lean_dec_ref_known(v_c_1674_, 3);
v___x_1786_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_matchesSuffixNoted(v_todo_1673_, v_keys_1783_, v_i_1784_, v_a_1676_, v_a_1677_, v_a_1678_, v_a_1679_);
lean_dec_ref(v_keys_1783_);
if (lean_obj_tag(v___x_1786_) == 0)
{
lean_object* v_a_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1799_; 
v_a_1787_ = lean_ctor_get(v___x_1786_, 0);
v_isSharedCheck_1799_ = !lean_is_exclusive(v___x_1786_);
if (v_isSharedCheck_1799_ == 0)
{
v___x_1789_ = v___x_1786_;
v_isShared_1790_ = v_isSharedCheck_1799_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_a_1787_);
lean_dec(v___x_1786_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1799_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
uint8_t v___x_1791_; 
v___x_1791_ = lean_unbox(v_a_1787_);
lean_dec(v_a_1787_);
if (v___x_1791_ == 0)
{
lean_object* v___x_1793_; 
lean_dec(v_v_1785_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 0, v_result_1675_);
v___x_1793_ = v___x_1789_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v_result_1675_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
else
{
lean_object* v___x_1795_; lean_object* v___x_1797_; 
v___x_1795_ = lean_array_push(v_result_1675_, v_v_1785_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 0, v___x_1795_);
v___x_1797_ = v___x_1789_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v___x_1795_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
}
else
{
lean_object* v_a_1800_; lean_object* v___x_1802_; uint8_t v_isShared_1803_; uint8_t v_isSharedCheck_1807_; 
lean_dec(v_v_1785_);
lean_dec_ref(v_result_1675_);
v_a_1800_ = lean_ctor_get(v___x_1786_, 0);
v_isSharedCheck_1807_ = !lean_is_exclusive(v___x_1786_);
if (v_isSharedCheck_1807_ == 0)
{
v___x_1802_ = v___x_1786_;
v_isShared_1803_ = v_isSharedCheck_1807_;
goto v_resetjp_1801_;
}
else
{
lean_inc(v_a_1800_);
lean_dec(v___x_1786_);
v___x_1802_ = lean_box(0);
v_isShared_1803_ = v_isSharedCheck_1807_;
goto v_resetjp_1801_;
}
v_resetjp_1801_:
{
lean_object* v___x_1805_; 
if (v_isShared_1803_ == 0)
{
v___x_1805_ = v___x_1802_;
goto v_reusejp_1804_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v_a_1800_);
v___x_1805_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1804_;
}
v_reusejp_1804_:
{
return v___x_1805_;
}
}
}
}
else
{
lean_object* v___x_1808_; lean_object* v___x_1809_; uint8_t v___x_1810_; 
v___x_1808_ = lean_array_get_size(v_todo_1673_);
v___x_1809_ = lean_unsigned_to_nat(0u);
v___x_1810_ = lean_nat_dec_eq(v___x_1808_, v___x_1809_);
if (v___x_1810_ == 0)
{
lean_object* v___x_1811_; lean_object* v_val_1836_; 
v___x_1811_ = l_Lean_instInhabitedExpr;
switch(lean_obj_tag(v_c_1674_))
{
case 2:
{
lean_object* v___x_1843_; 
lean_inc_ref(v_c_1674_);
v___x_1843_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v_val_1836_ = v___x_1843_;
goto v___jp_1835_;
}
case 3:
{
lean_object* v___x_1844_; 
lean_inc_ref(v_c_1674_);
v___x_1844_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v_val_1836_ = v___x_1844_;
goto v___jp_1835_;
}
default: 
{
lean_inc_ref(v_c_1674_);
v_val_1836_ = v_c_1674_;
goto v___jp_1835_;
}
}
v___jp_1812_:
{
lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v_e_1815_; lean_object* v_todo_1816_; lean_object* v___x_1817_; 
v___x_1813_ = lean_unsigned_to_nat(1u);
v___x_1814_ = lean_nat_sub(v___x_1808_, v___x_1813_);
v_e_1815_ = lean_array_get(v___x_1811_, v_todo_1673_, v___x_1814_);
lean_dec(v___x_1814_);
v_todo_1816_ = lean_array_pop(v_todo_1673_);
v___x_1817_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchKeyArgsNoted(v_e_1815_, v_a_1676_, v_a_1677_, v_a_1678_, v_a_1679_);
if (lean_obj_tag(v___x_1817_) == 0)
{
lean_object* v_a_1818_; 
v_a_1818_ = lean_ctor_get(v___x_1817_, 0);
lean_inc(v_a_1818_);
lean_dec_ref_known(v___x_1817_, 1);
switch(lean_obj_tag(v_c_1674_))
{
case 2:
{
lean_object* v_fst_1819_; lean_object* v_snd_1820_; lean_object* v___x_1821_; 
v_fst_1819_ = lean_ctor_get(v_a_1818_, 0);
lean_inc(v_fst_1819_);
v_snd_1820_ = lean_ctor_get(v_a_1818_, 1);
lean_inc(v_snd_1820_);
lean_dec(v_a_1818_);
lean_inc_ref(v_c_1674_);
v___x_1821_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v___y_1752_ = v_snd_1820_;
v___y_1753_ = v_todo_1816_;
v___y_1754_ = v_fst_1819_;
v___y_1755_ = v___x_1813_;
v_val_1756_ = v___x_1821_;
goto v___jp_1751_;
}
case 3:
{
lean_object* v_fst_1822_; lean_object* v_snd_1823_; lean_object* v___x_1824_; 
v_fst_1822_ = lean_ctor_get(v_a_1818_, 0);
lean_inc(v_fst_1822_);
v_snd_1823_ = lean_ctor_get(v_a_1818_, 1);
lean_inc(v_snd_1823_);
lean_dec(v_a_1818_);
lean_inc_ref(v_c_1674_);
v___x_1824_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v___y_1752_ = v_snd_1823_;
v___y_1753_ = v_todo_1816_;
v___y_1754_ = v_fst_1822_;
v___y_1755_ = v___x_1813_;
v_val_1756_ = v___x_1824_;
goto v___jp_1751_;
}
default: 
{
lean_object* v_fst_1825_; lean_object* v_snd_1826_; 
v_fst_1825_ = lean_ctor_get(v_a_1818_, 0);
lean_inc(v_fst_1825_);
v_snd_1826_ = lean_ctor_get(v_a_1818_, 1);
lean_inc(v_snd_1826_);
lean_dec(v_a_1818_);
lean_inc_ref(v_c_1674_);
v___y_1752_ = v_snd_1826_;
v___y_1753_ = v_todo_1816_;
v___y_1754_ = v_fst_1825_;
v___y_1755_ = v___x_1813_;
v_val_1756_ = v_c_1674_;
goto v___jp_1751_;
}
}
}
else
{
lean_object* v_a_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1834_; 
lean_dec_ref(v_todo_1816_);
lean_dec_ref(v_result_1675_);
lean_dec_ref(v_c_1674_);
v_a_1827_ = lean_ctor_get(v___x_1817_, 0);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1817_);
if (v_isSharedCheck_1834_ == 0)
{
v___x_1829_ = v___x_1817_;
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_a_1827_);
lean_dec(v___x_1817_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1832_; 
if (v_isShared_1830_ == 0)
{
v___x_1832_ = v___x_1829_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_a_1827_);
v___x_1832_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
return v___x_1832_;
}
}
}
}
v___jp_1835_:
{
if (lean_obj_tag(v_val_1836_) == 0)
{
lean_dec_ref_known(v_val_1836_, 2);
goto v___jp_1812_;
}
else
{
lean_object* v_children_1837_; lean_object* v___x_1838_; uint8_t v___x_1839_; 
v_children_1837_ = lean_ctor_get(v_val_1836_, 1);
lean_inc_ref(v_children_1837_);
lean_dec_ref_known(v_val_1836_, 2);
v___x_1838_ = lean_array_get_size(v_children_1837_);
lean_dec_ref(v_children_1837_);
v___x_1839_ = lean_nat_dec_eq(v___x_1838_, v___x_1809_);
if (v___x_1839_ == 0)
{
goto v___jp_1812_;
}
else
{
uint8_t v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; 
lean_dec_ref(v_c_1674_);
v___x_1840_ = 0;
v___x_1841_ = l_Lean_noteTreeSkip___redArg(v_todo_1673_, v___x_1840_, v_result_1675_);
lean_dec_ref(v_todo_1673_);
v___x_1842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1841_);
return v___x_1842_;
}
}
}
}
else
{
lean_dec_ref(v_todo_1673_);
switch(lean_obj_tag(v_c_1674_))
{
case 2:
{
lean_object* v___x_1845_; 
v___x_1845_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v_val_1780_ = v___x_1845_;
goto v___jp_1779_;
}
case 3:
{
lean_object* v___x_1846_; 
v___x_1846_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v_val_1780_ = v___x_1846_;
goto v___jp_1779_;
}
default: 
{
v_val_1780_ = v_c_1674_;
goto v___jp_1779_;
}
}
}
}
v___jp_1681_:
{
lean_object* v___x_1690_; 
v___x_1690_ = l_Array_append___redArg(v___y_1684_, v___y_1683_);
lean_dec_ref(v___y_1683_);
v_todo_1673_ = v___x_1690_;
v_c_1674_ = v___y_1682_;
v_result_1675_ = v_result_1685_;
v_a_1676_ = v___y_1686_;
v_a_1677_ = v___y_1687_;
v_a_1678_ = v___y_1688_;
v_a_1679_ = v___y_1689_;
goto _start;
}
v___jp_1692_:
{
if (lean_obj_tag(v___y_1695_) == 0)
{
v___y_1682_ = v_val_1696_;
v___y_1683_ = v___y_1693_;
v___y_1684_ = v___y_1694_;
v_result_1685_ = v_result_1675_;
v___y_1686_ = v_a_1676_;
v___y_1687_ = v_a_1677_;
v___y_1688_ = v_a_1678_;
v___y_1689_ = v_a_1679_;
goto v___jp_1681_;
}
else
{
lean_object* v_val_1697_; lean_object* v___x_1698_; 
v_val_1697_ = lean_ctor_get(v___y_1695_, 0);
lean_inc(v_val_1697_);
lean_dec_ref_known(v___y_1695_, 1);
lean_inc_ref(v___y_1694_);
v___x_1698_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(v___y_1694_, v_val_1697_, v_result_1675_, v_a_1676_, v_a_1677_, v_a_1678_, v_a_1679_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v_a_1699_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_a_1699_);
lean_dec_ref_known(v___x_1698_, 1);
v___y_1682_ = v_val_1696_;
v___y_1683_ = v___y_1693_;
v___y_1684_ = v___y_1694_;
v_result_1685_ = v_a_1699_;
v___y_1686_ = v_a_1676_;
v___y_1687_ = v_a_1677_;
v___y_1688_ = v_a_1678_;
v___y_1689_ = v_a_1679_;
goto v___jp_1681_;
}
else
{
lean_dec_ref(v_val_1696_);
lean_dec_ref(v___y_1694_);
lean_dec_ref(v___y_1693_);
return v___x_1698_;
}
}
}
v___jp_1700_:
{
uint8_t v___x_1704_; lean_object* v___x_1705_; 
v___x_1704_ = 0;
v___x_1705_ = l_Lean_noteTreeSkip___redArg(v___y_1701_, v___x_1704_, v_result_1675_);
lean_dec_ref(v___y_1701_);
if (lean_obj_tag(v___y_1703_) == 0)
{
lean_object* v___x_1706_; lean_object* v___x_1707_; 
v___x_1706_ = l_Lean_noteTreeSkip___redArg(v___y_1702_, v___x_1704_, v___x_1705_);
lean_dec_ref(v___y_1702_);
v___x_1707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1706_);
return v___x_1707_;
}
else
{
lean_object* v_val_1708_; 
v_val_1708_ = lean_ctor_get(v___y_1703_, 0);
lean_inc(v_val_1708_);
lean_dec_ref_known(v___y_1703_, 1);
v_todo_1673_ = v___y_1702_;
v_c_1674_ = v_val_1708_;
v_result_1675_ = v___x_1705_;
goto _start;
}
}
v___jp_1710_:
{
if (lean_obj_tag(v_val_1716_) == 0)
{
lean_object* v_key_1717_; lean_object* v_child_1718_; uint8_t v___x_1719_; 
v_key_1717_ = lean_ctor_get(v_val_1716_, 0);
lean_inc(v_key_1717_);
v_child_1718_ = lean_ctor_get(v_val_1716_, 1);
lean_inc_ref(v_child_1718_);
lean_dec_ref_known(v_val_1716_, 2);
v___x_1719_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_1717_, v___y_1713_);
lean_dec(v___y_1713_);
lean_dec(v_key_1717_);
if (v___x_1719_ == 0)
{
lean_dec_ref(v_child_1718_);
v___y_1701_ = v___y_1711_;
v___y_1702_ = v___y_1712_;
v___y_1703_ = v___y_1715_;
goto v___jp_1700_;
}
else
{
v___y_1693_ = v___y_1711_;
v___y_1694_ = v___y_1712_;
v___y_1695_ = v___y_1715_;
v_val_1696_ = v_child_1718_;
goto v___jp_1692_;
}
}
else
{
lean_object* v_children_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1736_; 
v_children_1720_ = lean_ctor_get(v_val_1716_, 1);
v_isSharedCheck_1736_ = !lean_is_exclusive(v_val_1716_);
if (v_isSharedCheck_1736_ == 0)
{
lean_object* v_unused_1737_; 
v_unused_1737_ = lean_ctor_get(v_val_1716_, 0);
lean_dec(v_unused_1737_);
v___x_1722_ = v_val_1716_;
v_isShared_1723_ = v_isSharedCheck_1736_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_children_1720_);
lean_dec(v_val_1716_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1736_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; uint8_t v___x_1726_; 
v___x_1724_ = lean_unsigned_to_nat(0u);
v___x_1725_ = lean_array_get_size(v_children_1720_);
v___x_1726_ = lean_nat_dec_lt(v___x_1724_, v___x_1725_);
if (v___x_1726_ == 0)
{
lean_del_object(v___x_1722_);
lean_dec_ref(v_children_1720_);
lean_dec(v___y_1713_);
v___y_1701_ = v___y_1711_;
v___y_1702_ = v___y_1712_;
v___y_1703_ = v___y_1715_;
goto v___jp_1700_;
}
else
{
lean_object* v___x_1727_; uint8_t v___x_1728_; 
v___x_1727_ = lean_nat_sub(v___x_1725_, v___y_1714_);
v___x_1728_ = lean_nat_dec_le(v___x_1724_, v___x_1727_);
if (v___x_1728_ == 0)
{
lean_dec(v___x_1727_);
lean_del_object(v___x_1722_);
lean_dec_ref(v_children_1720_);
lean_dec(v___y_1713_);
v___y_1701_ = v___y_1711_;
v___y_1702_ = v___y_1712_;
v___y_1703_ = v___y_1715_;
goto v___jp_1700_;
}
else
{
lean_object* v___x_1729_; lean_object* v___x_1731_; 
v___x_1729_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___closed__0));
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 0);
lean_ctor_set(v___x_1722_, 1, v___x_1729_);
lean_ctor_set(v___x_1722_, 0, v___y_1713_);
v___x_1731_ = v___x_1722_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v___y_1713_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v___x_1729_);
v___x_1731_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
lean_object* v___x_1732_; 
v___x_1732_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(v_children_1720_, v___x_1731_, v___x_1724_, v___x_1727_);
lean_dec_ref(v___x_1731_);
lean_dec_ref(v_children_1720_);
if (lean_obj_tag(v___x_1732_) == 0)
{
v___y_1701_ = v___y_1711_;
v___y_1702_ = v___y_1712_;
v___y_1703_ = v___y_1715_;
goto v___jp_1700_;
}
else
{
lean_object* v_val_1733_; lean_object* v_snd_1734_; 
v_val_1733_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_val_1733_);
lean_dec_ref_known(v___x_1732_, 1);
v_snd_1734_ = lean_ctor_get(v_val_1733_, 1);
lean_inc(v_snd_1734_);
lean_dec(v_val_1733_);
v___y_1693_ = v___y_1711_;
v___y_1694_ = v___y_1712_;
v___y_1695_ = v___y_1715_;
v_val_1696_ = v_snd_1734_;
goto v___jp_1692_;
}
}
}
}
}
}
}
v___jp_1738_:
{
if (lean_obj_tag(v___y_1741_) == 0)
{
lean_dec_ref(v___y_1739_);
lean_dec_ref(v_c_1674_);
if (lean_obj_tag(v___y_1743_) == 0)
{
uint8_t v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1744_ = 0;
v___x_1745_ = l_Lean_noteTreeSkip___redArg(v___y_1740_, v___x_1744_, v_result_1675_);
lean_dec_ref(v___y_1740_);
v___x_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1746_, 0, v___x_1745_);
return v___x_1746_;
}
else
{
lean_object* v_val_1747_; 
v_val_1747_ = lean_ctor_get(v___y_1743_, 0);
lean_inc(v_val_1747_);
lean_dec_ref_known(v___y_1743_, 1);
v_todo_1673_ = v___y_1740_;
v_c_1674_ = v_val_1747_;
goto _start;
}
}
else
{
switch(lean_obj_tag(v_c_1674_))
{
case 2:
{
lean_object* v___x_1749_; 
v___x_1749_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v___y_1711_ = v___y_1739_;
v___y_1712_ = v___y_1740_;
v___y_1713_ = v___y_1741_;
v___y_1714_ = v___y_1742_;
v___y_1715_ = v___y_1743_;
v_val_1716_ = v___x_1749_;
goto v___jp_1710_;
}
case 3:
{
lean_object* v___x_1750_; 
v___x_1750_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_1674_);
v___y_1711_ = v___y_1739_;
v___y_1712_ = v___y_1740_;
v___y_1713_ = v___y_1741_;
v___y_1714_ = v___y_1742_;
v___y_1715_ = v___y_1743_;
v_val_1716_ = v___x_1750_;
goto v___jp_1710_;
}
default: 
{
v___y_1711_ = v___y_1739_;
v___y_1712_ = v___y_1740_;
v___y_1713_ = v___y_1741_;
v___y_1714_ = v___y_1742_;
v___y_1715_ = v___y_1743_;
v_val_1716_ = v_c_1674_;
goto v___jp_1710_;
}
}
}
}
v___jp_1751_:
{
if (lean_obj_tag(v_val_1756_) == 0)
{
lean_object* v_key_1757_; lean_object* v_child_1758_; lean_object* v___x_1759_; uint8_t v___x_1760_; 
v_key_1757_ = lean_ctor_get(v_val_1756_, 0);
lean_inc(v_key_1757_);
v_child_1758_ = lean_ctor_get(v_val_1756_, 1);
lean_inc_ref(v_child_1758_);
lean_dec_ref_known(v_val_1756_, 2);
v___x_1759_ = lean_box(0);
v___x_1760_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_1757_, v___x_1759_);
lean_dec(v_key_1757_);
if (v___x_1760_ == 0)
{
lean_object* v___x_1761_; 
lean_dec_ref(v_child_1758_);
v___x_1761_ = lean_box(0);
v___y_1739_ = v___y_1752_;
v___y_1740_ = v___y_1753_;
v___y_1741_ = v___y_1754_;
v___y_1742_ = v___y_1755_;
v___y_1743_ = v___x_1761_;
goto v___jp_1738_;
}
else
{
lean_object* v___x_1762_; 
v___x_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1762_, 0, v_child_1758_);
v___y_1739_ = v___y_1752_;
v___y_1740_ = v___y_1753_;
v___y_1741_ = v___y_1754_;
v___y_1742_ = v___y_1755_;
v___y_1743_ = v___x_1762_;
goto v___jp_1738_;
}
}
else
{
lean_object* v_children_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; uint8_t v___x_1766_; 
v_children_1763_ = lean_ctor_get(v_val_1756_, 1);
lean_inc_ref(v_children_1763_);
lean_dec_ref_known(v_val_1756_, 2);
v___x_1764_ = lean_unsigned_to_nat(0u);
v___x_1765_ = lean_array_get_size(v_children_1763_);
v___x_1766_ = lean_nat_dec_lt(v___x_1764_, v___x_1765_);
if (v___x_1766_ == 0)
{
lean_object* v___x_1767_; 
lean_dec_ref(v_children_1763_);
v___x_1767_ = lean_box(0);
v___y_1739_ = v___y_1752_;
v___y_1740_ = v___y_1753_;
v___y_1741_ = v___y_1754_;
v___y_1742_ = v___y_1755_;
v___y_1743_ = v___x_1767_;
goto v___jp_1738_;
}
else
{
lean_object* v___x_1768_; lean_object* v_fst_1769_; lean_object* v_snd_1770_; lean_object* v___x_1771_; uint8_t v___x_1772_; 
v___x_1768_ = lean_array_fget(v_children_1763_, v___x_1764_);
lean_dec_ref(v_children_1763_);
v_fst_1769_ = lean_ctor_get(v___x_1768_, 0);
lean_inc(v_fst_1769_);
v_snd_1770_ = lean_ctor_get(v___x_1768_, 1);
lean_inc(v_snd_1770_);
lean_dec(v___x_1768_);
v___x_1771_ = lean_box(0);
v___x_1772_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_1769_, v___x_1771_);
lean_dec(v_fst_1769_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1773_; 
lean_dec(v_snd_1770_);
v___x_1773_ = lean_box(0);
v___y_1739_ = v___y_1752_;
v___y_1740_ = v___y_1753_;
v___y_1741_ = v___y_1754_;
v___y_1742_ = v___y_1755_;
v___y_1743_ = v___x_1773_;
goto v___jp_1738_;
}
else
{
lean_object* v___x_1774_; 
v___x_1774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1774_, 0, v_snd_1770_);
v___y_1739_ = v___y_1752_;
v___y_1740_ = v___y_1753_;
v___y_1741_ = v___y_1754_;
v___y_1742_ = v___y_1755_;
v___y_1743_ = v___x_1774_;
goto v___jp_1738_;
}
}
}
}
v___jp_1775_:
{
lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1777_ = l_Array_append___redArg(v_result_1675_, v___y_1776_);
lean_dec_ref(v___y_1776_);
v___x_1778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1777_);
return v___x_1778_;
}
v___jp_1779_:
{
if (lean_obj_tag(v_val_1780_) == 0)
{
lean_object* v___x_1781_; 
lean_dec_ref_known(v_val_1780_, 2);
v___x_1781_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0));
v___y_1776_ = v___x_1781_;
goto v___jp_1775_;
}
else
{
lean_object* v_vs_1782_; 
v_vs_1782_ = lean_ctor_get(v_val_1780_, 0);
lean_inc_ref(v_vs_1782_);
lean_dec_ref_known(v_val_1780_, 2);
v___y_1776_ = v_vs_1782_;
goto v___jp_1775_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___boxed(lean_object* v_todo_1847_, lean_object* v_c_1848_, lean_object* v_result_1849_, lean_object* v_a_1850_, lean_object* v_a_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_, lean_object* v_a_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(v_todo_1847_, v_c_1848_, v_result_1849_, v_a_1850_, v_a_1851_, v_a_1852_, v_a_1853_);
lean_dec(v_a_1853_);
lean_dec_ref(v_a_1852_);
lean_dec(v_a_1851_);
lean_dec_ref(v_a_1850_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop(lean_object* v_00_u03b1_1856_, lean_object* v_todo_1857_, lean_object* v_c_1858_, lean_object* v_result_1859_, lean_object* v_a_1860_, lean_object* v_a_1861_, lean_object* v_a_1862_, lean_object* v_a_1863_){
_start:
{
lean_object* v___x_1865_; 
v___x_1865_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(v_todo_1857_, v_c_1858_, v_result_1859_, v_a_1860_, v_a_1861_, v_a_1862_, v_a_1863_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___boxed(lean_object* v_00_u03b1_1866_, lean_object* v_todo_1867_, lean_object* v_c_1868_, lean_object* v_result_1869_, lean_object* v_a_1870_, lean_object* v_a_1871_, lean_object* v_a_1872_, lean_object* v_a_1873_, lean_object* v_a_1874_){
_start:
{
lean_object* v_res_1875_; 
v_res_1875_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop(v_00_u03b1_1866_, v_todo_1867_, v_c_1868_, v_result_1869_, v_a_1870_, v_a_1871_, v_a_1872_, v_a_1873_);
lean_dec(v_a_1873_);
lean_dec_ref(v_a_1872_);
lean_dec(v_a_1871_);
lean_dec_ref(v_a_1870_);
return v_res_1875_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0(lean_object* v_00_u03b1_1876_, lean_object* v_as_1877_, lean_object* v_k_1878_, lean_object* v_x_1879_, lean_object* v_x_1880_, lean_object* v_x_1881_){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(v_as_1877_, v_k_1878_, v_x_1879_, v_x_1880_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___boxed(lean_object* v_00_u03b1_1883_, lean_object* v_as_1884_, lean_object* v_k_1885_, lean_object* v_x_1886_, lean_object* v_x_1887_, lean_object* v_x_1888_){
_start:
{
lean_object* v_res_1889_; 
v_res_1889_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0(v_00_u03b1_1883_, v_as_1884_, v_k_1885_, v_x_1886_, v_x_1887_, v_x_1888_);
lean_dec_ref(v_k_1885_);
lean_dec_ref(v_as_1884_);
return v_res_1889_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg(lean_object* v_d_1890_, lean_object* v_k_1891_, lean_object* v_args_1892_, lean_object* v_result_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v___x_1899_; 
v___x_1899_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_d_1890_, v_k_1891_);
if (lean_obj_tag(v___x_1899_) == 0)
{
uint8_t v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1900_ = 0;
v___x_1901_ = l_Lean_noteTreeSkip___redArg(v_args_1892_, v___x_1900_, v_result_1893_);
lean_dec_ref(v_args_1892_);
v___x_1902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1901_);
return v___x_1902_;
}
else
{
lean_object* v_val_1903_; lean_object* v___x_1904_; 
v_val_1903_ = lean_ctor_get(v___x_1899_, 0);
lean_inc(v_val_1903_);
lean_dec_ref_known(v___x_1899_, 1);
v___x_1904_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg(v_args_1892_, v_val_1903_, v_result_1893_, v_a_1894_, v_a_1895_, v_a_1896_, v_a_1897_);
return v___x_1904_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg___boxed(lean_object* v_d_1905_, lean_object* v_k_1906_, lean_object* v_args_1907_, lean_object* v_result_1908_, lean_object* v_a_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg(v_d_1905_, v_k_1906_, v_args_1907_, v_result_1908_, v_a_1909_, v_a_1910_, v_a_1911_, v_a_1912_);
lean_dec(v_a_1912_);
lean_dec_ref(v_a_1911_);
lean_dec(v_a_1910_);
lean_dec_ref(v_a_1909_);
lean_dec(v_k_1906_);
lean_dec_ref(v_d_1905_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot(lean_object* v_00_u03b1_1915_, lean_object* v_d_1916_, lean_object* v_k_1917_, lean_object* v_args_1918_, lean_object* v_result_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_, lean_object* v_a_1922_, lean_object* v_a_1923_){
_start:
{
lean_object* v___x_1925_; 
v___x_1925_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg(v_d_1916_, v_k_1917_, v_args_1918_, v_result_1919_, v_a_1920_, v_a_1921_, v_a_1922_, v_a_1923_);
return v___x_1925_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___boxed(lean_object* v_00_u03b1_1926_, lean_object* v_d_1927_, lean_object* v_k_1928_, lean_object* v_args_1929_, lean_object* v_result_1930_, lean_object* v_a_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_, lean_object* v_a_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot(v_00_u03b1_1926_, v_d_1927_, v_k_1928_, v_args_1929_, v_result_1930_, v_a_1931_, v_a_1932_, v_a_1933_, v_a_1934_);
lean_dec(v_a_1934_);
lean_dec_ref(v_a_1933_);
lean_dec(v_a_1932_);
lean_dec_ref(v_a_1931_);
lean_dec(v_k_1928_);
lean_dec_ref(v_d_1927_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0(lean_object* v_e_1937_, uint64_t v_tree_1938_, lean_object* v_result_1939_, lean_object* v_d_1940_, lean_object* v___y_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_){
_start:
{
lean_object* v___x_1946_; 
lean_inc_ref(v_e_1937_);
v___x_1946_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRootKeyArgsNoted(v_e_1937_, v_tree_1938_, v___y_1941_, v___y_1942_, v___y_1943_, v___y_1944_);
if (lean_obj_tag(v___x_1946_) == 0)
{
lean_object* v_a_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1992_; 
v_a_1947_ = lean_ctor_get(v___x_1946_, 0);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1946_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1949_ = v___x_1946_;
v_isShared_1950_ = v_isSharedCheck_1992_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_a_1947_);
lean_dec(v___x_1946_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1992_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v_fst_1951_; 
v_fst_1951_ = lean_ctor_get(v_a_1947_, 0);
lean_inc(v_fst_1951_);
if (lean_obj_tag(v_fst_1951_) == 0)
{
lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1962_; 
v_isSharedCheck_1962_ = !lean_is_exclusive(v_a_1947_);
if (v_isSharedCheck_1962_ == 0)
{
lean_object* v_unused_1963_; lean_object* v_unused_1964_; 
v_unused_1963_ = lean_ctor_get(v_a_1947_, 1);
lean_dec(v_unused_1963_);
v_unused_1964_ = lean_ctor_get(v_a_1947_, 0);
lean_dec(v_unused_1964_);
v___x_1953_ = v_a_1947_;
v_isShared_1954_ = v_isSharedCheck_1962_;
goto v_resetjp_1952_;
}
else
{
lean_dec(v_a_1947_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1962_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v___x_1955_; lean_object* v___x_1957_; 
v___x_1955_ = l_Lean_noteTreeEnd___redArg(v_e_1937_, v_result_1939_);
lean_dec_ref(v_e_1937_);
if (v_isShared_1954_ == 0)
{
lean_ctor_set(v___x_1953_, 1, v___x_1955_);
v___x_1957_ = v___x_1953_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1961_; 
v_reuseFailAlloc_1961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1961_, 0, v_fst_1951_);
lean_ctor_set(v_reuseFailAlloc_1961_, 1, v___x_1955_);
v___x_1957_ = v_reuseFailAlloc_1961_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
lean_object* v___x_1959_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 0, v___x_1957_);
v___x_1959_ = v___x_1949_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v___x_1957_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
}
else
{
lean_object* v_snd_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1990_; 
lean_del_object(v___x_1949_);
v_snd_1965_ = lean_ctor_get(v_a_1947_, 1);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_a_1947_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; 
v_unused_1991_ = lean_ctor_get(v_a_1947_, 0);
lean_dec(v_unused_1991_);
v___x_1967_ = v_a_1947_;
v_isShared_1968_ = v_isSharedCheck_1990_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_snd_1965_);
lean_dec(v_a_1947_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1990_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___x_1969_; 
v___x_1969_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchRoot___redArg(v_d_1940_, v_fst_1951_, v_snd_1965_, v_result_1939_, v___y_1941_, v___y_1942_, v___y_1943_, v___y_1944_);
if (lean_obj_tag(v___x_1969_) == 0)
{
lean_object* v_a_1970_; lean_object* v___x_1972_; uint8_t v_isShared_1973_; uint8_t v_isSharedCheck_1981_; 
v_a_1970_ = lean_ctor_get(v___x_1969_, 0);
v_isSharedCheck_1981_ = !lean_is_exclusive(v___x_1969_);
if (v_isSharedCheck_1981_ == 0)
{
v___x_1972_ = v___x_1969_;
v_isShared_1973_ = v_isSharedCheck_1981_;
goto v_resetjp_1971_;
}
else
{
lean_inc(v_a_1970_);
lean_dec(v___x_1969_);
v___x_1972_ = lean_box(0);
v_isShared_1973_ = v_isSharedCheck_1981_;
goto v_resetjp_1971_;
}
v_resetjp_1971_:
{
lean_object* v___x_1974_; lean_object* v___x_1976_; 
v___x_1974_ = l_Lean_noteTreeEnd___redArg(v_e_1937_, v_a_1970_);
lean_dec_ref(v_e_1937_);
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 1, v___x_1974_);
v___x_1976_ = v___x_1967_;
goto v_reusejp_1975_;
}
else
{
lean_object* v_reuseFailAlloc_1980_; 
v_reuseFailAlloc_1980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1980_, 0, v_fst_1951_);
lean_ctor_set(v_reuseFailAlloc_1980_, 1, v___x_1974_);
v___x_1976_ = v_reuseFailAlloc_1980_;
goto v_reusejp_1975_;
}
v_reusejp_1975_:
{
lean_object* v___x_1978_; 
if (v_isShared_1973_ == 0)
{
lean_ctor_set(v___x_1972_, 0, v___x_1976_);
v___x_1978_ = v___x_1972_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v___x_1976_);
v___x_1978_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
return v___x_1978_;
}
}
}
}
else
{
lean_object* v_a_1982_; lean_object* v___x_1984_; uint8_t v_isShared_1985_; uint8_t v_isSharedCheck_1989_; 
lean_del_object(v___x_1967_);
lean_dec(v_fst_1951_);
lean_dec_ref(v_e_1937_);
v_a_1982_ = lean_ctor_get(v___x_1969_, 0);
v_isSharedCheck_1989_ = !lean_is_exclusive(v___x_1969_);
if (v_isSharedCheck_1989_ == 0)
{
v___x_1984_ = v___x_1969_;
v_isShared_1985_ = v_isSharedCheck_1989_;
goto v_resetjp_1983_;
}
else
{
lean_inc(v_a_1982_);
lean_dec(v___x_1969_);
v___x_1984_ = lean_box(0);
v_isShared_1985_ = v_isSharedCheck_1989_;
goto v_resetjp_1983_;
}
v_resetjp_1983_:
{
lean_object* v___x_1987_; 
if (v_isShared_1985_ == 0)
{
v___x_1987_ = v___x_1984_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v_a_1982_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2000_; 
lean_dec_ref(v_result_1939_);
lean_dec_ref(v_e_1937_);
v_a_1993_ = lean_ctor_get(v___x_1946_, 0);
v_isSharedCheck_2000_ = !lean_is_exclusive(v___x_1946_);
if (v_isSharedCheck_2000_ == 0)
{
v___x_1995_ = v___x_1946_;
v_isShared_1996_ = v_isSharedCheck_2000_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_a_1993_);
lean_dec(v___x_1946_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2000_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v___x_1998_; 
if (v_isShared_1996_ == 0)
{
v___x_1998_ = v___x_1995_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v_a_1993_);
v___x_1998_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
return v___x_1998_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0___boxed(lean_object* v_e_2001_, lean_object* v_tree_2002_, lean_object* v_result_2003_, lean_object* v_d_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_, lean_object* v___y_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_){
_start:
{
uint64_t v_tree_boxed_2010_; lean_object* v_res_2011_; 
v_tree_boxed_2010_ = lean_unbox_uint64(v_tree_2002_);
lean_dec_ref(v_tree_2002_);
v_res_2011_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0(v_e_2001_, v_tree_boxed_2010_, v_result_2003_, v_d_2004_, v___y_2005_, v___y_2006_, v___y_2007_, v___y_2008_);
lean_dec(v___y_2008_);
lean_dec_ref(v___y_2007_);
lean_dec(v___y_2006_);
lean_dec_ref(v___y_2005_);
lean_dec_ref(v_d_2004_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(lean_object* v_d_2012_, lean_object* v_e_2013_, uint64_t v_tree_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_){
_start:
{
lean_object* v___y_2021_; lean_object* v___x_2038_; uint8_t v_transparency_2039_; lean_object* v_result_2040_; uint8_t v___x_2041_; uint8_t v___x_2042_; 
v___x_2038_ = l_Lean_Meta_Context_config(v_a_2015_);
v_transparency_2039_ = lean_ctor_get_uint8(v___x_2038_, 9);
lean_dec_ref(v___x_2038_);
v_result_2040_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(v_d_2012_);
v___x_2041_ = 2;
v___x_2042_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2039_, v___x_2041_);
if (v___x_2042_ == 0)
{
lean_object* v_keyedConfig_2043_; uint8_t v_trackZetaDelta_2044_; lean_object* v_zetaDeltaSet_2045_; lean_object* v_lctx_2046_; lean_object* v_localInstances_2047_; lean_object* v_defEqCtx_x3f_2048_; lean_object* v_synthPendingDepth_2049_; lean_object* v_customCanUnfoldPredicate_x3f_2050_; uint8_t v_univApprox_2051_; uint8_t v_inTypeClassResolution_2052_; uint8_t v_cacheInferType_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; 
v_keyedConfig_2043_ = lean_ctor_get(v_a_2015_, 0);
v_trackZetaDelta_2044_ = lean_ctor_get_uint8(v_a_2015_, sizeof(void*)*7);
v_zetaDeltaSet_2045_ = lean_ctor_get(v_a_2015_, 1);
v_lctx_2046_ = lean_ctor_get(v_a_2015_, 2);
v_localInstances_2047_ = lean_ctor_get(v_a_2015_, 3);
v_defEqCtx_x3f_2048_ = lean_ctor_get(v_a_2015_, 4);
v_synthPendingDepth_2049_ = lean_ctor_get(v_a_2015_, 5);
v_customCanUnfoldPredicate_x3f_2050_ = lean_ctor_get(v_a_2015_, 6);
v_univApprox_2051_ = lean_ctor_get_uint8(v_a_2015_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2052_ = lean_ctor_get_uint8(v_a_2015_, sizeof(void*)*7 + 2);
v_cacheInferType_2053_ = lean_ctor_get_uint8(v_a_2015_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2043_);
v___x_2054_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2041_, v_keyedConfig_2043_);
lean_inc(v_customCanUnfoldPredicate_x3f_2050_);
lean_inc(v_synthPendingDepth_2049_);
lean_inc(v_defEqCtx_x3f_2048_);
lean_inc_ref(v_localInstances_2047_);
lean_inc_ref(v_lctx_2046_);
lean_inc(v_zetaDeltaSet_2045_);
v___x_2055_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2055_, 0, v___x_2054_);
lean_ctor_set(v___x_2055_, 1, v_zetaDeltaSet_2045_);
lean_ctor_set(v___x_2055_, 2, v_lctx_2046_);
lean_ctor_set(v___x_2055_, 3, v_localInstances_2047_);
lean_ctor_set(v___x_2055_, 4, v_defEqCtx_x3f_2048_);
lean_ctor_set(v___x_2055_, 5, v_synthPendingDepth_2049_);
lean_ctor_set(v___x_2055_, 6, v_customCanUnfoldPredicate_x3f_2050_);
lean_ctor_set_uint8(v___x_2055_, sizeof(void*)*7, v_trackZetaDelta_2044_);
lean_ctor_set_uint8(v___x_2055_, sizeof(void*)*7 + 1, v_univApprox_2051_);
lean_ctor_set_uint8(v___x_2055_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2052_);
lean_ctor_set_uint8(v___x_2055_, sizeof(void*)*7 + 3, v_cacheInferType_2053_);
v___x_2056_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0(v_e_2013_, v_tree_2014_, v_result_2040_, v_d_2012_, v___x_2055_, v_a_2016_, v_a_2017_, v_a_2018_);
lean_dec_ref_known(v___x_2055_, 7);
v___y_2021_ = v___x_2056_;
goto v___jp_2020_;
}
else
{
lean_object* v___x_2057_; 
v___x_2057_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___lam__0(v_e_2013_, v_tree_2014_, v_result_2040_, v_d_2012_, v_a_2015_, v_a_2016_, v_a_2017_, v_a_2018_);
v___y_2021_ = v___x_2057_;
goto v___jp_2020_;
}
v___jp_2020_:
{
if (lean_obj_tag(v___y_2021_) == 0)
{
lean_object* v_a_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2029_; 
v_a_2022_ = lean_ctor_get(v___y_2021_, 0);
v_isSharedCheck_2029_ = !lean_is_exclusive(v___y_2021_);
if (v_isSharedCheck_2029_ == 0)
{
v___x_2024_ = v___y_2021_;
v_isShared_2025_ = v_isSharedCheck_2029_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_a_2022_);
lean_dec(v___y_2021_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2029_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2027_; 
if (v_isShared_2025_ == 0)
{
v___x_2027_ = v___x_2024_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_a_2022_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
}
else
{
lean_object* v_a_2030_; lean_object* v___x_2032_; uint8_t v_isShared_2033_; uint8_t v_isSharedCheck_2037_; 
v_a_2030_ = lean_ctor_get(v___y_2021_, 0);
v_isSharedCheck_2037_ = !lean_is_exclusive(v___y_2021_);
if (v_isSharedCheck_2037_ == 0)
{
v___x_2032_ = v___y_2021_;
v_isShared_2033_ = v_isSharedCheck_2037_;
goto v_resetjp_2031_;
}
else
{
lean_inc(v_a_2030_);
lean_dec(v___y_2021_);
v___x_2032_ = lean_box(0);
v_isShared_2033_ = v_isSharedCheck_2037_;
goto v_resetjp_2031_;
}
v_resetjp_2031_:
{
lean_object* v___x_2035_; 
if (v_isShared_2033_ == 0)
{
v___x_2035_ = v___x_2032_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v_a_2030_);
v___x_2035_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
return v___x_2035_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg___boxed(lean_object* v_d_2058_, lean_object* v_e_2059_, lean_object* v_tree_2060_, lean_object* v_a_2061_, lean_object* v_a_2062_, lean_object* v_a_2063_, lean_object* v_a_2064_, lean_object* v_a_2065_){
_start:
{
uint64_t v_tree_boxed_2066_; lean_object* v_res_2067_; 
v_tree_boxed_2066_ = lean_unbox_uint64(v_tree_2060_);
lean_dec_ref(v_tree_2060_);
v_res_2067_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2058_, v_e_2059_, v_tree_boxed_2066_, v_a_2061_, v_a_2062_, v_a_2063_, v_a_2064_);
lean_dec(v_a_2064_);
lean_dec_ref(v_a_2063_);
lean_dec(v_a_2062_);
lean_dec_ref(v_a_2061_);
lean_dec_ref(v_d_2058_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore(lean_object* v_00_u03b1_2068_, lean_object* v_d_2069_, lean_object* v_e_2070_, uint64_t v_tree_2071_, lean_object* v_a_2072_, lean_object* v_a_2073_, lean_object* v_a_2074_, lean_object* v_a_2075_){
_start:
{
lean_object* v___x_2077_; 
v___x_2077_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2069_, v_e_2070_, v_tree_2071_, v_a_2072_, v_a_2073_, v_a_2074_, v_a_2075_);
return v___x_2077_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___boxed(lean_object* v_00_u03b1_2078_, lean_object* v_d_2079_, lean_object* v_e_2080_, lean_object* v_tree_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_){
_start:
{
uint64_t v_tree_boxed_2087_; lean_object* v_res_2088_; 
v_tree_boxed_2087_ = lean_unbox_uint64(v_tree_2081_);
lean_dec_ref(v_tree_2081_);
v_res_2088_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore(v_00_u03b1_2078_, v_d_2079_, v_e_2080_, v_tree_boxed_2087_, v_a_2082_, v_a_2083_, v_a_2084_, v_a_2085_);
lean_dec(v_a_2085_);
lean_dec_ref(v_a_2084_);
lean_dec(v_a_2083_);
lean_dec_ref(v_a_2082_);
lean_dec_ref(v_d_2079_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___redArg(lean_object* v_d_2089_, lean_object* v_e_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_, lean_object* v_a_2093_, lean_object* v_a_2094_){
_start:
{
uint64_t v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = 0ULL;
v___x_2097_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2089_, v_e_2090_, v___x_2096_, v_a_2091_, v_a_2092_, v_a_2093_, v_a_2094_);
if (lean_obj_tag(v___x_2097_) == 0)
{
lean_object* v_a_2098_; lean_object* v___x_2100_; uint8_t v_isShared_2101_; uint8_t v_isSharedCheck_2106_; 
v_a_2098_ = lean_ctor_get(v___x_2097_, 0);
v_isSharedCheck_2106_ = !lean_is_exclusive(v___x_2097_);
if (v_isSharedCheck_2106_ == 0)
{
v___x_2100_ = v___x_2097_;
v_isShared_2101_ = v_isSharedCheck_2106_;
goto v_resetjp_2099_;
}
else
{
lean_inc(v_a_2098_);
lean_dec(v___x_2097_);
v___x_2100_ = lean_box(0);
v_isShared_2101_ = v_isSharedCheck_2106_;
goto v_resetjp_2099_;
}
v_resetjp_2099_:
{
lean_object* v_snd_2102_; lean_object* v___x_2104_; 
v_snd_2102_ = lean_ctor_get(v_a_2098_, 1);
lean_inc(v_snd_2102_);
lean_dec(v_a_2098_);
if (v_isShared_2101_ == 0)
{
lean_ctor_set(v___x_2100_, 0, v_snd_2102_);
v___x_2104_ = v___x_2100_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v_snd_2102_);
v___x_2104_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
return v___x_2104_;
}
}
}
else
{
lean_object* v_a_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2114_; 
v_a_2107_ = lean_ctor_get(v___x_2097_, 0);
v_isSharedCheck_2114_ = !lean_is_exclusive(v___x_2097_);
if (v_isSharedCheck_2114_ == 0)
{
v___x_2109_ = v___x_2097_;
v_isShared_2110_ = v_isSharedCheck_2114_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_a_2107_);
lean_dec(v___x_2097_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2114_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v___x_2112_; 
if (v_isShared_2110_ == 0)
{
v___x_2112_ = v___x_2109_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2113_; 
v_reuseFailAlloc_2113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2113_, 0, v_a_2107_);
v___x_2112_ = v_reuseFailAlloc_2113_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
return v___x_2112_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___redArg___boxed(lean_object* v_d_2115_, lean_object* v_e_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_, lean_object* v_a_2119_, lean_object* v_a_2120_, lean_object* v_a_2121_){
_start:
{
lean_object* v_res_2122_; 
v_res_2122_ = l_Lean_Meta_DiscrTree_getMatch___redArg(v_d_2115_, v_e_2116_, v_a_2117_, v_a_2118_, v_a_2119_, v_a_2120_);
lean_dec(v_a_2120_);
lean_dec_ref(v_a_2119_);
lean_dec(v_a_2118_);
lean_dec_ref(v_a_2117_);
lean_dec_ref(v_d_2115_);
return v_res_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch(lean_object* v_00_u03b1_2123_, lean_object* v_d_2124_, lean_object* v_e_2125_, lean_object* v_a_2126_, lean_object* v_a_2127_, lean_object* v_a_2128_, lean_object* v_a_2129_){
_start:
{
lean_object* v___x_2131_; 
v___x_2131_ = l_Lean_Meta_DiscrTree_getMatch___redArg(v_d_2124_, v_e_2125_, v_a_2126_, v_a_2127_, v_a_2128_, v_a_2129_);
return v___x_2131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatch___boxed(lean_object* v_00_u03b1_2132_, lean_object* v_d_2133_, lean_object* v_e_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_, lean_object* v_a_2137_, lean_object* v_a_2138_, lean_object* v_a_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l_Lean_Meta_DiscrTree_getMatch(v_00_u03b1_2132_, v_d_2133_, v_e_2134_, v_a_2135_, v_a_2136_, v_a_2137_, v_a_2138_);
lean_dec(v_a_2138_);
lean_dec_ref(v_a_2137_);
lean_dec(v_a_2136_);
lean_dec_ref(v_a_2135_);
lean_dec_ref(v_d_2133_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___redArg(lean_object* v_d_2141_, lean_object* v_e_2142_, uint64_t v_tree_2143_, lean_object* v_a_2144_, lean_object* v_a_2145_, lean_object* v_a_2146_, lean_object* v_a_2147_){
_start:
{
lean_object* v___x_2149_; 
v___x_2149_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2141_, v_e_2142_, v_tree_2143_, v_a_2144_, v_a_2145_, v_a_2146_, v_a_2147_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_object* v_a_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2158_; 
v_a_2150_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2158_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2158_ == 0)
{
v___x_2152_ = v___x_2149_;
v_isShared_2153_ = v_isSharedCheck_2158_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_a_2150_);
lean_dec(v___x_2149_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2158_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v_snd_2154_; lean_object* v___x_2156_; 
v_snd_2154_ = lean_ctor_get(v_a_2150_, 1);
lean_inc(v_snd_2154_);
lean_dec(v_a_2150_);
if (v_isShared_2153_ == 0)
{
lean_ctor_set(v___x_2152_, 0, v_snd_2154_);
v___x_2156_ = v___x_2152_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2157_; 
v_reuseFailAlloc_2157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2157_, 0, v_snd_2154_);
v___x_2156_ = v_reuseFailAlloc_2157_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
return v___x_2156_;
}
}
}
else
{
lean_object* v_a_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2166_; 
v_a_2159_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2161_ = v___x_2149_;
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_a_2159_);
lean_dec(v___x_2149_);
v___x_2161_ = lean_box(0);
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
v_resetjp_2160_:
{
lean_object* v___x_2164_; 
if (v_isShared_2162_ == 0)
{
v___x_2164_ = v___x_2161_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_a_2159_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___redArg___boxed(lean_object* v_d_2167_, lean_object* v_e_2168_, lean_object* v_tree_2169_, lean_object* v_a_2170_, lean_object* v_a_2171_, lean_object* v_a_2172_, lean_object* v_a_2173_, lean_object* v_a_2174_){
_start:
{
uint64_t v_tree_boxed_2175_; lean_object* v_res_2176_; 
v_tree_boxed_2175_ = lean_unbox_uint64(v_tree_2169_);
lean_dec_ref(v_tree_2169_);
v_res_2176_ = l_Lean_Meta_DiscrTree_getMatchIn___redArg(v_d_2167_, v_e_2168_, v_tree_boxed_2175_, v_a_2170_, v_a_2171_, v_a_2172_, v_a_2173_);
lean_dec(v_a_2173_);
lean_dec_ref(v_a_2172_);
lean_dec(v_a_2171_);
lean_dec_ref(v_a_2170_);
lean_dec_ref(v_d_2167_);
return v_res_2176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn(lean_object* v_00_u03b1_2177_, lean_object* v_d_2178_, lean_object* v_e_2179_, uint64_t v_tree_2180_, lean_object* v_a_2181_, lean_object* v_a_2182_, lean_object* v_a_2183_, lean_object* v_a_2184_){
_start:
{
lean_object* v___x_2186_; 
v___x_2186_ = l_Lean_Meta_DiscrTree_getMatchIn___redArg(v_d_2178_, v_e_2179_, v_tree_2180_, v_a_2181_, v_a_2182_, v_a_2183_, v_a_2184_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchIn___boxed(lean_object* v_00_u03b1_2187_, lean_object* v_d_2188_, lean_object* v_e_2189_, lean_object* v_tree_2190_, lean_object* v_a_2191_, lean_object* v_a_2192_, lean_object* v_a_2193_, lean_object* v_a_2194_, lean_object* v_a_2195_){
_start:
{
uint64_t v_tree_boxed_2196_; lean_object* v_res_2197_; 
v_tree_boxed_2196_ = lean_unbox_uint64(v_tree_2190_);
lean_dec_ref(v_tree_2190_);
v_res_2197_ = l_Lean_Meta_DiscrTree_getMatchIn(v_00_u03b1_2187_, v_d_2188_, v_e_2189_, v_tree_boxed_2196_, v_a_2191_, v_a_2192_, v_a_2193_, v_a_2194_);
lean_dec(v_a_2194_);
lean_dec_ref(v_a_2193_);
lean_dec(v_a_2192_);
lean_dec_ref(v_a_2191_);
lean_dec_ref(v_d_2188_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg(lean_object* v_d_2198_, uint64_t v_tree_2199_, lean_object* v_k_2200_, lean_object* v_a_2201_, lean_object* v_a_2202_, lean_object* v_a_2203_, lean_object* v_a_2204_){
_start:
{
lean_object* v_k_2211_; lean_object* v___y_2212_; lean_object* v___y_2213_; lean_object* v___y_2214_; lean_object* v___y_2215_; 
switch(lean_obj_tag(v_k_2200_))
{
case 4:
{
lean_object* v_a_2230_; lean_object* v_a_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2242_; 
v_a_2230_ = lean_ctor_get(v_k_2200_, 0);
v_a_2231_ = lean_ctor_get(v_k_2200_, 1);
v_isSharedCheck_2242_ = !lean_is_exclusive(v_k_2200_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2233_ = v_k_2200_;
v_isShared_2234_ = v_isSharedCheck_2242_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_a_2231_);
lean_inc(v_a_2230_);
lean_dec(v_k_2200_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2242_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
lean_object* v_zero_2235_; uint8_t v_isZero_2236_; 
v_zero_2235_ = lean_unsigned_to_nat(0u);
v_isZero_2236_ = lean_nat_dec_eq(v_a_2231_, v_zero_2235_);
if (v_isZero_2236_ == 0)
{
lean_object* v_one_2237_; lean_object* v_n_2238_; lean_object* v___x_2240_; 
v_one_2237_ = lean_unsigned_to_nat(1u);
v_n_2238_ = lean_nat_sub(v_a_2231_, v_one_2237_);
lean_dec(v_a_2231_);
if (v_isShared_2234_ == 0)
{
lean_ctor_set(v___x_2233_, 1, v_n_2238_);
v___x_2240_ = v___x_2233_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2230_);
lean_ctor_set(v_reuseFailAlloc_2241_, 1, v_n_2238_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
v_k_2211_ = v___x_2240_;
v___y_2212_ = v_a_2201_;
v___y_2213_ = v_a_2202_;
v___y_2214_ = v_a_2203_;
v___y_2215_ = v_a_2204_;
goto v___jp_2210_;
}
}
else
{
lean_del_object(v___x_2233_);
lean_dec(v_a_2231_);
lean_dec(v_a_2230_);
goto v___jp_2206_;
}
}
}
case 3:
{
lean_object* v_a_2243_; lean_object* v_a_2244_; lean_object* v___x_2246_; uint8_t v_isShared_2247_; uint8_t v_isSharedCheck_2255_; 
v_a_2243_ = lean_ctor_get(v_k_2200_, 0);
v_a_2244_ = lean_ctor_get(v_k_2200_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v_k_2200_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2246_ = v_k_2200_;
v_isShared_2247_ = v_isSharedCheck_2255_;
goto v_resetjp_2245_;
}
else
{
lean_inc(v_a_2244_);
lean_inc(v_a_2243_);
lean_dec(v_k_2200_);
v___x_2246_ = lean_box(0);
v_isShared_2247_ = v_isSharedCheck_2255_;
goto v_resetjp_2245_;
}
v_resetjp_2245_:
{
lean_object* v_zero_2248_; uint8_t v_isZero_2249_; 
v_zero_2248_ = lean_unsigned_to_nat(0u);
v_isZero_2249_ = lean_nat_dec_eq(v_a_2244_, v_zero_2248_);
if (v_isZero_2249_ == 0)
{
lean_object* v_one_2250_; lean_object* v_n_2251_; lean_object* v___x_2253_; 
v_one_2250_ = lean_unsigned_to_nat(1u);
v_n_2251_ = lean_nat_sub(v_a_2244_, v_one_2250_);
lean_dec(v_a_2244_);
if (v_isShared_2247_ == 0)
{
lean_ctor_set(v___x_2246_, 1, v_n_2251_);
v___x_2253_ = v___x_2246_;
goto v_reusejp_2252_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v_a_2243_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v_n_2251_);
v___x_2253_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2252_;
}
v_reusejp_2252_:
{
v_k_2211_ = v___x_2253_;
v___y_2212_ = v_a_2201_;
v___y_2213_ = v_a_2202_;
v___y_2214_ = v_a_2203_;
v___y_2215_ = v_a_2204_;
goto v___jp_2210_;
}
}
else
{
lean_del_object(v___x_2246_);
lean_dec(v_a_2244_);
lean_dec(v_a_2243_);
goto v___jp_2206_;
}
}
}
case 6:
{
lean_object* v_a_2256_; lean_object* v_a_2257_; lean_object* v_a_2258_; lean_object* v___x_2260_; uint8_t v_isShared_2261_; uint8_t v_isSharedCheck_2269_; 
v_a_2256_ = lean_ctor_get(v_k_2200_, 0);
v_a_2257_ = lean_ctor_get(v_k_2200_, 1);
v_a_2258_ = lean_ctor_get(v_k_2200_, 2);
v_isSharedCheck_2269_ = !lean_is_exclusive(v_k_2200_);
if (v_isSharedCheck_2269_ == 0)
{
v___x_2260_ = v_k_2200_;
v_isShared_2261_ = v_isSharedCheck_2269_;
goto v_resetjp_2259_;
}
else
{
lean_inc(v_a_2258_);
lean_inc(v_a_2257_);
lean_inc(v_a_2256_);
lean_dec(v_k_2200_);
v___x_2260_ = lean_box(0);
v_isShared_2261_ = v_isSharedCheck_2269_;
goto v_resetjp_2259_;
}
v_resetjp_2259_:
{
lean_object* v_zero_2262_; uint8_t v_isZero_2263_; 
v_zero_2262_ = lean_unsigned_to_nat(0u);
v_isZero_2263_ = lean_nat_dec_eq(v_a_2258_, v_zero_2262_);
if (v_isZero_2263_ == 0)
{
lean_object* v_one_2264_; lean_object* v_n_2265_; lean_object* v___x_2267_; 
v_one_2264_ = lean_unsigned_to_nat(1u);
v_n_2265_ = lean_nat_sub(v_a_2258_, v_one_2264_);
lean_dec(v_a_2258_);
if (v_isShared_2261_ == 0)
{
lean_ctor_set(v___x_2260_, 2, v_n_2265_);
v___x_2267_ = v___x_2260_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v_a_2256_);
lean_ctor_set(v_reuseFailAlloc_2268_, 1, v_a_2257_);
lean_ctor_set(v_reuseFailAlloc_2268_, 2, v_n_2265_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
v_k_2211_ = v___x_2267_;
v___y_2212_ = v_a_2201_;
v___y_2213_ = v_a_2202_;
v___y_2214_ = v_a_2203_;
v___y_2215_ = v_a_2204_;
goto v___jp_2210_;
}
}
else
{
lean_del_object(v___x_2260_);
lean_dec(v_a_2258_);
lean_dec(v_a_2257_);
lean_dec(v_a_2256_);
goto v___jp_2206_;
}
}
}
default: 
{
lean_dec(v_k_2200_);
goto v___jp_2206_;
}
}
v___jp_2206_:
{
uint8_t v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; 
v___x_2207_ = 0;
v___x_2208_ = lean_box(v___x_2207_);
v___x_2209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2209_, 0, v___x_2208_);
return v___x_2209_;
}
v___jp_2210_:
{
uint64_t v___x_2216_; lean_object* v_k_2217_; lean_object* v___x_2218_; 
v___x_2216_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_k_2211_);
v_k_2217_ = l_Lean_noteTreeBucket___redArg(v_tree_2199_, v___x_2216_, v_k_2211_);
v___x_2218_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_d_2198_, v_k_2217_);
if (lean_obj_tag(v___x_2218_) == 0)
{
v_k_2200_ = v_k_2217_;
v_a_2201_ = v___y_2212_;
v_a_2202_ = v___y_2213_;
v_a_2203_ = v___y_2214_;
v_a_2204_ = v___y_2215_;
goto _start;
}
else
{
lean_object* v___x_2221_; uint8_t v_isShared_2222_; uint8_t v_isSharedCheck_2228_; 
lean_dec(v_k_2217_);
v_isSharedCheck_2228_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2228_ == 0)
{
lean_object* v_unused_2229_; 
v_unused_2229_ = lean_ctor_get(v___x_2218_, 0);
lean_dec(v_unused_2229_);
v___x_2221_ = v___x_2218_;
v_isShared_2222_ = v_isSharedCheck_2228_;
goto v_resetjp_2220_;
}
else
{
lean_dec(v___x_2218_);
v___x_2221_ = lean_box(0);
v_isShared_2222_ = v_isSharedCheck_2228_;
goto v_resetjp_2220_;
}
v_resetjp_2220_:
{
uint8_t v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2226_; 
v___x_2223_ = 1;
v___x_2224_ = lean_box(v___x_2223_);
if (v_isShared_2222_ == 0)
{
lean_ctor_set_tag(v___x_2221_, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2224_);
v___x_2226_ = v___x_2221_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2227_; 
v_reuseFailAlloc_2227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2227_, 0, v___x_2224_);
v___x_2226_ = v_reuseFailAlloc_2227_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
return v___x_2226_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg___boxed(lean_object* v_d_2270_, lean_object* v_tree_2271_, lean_object* v_k_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_){
_start:
{
uint64_t v_tree_boxed_2278_; lean_object* v_res_2279_; 
v_tree_boxed_2278_ = lean_unbox_uint64(v_tree_2271_);
lean_dec_ref(v_tree_2271_);
v_res_2279_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg(v_d_2270_, v_tree_boxed_2278_, v_k_2272_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_);
lean_dec(v_a_2276_);
lean_dec_ref(v_a_2275_);
lean_dec(v_a_2274_);
lean_dec_ref(v_a_2273_);
lean_dec_ref(v_d_2270_);
return v_res_2279_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix(lean_object* v_00_u03b1_2280_, lean_object* v_d_2281_, uint64_t v_tree_2282_, lean_object* v_k_2283_, lean_object* v_a_2284_, lean_object* v_a_2285_, lean_object* v_a_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v___x_2289_; 
v___x_2289_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg(v_d_2281_, v_tree_2282_, v_k_2283_, v_a_2284_, v_a_2285_, v_a_2286_, v_a_2287_);
return v___x_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___boxed(lean_object* v_00_u03b1_2290_, lean_object* v_d_2291_, lean_object* v_tree_2292_, lean_object* v_k_2293_, lean_object* v_a_2294_, lean_object* v_a_2295_, lean_object* v_a_2296_, lean_object* v_a_2297_, lean_object* v_a_2298_){
_start:
{
uint64_t v_tree_boxed_2299_; lean_object* v_res_2300_; 
v_tree_boxed_2299_ = lean_unbox_uint64(v_tree_2292_);
lean_dec_ref(v_tree_2292_);
v_res_2300_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix(v_00_u03b1_2290_, v_d_2291_, v_tree_boxed_2299_, v_k_2293_, v_a_2294_, v_a_2295_, v_a_2296_, v_a_2297_);
lean_dec(v_a_2297_);
lean_dec_ref(v_a_2296_);
lean_dec(v_a_2295_);
lean_dec_ref(v_a_2294_);
lean_dec_ref(v_d_2291_);
return v_res_2300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg(lean_object* v_numExtra_2301_, size_t v_sz_2302_, size_t v_i_2303_, lean_object* v_bs_2304_){
_start:
{
uint8_t v___x_2305_; 
v___x_2305_ = lean_usize_dec_lt(v_i_2303_, v_sz_2302_);
if (v___x_2305_ == 0)
{
lean_dec(v_numExtra_2301_);
return v_bs_2304_;
}
else
{
lean_object* v_v_2306_; lean_object* v___x_2307_; lean_object* v_bs_x27_2308_; lean_object* v___x_2309_; size_t v___x_2310_; size_t v___x_2311_; lean_object* v___x_2312_; 
v_v_2306_ = lean_array_uget(v_bs_2304_, v_i_2303_);
v___x_2307_ = lean_unsigned_to_nat(0u);
v_bs_x27_2308_ = lean_array_uset(v_bs_2304_, v_i_2303_, v___x_2307_);
lean_inc(v_numExtra_2301_);
v___x_2309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2309_, 0, v_v_2306_);
lean_ctor_set(v___x_2309_, 1, v_numExtra_2301_);
v___x_2310_ = ((size_t)1ULL);
v___x_2311_ = lean_usize_add(v_i_2303_, v___x_2310_);
v___x_2312_ = lean_array_uset(v_bs_x27_2308_, v_i_2303_, v___x_2309_);
v_i_2303_ = v___x_2311_;
v_bs_2304_ = v___x_2312_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg___boxed(lean_object* v_numExtra_2314_, lean_object* v_sz_2315_, lean_object* v_i_2316_, lean_object* v_bs_2317_){
_start:
{
size_t v_sz_boxed_2318_; size_t v_i_boxed_2319_; lean_object* v_res_2320_; 
v_sz_boxed_2318_ = lean_unbox_usize(v_sz_2315_);
lean_dec(v_sz_2315_);
v_i_boxed_2319_ = lean_unbox_usize(v_i_2316_);
lean_dec(v_i_2316_);
v_res_2320_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg(v_numExtra_2314_, v_sz_boxed_2318_, v_i_boxed_2319_, v_bs_2317_);
return v_res_2320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg(lean_object* v_d_2321_, uint64_t v_tree_2322_, lean_object* v_e_2323_, lean_object* v_numExtra_2324_, lean_object* v_result_2325_, lean_object* v_a_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_){
_start:
{
lean_object* v___x_2331_; 
lean_inc_ref(v_e_2323_);
v___x_2331_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2321_, v_e_2323_, v_tree_2322_, v_a_2326_, v_a_2327_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2331_) == 0)
{
lean_object* v_a_2332_; lean_object* v___x_2334_; uint8_t v_isShared_2335_; uint8_t v_isSharedCheck_2349_; 
v_a_2332_ = lean_ctor_get(v___x_2331_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v___x_2331_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2334_ = v___x_2331_;
v_isShared_2335_ = v_isSharedCheck_2349_;
goto v_resetjp_2333_;
}
else
{
lean_inc(v_a_2332_);
lean_dec(v___x_2331_);
v___x_2334_ = lean_box(0);
v_isShared_2335_ = v_isSharedCheck_2349_;
goto v_resetjp_2333_;
}
v_resetjp_2333_:
{
lean_object* v_snd_2336_; size_t v_sz_2337_; size_t v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; uint8_t v___x_2341_; 
v_snd_2336_ = lean_ctor_get(v_a_2332_, 1);
lean_inc(v_snd_2336_);
lean_dec(v_a_2332_);
v_sz_2337_ = lean_array_size(v_snd_2336_);
v___x_2338_ = ((size_t)0ULL);
lean_inc(v_numExtra_2324_);
v___x_2339_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg(v_numExtra_2324_, v_sz_2337_, v___x_2338_, v_snd_2336_);
v___x_2340_ = l_Array_append___redArg(v_result_2325_, v___x_2339_);
lean_dec_ref(v___x_2339_);
v___x_2341_ = l_Lean_Expr_isApp(v_e_2323_);
if (v___x_2341_ == 0)
{
lean_object* v___x_2343_; 
lean_dec(v_numExtra_2324_);
lean_dec_ref(v_e_2323_);
if (v_isShared_2335_ == 0)
{
lean_ctor_set(v___x_2334_, 0, v___x_2340_);
v___x_2343_ = v___x_2334_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v___x_2340_);
v___x_2343_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
return v___x_2343_;
}
}
else
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
lean_del_object(v___x_2334_);
v___x_2345_ = l_Lean_Expr_appFn_x21(v_e_2323_);
lean_dec_ref(v_e_2323_);
v___x_2346_ = lean_unsigned_to_nat(1u);
v___x_2347_ = lean_nat_add(v_numExtra_2324_, v___x_2346_);
lean_dec(v_numExtra_2324_);
v_e_2323_ = v___x_2345_;
v_numExtra_2324_ = v___x_2347_;
v_result_2325_ = v___x_2340_;
goto _start;
}
}
}
else
{
lean_object* v_a_2350_; lean_object* v___x_2352_; uint8_t v_isShared_2353_; uint8_t v_isSharedCheck_2357_; 
lean_dec_ref(v_result_2325_);
lean_dec(v_numExtra_2324_);
lean_dec_ref(v_e_2323_);
v_a_2350_ = lean_ctor_get(v___x_2331_, 0);
v_isSharedCheck_2357_ = !lean_is_exclusive(v___x_2331_);
if (v_isSharedCheck_2357_ == 0)
{
v___x_2352_ = v___x_2331_;
v_isShared_2353_ = v_isSharedCheck_2357_;
goto v_resetjp_2351_;
}
else
{
lean_inc(v_a_2350_);
lean_dec(v___x_2331_);
v___x_2352_ = lean_box(0);
v_isShared_2353_ = v_isSharedCheck_2357_;
goto v_resetjp_2351_;
}
v_resetjp_2351_:
{
lean_object* v___x_2355_; 
if (v_isShared_2353_ == 0)
{
v___x_2355_ = v___x_2352_;
goto v_reusejp_2354_;
}
else
{
lean_object* v_reuseFailAlloc_2356_; 
v_reuseFailAlloc_2356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2356_, 0, v_a_2350_);
v___x_2355_ = v_reuseFailAlloc_2356_;
goto v_reusejp_2354_;
}
v_reusejp_2354_:
{
return v___x_2355_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg___boxed(lean_object* v_d_2358_, lean_object* v_tree_2359_, lean_object* v_e_2360_, lean_object* v_numExtra_2361_, lean_object* v_result_2362_, lean_object* v_a_2363_, lean_object* v_a_2364_, lean_object* v_a_2365_, lean_object* v_a_2366_, lean_object* v_a_2367_){
_start:
{
uint64_t v_tree_boxed_2368_; lean_object* v_res_2369_; 
v_tree_boxed_2368_ = lean_unbox_uint64(v_tree_2359_);
lean_dec_ref(v_tree_2359_);
v_res_2369_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg(v_d_2358_, v_tree_boxed_2368_, v_e_2360_, v_numExtra_2361_, v_result_2362_, v_a_2363_, v_a_2364_, v_a_2365_, v_a_2366_);
lean_dec(v_a_2366_);
lean_dec_ref(v_a_2365_);
lean_dec(v_a_2364_);
lean_dec_ref(v_a_2363_);
lean_dec_ref(v_d_2358_);
return v_res_2369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go(lean_object* v_00_u03b1_2370_, lean_object* v_d_2371_, uint64_t v_tree_2372_, lean_object* v_e_2373_, lean_object* v_numExtra_2374_, lean_object* v_result_2375_, lean_object* v_a_2376_, lean_object* v_a_2377_, lean_object* v_a_2378_, lean_object* v_a_2379_){
_start:
{
lean_object* v___x_2381_; 
v___x_2381_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg(v_d_2371_, v_tree_2372_, v_e_2373_, v_numExtra_2374_, v_result_2375_, v_a_2376_, v_a_2377_, v_a_2378_, v_a_2379_);
return v___x_2381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___boxed(lean_object* v_00_u03b1_2382_, lean_object* v_d_2383_, lean_object* v_tree_2384_, lean_object* v_e_2385_, lean_object* v_numExtra_2386_, lean_object* v_result_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_){
_start:
{
uint64_t v_tree_boxed_2393_; lean_object* v_res_2394_; 
v_tree_boxed_2393_ = lean_unbox_uint64(v_tree_2384_);
lean_dec_ref(v_tree_2384_);
v_res_2394_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go(v_00_u03b1_2382_, v_d_2383_, v_tree_boxed_2393_, v_e_2385_, v_numExtra_2386_, v_result_2387_, v_a_2388_, v_a_2389_, v_a_2390_, v_a_2391_);
lean_dec(v_a_2391_);
lean_dec_ref(v_a_2390_);
lean_dec(v_a_2389_);
lean_dec_ref(v_a_2388_);
lean_dec_ref(v_d_2383_);
return v_res_2394_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0(lean_object* v_00_u03b1_2395_, lean_object* v_numExtra_2396_, size_t v_sz_2397_, size_t v_i_2398_, lean_object* v_bs_2399_){
_start:
{
lean_object* v___x_2400_; 
v___x_2400_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___redArg(v_numExtra_2396_, v_sz_2397_, v_i_2398_, v_bs_2399_);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0___boxed(lean_object* v_00_u03b1_2401_, lean_object* v_numExtra_2402_, lean_object* v_sz_2403_, lean_object* v_i_2404_, lean_object* v_bs_2405_){
_start:
{
size_t v_sz_boxed_2406_; size_t v_i_boxed_2407_; lean_object* v_res_2408_; 
v_sz_boxed_2406_ = lean_unbox_usize(v_sz_2403_);
lean_dec(v_sz_2403_);
v_i_boxed_2407_ = lean_unbox_usize(v_i_2404_);
lean_dec(v_i_2404_);
v_res_2408_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go_spec__0(v_00_u03b1_2401_, v_numExtra_2402_, v_sz_boxed_2406_, v_i_boxed_2407_, v_bs_2405_);
return v_res_2408_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg(size_t v_sz_2409_, size_t v_i_2410_, lean_object* v_bs_2411_){
_start:
{
uint8_t v___x_2412_; 
v___x_2412_ = lean_usize_dec_lt(v_i_2410_, v_sz_2409_);
if (v___x_2412_ == 0)
{
return v_bs_2411_;
}
else
{
lean_object* v_v_2413_; lean_object* v___x_2414_; lean_object* v_bs_x27_2415_; lean_object* v___x_2416_; size_t v___x_2417_; size_t v___x_2418_; lean_object* v___x_2419_; 
v_v_2413_ = lean_array_uget(v_bs_2411_, v_i_2410_);
v___x_2414_ = lean_unsigned_to_nat(0u);
v_bs_x27_2415_ = lean_array_uset(v_bs_2411_, v_i_2410_, v___x_2414_);
v___x_2416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2416_, 0, v_v_2413_);
lean_ctor_set(v___x_2416_, 1, v___x_2414_);
v___x_2417_ = ((size_t)1ULL);
v___x_2418_ = lean_usize_add(v_i_2410_, v___x_2417_);
v___x_2419_ = lean_array_uset(v_bs_x27_2415_, v_i_2410_, v___x_2416_);
v_i_2410_ = v___x_2418_;
v_bs_2411_ = v___x_2419_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg___boxed(lean_object* v_sz_2421_, lean_object* v_i_2422_, lean_object* v_bs_2423_){
_start:
{
size_t v_sz_boxed_2424_; size_t v_i_boxed_2425_; lean_object* v_res_2426_; 
v_sz_boxed_2424_ = lean_unbox_usize(v_sz_2421_);
lean_dec(v_sz_2421_);
v_i_boxed_2425_ = lean_unbox_usize(v_i_2422_);
lean_dec(v_i_2422_);
v_res_2426_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg(v_sz_boxed_2424_, v_i_boxed_2425_, v_bs_2423_);
return v_res_2426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(lean_object* v_d_2427_, lean_object* v_e_2428_, uint64_t v_tree_2429_, lean_object* v_a_2430_, lean_object* v_a_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_){
_start:
{
lean_object* v___x_2435_; 
lean_inc_ref(v_e_2428_);
v___x_2435_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchCore___redArg(v_d_2427_, v_e_2428_, v_tree_2429_, v_a_2430_, v_a_2431_, v_a_2432_, v_a_2433_);
if (lean_obj_tag(v___x_2435_) == 0)
{
lean_object* v_a_2436_; lean_object* v___x_2438_; uint8_t v_isShared_2439_; uint8_t v_isSharedCheck_2470_; 
v_a_2436_ = lean_ctor_get(v___x_2435_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v___x_2435_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2438_ = v___x_2435_;
v_isShared_2439_ = v_isSharedCheck_2470_;
goto v_resetjp_2437_;
}
else
{
lean_inc(v_a_2436_);
lean_dec(v___x_2435_);
v___x_2438_ = lean_box(0);
v_isShared_2439_ = v_isSharedCheck_2470_;
goto v_resetjp_2437_;
}
v_resetjp_2437_:
{
lean_object* v_fst_2440_; lean_object* v_snd_2441_; size_t v_sz_2442_; size_t v___x_2443_; lean_object* v___x_2444_; uint8_t v___x_2445_; 
v_fst_2440_ = lean_ctor_get(v_a_2436_, 0);
lean_inc(v_fst_2440_);
v_snd_2441_ = lean_ctor_get(v_a_2436_, 1);
lean_inc(v_snd_2441_);
lean_dec(v_a_2436_);
v_sz_2442_ = lean_array_size(v_snd_2441_);
v___x_2443_ = ((size_t)0ULL);
v___x_2444_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg(v_sz_2442_, v___x_2443_, v_snd_2441_);
v___x_2445_ = l_Lean_Expr_isApp(v_e_2428_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2447_; 
lean_dec(v_fst_2440_);
lean_dec_ref(v_e_2428_);
if (v_isShared_2439_ == 0)
{
lean_ctor_set(v___x_2438_, 0, v___x_2444_);
v___x_2447_ = v___x_2438_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v___x_2444_);
v___x_2447_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2446_;
}
v_reusejp_2446_:
{
return v___x_2447_;
}
}
else
{
lean_object* v___x_2449_; 
lean_del_object(v___x_2438_);
v___x_2449_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_mayMatchPrefix___redArg(v_d_2427_, v_tree_2429_, v_fst_2440_, v_a_2430_, v_a_2431_, v_a_2432_, v_a_2433_);
if (lean_obj_tag(v___x_2449_) == 0)
{
lean_object* v_a_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2461_; 
v_a_2450_ = lean_ctor_get(v___x_2449_, 0);
v_isSharedCheck_2461_ = !lean_is_exclusive(v___x_2449_);
if (v_isSharedCheck_2461_ == 0)
{
v___x_2452_ = v___x_2449_;
v_isShared_2453_ = v_isSharedCheck_2461_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_a_2450_);
lean_dec(v___x_2449_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2461_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
uint8_t v___x_2454_; 
v___x_2454_ = lean_unbox(v_a_2450_);
lean_dec(v_a_2450_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2456_; 
lean_dec_ref(v_e_2428_);
if (v_isShared_2453_ == 0)
{
lean_ctor_set(v___x_2452_, 0, v___x_2444_);
v___x_2456_ = v___x_2452_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v___x_2444_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
else
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; 
lean_del_object(v___x_2452_);
v___x_2458_ = l_Lean_Expr_appFn_x21(v_e_2428_);
lean_dec_ref(v_e_2428_);
v___x_2459_ = lean_unsigned_to_nat(1u);
v___x_2460_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_go___redArg(v_d_2427_, v_tree_2429_, v___x_2458_, v___x_2459_, v___x_2444_, v_a_2430_, v_a_2431_, v_a_2432_, v_a_2433_);
return v___x_2460_;
}
}
}
else
{
lean_object* v_a_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2469_; 
lean_dec_ref(v___x_2444_);
lean_dec_ref(v_e_2428_);
v_a_2462_ = lean_ctor_get(v___x_2449_, 0);
v_isSharedCheck_2469_ = !lean_is_exclusive(v___x_2449_);
if (v_isSharedCheck_2469_ == 0)
{
v___x_2464_ = v___x_2449_;
v_isShared_2465_ = v_isSharedCheck_2469_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_a_2462_);
lean_dec(v___x_2449_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2469_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v___x_2467_; 
if (v_isShared_2465_ == 0)
{
v___x_2467_ = v___x_2464_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2468_; 
v_reuseFailAlloc_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2468_, 0, v_a_2462_);
v___x_2467_ = v_reuseFailAlloc_2468_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
return v___x_2467_;
}
}
}
}
}
}
else
{
lean_object* v_a_2471_; lean_object* v___x_2473_; uint8_t v_isShared_2474_; uint8_t v_isSharedCheck_2478_; 
lean_dec_ref(v_e_2428_);
v_a_2471_ = lean_ctor_get(v___x_2435_, 0);
v_isSharedCheck_2478_ = !lean_is_exclusive(v___x_2435_);
if (v_isSharedCheck_2478_ == 0)
{
v___x_2473_ = v___x_2435_;
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
else
{
lean_inc(v_a_2471_);
lean_dec(v___x_2435_);
v___x_2473_ = lean_box(0);
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
v_resetjp_2472_:
{
lean_object* v___x_2476_; 
if (v_isShared_2474_ == 0)
{
v___x_2476_ = v___x_2473_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v_a_2471_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg___boxed(lean_object* v_d_2479_, lean_object* v_e_2480_, lean_object* v_tree_2481_, lean_object* v_a_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_, lean_object* v_a_2485_, lean_object* v_a_2486_){
_start:
{
uint64_t v_tree_boxed_2487_; lean_object* v_res_2488_; 
v_tree_boxed_2487_ = lean_unbox_uint64(v_tree_2481_);
lean_dec_ref(v_tree_2481_);
v_res_2488_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(v_d_2479_, v_e_2480_, v_tree_boxed_2487_, v_a_2482_, v_a_2483_, v_a_2484_, v_a_2485_);
lean_dec(v_a_2485_);
lean_dec_ref(v_a_2484_);
lean_dec(v_a_2483_);
lean_dec_ref(v_a_2482_);
lean_dec_ref(v_d_2479_);
return v_res_2488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore(lean_object* v_00_u03b1_2489_, lean_object* v_d_2490_, lean_object* v_e_2491_, uint64_t v_tree_2492_, lean_object* v_a_2493_, lean_object* v_a_2494_, lean_object* v_a_2495_, lean_object* v_a_2496_){
_start:
{
lean_object* v___x_2498_; 
v___x_2498_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(v_d_2490_, v_e_2491_, v_tree_2492_, v_a_2493_, v_a_2494_, v_a_2495_, v_a_2496_);
return v___x_2498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___boxed(lean_object* v_00_u03b1_2499_, lean_object* v_d_2500_, lean_object* v_e_2501_, lean_object* v_tree_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_, lean_object* v_a_2505_, lean_object* v_a_2506_, lean_object* v_a_2507_){
_start:
{
uint64_t v_tree_boxed_2508_; lean_object* v_res_2509_; 
v_tree_boxed_2508_ = lean_unbox_uint64(v_tree_2502_);
lean_dec_ref(v_tree_2502_);
v_res_2509_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore(v_00_u03b1_2499_, v_d_2500_, v_e_2501_, v_tree_boxed_2508_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_);
lean_dec(v_a_2506_);
lean_dec_ref(v_a_2505_);
lean_dec(v_a_2504_);
lean_dec_ref(v_a_2503_);
lean_dec_ref(v_d_2500_);
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0(lean_object* v_00_u03b1_2510_, size_t v_sz_2511_, size_t v_i_2512_, lean_object* v_bs_2513_){
_start:
{
lean_object* v___x_2514_; 
v___x_2514_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___redArg(v_sz_2511_, v_i_2512_, v_bs_2513_);
return v___x_2514_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0___boxed(lean_object* v_00_u03b1_2515_, lean_object* v_sz_2516_, lean_object* v_i_2517_, lean_object* v_bs_2518_){
_start:
{
size_t v_sz_boxed_2519_; size_t v_i_boxed_2520_; lean_object* v_res_2521_; 
v_sz_boxed_2519_ = lean_unbox_usize(v_sz_2516_);
lean_dec(v_sz_2516_);
v_i_boxed_2520_ = lean_unbox_usize(v_i_2517_);
lean_dec(v_i_2517_);
v_res_2521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore_spec__0(v_00_u03b1_2515_, v_sz_boxed_2519_, v_i_boxed_2520_, v_bs_2518_);
return v_res_2521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg(lean_object* v_d_2522_, lean_object* v_e_2523_, lean_object* v_a_2524_, lean_object* v_a_2525_, lean_object* v_a_2526_, lean_object* v_a_2527_){
_start:
{
uint64_t v___x_2529_; lean_object* v___x_2530_; 
v___x_2529_ = 0ULL;
v___x_2530_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(v_d_2522_, v_e_2523_, v___x_2529_, v_a_2524_, v_a_2525_, v_a_2526_, v_a_2527_);
return v___x_2530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg___boxed(lean_object* v_d_2531_, lean_object* v_e_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_, lean_object* v_a_2535_, lean_object* v_a_2536_, lean_object* v_a_2537_){
_start:
{
lean_object* v_res_2538_; 
v_res_2538_ = l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg(v_d_2531_, v_e_2532_, v_a_2533_, v_a_2534_, v_a_2535_, v_a_2536_);
lean_dec(v_a_2536_);
lean_dec_ref(v_a_2535_);
lean_dec(v_a_2534_);
lean_dec_ref(v_a_2533_);
lean_dec_ref(v_d_2531_);
return v_res_2538_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra(lean_object* v_00_u03b1_2539_, lean_object* v_d_2540_, lean_object* v_e_2541_, lean_object* v_a_2542_, lean_object* v_a_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_){
_start:
{
lean_object* v___x_2547_; 
v___x_2547_ = l_Lean_Meta_DiscrTree_getMatchWithExtra___redArg(v_d_2540_, v_e_2541_, v_a_2542_, v_a_2543_, v_a_2544_, v_a_2545_);
return v___x_2547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtra___boxed(lean_object* v_00_u03b1_2548_, lean_object* v_d_2549_, lean_object* v_e_2550_, lean_object* v_a_2551_, lean_object* v_a_2552_, lean_object* v_a_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l_Lean_Meta_DiscrTree_getMatchWithExtra(v_00_u03b1_2548_, v_d_2549_, v_e_2550_, v_a_2551_, v_a_2552_, v_a_2553_, v_a_2554_);
lean_dec(v_a_2554_);
lean_dec_ref(v_a_2553_);
lean_dec(v_a_2552_);
lean_dec_ref(v_a_2551_);
lean_dec_ref(v_d_2549_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___redArg(lean_object* v_d_2557_, lean_object* v_e_2558_, uint64_t v_tree_2559_, lean_object* v_a_2560_, lean_object* v_a_2561_, lean_object* v_a_2562_, lean_object* v_a_2563_){
_start:
{
lean_object* v___x_2565_; 
v___x_2565_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(v_d_2557_, v_e_2558_, v_tree_2559_, v_a_2560_, v_a_2561_, v_a_2562_, v_a_2563_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___redArg___boxed(lean_object* v_d_2566_, lean_object* v_e_2567_, lean_object* v_tree_2568_, lean_object* v_a_2569_, lean_object* v_a_2570_, lean_object* v_a_2571_, lean_object* v_a_2572_, lean_object* v_a_2573_){
_start:
{
uint64_t v_tree_boxed_2574_; lean_object* v_res_2575_; 
v_tree_boxed_2574_ = lean_unbox_uint64(v_tree_2568_);
lean_dec_ref(v_tree_2568_);
v_res_2575_ = l_Lean_Meta_DiscrTree_getMatchWithExtraIn___redArg(v_d_2566_, v_e_2567_, v_tree_boxed_2574_, v_a_2569_, v_a_2570_, v_a_2571_, v_a_2572_);
lean_dec(v_a_2572_);
lean_dec_ref(v_a_2571_);
lean_dec(v_a_2570_);
lean_dec_ref(v_a_2569_);
lean_dec_ref(v_d_2566_);
return v_res_2575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn(lean_object* v_00_u03b1_2576_, lean_object* v_d_2577_, lean_object* v_e_2578_, uint64_t v_tree_2579_, lean_object* v_a_2580_, lean_object* v_a_2581_, lean_object* v_a_2582_, lean_object* v_a_2583_){
_start:
{
lean_object* v___x_2585_; 
v___x_2585_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchWithExtraCore___redArg(v_d_2577_, v_e_2578_, v_tree_2579_, v_a_2580_, v_a_2581_, v_a_2582_, v_a_2583_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchWithExtraIn___boxed(lean_object* v_00_u03b1_2586_, lean_object* v_d_2587_, lean_object* v_e_2588_, lean_object* v_tree_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_, lean_object* v_a_2592_, lean_object* v_a_2593_, lean_object* v_a_2594_){
_start:
{
uint64_t v_tree_boxed_2595_; lean_object* v_res_2596_; 
v_tree_boxed_2595_ = lean_unbox_uint64(v_tree_2589_);
lean_dec_ref(v_tree_2589_);
v_res_2596_ = l_Lean_Meta_DiscrTree_getMatchWithExtraIn(v_00_u03b1_2586_, v_d_2587_, v_e_2588_, v_tree_boxed_2595_, v_a_2590_, v_a_2591_, v_a_2592_, v_a_2593_);
lean_dec(v_a_2593_);
lean_dec_ref(v_a_2592_);
lean_dec(v_a_2591_);
lean_dec_ref(v_a_2590_);
lean_dec_ref(v_d_2587_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchKeyRootFor(lean_object* v_e_2597_, lean_object* v_a_2598_, lean_object* v_a_2599_, lean_object* v_a_2600_, lean_object* v_a_2601_){
_start:
{
uint8_t v___x_2603_; lean_object* v___x_2604_; 
v___x_2603_ = 1;
v___x_2604_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_2597_, v___x_2603_, v_a_2598_, v_a_2599_, v_a_2600_, v_a_2601_);
if (lean_obj_tag(v___x_2604_) == 0)
{
lean_object* v_a_2605_; lean_object* v___x_2607_; uint8_t v_isShared_2608_; uint8_t v_isSharedCheck_2628_; 
v_a_2605_ = lean_ctor_get(v___x_2604_, 0);
v_isSharedCheck_2628_ = !lean_is_exclusive(v___x_2604_);
if (v_isSharedCheck_2628_ == 0)
{
v___x_2607_ = v___x_2604_;
v_isShared_2608_ = v_isSharedCheck_2628_;
goto v_resetjp_2606_;
}
else
{
lean_inc(v_a_2605_);
lean_dec(v___x_2604_);
v___x_2607_ = lean_box(0);
v_isShared_2608_ = v_isSharedCheck_2628_;
goto v_resetjp_2606_;
}
v_resetjp_2606_:
{
lean_object* v___x_2609_; lean_object* v___y_2611_; lean_object* v___x_2616_; 
v___x_2609_ = l_Lean_Expr_getAppNumArgs(v_a_2605_);
v___x_2616_ = l_Lean_Expr_getAppFn(v_a_2605_);
lean_dec(v_a_2605_);
switch(lean_obj_tag(v___x_2616_))
{
case 9:
{
lean_object* v_a_2617_; lean_object* v___x_2618_; 
v_a_2617_ = lean_ctor_get(v___x_2616_, 0);
lean_inc_ref(v_a_2617_);
lean_dec_ref_known(v___x_2616_, 1);
v___x_2618_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2618_, 0, v_a_2617_);
v___y_2611_ = v___x_2618_;
goto v___jp_2610_;
}
case 1:
{
lean_object* v_fvarId_2619_; lean_object* v___x_2620_; 
v_fvarId_2619_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_fvarId_2619_);
lean_dec_ref_known(v___x_2616_, 1);
lean_inc(v___x_2609_);
v___x_2620_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2620_, 0, v_fvarId_2619_);
lean_ctor_set(v___x_2620_, 1, v___x_2609_);
v___y_2611_ = v___x_2620_;
goto v___jp_2610_;
}
case 11:
{
lean_object* v_typeName_2621_; lean_object* v_idx_2622_; lean_object* v___x_2623_; 
v_typeName_2621_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_typeName_2621_);
v_idx_2622_ = lean_ctor_get(v___x_2616_, 1);
lean_inc(v_idx_2622_);
lean_dec_ref_known(v___x_2616_, 3);
lean_inc(v___x_2609_);
v___x_2623_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_2623_, 0, v_typeName_2621_);
lean_ctor_set(v___x_2623_, 1, v_idx_2622_);
lean_ctor_set(v___x_2623_, 2, v___x_2609_);
v___y_2611_ = v___x_2623_;
goto v___jp_2610_;
}
case 7:
{
lean_object* v___x_2624_; 
lean_dec_ref_known(v___x_2616_, 3);
v___x_2624_ = lean_box(5);
v___y_2611_ = v___x_2624_;
goto v___jp_2610_;
}
case 4:
{
lean_object* v_declName_2625_; lean_object* v___x_2626_; 
v_declName_2625_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_declName_2625_);
lean_dec_ref_known(v___x_2616_, 2);
lean_inc(v___x_2609_);
v___x_2626_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2626_, 0, v_declName_2625_);
lean_ctor_set(v___x_2626_, 1, v___x_2609_);
v___y_2611_ = v___x_2626_;
goto v___jp_2610_;
}
default: 
{
lean_object* v___x_2627_; 
lean_dec_ref(v___x_2616_);
v___x_2627_ = lean_box(1);
v___y_2611_ = v___x_2627_;
goto v___jp_2610_;
}
}
v___jp_2610_:
{
lean_object* v___x_2612_; lean_object* v___x_2614_; 
v___x_2612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2612_, 0, v___y_2611_);
lean_ctor_set(v___x_2612_, 1, v___x_2609_);
if (v_isShared_2608_ == 0)
{
lean_ctor_set(v___x_2607_, 0, v___x_2612_);
v___x_2614_ = v___x_2607_;
goto v_reusejp_2613_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2612_);
v___x_2614_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2613_;
}
v_reusejp_2613_:
{
return v___x_2614_;
}
}
}
}
else
{
lean_object* v_a_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2636_; 
v_a_2629_ = lean_ctor_get(v___x_2604_, 0);
v_isSharedCheck_2636_ = !lean_is_exclusive(v___x_2604_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2631_ = v___x_2604_;
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_a_2629_);
lean_dec(v___x_2604_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2634_; 
if (v_isShared_2632_ == 0)
{
v___x_2634_ = v___x_2631_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_a_2629_);
v___x_2634_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
return v___x_2634_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchKeyRootFor___boxed(lean_object* v_e_2637_, lean_object* v_a_2638_, lean_object* v_a_2639_, lean_object* v_a_2640_, lean_object* v_a_2641_, lean_object* v_a_2642_){
_start:
{
lean_object* v_res_2643_; 
v_res_2643_ = l_Lean_Meta_DiscrTree_getMatchKeyRootFor(v_e_2637_, v_a_2638_, v_a_2639_, v_a_2640_, v_a_2641_);
lean_dec(v_a_2641_);
lean_dec_ref(v_a_2640_);
lean_dec(v_a_2639_);
lean_dec_ref(v_a_2638_);
return v_res_2643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go___redArg(lean_object* v_trie_2644_, lean_object* v_result_2645_){
_start:
{
lean_object* v___y_2647_; lean_object* v_val_2648_; lean_object* v___y_2659_; lean_object* v_val_2664_; 
if (lean_obj_tag(v_trie_2644_) == 3)
{
lean_object* v_v_2667_; lean_object* v___x_2668_; 
v_v_2667_ = lean_ctor_get(v_trie_2644_, 2);
lean_inc(v_v_2667_);
lean_dec_ref_known(v_trie_2644_, 3);
v___x_2668_ = lean_array_push(v_result_2645_, v_v_2667_);
return v___x_2668_;
}
else
{
switch(lean_obj_tag(v_trie_2644_))
{
case 2:
{
lean_object* v___x_2669_; 
lean_inc_ref(v_trie_2644_);
v___x_2669_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_trie_2644_);
v_val_2664_ = v___x_2669_;
goto v___jp_2663_;
}
case 3:
{
lean_object* v___x_2670_; 
lean_inc_ref(v_trie_2644_);
v___x_2670_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_trie_2644_);
v_val_2664_ = v___x_2670_;
goto v___jp_2663_;
}
default: 
{
lean_inc_ref(v_trie_2644_);
v_val_2664_ = v_trie_2644_;
goto v___jp_2663_;
}
}
}
v___jp_2646_:
{
if (lean_obj_tag(v_val_2648_) == 0)
{
lean_object* v_child_2649_; 
v_child_2649_ = lean_ctor_get(v_val_2648_, 1);
lean_inc_ref(v_child_2649_);
lean_dec_ref_known(v_val_2648_, 2);
v_trie_2644_ = v_child_2649_;
v_result_2645_ = v___y_2647_;
goto _start;
}
else
{
lean_object* v_children_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; uint8_t v___x_2654_; 
v_children_2651_ = lean_ctor_get(v_val_2648_, 1);
lean_inc_ref(v_children_2651_);
lean_dec_ref_known(v_val_2648_, 2);
v___x_2652_ = lean_unsigned_to_nat(0u);
v___x_2653_ = lean_array_get_size(v_children_2651_);
v___x_2654_ = lean_nat_dec_lt(v___x_2652_, v___x_2653_);
if (v___x_2654_ == 0)
{
lean_dec_ref(v_children_2651_);
return v___y_2647_;
}
else
{
size_t v___x_2655_; size_t v___x_2656_; lean_object* v___x_2657_; 
v___x_2655_ = ((size_t)0ULL);
v___x_2656_ = lean_usize_of_nat(v___x_2653_);
v___x_2657_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg(v_children_2651_, v___x_2655_, v___x_2656_, v___y_2647_);
lean_dec_ref(v_children_2651_);
return v___x_2657_;
}
}
}
v___jp_2658_:
{
lean_object* v___x_2660_; 
v___x_2660_ = l_Array_append___redArg(v_result_2645_, v___y_2659_);
lean_dec_ref(v___y_2659_);
switch(lean_obj_tag(v_trie_2644_))
{
case 2:
{
lean_object* v___x_2661_; 
v___x_2661_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_trie_2644_);
v___y_2647_ = v___x_2660_;
v_val_2648_ = v___x_2661_;
goto v___jp_2646_;
}
case 3:
{
lean_object* v___x_2662_; 
v___x_2662_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_trie_2644_);
v___y_2647_ = v___x_2660_;
v_val_2648_ = v___x_2662_;
goto v___jp_2646_;
}
default: 
{
v___y_2647_ = v___x_2660_;
v_val_2648_ = v_trie_2644_;
goto v___jp_2646_;
}
}
}
v___jp_2663_:
{
if (lean_obj_tag(v_val_2664_) == 0)
{
lean_object* v___x_2665_; 
lean_dec_ref_known(v_val_2664_, 2);
v___x_2665_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0));
v___y_2659_ = v___x_2665_;
goto v___jp_2658_;
}
else
{
lean_object* v_vs_2666_; 
v_vs_2666_ = lean_ctor_get(v_val_2664_, 0);
lean_inc_ref(v_vs_2666_);
lean_dec_ref_known(v_val_2664_, 2);
v___y_2659_ = v_vs_2666_;
goto v___jp_2658_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg(lean_object* v_as_2671_, size_t v_i_2672_, size_t v_stop_2673_, lean_object* v_b_2674_){
_start:
{
uint8_t v___x_2675_; 
v___x_2675_ = lean_usize_dec_eq(v_i_2672_, v_stop_2673_);
if (v___x_2675_ == 0)
{
lean_object* v___x_2676_; lean_object* v_snd_2677_; lean_object* v___x_2678_; size_t v___x_2679_; size_t v___x_2680_; 
v___x_2676_ = lean_array_uget_borrowed(v_as_2671_, v_i_2672_);
v_snd_2677_ = lean_ctor_get(v___x_2676_, 1);
lean_inc(v_snd_2677_);
v___x_2678_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go___redArg(v_snd_2677_, v_b_2674_);
v___x_2679_ = ((size_t)1ULL);
v___x_2680_ = lean_usize_add(v_i_2672_, v___x_2679_);
v_i_2672_ = v___x_2680_;
v_b_2674_ = v___x_2678_;
goto _start;
}
else
{
return v_b_2674_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg___boxed(lean_object* v_as_2682_, lean_object* v_i_2683_, lean_object* v_stop_2684_, lean_object* v_b_2685_){
_start:
{
size_t v_i_boxed_2686_; size_t v_stop_boxed_2687_; lean_object* v_res_2688_; 
v_i_boxed_2686_ = lean_unbox_usize(v_i_2683_);
lean_dec(v_i_2683_);
v_stop_boxed_2687_ = lean_unbox_usize(v_stop_2684_);
lean_dec(v_stop_2684_);
v_res_2688_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg(v_as_2682_, v_i_boxed_2686_, v_stop_boxed_2687_, v_b_2685_);
lean_dec_ref(v_as_2682_);
return v_res_2688_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go(lean_object* v_00_u03b1_2689_, lean_object* v_trie_2690_, lean_object* v_result_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go___redArg(v_trie_2690_, v_result_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0(lean_object* v_00_u03b1_2693_, lean_object* v_as_2694_, size_t v_i_2695_, size_t v_stop_2696_, lean_object* v_b_2697_){
_start:
{
lean_object* v___x_2698_; 
v___x_2698_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___redArg(v_as_2694_, v_i_2695_, v_stop_2696_, v_b_2697_);
return v___x_2698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0___boxed(lean_object* v_00_u03b1_2699_, lean_object* v_as_2700_, lean_object* v_i_2701_, lean_object* v_stop_2702_, lean_object* v_b_2703_){
_start:
{
size_t v_i_boxed_2704_; size_t v_stop_boxed_2705_; lean_object* v_res_2706_; 
v_i_boxed_2704_ = lean_unbox_usize(v_i_2701_);
lean_dec(v_i_2701_);
v_stop_boxed_2705_ = lean_unbox_usize(v_stop_2702_);
lean_dec(v_stop_2702_);
v_res_2706_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go_spec__0(v_00_u03b1_2699_, v_as_2700_, v_i_boxed_2704_, v_stop_boxed_2705_, v_b_2703_);
lean_dec_ref(v_as_2700_);
return v_res_2706_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg(lean_object* v_d_2707_, lean_object* v_k_2708_, lean_object* v_result_2709_){
_start:
{
lean_object* v___x_2710_; 
v___x_2710_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_d_2707_, v_k_2708_);
if (lean_obj_tag(v___x_2710_) == 0)
{
return v_result_2709_;
}
else
{
lean_object* v_val_2711_; lean_object* v___x_2712_; 
v_val_2711_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_val_2711_);
lean_dec_ref_known(v___x_2710_, 1);
v___x_2712_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey_go___redArg(v_val_2711_, v_result_2709_);
return v___x_2712_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg___boxed(lean_object* v_d_2713_, lean_object* v_k_2714_, lean_object* v_result_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg(v_d_2713_, v_k_2714_, v_result_2715_);
lean_dec(v_k_2714_);
lean_dec_ref(v_d_2713_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey(lean_object* v_00_u03b1_2717_, lean_object* v_d_2718_, lean_object* v_k_2719_, lean_object* v_result_2720_){
_start:
{
lean_object* v___x_2721_; 
v___x_2721_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg(v_d_2718_, v_k_2719_, v_result_2720_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___boxed(lean_object* v_00_u03b1_2722_, lean_object* v_d_2723_, lean_object* v_k_2724_, lean_object* v_result_2725_){
_start:
{
lean_object* v_res_2726_; 
v_res_2726_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey(v_00_u03b1_2722_, v_d_2723_, v_k_2724_, v_result_2725_);
lean_dec(v_k_2724_);
lean_dec_ref(v_d_2723_);
return v_res_2726_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0(lean_object* v_e_2727_, uint64_t v_tree_2728_, lean_object* v_result_2729_, lean_object* v_d_2730_, lean_object* v___y_2731_, lean_object* v___y_2732_, lean_object* v___y_2733_, lean_object* v___y_2734_){
_start:
{
lean_object* v___x_2736_; 
v___x_2736_ = l_Lean_Meta_DiscrTree_getMatchKeyRootFor(v_e_2727_, v___y_2731_, v___y_2732_, v___y_2733_, v___y_2734_);
if (lean_obj_tag(v___x_2736_) == 0)
{
lean_object* v_a_2737_; lean_object* v___x_2739_; uint8_t v_isShared_2740_; uint8_t v_isSharedCheck_2756_; 
v_a_2737_ = lean_ctor_get(v___x_2736_, 0);
v_isSharedCheck_2756_ = !lean_is_exclusive(v___x_2736_);
if (v_isSharedCheck_2756_ == 0)
{
v___x_2739_ = v___x_2736_;
v_isShared_2740_ = v_isSharedCheck_2756_;
goto v_resetjp_2738_;
}
else
{
lean_inc(v_a_2737_);
lean_dec(v___x_2736_);
v___x_2739_ = lean_box(0);
v_isShared_2740_ = v_isSharedCheck_2756_;
goto v_resetjp_2738_;
}
v_resetjp_2738_:
{
lean_object* v_fst_2741_; lean_object* v_snd_2742_; lean_object* v___x_2744_; uint8_t v_isShared_2745_; uint8_t v_isSharedCheck_2755_; 
v_fst_2741_ = lean_ctor_get(v_a_2737_, 0);
v_snd_2742_ = lean_ctor_get(v_a_2737_, 1);
v_isSharedCheck_2755_ = !lean_is_exclusive(v_a_2737_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2744_ = v_a_2737_;
v_isShared_2745_ = v_isSharedCheck_2755_;
goto v_resetjp_2743_;
}
else
{
lean_inc(v_snd_2742_);
lean_inc(v_fst_2741_);
lean_dec(v_a_2737_);
v___x_2744_ = lean_box(0);
v_isShared_2745_ = v_isSharedCheck_2755_;
goto v_resetjp_2743_;
}
v_resetjp_2743_:
{
uint64_t v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2750_; 
v___x_2746_ = l_Lean_Meta_DiscrTree_Key_usageCode(v_fst_2741_);
v___x_2747_ = l_Lean_noteTreeBucket___redArg(v_tree_2728_, v___x_2746_, v_snd_2742_);
v___x_2748_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getAllValuesForKey___redArg(v_d_2730_, v_fst_2741_, v_result_2729_);
lean_dec(v_fst_2741_);
if (v_isShared_2745_ == 0)
{
lean_ctor_set(v___x_2744_, 1, v___x_2747_);
lean_ctor_set(v___x_2744_, 0, v___x_2748_);
v___x_2750_ = v___x_2744_;
goto v_reusejp_2749_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v___x_2748_);
lean_ctor_set(v_reuseFailAlloc_2754_, 1, v___x_2747_);
v___x_2750_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2749_;
}
v_reusejp_2749_:
{
lean_object* v___x_2752_; 
if (v_isShared_2740_ == 0)
{
lean_ctor_set(v___x_2739_, 0, v___x_2750_);
v___x_2752_ = v___x_2739_;
goto v_reusejp_2751_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v___x_2750_);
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
}
else
{
lean_object* v_a_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2764_; 
lean_dec_ref(v_result_2729_);
v_a_2757_ = lean_ctor_get(v___x_2736_, 0);
v_isSharedCheck_2764_ = !lean_is_exclusive(v___x_2736_);
if (v_isSharedCheck_2764_ == 0)
{
v___x_2759_ = v___x_2736_;
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_a_2757_);
lean_dec(v___x_2736_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
lean_object* v___x_2762_; 
if (v_isShared_2760_ == 0)
{
v___x_2762_ = v___x_2759_;
goto v_reusejp_2761_;
}
else
{
lean_object* v_reuseFailAlloc_2763_; 
v_reuseFailAlloc_2763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2763_, 0, v_a_2757_);
v___x_2762_ = v_reuseFailAlloc_2763_;
goto v_reusejp_2761_;
}
v_reusejp_2761_:
{
return v___x_2762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0___boxed(lean_object* v_e_2765_, lean_object* v_tree_2766_, lean_object* v_result_2767_, lean_object* v_d_2768_, lean_object* v___y_2769_, lean_object* v___y_2770_, lean_object* v___y_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_){
_start:
{
uint64_t v_tree_boxed_2774_; lean_object* v_res_2775_; 
v_tree_boxed_2774_ = lean_unbox_uint64(v_tree_2766_);
lean_dec_ref(v_tree_2766_);
v_res_2775_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0(v_e_2765_, v_tree_boxed_2774_, v_result_2767_, v_d_2768_, v___y_2769_, v___y_2770_, v___y_2771_, v___y_2772_);
lean_dec(v___y_2772_);
lean_dec_ref(v___y_2771_);
lean_dec(v___y_2770_);
lean_dec_ref(v___y_2769_);
lean_dec_ref(v_d_2768_);
return v_res_2775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(lean_object* v_d_2776_, lean_object* v_e_2777_, uint64_t v_tree_2778_, lean_object* v_a_2779_, lean_object* v_a_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_){
_start:
{
lean_object* v___y_2785_; lean_object* v___x_2802_; uint8_t v_transparency_2803_; lean_object* v_result_2804_; uint8_t v___x_2805_; uint8_t v___x_2806_; 
v___x_2802_ = l_Lean_Meta_Context_config(v_a_2779_);
v_transparency_2803_ = lean_ctor_get_uint8(v___x_2802_, 9);
lean_dec_ref(v___x_2802_);
v_result_2804_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(v_d_2776_);
v___x_2805_ = 2;
v___x_2806_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2803_, v___x_2805_);
if (v___x_2806_ == 0)
{
lean_object* v_keyedConfig_2807_; uint8_t v_trackZetaDelta_2808_; lean_object* v_zetaDeltaSet_2809_; lean_object* v_lctx_2810_; lean_object* v_localInstances_2811_; lean_object* v_defEqCtx_x3f_2812_; lean_object* v_synthPendingDepth_2813_; lean_object* v_customCanUnfoldPredicate_x3f_2814_; uint8_t v_univApprox_2815_; uint8_t v_inTypeClassResolution_2816_; uint8_t v_cacheInferType_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; 
v_keyedConfig_2807_ = lean_ctor_get(v_a_2779_, 0);
v_trackZetaDelta_2808_ = lean_ctor_get_uint8(v_a_2779_, sizeof(void*)*7);
v_zetaDeltaSet_2809_ = lean_ctor_get(v_a_2779_, 1);
v_lctx_2810_ = lean_ctor_get(v_a_2779_, 2);
v_localInstances_2811_ = lean_ctor_get(v_a_2779_, 3);
v_defEqCtx_x3f_2812_ = lean_ctor_get(v_a_2779_, 4);
v_synthPendingDepth_2813_ = lean_ctor_get(v_a_2779_, 5);
v_customCanUnfoldPredicate_x3f_2814_ = lean_ctor_get(v_a_2779_, 6);
v_univApprox_2815_ = lean_ctor_get_uint8(v_a_2779_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2816_ = lean_ctor_get_uint8(v_a_2779_, sizeof(void*)*7 + 2);
v_cacheInferType_2817_ = lean_ctor_get_uint8(v_a_2779_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2807_);
v___x_2818_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2805_, v_keyedConfig_2807_);
lean_inc(v_customCanUnfoldPredicate_x3f_2814_);
lean_inc(v_synthPendingDepth_2813_);
lean_inc(v_defEqCtx_x3f_2812_);
lean_inc_ref(v_localInstances_2811_);
lean_inc_ref(v_lctx_2810_);
lean_inc(v_zetaDeltaSet_2809_);
v___x_2819_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2819_, 0, v___x_2818_);
lean_ctor_set(v___x_2819_, 1, v_zetaDeltaSet_2809_);
lean_ctor_set(v___x_2819_, 2, v_lctx_2810_);
lean_ctor_set(v___x_2819_, 3, v_localInstances_2811_);
lean_ctor_set(v___x_2819_, 4, v_defEqCtx_x3f_2812_);
lean_ctor_set(v___x_2819_, 5, v_synthPendingDepth_2813_);
lean_ctor_set(v___x_2819_, 6, v_customCanUnfoldPredicate_x3f_2814_);
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*7, v_trackZetaDelta_2808_);
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*7 + 1, v_univApprox_2815_);
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2816_);
lean_ctor_set_uint8(v___x_2819_, sizeof(void*)*7 + 3, v_cacheInferType_2817_);
v___x_2820_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0(v_e_2777_, v_tree_2778_, v_result_2804_, v_d_2776_, v___x_2819_, v_a_2780_, v_a_2781_, v_a_2782_);
lean_dec_ref_known(v___x_2819_, 7);
v___y_2785_ = v___x_2820_;
goto v___jp_2784_;
}
else
{
lean_object* v___x_2821_; 
v___x_2821_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___lam__0(v_e_2777_, v_tree_2778_, v_result_2804_, v_d_2776_, v_a_2779_, v_a_2780_, v_a_2781_, v_a_2782_);
v___y_2785_ = v___x_2821_;
goto v___jp_2784_;
}
v___jp_2784_:
{
if (lean_obj_tag(v___y_2785_) == 0)
{
lean_object* v_a_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2793_; 
v_a_2786_ = lean_ctor_get(v___y_2785_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___y_2785_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2788_ = v___y_2785_;
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_a_2786_);
lean_dec(v___y_2785_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v___x_2791_; 
if (v_isShared_2789_ == 0)
{
v___x_2791_ = v___x_2788_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_a_2786_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
}
else
{
lean_object* v_a_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2801_; 
v_a_2794_ = lean_ctor_get(v___y_2785_, 0);
v_isSharedCheck_2801_ = !lean_is_exclusive(v___y_2785_);
if (v_isSharedCheck_2801_ == 0)
{
v___x_2796_ = v___y_2785_;
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_a_2794_);
lean_dec(v___y_2785_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
lean_object* v___x_2799_; 
if (v_isShared_2797_ == 0)
{
v___x_2799_ = v___x_2796_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v_a_2794_);
v___x_2799_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
return v___x_2799_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg___boxed(lean_object* v_d_2822_, lean_object* v_e_2823_, lean_object* v_tree_2824_, lean_object* v_a_2825_, lean_object* v_a_2826_, lean_object* v_a_2827_, lean_object* v_a_2828_, lean_object* v_a_2829_){
_start:
{
uint64_t v_tree_boxed_2830_; lean_object* v_res_2831_; 
v_tree_boxed_2830_ = lean_unbox_uint64(v_tree_2824_);
lean_dec_ref(v_tree_2824_);
v_res_2831_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(v_d_2822_, v_e_2823_, v_tree_boxed_2830_, v_a_2825_, v_a_2826_, v_a_2827_, v_a_2828_);
lean_dec(v_a_2828_);
lean_dec_ref(v_a_2827_);
lean_dec(v_a_2826_);
lean_dec_ref(v_a_2825_);
lean_dec_ref(v_d_2822_);
return v_res_2831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore(lean_object* v_00_u03b1_2832_, lean_object* v_d_2833_, lean_object* v_e_2834_, uint64_t v_tree_2835_, lean_object* v_a_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_, lean_object* v_a_2839_){
_start:
{
lean_object* v___x_2841_; 
v___x_2841_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(v_d_2833_, v_e_2834_, v_tree_2835_, v_a_2836_, v_a_2837_, v_a_2838_, v_a_2839_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___boxed(lean_object* v_00_u03b1_2842_, lean_object* v_d_2843_, lean_object* v_e_2844_, lean_object* v_tree_2845_, lean_object* v_a_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_){
_start:
{
uint64_t v_tree_boxed_2851_; lean_object* v_res_2852_; 
v_tree_boxed_2851_ = lean_unbox_uint64(v_tree_2845_);
lean_dec_ref(v_tree_2845_);
v_res_2852_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore(v_00_u03b1_2842_, v_d_2843_, v_e_2844_, v_tree_boxed_2851_, v_a_2846_, v_a_2847_, v_a_2848_, v_a_2849_);
lean_dec(v_a_2849_);
lean_dec_ref(v_a_2848_);
lean_dec(v_a_2847_);
lean_dec_ref(v_a_2846_);
lean_dec_ref(v_d_2843_);
return v_res_2852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___redArg(lean_object* v_d_2853_, lean_object* v_e_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_){
_start:
{
uint64_t v___x_2860_; lean_object* v___x_2861_; 
v___x_2860_ = 0ULL;
v___x_2861_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(v_d_2853_, v_e_2854_, v___x_2860_, v_a_2855_, v_a_2856_, v_a_2857_, v_a_2858_);
return v___x_2861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___redArg___boxed(lean_object* v_d_2862_, lean_object* v_e_2863_, lean_object* v_a_2864_, lean_object* v_a_2865_, lean_object* v_a_2866_, lean_object* v_a_2867_, lean_object* v_a_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l_Lean_Meta_DiscrTree_getMatchLiberal___redArg(v_d_2862_, v_e_2863_, v_a_2864_, v_a_2865_, v_a_2866_, v_a_2867_);
lean_dec(v_a_2867_);
lean_dec_ref(v_a_2866_);
lean_dec(v_a_2865_);
lean_dec_ref(v_a_2864_);
lean_dec_ref(v_d_2862_);
return v_res_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal(lean_object* v_00_u03b1_2870_, lean_object* v_d_2871_, lean_object* v_e_2872_, lean_object* v_a_2873_, lean_object* v_a_2874_, lean_object* v_a_2875_, lean_object* v_a_2876_){
_start:
{
lean_object* v___x_2878_; 
v___x_2878_ = l_Lean_Meta_DiscrTree_getMatchLiberal___redArg(v_d_2871_, v_e_2872_, v_a_2873_, v_a_2874_, v_a_2875_, v_a_2876_);
return v___x_2878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberal___boxed(lean_object* v_00_u03b1_2879_, lean_object* v_d_2880_, lean_object* v_e_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_, lean_object* v_a_2884_, lean_object* v_a_2885_, lean_object* v_a_2886_){
_start:
{
lean_object* v_res_2887_; 
v_res_2887_ = l_Lean_Meta_DiscrTree_getMatchLiberal(v_00_u03b1_2879_, v_d_2880_, v_e_2881_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
lean_dec(v_a_2885_);
lean_dec_ref(v_a_2884_);
lean_dec(v_a_2883_);
lean_dec_ref(v_a_2882_);
lean_dec_ref(v_d_2880_);
return v_res_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___redArg(lean_object* v_d_2888_, lean_object* v_e_2889_, uint64_t v_tree_2890_, lean_object* v_a_2891_, lean_object* v_a_2892_, lean_object* v_a_2893_, lean_object* v_a_2894_){
_start:
{
lean_object* v___x_2896_; 
v___x_2896_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(v_d_2888_, v_e_2889_, v_tree_2890_, v_a_2891_, v_a_2892_, v_a_2893_, v_a_2894_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___redArg___boxed(lean_object* v_d_2897_, lean_object* v_e_2898_, lean_object* v_tree_2899_, lean_object* v_a_2900_, lean_object* v_a_2901_, lean_object* v_a_2902_, lean_object* v_a_2903_, lean_object* v_a_2904_){
_start:
{
uint64_t v_tree_boxed_2905_; lean_object* v_res_2906_; 
v_tree_boxed_2905_ = lean_unbox_uint64(v_tree_2899_);
lean_dec_ref(v_tree_2899_);
v_res_2906_ = l_Lean_Meta_DiscrTree_getMatchLiberalIn___redArg(v_d_2897_, v_e_2898_, v_tree_boxed_2905_, v_a_2900_, v_a_2901_, v_a_2902_, v_a_2903_);
lean_dec(v_a_2903_);
lean_dec_ref(v_a_2902_);
lean_dec(v_a_2901_);
lean_dec_ref(v_a_2900_);
lean_dec_ref(v_d_2897_);
return v_res_2906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn(lean_object* v_00_u03b1_2907_, lean_object* v_d_2908_, lean_object* v_e_2909_, uint64_t v_tree_2910_, lean_object* v_a_2911_, lean_object* v_a_2912_, lean_object* v_a_2913_, lean_object* v_a_2914_){
_start:
{
lean_object* v___x_2916_; 
v___x_2916_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLiberalCore___redArg(v_d_2908_, v_e_2909_, v_tree_2910_, v_a_2911_, v_a_2912_, v_a_2913_, v_a_2914_);
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getMatchLiberalIn___boxed(lean_object* v_00_u03b1_2917_, lean_object* v_d_2918_, lean_object* v_e_2919_, lean_object* v_tree_2920_, lean_object* v_a_2921_, lean_object* v_a_2922_, lean_object* v_a_2923_, lean_object* v_a_2924_, lean_object* v_a_2925_){
_start:
{
uint64_t v_tree_boxed_2926_; lean_object* v_res_2927_; 
v_tree_boxed_2926_ = lean_unbox_uint64(v_tree_2920_);
lean_dec_ref(v_tree_2920_);
v_res_2927_ = l_Lean_Meta_DiscrTree_getMatchLiberalIn(v_00_u03b1_2917_, v_d_2918_, v_e_2919_, v_tree_boxed_2926_, v_a_2921_, v_a_2922_, v_a_2923_, v_a_2924_);
lean_dec(v_a_2924_);
lean_dec_ref(v_a_2923_);
lean_dec(v_a_2922_);
lean_dec_ref(v_a_2921_);
lean_dec_ref(v_d_2918_);
return v_res_2927_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg(lean_object* v_skip_2928_, lean_object* v_todo_2929_, lean_object* v_ks_2930_, lean_object* v_i_2931_, lean_object* v_v_2932_, lean_object* v_result_2933_, lean_object* v_a_2934_, lean_object* v_a_2935_, lean_object* v_a_2936_, lean_object* v_a_2937_){
_start:
{
lean_object* v___x_2943_; uint8_t v___x_2944_; 
v___x_2943_ = lean_array_get_size(v_ks_2930_);
v___x_2944_ = lean_nat_dec_lt(v_i_2931_, v___x_2943_);
if (v___x_2944_ == 0)
{
lean_object* v___x_2945_; uint8_t v___x_2946_; 
lean_dec(v_i_2931_);
v___x_2945_ = lean_unsigned_to_nat(0u);
v___x_2946_ = lean_nat_dec_eq(v_skip_2928_, v___x_2945_);
lean_dec(v_skip_2928_);
if (v___x_2946_ == 0)
{
lean_dec(v_v_2932_);
goto v___jp_2939_;
}
else
{
lean_object* v___x_2947_; uint8_t v___x_2948_; 
v___x_2947_ = lean_array_get_size(v_todo_2929_);
v___x_2948_ = lean_nat_dec_eq(v___x_2947_, v___x_2945_);
if (v___x_2948_ == 0)
{
lean_dec(v_v_2932_);
goto v___jp_2939_;
}
else
{
lean_object* v___x_2949_; lean_object* v___x_2950_; 
lean_dec_ref(v_todo_2929_);
v___x_2949_ = lean_array_push(v_result_2933_, v_v_2932_);
v___x_2950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2950_, 0, v___x_2949_);
return v___x_2950_;
}
}
}
else
{
lean_object* v_key_2951_; lean_object* v_zero_2952_; uint8_t v_isZero_2953_; 
v_key_2951_ = lean_array_fget_borrowed(v_ks_2930_, v_i_2931_);
v_zero_2952_ = lean_unsigned_to_nat(0u);
v_isZero_2953_ = lean_nat_dec_eq(v_skip_2928_, v_zero_2952_);
if (v_isZero_2953_ == 1)
{
lean_object* v___x_2954_; uint8_t v___x_2955_; 
lean_dec(v_skip_2928_);
v___x_2954_ = lean_array_get_size(v_todo_2929_);
v___x_2955_ = lean_nat_dec_eq(v___x_2954_, v_zero_2952_);
if (v___x_2955_ == 0)
{
lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v_e_2959_; lean_object* v_todo_2960_; lean_object* v___x_2961_; 
v___x_2956_ = l_Lean_instInhabitedExpr;
v___x_2957_ = lean_unsigned_to_nat(1u);
v___x_2958_ = lean_nat_sub(v___x_2954_, v___x_2957_);
v_e_2959_ = lean_array_get(v___x_2956_, v_todo_2929_, v___x_2958_);
lean_dec(v___x_2958_);
v_todo_2960_ = lean_array_pop(v_todo_2929_);
v___x_2961_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted(v_e_2959_, v_a_2934_, v_a_2935_, v_a_2936_, v_a_2937_);
if (lean_obj_tag(v___x_2961_) == 0)
{
lean_object* v_a_2962_; lean_object* v___x_2964_; uint8_t v_isShared_2965_; uint8_t v_isSharedCheck_2985_; 
v_a_2962_ = lean_ctor_get(v___x_2961_, 0);
v_isSharedCheck_2985_ = !lean_is_exclusive(v___x_2961_);
if (v_isSharedCheck_2985_ == 0)
{
v___x_2964_ = v___x_2961_;
v_isShared_2965_ = v_isSharedCheck_2985_;
goto v_resetjp_2963_;
}
else
{
lean_inc(v_a_2962_);
lean_dec(v___x_2961_);
v___x_2964_ = lean_box(0);
v_isShared_2965_ = v_isSharedCheck_2985_;
goto v_resetjp_2963_;
}
v_resetjp_2963_:
{
lean_object* v_fst_2966_; 
v_fst_2966_ = lean_ctor_get(v_a_2962_, 0);
lean_inc(v_fst_2966_);
if (lean_obj_tag(v_fst_2966_) == 0)
{
lean_object* v___x_2967_; lean_object* v___x_2968_; 
lean_del_object(v___x_2964_);
lean_dec(v_a_2962_);
v___x_2967_ = l_Lean_Meta_DiscrTree_Key_arity(v_key_2951_);
v___x_2968_ = lean_nat_add(v_i_2931_, v___x_2957_);
lean_dec(v_i_2931_);
v_skip_2928_ = v___x_2967_;
v_todo_2929_ = v_todo_2960_;
v_i_2931_ = v___x_2968_;
goto _start;
}
else
{
lean_object* v_snd_2970_; uint8_t v___x_2971_; 
v_snd_2970_ = lean_ctor_get(v_a_2962_, 1);
lean_inc(v_snd_2970_);
lean_dec(v_a_2962_);
v___x_2971_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_2951_, v_fst_2966_);
lean_dec(v_fst_2966_);
if (v___x_2971_ == 0)
{
uint8_t v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; uint8_t v___x_2975_; 
v___x_2972_ = 2;
v___x_2973_ = l_Lean_noteTreeSkip___redArg(v_snd_2970_, v___x_2972_, v_result_2933_);
lean_dec(v_snd_2970_);
v___x_2974_ = lean_box(0);
v___x_2975_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_2951_, v___x_2974_);
if (v___x_2975_ == 0)
{
lean_object* v___x_2976_; lean_object* v___x_2978_; 
lean_dec(v_v_2932_);
lean_dec(v_i_2931_);
v___x_2976_ = l_Lean_noteTreeSkip___redArg(v_todo_2960_, v___x_2972_, v___x_2973_);
lean_dec_ref(v_todo_2960_);
if (v_isShared_2965_ == 0)
{
lean_ctor_set(v___x_2964_, 0, v___x_2976_);
v___x_2978_ = v___x_2964_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v___x_2976_);
v___x_2978_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
return v___x_2978_;
}
}
else
{
lean_object* v___x_2980_; 
lean_del_object(v___x_2964_);
v___x_2980_ = lean_nat_add(v_i_2931_, v___x_2957_);
lean_dec(v_i_2931_);
v_skip_2928_ = v_zero_2952_;
v_todo_2929_ = v_todo_2960_;
v_i_2931_ = v___x_2980_;
v_result_2933_ = v___x_2973_;
goto _start;
}
}
else
{
lean_object* v___x_2982_; lean_object* v___x_2983_; 
lean_del_object(v___x_2964_);
v___x_2982_ = l_Array_append___redArg(v_todo_2960_, v_snd_2970_);
lean_dec(v_snd_2970_);
v___x_2983_ = lean_nat_add(v_i_2931_, v___x_2957_);
lean_dec(v_i_2931_);
v_skip_2928_ = v_zero_2952_;
v_todo_2929_ = v___x_2982_;
v_i_2931_ = v___x_2983_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_2986_; lean_object* v___x_2988_; uint8_t v_isShared_2989_; uint8_t v_isSharedCheck_2993_; 
lean_dec_ref(v_todo_2960_);
lean_dec_ref(v_result_2933_);
lean_dec(v_v_2932_);
lean_dec(v_i_2931_);
v_a_2986_ = lean_ctor_get(v___x_2961_, 0);
v_isSharedCheck_2993_ = !lean_is_exclusive(v___x_2961_);
if (v_isSharedCheck_2993_ == 0)
{
v___x_2988_ = v___x_2961_;
v_isShared_2989_ = v_isSharedCheck_2993_;
goto v_resetjp_2987_;
}
else
{
lean_inc(v_a_2986_);
lean_dec(v___x_2961_);
v___x_2988_ = lean_box(0);
v_isShared_2989_ = v_isSharedCheck_2993_;
goto v_resetjp_2987_;
}
v_resetjp_2987_:
{
lean_object* v___x_2991_; 
if (v_isShared_2989_ == 0)
{
v___x_2991_ = v___x_2988_;
goto v_reusejp_2990_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v_a_2986_);
v___x_2991_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2990_;
}
v_reusejp_2990_:
{
return v___x_2991_;
}
}
}
}
else
{
lean_object* v___x_2994_; 
lean_dec(v_v_2932_);
lean_dec(v_i_2931_);
lean_dec_ref(v_todo_2929_);
v___x_2994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2994_, 0, v_result_2933_);
return v___x_2994_;
}
}
else
{
lean_object* v_one_2995_; lean_object* v_n_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; 
v_one_2995_ = lean_unsigned_to_nat(1u);
v_n_2996_ = lean_nat_sub(v_skip_2928_, v_one_2995_);
lean_dec(v_skip_2928_);
v___x_2997_ = l_Lean_Meta_DiscrTree_Key_arity(v_key_2951_);
v___x_2998_ = lean_nat_add(v_n_2996_, v___x_2997_);
lean_dec(v___x_2997_);
lean_dec(v_n_2996_);
v___x_2999_ = lean_nat_add(v_i_2931_, v_one_2995_);
lean_dec(v_i_2931_);
v_skip_2928_ = v___x_2998_;
v_i_2931_ = v___x_2999_;
goto _start;
}
}
v___jp_2939_:
{
uint8_t v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; 
v___x_2940_ = 2;
v___x_2941_ = l_Lean_noteTreeSkip___redArg(v_todo_2929_, v___x_2940_, v_result_2933_);
lean_dec_ref(v_todo_2929_);
v___x_2942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
return v___x_2942_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg___boxed(lean_object* v_skip_3001_, lean_object* v_todo_3002_, lean_object* v_ks_3003_, lean_object* v_i_3004_, lean_object* v_v_3005_, lean_object* v_result_3006_, lean_object* v_a_3007_, lean_object* v_a_3008_, lean_object* v_a_3009_, lean_object* v_a_3010_, lean_object* v_a_3011_){
_start:
{
lean_object* v_res_3012_; 
v_res_3012_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg(v_skip_3001_, v_todo_3002_, v_ks_3003_, v_i_3004_, v_v_3005_, v_result_3006_, v_a_3007_, v_a_3008_, v_a_3009_, v_a_3010_);
lean_dec(v_a_3010_);
lean_dec_ref(v_a_3009_);
lean_dec(v_a_3008_);
lean_dec_ref(v_a_3007_);
lean_dec_ref(v_ks_3003_);
return v_res_3012_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix(lean_object* v_00_u03b1_3013_, lean_object* v_skip_3014_, lean_object* v_todo_3015_, lean_object* v_ks_3016_, lean_object* v_i_3017_, lean_object* v_v_3018_, lean_object* v_result_3019_, lean_object* v_a_3020_, lean_object* v_a_3021_, lean_object* v_a_3022_, lean_object* v_a_3023_){
_start:
{
lean_object* v___x_3025_; 
v___x_3025_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg(v_skip_3014_, v_todo_3015_, v_ks_3016_, v_i_3017_, v_v_3018_, v_result_3019_, v_a_3020_, v_a_3021_, v_a_3022_, v_a_3023_);
return v___x_3025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___boxed(lean_object* v_00_u03b1_3026_, lean_object* v_skip_3027_, lean_object* v_todo_3028_, lean_object* v_ks_3029_, lean_object* v_i_3030_, lean_object* v_v_3031_, lean_object* v_result_3032_, lean_object* v_a_3033_, lean_object* v_a_3034_, lean_object* v_a_3035_, lean_object* v_a_3036_, lean_object* v_a_3037_){
_start:
{
lean_object* v_res_3038_; 
v_res_3038_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix(v_00_u03b1_3026_, v_skip_3027_, v_todo_3028_, v_ks_3029_, v_i_3030_, v_v_3031_, v_result_3032_, v_a_3033_, v_a_3034_, v_a_3035_, v_a_3036_);
lean_dec(v_a_3036_);
lean_dec_ref(v_a_3035_);
lean_dec(v_a_3034_);
lean_dec_ref(v_a_3033_);
lean_dec_ref(v_ks_3029_);
return v_res_3038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg(lean_object* v_todo_3039_, lean_object* v_as_3040_, size_t v_i_3041_, size_t v_stop_3042_, lean_object* v_b_3043_, lean_object* v___y_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_){
_start:
{
uint8_t v___x_3049_; 
v___x_3049_ = lean_usize_dec_eq(v_i_3041_, v_stop_3042_);
if (v___x_3049_ == 0)
{
lean_object* v___x_3050_; lean_object* v_fst_3051_; lean_object* v_snd_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; 
v___x_3050_ = lean_array_uget_borrowed(v_as_3040_, v_i_3041_);
v_fst_3051_ = lean_ctor_get(v___x_3050_, 0);
v_snd_3052_ = lean_ctor_get(v___x_3050_, 1);
v___x_3053_ = l_Lean_Meta_DiscrTree_Key_arity(v_fst_3051_);
lean_inc(v_snd_3052_);
lean_inc_ref(v_todo_3039_);
v___x_3054_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3053_, v_todo_3039_, v_snd_3052_, v_b_3043_, v___y_3044_, v___y_3045_, v___y_3046_, v___y_3047_);
if (lean_obj_tag(v___x_3054_) == 0)
{
lean_object* v_a_3055_; size_t v___x_3056_; size_t v___x_3057_; lean_object* v___x_3058_; 
v_a_3055_ = lean_ctor_get(v___x_3054_, 0);
lean_inc(v_a_3055_);
lean_dec_ref_known(v___x_3054_, 1);
v___x_3056_ = ((size_t)1ULL);
v___x_3057_ = lean_usize_add(v_i_3041_, v___x_3056_);
v___x_3058_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg(v_todo_3039_, v_as_3040_, v___x_3057_, v_stop_3042_, v_a_3055_, v___y_3044_, v___y_3045_, v___y_3046_, v___y_3047_);
return v___x_3058_;
}
else
{
lean_dec_ref(v_todo_3039_);
return v___x_3054_;
}
}
else
{
lean_object* v___x_3059_; 
lean_dec_ref(v_todo_3039_);
v___x_3059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3059_, 0, v_b_3043_);
return v___x_3059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg(lean_object* v_n_3060_, lean_object* v_todo_3061_, lean_object* v_as_3062_, size_t v_i_3063_, size_t v_stop_3064_, lean_object* v_b_3065_, lean_object* v___y_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_){
_start:
{
uint8_t v___x_3071_; 
v___x_3071_ = lean_usize_dec_eq(v_i_3063_, v_stop_3064_);
if (v___x_3071_ == 0)
{
lean_object* v___x_3072_; lean_object* v_fst_3073_; lean_object* v_snd_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; 
v___x_3072_ = lean_array_uget_borrowed(v_as_3062_, v_i_3063_);
v_fst_3073_ = lean_ctor_get(v___x_3072_, 0);
v_snd_3074_ = lean_ctor_get(v___x_3072_, 1);
v___x_3075_ = l_Lean_Meta_DiscrTree_Key_arity(v_fst_3073_);
v___x_3076_ = lean_nat_add(v_n_3060_, v___x_3075_);
lean_dec(v___x_3075_);
lean_inc(v_snd_3074_);
lean_inc_ref(v_todo_3061_);
v___x_3077_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3076_, v_todo_3061_, v_snd_3074_, v_b_3065_, v___y_3066_, v___y_3067_, v___y_3068_, v___y_3069_);
if (lean_obj_tag(v___x_3077_) == 0)
{
lean_object* v_a_3078_; size_t v___x_3079_; size_t v___x_3080_; 
v_a_3078_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_a_3078_);
lean_dec_ref_known(v___x_3077_, 1);
v___x_3079_ = ((size_t)1ULL);
v___x_3080_ = lean_usize_add(v_i_3063_, v___x_3079_);
v_i_3063_ = v___x_3080_;
v_b_3065_ = v_a_3078_;
goto _start;
}
else
{
lean_dec_ref(v_todo_3061_);
return v___x_3077_;
}
}
else
{
lean_object* v___x_3082_; 
lean_dec_ref(v_todo_3061_);
v___x_3082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3082_, 0, v_b_3065_);
return v___x_3082_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg(lean_object* v_n_3083_, lean_object* v_todo_3084_, lean_object* v_as_3085_, size_t v_i_3086_, size_t v_stop_3087_, lean_object* v_b_3088_, lean_object* v___y_3089_, lean_object* v___y_3090_, lean_object* v___y_3091_, lean_object* v___y_3092_){
_start:
{
uint8_t v___x_3094_; 
v___x_3094_ = lean_usize_dec_eq(v_i_3086_, v_stop_3087_);
if (v___x_3094_ == 0)
{
lean_object* v___x_3095_; lean_object* v_fst_3096_; lean_object* v_snd_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
v___x_3095_ = lean_array_uget_borrowed(v_as_3085_, v_i_3086_);
v_fst_3096_ = lean_ctor_get(v___x_3095_, 0);
v_snd_3097_ = lean_ctor_get(v___x_3095_, 1);
v___x_3098_ = l_Lean_Meta_DiscrTree_Key_arity(v_fst_3096_);
v___x_3099_ = lean_nat_add(v_n_3083_, v___x_3098_);
lean_dec(v___x_3098_);
lean_inc(v_snd_3097_);
lean_inc_ref(v_todo_3084_);
v___x_3100_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3099_, v_todo_3084_, v_snd_3097_, v_b_3088_, v___y_3089_, v___y_3090_, v___y_3091_, v___y_3092_);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; size_t v___x_3102_; size_t v___x_3103_; lean_object* v___x_3104_; 
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3101_);
lean_dec_ref_known(v___x_3100_, 1);
v___x_3102_ = ((size_t)1ULL);
v___x_3103_ = lean_usize_add(v_i_3086_, v___x_3102_);
v___x_3104_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg(v_n_3083_, v_todo_3084_, v_as_3085_, v___x_3103_, v_stop_3087_, v_a_3101_, v___y_3089_, v___y_3090_, v___y_3091_, v___y_3092_);
return v___x_3104_;
}
else
{
lean_dec_ref(v_todo_3084_);
return v___x_3100_;
}
}
else
{
lean_object* v___x_3105_; 
lean_dec_ref(v_todo_3084_);
v___x_3105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3105_, 0, v_b_3088_);
return v___x_3105_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(lean_object* v_skip_3106_, lean_object* v_todo_3107_, lean_object* v_c_3108_, lean_object* v_result_3109_, lean_object* v_a_3110_, lean_object* v_a_3111_, lean_object* v_a_3112_, lean_object* v_a_3113_){
_start:
{
lean_object* v___y_3116_; lean_object* v_val_3120_; lean_object* v___y_3124_; lean_object* v_val_3125_; lean_object* v___y_3139_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v_result_3142_; lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3146_; lean_object* v___y_3151_; lean_object* v___y_3152_; lean_object* v___y_3153_; lean_object* v_val_3154_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3171_; lean_object* v___y_3172_; lean_object* v___y_3173_; lean_object* v___y_3174_; lean_object* v___y_3175_; lean_object* v_val_3176_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v_val_3211_; 
if (lean_obj_tag(v_c_3108_) == 3)
{
lean_object* v_keys_3230_; lean_object* v_i_3231_; lean_object* v_v_3232_; lean_object* v___x_3233_; 
v_keys_3230_ = lean_ctor_get(v_c_3108_, 0);
lean_inc_ref(v_keys_3230_);
v_i_3231_ = lean_ctor_get(v_c_3108_, 1);
lean_inc(v_i_3231_);
v_v_3232_ = lean_ctor_get(v_c_3108_, 2);
lean_inc(v_v_3232_);
lean_dec_ref_known(v_c_3108_, 3);
v___x_3233_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_processSuffix___redArg(v_skip_3106_, v_todo_3107_, v_keys_3230_, v_i_3231_, v_v_3232_, v_result_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
lean_dec_ref(v_keys_3230_);
return v___x_3233_;
}
else
{
lean_object* v_zero_3234_; uint8_t v_isZero_3235_; 
v_zero_3234_ = lean_unsigned_to_nat(0u);
v_isZero_3235_ = lean_nat_dec_eq(v_skip_3106_, v_zero_3234_);
if (v_isZero_3235_ == 1)
{
lean_object* v___x_3236_; uint8_t v___x_3237_; 
lean_dec(v_skip_3106_);
v___x_3236_ = lean_array_get_size(v_todo_3107_);
v___x_3237_ = lean_nat_dec_eq(v___x_3236_, v_zero_3234_);
if (v___x_3237_ == 0)
{
lean_object* v___x_3238_; lean_object* v_val_3263_; 
v___x_3238_ = l_Lean_instInhabitedExpr;
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3270_; 
lean_inc_ref(v_c_3108_);
v___x_3270_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3263_ = v___x_3270_;
goto v___jp_3262_;
}
case 3:
{
lean_object* v___x_3271_; 
lean_inc_ref(v_c_3108_);
v___x_3271_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3263_ = v___x_3271_;
goto v___jp_3262_;
}
default: 
{
lean_inc_ref(v_c_3108_);
v_val_3263_ = v_c_3108_;
goto v___jp_3262_;
}
}
v___jp_3239_:
{
lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v_e_3242_; lean_object* v_todo_3243_; lean_object* v___x_3244_; 
v___x_3240_ = lean_unsigned_to_nat(1u);
v___x_3241_ = lean_nat_sub(v___x_3236_, v___x_3240_);
v_e_3242_ = lean_array_get(v___x_3238_, v_todo_3107_, v___x_3241_);
lean_dec(v___x_3241_);
v_todo_3243_ = lean_array_pop(v_todo_3107_);
v___x_3244_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyKeyArgsNoted(v_e_3242_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
if (lean_obj_tag(v___x_3244_) == 0)
{
lean_object* v_a_3245_; lean_object* v_fst_3246_; 
v_a_3245_ = lean_ctor_get(v___x_3244_, 0);
lean_inc(v_a_3245_);
lean_dec_ref_known(v___x_3244_, 1);
v_fst_3246_ = lean_ctor_get(v_a_3245_, 0);
lean_inc(v_fst_3246_);
if (lean_obj_tag(v_fst_3246_) == 0)
{
lean_dec(v_a_3245_);
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3247_; 
v___x_3247_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3124_ = v_todo_3243_;
v_val_3125_ = v___x_3247_;
goto v___jp_3123_;
}
case 3:
{
lean_object* v___x_3248_; 
v___x_3248_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3124_ = v_todo_3243_;
v_val_3125_ = v___x_3248_;
goto v___jp_3123_;
}
default: 
{
v___y_3124_ = v_todo_3243_;
v_val_3125_ = v_c_3108_;
goto v___jp_3123_;
}
}
}
else
{
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v_snd_3249_; lean_object* v___x_3250_; 
v_snd_3249_ = lean_ctor_get(v_a_3245_, 1);
lean_inc(v_snd_3249_);
lean_dec(v_a_3245_);
lean_inc_ref(v_c_3108_);
v___x_3250_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3207_ = v___x_3240_;
v___y_3208_ = v_snd_3249_;
v___y_3209_ = v_fst_3246_;
v___y_3210_ = v_todo_3243_;
v_val_3211_ = v___x_3250_;
goto v___jp_3206_;
}
case 3:
{
lean_object* v_snd_3251_; lean_object* v___x_3252_; 
v_snd_3251_ = lean_ctor_get(v_a_3245_, 1);
lean_inc(v_snd_3251_);
lean_dec(v_a_3245_);
lean_inc_ref(v_c_3108_);
v___x_3252_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3207_ = v___x_3240_;
v___y_3208_ = v_snd_3251_;
v___y_3209_ = v_fst_3246_;
v___y_3210_ = v_todo_3243_;
v_val_3211_ = v___x_3252_;
goto v___jp_3206_;
}
default: 
{
lean_object* v_snd_3253_; 
v_snd_3253_ = lean_ctor_get(v_a_3245_, 1);
lean_inc(v_snd_3253_);
lean_dec(v_a_3245_);
lean_inc_ref(v_c_3108_);
v___y_3207_ = v___x_3240_;
v___y_3208_ = v_snd_3253_;
v___y_3209_ = v_fst_3246_;
v___y_3210_ = v_todo_3243_;
v_val_3211_ = v_c_3108_;
goto v___jp_3206_;
}
}
}
}
else
{
lean_object* v_a_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3261_; 
lean_dec_ref(v_todo_3243_);
lean_dec_ref(v_result_3109_);
lean_dec_ref(v_c_3108_);
v_a_3254_ = lean_ctor_get(v___x_3244_, 0);
v_isSharedCheck_3261_ = !lean_is_exclusive(v___x_3244_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3256_ = v___x_3244_;
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_a_3254_);
lean_dec(v___x_3244_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3259_; 
if (v_isShared_3257_ == 0)
{
v___x_3259_ = v___x_3256_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v_a_3254_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
}
}
}
v___jp_3262_:
{
if (lean_obj_tag(v_val_3263_) == 0)
{
lean_dec_ref_known(v_val_3263_, 2);
goto v___jp_3239_;
}
else
{
lean_object* v_children_3264_; lean_object* v___x_3265_; uint8_t v___x_3266_; 
v_children_3264_ = lean_ctor_get(v_val_3263_, 1);
lean_inc_ref(v_children_3264_);
lean_dec_ref_known(v_val_3263_, 2);
v___x_3265_ = lean_array_get_size(v_children_3264_);
lean_dec_ref(v_children_3264_);
v___x_3266_ = lean_nat_dec_eq(v___x_3265_, v_zero_3234_);
if (v___x_3266_ == 0)
{
goto v___jp_3239_;
}
else
{
uint8_t v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; 
lean_dec_ref(v_c_3108_);
v___x_3267_ = 2;
v___x_3268_ = l_Lean_noteTreeSkip___redArg(v_todo_3107_, v___x_3267_, v_result_3109_);
lean_dec_ref(v_todo_3107_);
v___x_3269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3269_, 0, v___x_3268_);
return v___x_3269_;
}
}
}
}
else
{
lean_dec_ref(v_todo_3107_);
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3272_; 
v___x_3272_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3120_ = v___x_3272_;
goto v___jp_3119_;
}
case 3:
{
lean_object* v___x_3273_; 
v___x_3273_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3120_ = v___x_3273_;
goto v___jp_3119_;
}
default: 
{
v_val_3120_ = v_c_3108_;
goto v___jp_3119_;
}
}
}
}
else
{
lean_object* v_one_3274_; lean_object* v_n_3275_; lean_object* v_val_3277_; lean_object* v_val_3294_; 
v_one_3274_ = lean_unsigned_to_nat(1u);
v_n_3275_ = lean_nat_sub(v_skip_3106_, v_one_3274_);
lean_dec(v_skip_3106_);
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3301_; 
lean_inc_ref(v_c_3108_);
v___x_3301_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3294_ = v___x_3301_;
goto v___jp_3293_;
}
case 3:
{
lean_object* v___x_3302_; 
lean_inc_ref(v_c_3108_);
v___x_3302_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3294_ = v___x_3302_;
goto v___jp_3293_;
}
default: 
{
lean_inc_ref(v_c_3108_);
v_val_3294_ = v_c_3108_;
goto v___jp_3293_;
}
}
v___jp_3276_:
{
if (lean_obj_tag(v_val_3277_) == 0)
{
lean_object* v_key_3278_; lean_object* v_child_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v_key_3278_ = lean_ctor_get(v_val_3277_, 0);
lean_inc(v_key_3278_);
v_child_3279_ = lean_ctor_get(v_val_3277_, 1);
lean_inc_ref(v_child_3279_);
lean_dec_ref_known(v_val_3277_, 2);
v___x_3280_ = l_Lean_Meta_DiscrTree_Key_arity(v_key_3278_);
lean_dec(v_key_3278_);
v___x_3281_ = lean_nat_add(v_n_3275_, v___x_3280_);
lean_dec(v___x_3280_);
lean_dec(v_n_3275_);
v_skip_3106_ = v___x_3281_;
v_c_3108_ = v_child_3279_;
goto _start;
}
else
{
lean_object* v_children_3283_; lean_object* v___x_3284_; uint8_t v___x_3285_; 
v_children_3283_ = lean_ctor_get(v_val_3277_, 1);
lean_inc_ref(v_children_3283_);
lean_dec_ref_known(v_val_3277_, 2);
v___x_3284_ = lean_array_get_size(v_children_3283_);
v___x_3285_ = lean_nat_dec_lt(v_zero_3234_, v___x_3284_);
if (v___x_3285_ == 0)
{
lean_object* v___x_3286_; 
lean_dec_ref(v_children_3283_);
lean_dec(v_n_3275_);
lean_dec_ref(v_todo_3107_);
v___x_3286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3286_, 0, v_result_3109_);
return v___x_3286_;
}
else
{
size_t v___x_3287_; size_t v___x_3288_; lean_object* v___x_3289_; 
v___x_3287_ = ((size_t)0ULL);
v___x_3288_ = lean_usize_of_nat(v___x_3284_);
v___x_3289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg(v_n_3275_, v_todo_3107_, v_children_3283_, v___x_3287_, v___x_3288_, v_result_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
lean_dec_ref(v_children_3283_);
lean_dec(v_n_3275_);
return v___x_3289_;
}
}
}
v___jp_3290_:
{
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3291_; 
v___x_3291_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3277_ = v___x_3291_;
goto v___jp_3276_;
}
case 3:
{
lean_object* v___x_3292_; 
v___x_3292_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v_val_3277_ = v___x_3292_;
goto v___jp_3276_;
}
default: 
{
v_val_3277_ = v_c_3108_;
goto v___jp_3276_;
}
}
}
v___jp_3293_:
{
if (lean_obj_tag(v_val_3294_) == 0)
{
lean_dec_ref_known(v_val_3294_, 2);
goto v___jp_3290_;
}
else
{
lean_object* v_children_3295_; lean_object* v___x_3296_; uint8_t v___x_3297_; 
v_children_3295_ = lean_ctor_get(v_val_3294_, 1);
lean_inc_ref(v_children_3295_);
lean_dec_ref_known(v_val_3294_, 2);
v___x_3296_ = lean_array_get_size(v_children_3295_);
lean_dec_ref(v_children_3295_);
v___x_3297_ = lean_nat_dec_eq(v___x_3296_, v_zero_3234_);
if (v___x_3297_ == 0)
{
goto v___jp_3290_;
}
else
{
uint8_t v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; 
lean_dec(v_n_3275_);
lean_dec_ref(v_c_3108_);
v___x_3298_ = 2;
v___x_3299_ = l_Lean_noteTreeSkip___redArg(v_todo_3107_, v___x_3298_, v_result_3109_);
lean_dec_ref(v_todo_3107_);
v___x_3300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3300_, 0, v___x_3299_);
return v___x_3300_;
}
}
}
}
}
v___jp_3115_:
{
lean_object* v___x_3117_; lean_object* v___x_3118_; 
v___x_3117_ = l_Array_append___redArg(v_result_3109_, v___y_3116_);
lean_dec_ref(v___y_3116_);
v___x_3118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3118_, 0, v___x_3117_);
return v___x_3118_;
}
v___jp_3119_:
{
if (lean_obj_tag(v_val_3120_) == 0)
{
lean_object* v___x_3121_; 
lean_dec_ref_known(v_val_3120_, 2);
v___x_3121_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0));
v___y_3116_ = v___x_3121_;
goto v___jp_3115_;
}
else
{
lean_object* v_vs_3122_; 
v_vs_3122_ = lean_ctor_get(v_val_3120_, 0);
lean_inc_ref(v_vs_3122_);
lean_dec_ref_known(v_val_3120_, 2);
v___y_3116_ = v_vs_3122_;
goto v___jp_3115_;
}
}
v___jp_3123_:
{
if (lean_obj_tag(v_val_3125_) == 0)
{
lean_object* v_key_3126_; lean_object* v_child_3127_; lean_object* v___x_3128_; 
v_key_3126_ = lean_ctor_get(v_val_3125_, 0);
lean_inc(v_key_3126_);
v_child_3127_ = lean_ctor_get(v_val_3125_, 1);
lean_inc_ref(v_child_3127_);
lean_dec_ref_known(v_val_3125_, 2);
v___x_3128_ = l_Lean_Meta_DiscrTree_Key_arity(v_key_3126_);
lean_dec(v_key_3126_);
v_skip_3106_ = v___x_3128_;
v_todo_3107_ = v___y_3124_;
v_c_3108_ = v_child_3127_;
goto _start;
}
else
{
lean_object* v_children_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; uint8_t v___x_3133_; 
v_children_3130_ = lean_ctor_get(v_val_3125_, 1);
lean_inc_ref(v_children_3130_);
lean_dec_ref_known(v_val_3125_, 2);
v___x_3131_ = lean_unsigned_to_nat(0u);
v___x_3132_ = lean_array_get_size(v_children_3130_);
v___x_3133_ = lean_nat_dec_lt(v___x_3131_, v___x_3132_);
if (v___x_3133_ == 0)
{
lean_object* v___x_3134_; 
lean_dec_ref(v_children_3130_);
lean_dec_ref(v___y_3124_);
v___x_3134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3134_, 0, v_result_3109_);
return v___x_3134_;
}
else
{
size_t v___x_3135_; size_t v___x_3136_; lean_object* v___x_3137_; 
v___x_3135_ = ((size_t)0ULL);
v___x_3136_ = lean_usize_of_nat(v___x_3132_);
v___x_3137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg(v___y_3124_, v_children_3130_, v___x_3135_, v___x_3136_, v_result_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
lean_dec_ref(v_children_3130_);
return v___x_3137_;
}
}
}
v___jp_3138_:
{
lean_object* v___x_3147_; lean_object* v___x_3148_; 
v___x_3147_ = lean_unsigned_to_nat(0u);
v___x_3148_ = l_Array_append___redArg(v___y_3141_, v___y_3140_);
lean_dec_ref(v___y_3140_);
v_skip_3106_ = v___x_3147_;
v_todo_3107_ = v___x_3148_;
v_c_3108_ = v___y_3139_;
v_result_3109_ = v_result_3142_;
v_a_3110_ = v___y_3143_;
v_a_3111_ = v___y_3144_;
v_a_3112_ = v___y_3145_;
v_a_3113_ = v___y_3146_;
goto _start;
}
v___jp_3150_:
{
if (lean_obj_tag(v___y_3151_) == 0)
{
v___y_3139_ = v_val_3154_;
v___y_3140_ = v___y_3152_;
v___y_3141_ = v___y_3153_;
v_result_3142_ = v_result_3109_;
v___y_3143_ = v_a_3110_;
v___y_3144_ = v_a_3111_;
v___y_3145_ = v_a_3112_;
v___y_3146_ = v_a_3113_;
goto v___jp_3138_;
}
else
{
lean_object* v_val_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; 
v_val_3155_ = lean_ctor_get(v___y_3151_, 0);
lean_inc(v_val_3155_);
lean_dec_ref_known(v___y_3151_, 1);
v___x_3156_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___y_3153_);
v___x_3157_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3156_, v___y_3153_, v_val_3155_, v_result_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
if (lean_obj_tag(v___x_3157_) == 0)
{
lean_object* v_a_3158_; 
v_a_3158_ = lean_ctor_get(v___x_3157_, 0);
lean_inc(v_a_3158_);
lean_dec_ref_known(v___x_3157_, 1);
v___y_3139_ = v_val_3154_;
v___y_3140_ = v___y_3152_;
v___y_3141_ = v___y_3153_;
v_result_3142_ = v_a_3158_;
v___y_3143_ = v_a_3110_;
v___y_3144_ = v_a_3111_;
v___y_3145_ = v_a_3112_;
v___y_3146_ = v_a_3113_;
goto v___jp_3138_;
}
else
{
lean_dec_ref(v_val_3154_);
lean_dec_ref(v___y_3153_);
lean_dec_ref(v___y_3152_);
return v___x_3157_;
}
}
}
v___jp_3159_:
{
uint8_t v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = 2;
v___x_3164_ = l_Lean_noteTreeSkip___redArg(v___y_3161_, v___x_3163_, v_result_3109_);
lean_dec_ref(v___y_3161_);
if (lean_obj_tag(v___y_3160_) == 0)
{
lean_object* v___x_3165_; lean_object* v___x_3166_; 
v___x_3165_ = l_Lean_noteTreeSkip___redArg(v___y_3162_, v___x_3163_, v___x_3164_);
lean_dec_ref(v___y_3162_);
v___x_3166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3165_);
return v___x_3166_;
}
else
{
lean_object* v_val_3167_; lean_object* v___x_3168_; 
v_val_3167_ = lean_ctor_get(v___y_3160_, 0);
lean_inc(v_val_3167_);
lean_dec_ref_known(v___y_3160_, 1);
v___x_3168_ = lean_unsigned_to_nat(0u);
v_skip_3106_ = v___x_3168_;
v_todo_3107_ = v___y_3162_;
v_c_3108_ = v_val_3167_;
v_result_3109_ = v___x_3164_;
goto _start;
}
}
v___jp_3170_:
{
if (lean_obj_tag(v_val_3176_) == 0)
{
lean_object* v_key_3177_; lean_object* v_child_3178_; uint8_t v___x_3179_; 
v_key_3177_ = lean_ctor_get(v_val_3176_, 0);
lean_inc(v_key_3177_);
v_child_3178_ = lean_ctor_get(v_val_3176_, 1);
lean_inc_ref(v_child_3178_);
lean_dec_ref_known(v_val_3176_, 2);
v___x_3179_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_3177_, v___y_3174_);
lean_dec(v___y_3174_);
lean_dec(v_key_3177_);
if (v___x_3179_ == 0)
{
lean_dec_ref(v_child_3178_);
v___y_3160_ = v___y_3172_;
v___y_3161_ = v___y_3173_;
v___y_3162_ = v___y_3175_;
goto v___jp_3159_;
}
else
{
v___y_3151_ = v___y_3172_;
v___y_3152_ = v___y_3173_;
v___y_3153_ = v___y_3175_;
v_val_3154_ = v_child_3178_;
goto v___jp_3150_;
}
}
else
{
lean_object* v_children_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3196_; 
v_children_3180_ = lean_ctor_get(v_val_3176_, 1);
v_isSharedCheck_3196_ = !lean_is_exclusive(v_val_3176_);
if (v_isSharedCheck_3196_ == 0)
{
lean_object* v_unused_3197_; 
v_unused_3197_ = lean_ctor_get(v_val_3176_, 0);
lean_dec(v_unused_3197_);
v___x_3182_ = v_val_3176_;
v_isShared_3183_ = v_isSharedCheck_3196_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_children_3180_);
lean_dec(v_val_3176_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3196_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; 
v___x_3184_ = lean_unsigned_to_nat(0u);
v___x_3185_ = lean_array_get_size(v_children_3180_);
v___x_3186_ = lean_nat_dec_lt(v___x_3184_, v___x_3185_);
if (v___x_3186_ == 0)
{
lean_del_object(v___x_3182_);
lean_dec_ref(v_children_3180_);
lean_dec(v___y_3174_);
v___y_3160_ = v___y_3172_;
v___y_3161_ = v___y_3173_;
v___y_3162_ = v___y_3175_;
goto v___jp_3159_;
}
else
{
lean_object* v___x_3187_; uint8_t v___x_3188_; 
v___x_3187_ = lean_nat_sub(v___x_3185_, v___y_3171_);
v___x_3188_ = lean_nat_dec_le(v___x_3184_, v___x_3187_);
if (v___x_3188_ == 0)
{
lean_dec(v___x_3187_);
lean_del_object(v___x_3182_);
lean_dec_ref(v_children_3180_);
lean_dec(v___y_3174_);
v___y_3160_ = v___y_3172_;
v___y_3161_ = v___y_3173_;
v___y_3162_ = v___y_3175_;
goto v___jp_3159_;
}
else
{
lean_object* v___x_3189_; lean_object* v___x_3191_; 
v___x_3189_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop___redArg___closed__0));
if (v_isShared_3183_ == 0)
{
lean_ctor_set_tag(v___x_3182_, 0);
lean_ctor_set(v___x_3182_, 1, v___x_3189_);
lean_ctor_set(v___x_3182_, 0, v___y_3174_);
v___x_3191_ = v___x_3182_;
goto v_reusejp_3190_;
}
else
{
lean_object* v_reuseFailAlloc_3195_; 
v_reuseFailAlloc_3195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3195_, 0, v___y_3174_);
lean_ctor_set(v_reuseFailAlloc_3195_, 1, v___x_3189_);
v___x_3191_ = v_reuseFailAlloc_3195_;
goto v_reusejp_3190_;
}
v_reusejp_3190_:
{
lean_object* v___x_3192_; 
v___x_3192_ = l_Array_binSearchAux___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getMatchLoop_spec__0___redArg(v_children_3180_, v___x_3191_, v___x_3184_, v___x_3187_);
lean_dec_ref(v___x_3191_);
lean_dec_ref(v_children_3180_);
if (lean_obj_tag(v___x_3192_) == 0)
{
v___y_3160_ = v___y_3172_;
v___y_3161_ = v___y_3173_;
v___y_3162_ = v___y_3175_;
goto v___jp_3159_;
}
else
{
lean_object* v_val_3193_; lean_object* v_snd_3194_; 
v_val_3193_ = lean_ctor_get(v___x_3192_, 0);
lean_inc(v_val_3193_);
lean_dec_ref_known(v___x_3192_, 1);
v_snd_3194_ = lean_ctor_get(v_val_3193_, 1);
lean_inc(v_snd_3194_);
lean_dec(v_val_3193_);
v___y_3151_ = v___y_3172_;
v___y_3152_ = v___y_3173_;
v___y_3153_ = v___y_3175_;
v_val_3154_ = v_snd_3194_;
goto v___jp_3150_;
}
}
}
}
}
}
}
v___jp_3198_:
{
switch(lean_obj_tag(v_c_3108_))
{
case 2:
{
lean_object* v___x_3204_; 
v___x_3204_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3171_ = v___y_3199_;
v___y_3172_ = v___y_3203_;
v___y_3173_ = v___y_3200_;
v___y_3174_ = v___y_3201_;
v___y_3175_ = v___y_3202_;
v_val_3176_ = v___x_3204_;
goto v___jp_3170_;
}
case 3:
{
lean_object* v___x_3205_; 
v___x_3205_ = l___private_Lean_Meta_DiscrTree_Basic_0__Lean_Meta_DiscrTree_Trie_forceSlow(lean_box(0), v_c_3108_);
v___y_3171_ = v___y_3199_;
v___y_3172_ = v___y_3203_;
v___y_3173_ = v___y_3200_;
v___y_3174_ = v___y_3201_;
v___y_3175_ = v___y_3202_;
v_val_3176_ = v___x_3205_;
goto v___jp_3170_;
}
default: 
{
v___y_3171_ = v___y_3199_;
v___y_3172_ = v___y_3203_;
v___y_3173_ = v___y_3200_;
v___y_3174_ = v___y_3201_;
v___y_3175_ = v___y_3202_;
v_val_3176_ = v_c_3108_;
goto v___jp_3170_;
}
}
}
v___jp_3206_:
{
if (lean_obj_tag(v_val_3211_) == 0)
{
lean_object* v_key_3212_; lean_object* v_child_3213_; lean_object* v___x_3214_; uint8_t v___x_3215_; 
v_key_3212_ = lean_ctor_get(v_val_3211_, 0);
lean_inc(v_key_3212_);
v_child_3213_ = lean_ctor_get(v_val_3211_, 1);
lean_inc_ref(v_child_3213_);
lean_dec_ref_known(v_val_3211_, 2);
v___x_3214_ = lean_box(0);
v___x_3215_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_key_3212_, v___x_3214_);
lean_dec(v_key_3212_);
if (v___x_3215_ == 0)
{
lean_object* v___x_3216_; 
lean_dec_ref(v_child_3213_);
v___x_3216_ = lean_box(0);
v___y_3199_ = v___y_3207_;
v___y_3200_ = v___y_3208_;
v___y_3201_ = v___y_3209_;
v___y_3202_ = v___y_3210_;
v___y_3203_ = v___x_3216_;
goto v___jp_3198_;
}
else
{
lean_object* v___x_3217_; 
v___x_3217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3217_, 0, v_child_3213_);
v___y_3199_ = v___y_3207_;
v___y_3200_ = v___y_3208_;
v___y_3201_ = v___y_3209_;
v___y_3202_ = v___y_3210_;
v___y_3203_ = v___x_3217_;
goto v___jp_3198_;
}
}
else
{
lean_object* v_children_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; uint8_t v___x_3221_; 
v_children_3218_ = lean_ctor_get(v_val_3211_, 1);
lean_inc_ref(v_children_3218_);
lean_dec_ref_known(v_val_3211_, 2);
v___x_3219_ = lean_unsigned_to_nat(0u);
v___x_3220_ = lean_array_get_size(v_children_3218_);
v___x_3221_ = lean_nat_dec_lt(v___x_3219_, v___x_3220_);
if (v___x_3221_ == 0)
{
lean_object* v___x_3222_; 
lean_dec_ref(v_children_3218_);
v___x_3222_ = lean_box(0);
v___y_3199_ = v___y_3207_;
v___y_3200_ = v___y_3208_;
v___y_3201_ = v___y_3209_;
v___y_3202_ = v___y_3210_;
v___y_3203_ = v___x_3222_;
goto v___jp_3198_;
}
else
{
lean_object* v___x_3223_; lean_object* v_fst_3224_; lean_object* v_snd_3225_; lean_object* v___x_3226_; uint8_t v___x_3227_; 
v___x_3223_ = lean_array_fget(v_children_3218_, v___x_3219_);
lean_dec_ref(v_children_3218_);
v_fst_3224_ = lean_ctor_get(v___x_3223_, 0);
lean_inc(v_fst_3224_);
v_snd_3225_ = lean_ctor_get(v___x_3223_, 1);
lean_inc(v_snd_3225_);
lean_dec(v___x_3223_);
v___x_3226_ = lean_box(0);
v___x_3227_ = l_Lean_Meta_DiscrTree_instBEqKey_beq(v_fst_3224_, v___x_3226_);
lean_dec(v_fst_3224_);
if (v___x_3227_ == 0)
{
lean_object* v___x_3228_; 
lean_dec(v_snd_3225_);
v___x_3228_ = lean_box(0);
v___y_3199_ = v___y_3207_;
v___y_3200_ = v___y_3208_;
v___y_3201_ = v___y_3209_;
v___y_3202_ = v___y_3210_;
v___y_3203_ = v___x_3228_;
goto v___jp_3198_;
}
else
{
lean_object* v___x_3229_; 
v___x_3229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3229_, 0, v_snd_3225_);
v___y_3199_ = v___y_3207_;
v___y_3200_ = v___y_3208_;
v___y_3201_ = v___y_3209_;
v___y_3202_ = v___y_3210_;
v___y_3203_ = v___x_3229_;
goto v___jp_3198_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg(lean_object* v_todo_3303_, lean_object* v_as_3304_, size_t v_i_3305_, size_t v_stop_3306_, lean_object* v_b_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_, lean_object* v___y_3311_){
_start:
{
uint8_t v___x_3313_; 
v___x_3313_ = lean_usize_dec_eq(v_i_3305_, v_stop_3306_);
if (v___x_3313_ == 0)
{
lean_object* v___x_3314_; lean_object* v_fst_3315_; lean_object* v_snd_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3314_ = lean_array_uget_borrowed(v_as_3304_, v_i_3305_);
v_fst_3315_ = lean_ctor_get(v___x_3314_, 0);
v_snd_3316_ = lean_ctor_get(v___x_3314_, 1);
v___x_3317_ = l_Lean_Meta_DiscrTree_Key_arity(v_fst_3315_);
lean_inc(v_snd_3316_);
lean_inc_ref(v_todo_3303_);
v___x_3318_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3317_, v_todo_3303_, v_snd_3316_, v_b_3307_, v___y_3308_, v___y_3309_, v___y_3310_, v___y_3311_);
if (lean_obj_tag(v___x_3318_) == 0)
{
lean_object* v_a_3319_; size_t v___x_3320_; size_t v___x_3321_; 
v_a_3319_ = lean_ctor_get(v___x_3318_, 0);
lean_inc(v_a_3319_);
lean_dec_ref_known(v___x_3318_, 1);
v___x_3320_ = ((size_t)1ULL);
v___x_3321_ = lean_usize_add(v_i_3305_, v___x_3320_);
v_i_3305_ = v___x_3321_;
v_b_3307_ = v_a_3319_;
goto _start;
}
else
{
lean_dec_ref(v_todo_3303_);
return v___x_3318_;
}
}
else
{
lean_object* v___x_3323_; 
lean_dec_ref(v_todo_3303_);
v___x_3323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3323_, 0, v_b_3307_);
return v___x_3323_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg___boxed(lean_object* v_todo_3324_, lean_object* v_as_3325_, lean_object* v_i_3326_, lean_object* v_stop_3327_, lean_object* v_b_3328_, lean_object* v___y_3329_, lean_object* v___y_3330_, lean_object* v___y_3331_, lean_object* v___y_3332_, lean_object* v___y_3333_){
_start:
{
size_t v_i_boxed_3334_; size_t v_stop_boxed_3335_; lean_object* v_res_3336_; 
v_i_boxed_3334_ = lean_unbox_usize(v_i_3326_);
lean_dec(v_i_3326_);
v_stop_boxed_3335_ = lean_unbox_usize(v_stop_3327_);
lean_dec(v_stop_3327_);
v_res_3336_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg(v_todo_3324_, v_as_3325_, v_i_boxed_3334_, v_stop_boxed_3335_, v_b_3328_, v___y_3329_, v___y_3330_, v___y_3331_, v___y_3332_);
lean_dec(v___y_3332_);
lean_dec_ref(v___y_3331_);
lean_dec(v___y_3330_);
lean_dec_ref(v___y_3329_);
lean_dec_ref(v_as_3325_);
return v_res_3336_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg___boxed(lean_object* v_todo_3337_, lean_object* v_as_3338_, lean_object* v_i_3339_, lean_object* v_stop_3340_, lean_object* v_b_3341_, lean_object* v___y_3342_, lean_object* v___y_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_){
_start:
{
size_t v_i_boxed_3347_; size_t v_stop_boxed_3348_; lean_object* v_res_3349_; 
v_i_boxed_3347_ = lean_unbox_usize(v_i_3339_);
lean_dec(v_i_3339_);
v_stop_boxed_3348_ = lean_unbox_usize(v_stop_3340_);
lean_dec(v_stop_3340_);
v_res_3349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg(v_todo_3337_, v_as_3338_, v_i_boxed_3347_, v_stop_boxed_3348_, v_b_3341_, v___y_3342_, v___y_3343_, v___y_3344_, v___y_3345_);
lean_dec(v___y_3345_);
lean_dec_ref(v___y_3344_);
lean_dec(v___y_3343_);
lean_dec_ref(v___y_3342_);
lean_dec_ref(v_as_3338_);
return v_res_3349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg___boxed(lean_object* v_n_3350_, lean_object* v_todo_3351_, lean_object* v_as_3352_, lean_object* v_i_3353_, lean_object* v_stop_3354_, lean_object* v_b_3355_, lean_object* v___y_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_){
_start:
{
size_t v_i_boxed_3361_; size_t v_stop_boxed_3362_; lean_object* v_res_3363_; 
v_i_boxed_3361_ = lean_unbox_usize(v_i_3353_);
lean_dec(v_i_3353_);
v_stop_boxed_3362_ = lean_unbox_usize(v_stop_3354_);
lean_dec(v_stop_3354_);
v_res_3363_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg(v_n_3350_, v_todo_3351_, v_as_3352_, v_i_boxed_3361_, v_stop_boxed_3362_, v_b_3355_, v___y_3356_, v___y_3357_, v___y_3358_, v___y_3359_);
lean_dec(v___y_3359_);
lean_dec_ref(v___y_3358_);
lean_dec(v___y_3357_);
lean_dec_ref(v___y_3356_);
lean_dec_ref(v_as_3352_);
lean_dec(v_n_3350_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg___boxed(lean_object* v_n_3364_, lean_object* v_todo_3365_, lean_object* v_as_3366_, lean_object* v_i_3367_, lean_object* v_stop_3368_, lean_object* v_b_3369_, lean_object* v___y_3370_, lean_object* v___y_3371_, lean_object* v___y_3372_, lean_object* v___y_3373_, lean_object* v___y_3374_){
_start:
{
size_t v_i_boxed_3375_; size_t v_stop_boxed_3376_; lean_object* v_res_3377_; 
v_i_boxed_3375_ = lean_unbox_usize(v_i_3367_);
lean_dec(v_i_3367_);
v_stop_boxed_3376_ = lean_unbox_usize(v_stop_3368_);
lean_dec(v_stop_3368_);
v_res_3377_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg(v_n_3364_, v_todo_3365_, v_as_3366_, v_i_boxed_3375_, v_stop_boxed_3376_, v_b_3369_, v___y_3370_, v___y_3371_, v___y_3372_, v___y_3373_);
lean_dec(v___y_3373_);
lean_dec_ref(v___y_3372_);
lean_dec(v___y_3371_);
lean_dec_ref(v___y_3370_);
lean_dec_ref(v_as_3366_);
lean_dec(v_n_3364_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg___boxed(lean_object* v_skip_3378_, lean_object* v_todo_3379_, lean_object* v_c_3380_, lean_object* v_result_3381_, lean_object* v_a_3382_, lean_object* v_a_3383_, lean_object* v_a_3384_, lean_object* v_a_3385_, lean_object* v_a_3386_){
_start:
{
lean_object* v_res_3387_; 
v_res_3387_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v_skip_3378_, v_todo_3379_, v_c_3380_, v_result_3381_, v_a_3382_, v_a_3383_, v_a_3384_, v_a_3385_);
lean_dec(v_a_3385_);
lean_dec_ref(v_a_3384_);
lean_dec(v_a_3383_);
lean_dec_ref(v_a_3382_);
return v_res_3387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process(lean_object* v_00_u03b1_3388_, lean_object* v_skip_3389_, lean_object* v_todo_3390_, lean_object* v_c_3391_, lean_object* v_result_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_){
_start:
{
lean_object* v___x_3398_; 
v___x_3398_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v_skip_3389_, v_todo_3390_, v_c_3391_, v_result_3392_, v_a_3393_, v_a_3394_, v_a_3395_, v_a_3396_);
return v___x_3398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___boxed(lean_object* v_00_u03b1_3399_, lean_object* v_skip_3400_, lean_object* v_todo_3401_, lean_object* v_c_3402_, lean_object* v_result_3403_, lean_object* v_a_3404_, lean_object* v_a_3405_, lean_object* v_a_3406_, lean_object* v_a_3407_, lean_object* v_a_3408_){
_start:
{
lean_object* v_res_3409_; 
v_res_3409_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process(v_00_u03b1_3399_, v_skip_3400_, v_todo_3401_, v_c_3402_, v_result_3403_, v_a_3404_, v_a_3405_, v_a_3406_, v_a_3407_);
lean_dec(v_a_3407_);
lean_dec_ref(v_a_3406_);
lean_dec(v_a_3405_);
lean_dec_ref(v_a_3404_);
return v_res_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0(lean_object* v_00_u03b1_3410_, lean_object* v_todo_3411_, lean_object* v_as_3412_, size_t v_i_3413_, size_t v_stop_3414_, lean_object* v_b_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_){
_start:
{
lean_object* v___x_3421_; 
v___x_3421_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___redArg(v_todo_3411_, v_as_3412_, v_i_3413_, v_stop_3414_, v_b_3415_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_);
return v___x_3421_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0___boxed(lean_object* v_00_u03b1_3422_, lean_object* v_todo_3423_, lean_object* v_as_3424_, lean_object* v_i_3425_, lean_object* v_stop_3426_, lean_object* v_b_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_, lean_object* v___y_3432_){
_start:
{
size_t v_i_boxed_3433_; size_t v_stop_boxed_3434_; lean_object* v_res_3435_; 
v_i_boxed_3433_ = lean_unbox_usize(v_i_3425_);
lean_dec(v_i_3425_);
v_stop_boxed_3434_ = lean_unbox_usize(v_stop_3426_);
lean_dec(v_stop_3426_);
v_res_3435_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0(v_00_u03b1_3422_, v_todo_3423_, v_as_3424_, v_i_boxed_3433_, v_stop_boxed_3434_, v_b_3427_, v___y_3428_, v___y_3429_, v___y_3430_, v___y_3431_);
lean_dec(v___y_3431_);
lean_dec_ref(v___y_3430_);
lean_dec(v___y_3429_);
lean_dec_ref(v___y_3428_);
lean_dec_ref(v_as_3424_);
return v_res_3435_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1(lean_object* v_00_u03b1_3436_, lean_object* v_n_3437_, lean_object* v_todo_3438_, lean_object* v_as_3439_, size_t v_i_3440_, size_t v_stop_3441_, lean_object* v_b_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_){
_start:
{
lean_object* v___x_3448_; 
v___x_3448_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___redArg(v_n_3437_, v_todo_3438_, v_as_3439_, v_i_3440_, v_stop_3441_, v_b_3442_, v___y_3443_, v___y_3444_, v___y_3445_, v___y_3446_);
return v___x_3448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1___boxed(lean_object* v_00_u03b1_3449_, lean_object* v_n_3450_, lean_object* v_todo_3451_, lean_object* v_as_3452_, lean_object* v_i_3453_, lean_object* v_stop_3454_, lean_object* v_b_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_, lean_object* v___y_3459_, lean_object* v___y_3460_){
_start:
{
size_t v_i_boxed_3461_; size_t v_stop_boxed_3462_; lean_object* v_res_3463_; 
v_i_boxed_3461_ = lean_unbox_usize(v_i_3453_);
lean_dec(v_i_3453_);
v_stop_boxed_3462_ = lean_unbox_usize(v_stop_3454_);
lean_dec(v_stop_3454_);
v_res_3463_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1(v_00_u03b1_3449_, v_n_3450_, v_todo_3451_, v_as_3452_, v_i_boxed_3461_, v_stop_boxed_3462_, v_b_3455_, v___y_3456_, v___y_3457_, v___y_3458_, v___y_3459_);
lean_dec(v___y_3459_);
lean_dec_ref(v___y_3458_);
lean_dec(v___y_3457_);
lean_dec_ref(v___y_3456_);
lean_dec_ref(v_as_3452_);
lean_dec(v_n_3450_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0(lean_object* v_00_u03b1_3464_, lean_object* v_todo_3465_, lean_object* v_as_3466_, size_t v_i_3467_, size_t v_stop_3468_, lean_object* v_b_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_){
_start:
{
lean_object* v___x_3475_; 
v___x_3475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___redArg(v_todo_3465_, v_as_3466_, v_i_3467_, v_stop_3468_, v_b_3469_, v___y_3470_, v___y_3471_, v___y_3472_, v___y_3473_);
return v___x_3475_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3476_, lean_object* v_todo_3477_, lean_object* v_as_3478_, lean_object* v_i_3479_, lean_object* v_stop_3480_, lean_object* v_b_3481_, lean_object* v___y_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_){
_start:
{
size_t v_i_boxed_3487_; size_t v_stop_boxed_3488_; lean_object* v_res_3489_; 
v_i_boxed_3487_ = lean_unbox_usize(v_i_3479_);
lean_dec(v_i_3479_);
v_stop_boxed_3488_ = lean_unbox_usize(v_stop_3480_);
lean_dec(v_stop_3480_);
v_res_3489_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__0_spec__0(v_00_u03b1_3476_, v_todo_3477_, v_as_3478_, v_i_boxed_3487_, v_stop_boxed_3488_, v_b_3481_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
lean_dec(v___y_3485_);
lean_dec_ref(v___y_3484_);
lean_dec(v___y_3483_);
lean_dec_ref(v___y_3482_);
lean_dec_ref(v_as_3478_);
return v_res_3489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2(lean_object* v_00_u03b1_3490_, lean_object* v_n_3491_, lean_object* v_todo_3492_, lean_object* v_as_3493_, size_t v_i_3494_, size_t v_stop_3495_, lean_object* v_b_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_){
_start:
{
lean_object* v___x_3502_; 
v___x_3502_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___redArg(v_n_3491_, v_todo_3492_, v_as_3493_, v_i_3494_, v_stop_3495_, v_b_3496_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_);
return v___x_3502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2___boxed(lean_object* v_00_u03b1_3503_, lean_object* v_n_3504_, lean_object* v_todo_3505_, lean_object* v_as_3506_, lean_object* v_i_3507_, lean_object* v_stop_3508_, lean_object* v_b_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_, lean_object* v___y_3514_){
_start:
{
size_t v_i_boxed_3515_; size_t v_stop_boxed_3516_; lean_object* v_res_3517_; 
v_i_boxed_3515_ = lean_unbox_usize(v_i_3507_);
lean_dec(v_i_3507_);
v_stop_boxed_3516_ = lean_unbox_usize(v_stop_3508_);
lean_dec(v_stop_3508_);
v_res_3517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process_spec__1_spec__2(v_00_u03b1_3503_, v_n_3504_, v_todo_3505_, v_as_3506_, v_i_boxed_3515_, v_stop_boxed_3516_, v_b_3509_, v___y_3510_, v___y_3511_, v___y_3512_, v___y_3513_);
lean_dec(v___y_3513_);
lean_dec_ref(v___y_3512_);
lean_dec(v___y_3511_);
lean_dec_ref(v___y_3510_);
lean_dec_ref(v_as_3506_);
lean_dec(v_n_3504_);
return v_res_3517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0(lean_object* v_result_3518_, lean_object* v_k_3519_, lean_object* v_c_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_, lean_object* v___y_3524_){
_start:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; 
v___x_3526_ = l_Lean_Meta_DiscrTree_Key_arity(v_k_3519_);
v___x_3527_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getKeyArgs___closed__0));
v___x_3528_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3526_, v___x_3527_, v_c_3520_, v_result_3518_, v___y_3521_, v___y_3522_, v___y_3523_, v___y_3524_);
return v___x_3528_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0___boxed(lean_object* v_result_3529_, lean_object* v_k_3530_, lean_object* v_c_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_){
_start:
{
lean_object* v_res_3537_; 
v_res_3537_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__0(v_result_3529_, v_k_3530_, v_c_3531_, v___y_3532_, v___y_3533_, v___y_3534_, v___y_3535_);
lean_dec(v___y_3535_);
lean_dec_ref(v___y_3534_);
lean_dec(v___y_3533_);
lean_dec_ref(v___y_3532_);
lean_dec(v_k_3530_);
return v_res_3537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg(lean_object* v_f_3538_, lean_object* v_keys_3539_, lean_object* v_vals_3540_, lean_object* v_i_3541_, lean_object* v_acc_3542_, lean_object* v___y_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_){
_start:
{
lean_object* v___x_3548_; uint8_t v___x_3549_; 
v___x_3548_ = lean_array_get_size(v_keys_3539_);
v___x_3549_ = lean_nat_dec_lt(v_i_3541_, v___x_3548_);
if (v___x_3549_ == 0)
{
lean_object* v___x_3550_; 
lean_dec(v_i_3541_);
lean_dec_ref(v_f_3538_);
v___x_3550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3550_, 0, v_acc_3542_);
return v___x_3550_;
}
else
{
lean_object* v_k_3551_; lean_object* v_v_3552_; lean_object* v___x_3553_; 
v_k_3551_ = lean_array_fget_borrowed(v_keys_3539_, v_i_3541_);
v_v_3552_ = lean_array_fget_borrowed(v_vals_3540_, v_i_3541_);
lean_inc_ref(v_f_3538_);
lean_inc(v___y_3546_);
lean_inc_ref(v___y_3545_);
lean_inc(v___y_3544_);
lean_inc_ref(v___y_3543_);
lean_inc(v_v_3552_);
lean_inc(v_k_3551_);
v___x_3553_ = lean_apply_8(v_f_3538_, v_acc_3542_, v_k_3551_, v_v_3552_, v___y_3543_, v___y_3544_, v___y_3545_, v___y_3546_, lean_box(0));
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_a_3554_);
lean_dec_ref_known(v___x_3553_, 1);
v___x_3555_ = lean_unsigned_to_nat(1u);
v___x_3556_ = lean_nat_add(v_i_3541_, v___x_3555_);
lean_dec(v_i_3541_);
v_i_3541_ = v___x_3556_;
v_acc_3542_ = v_a_3554_;
goto _start;
}
else
{
lean_dec(v_i_3541_);
lean_dec_ref(v_f_3538_);
return v___x_3553_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_f_3558_, lean_object* v_keys_3559_, lean_object* v_vals_3560_, lean_object* v_i_3561_, lean_object* v_acc_3562_, lean_object* v___y_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_, lean_object* v___y_3566_, lean_object* v___y_3567_){
_start:
{
lean_object* v_res_3568_; 
v_res_3568_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg(v_f_3558_, v_keys_3559_, v_vals_3560_, v_i_3561_, v_acc_3562_, v___y_3563_, v___y_3564_, v___y_3565_, v___y_3566_);
lean_dec(v___y_3566_);
lean_dec_ref(v___y_3565_);
lean_dec(v___y_3564_);
lean_dec_ref(v___y_3563_);
lean_dec_ref(v_vals_3560_);
lean_dec_ref(v_keys_3559_);
return v_res_3568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg(lean_object* v_f_3569_, lean_object* v_as_3570_, size_t v_i_3571_, size_t v_stop_3572_, lean_object* v_b_3573_, lean_object* v___y_3574_, lean_object* v___y_3575_, lean_object* v___y_3576_, lean_object* v___y_3577_){
_start:
{
lean_object* v_a_3580_; lean_object* v___y_3585_; uint8_t v___x_3587_; 
v___x_3587_ = lean_usize_dec_eq(v_i_3571_, v_stop_3572_);
if (v___x_3587_ == 0)
{
lean_object* v___x_3588_; 
v___x_3588_ = lean_array_uget_borrowed(v_as_3570_, v_i_3571_);
switch(lean_obj_tag(v___x_3588_))
{
case 0:
{
lean_object* v_key_3589_; lean_object* v_val_3590_; lean_object* v___x_3591_; 
v_key_3589_ = lean_ctor_get(v___x_3588_, 0);
v_val_3590_ = lean_ctor_get(v___x_3588_, 1);
lean_inc_ref(v_f_3569_);
lean_inc(v___y_3577_);
lean_inc_ref(v___y_3576_);
lean_inc(v___y_3575_);
lean_inc_ref(v___y_3574_);
lean_inc(v_val_3590_);
lean_inc(v_key_3589_);
v___x_3591_ = lean_apply_8(v_f_3569_, v_b_3573_, v_key_3589_, v_val_3590_, v___y_3574_, v___y_3575_, v___y_3576_, v___y_3577_, lean_box(0));
v___y_3585_ = v___x_3591_;
goto v___jp_3584_;
}
case 1:
{
lean_object* v_node_3592_; lean_object* v___x_3593_; 
v_node_3592_ = lean_ctor_get(v___x_3588_, 0);
lean_inc(v_node_3592_);
lean_inc_ref(v_f_3569_);
v___x_3593_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v_f_3569_, v_node_3592_, v_b_3573_, v___y_3574_, v___y_3575_, v___y_3576_, v___y_3577_);
v___y_3585_ = v___x_3593_;
goto v___jp_3584_;
}
default: 
{
v_a_3580_ = v_b_3573_;
goto v___jp_3579_;
}
}
}
else
{
lean_object* v___x_3594_; 
lean_dec_ref(v_f_3569_);
v___x_3594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3594_, 0, v_b_3573_);
return v___x_3594_;
}
v___jp_3579_:
{
size_t v___x_3581_; size_t v___x_3582_; 
v___x_3581_ = ((size_t)1ULL);
v___x_3582_ = lean_usize_add(v_i_3571_, v___x_3581_);
v_i_3571_ = v___x_3582_;
v_b_3573_ = v_a_3580_;
goto _start;
}
v___jp_3584_:
{
if (lean_obj_tag(v___y_3585_) == 0)
{
lean_object* v_a_3586_; 
v_a_3586_ = lean_ctor_get(v___y_3585_, 0);
lean_inc(v_a_3586_);
lean_dec_ref_known(v___y_3585_, 1);
v_a_3580_ = v_a_3586_;
goto v___jp_3579_;
}
else
{
lean_dec_ref(v_f_3569_);
return v___y_3585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(lean_object* v_f_3595_, lean_object* v_x_3596_, lean_object* v_x_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_, lean_object* v___y_3600_, lean_object* v___y_3601_){
_start:
{
if (lean_obj_tag(v_x_3596_) == 0)
{
lean_object* v_es_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3616_; 
v_es_3603_ = lean_ctor_get(v_x_3596_, 0);
v_isSharedCheck_3616_ = !lean_is_exclusive(v_x_3596_);
if (v_isSharedCheck_3616_ == 0)
{
v___x_3605_ = v_x_3596_;
v_isShared_3606_ = v_isSharedCheck_3616_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_es_3603_);
lean_dec(v_x_3596_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3616_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v___x_3607_; lean_object* v___x_3608_; uint8_t v___x_3609_; 
v___x_3607_ = lean_unsigned_to_nat(0u);
v___x_3608_ = lean_array_get_size(v_es_3603_);
v___x_3609_ = lean_nat_dec_lt(v___x_3607_, v___x_3608_);
if (v___x_3609_ == 0)
{
lean_object* v___x_3611_; 
lean_dec_ref(v_es_3603_);
lean_dec_ref(v_f_3595_);
if (v_isShared_3606_ == 0)
{
lean_ctor_set(v___x_3605_, 0, v_x_3597_);
v___x_3611_ = v___x_3605_;
goto v_reusejp_3610_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v_x_3597_);
v___x_3611_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3610_;
}
v_reusejp_3610_:
{
return v___x_3611_;
}
}
else
{
size_t v___x_3613_; size_t v___x_3614_; lean_object* v___x_3615_; 
lean_del_object(v___x_3605_);
v___x_3613_ = ((size_t)0ULL);
v___x_3614_ = lean_usize_of_nat(v___x_3608_);
v___x_3615_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg(v_f_3595_, v_es_3603_, v___x_3613_, v___x_3614_, v_x_3597_, v___y_3598_, v___y_3599_, v___y_3600_, v___y_3601_);
lean_dec_ref(v_es_3603_);
return v___x_3615_;
}
}
}
else
{
lean_object* v_ks_3617_; lean_object* v_vs_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; 
v_ks_3617_ = lean_ctor_get(v_x_3596_, 0);
lean_inc_ref(v_ks_3617_);
v_vs_3618_ = lean_ctor_get(v_x_3596_, 1);
lean_inc_ref(v_vs_3618_);
lean_dec_ref_known(v_x_3596_, 2);
v___x_3619_ = lean_unsigned_to_nat(0u);
v___x_3620_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg(v_f_3595_, v_ks_3617_, v_vs_3618_, v___x_3619_, v_x_3597_, v___y_3598_, v___y_3599_, v___y_3600_, v___y_3601_);
lean_dec_ref(v_vs_3618_);
lean_dec_ref(v_ks_3617_);
return v___x_3620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg___boxed(lean_object* v_f_3621_, lean_object* v_x_3622_, lean_object* v_x_3623_, lean_object* v___y_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_){
_start:
{
lean_object* v_res_3629_; 
v_res_3629_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v_f_3621_, v_x_3622_, v_x_3623_, v___y_3624_, v___y_3625_, v___y_3626_, v___y_3627_);
lean_dec(v___y_3627_);
lean_dec_ref(v___y_3626_);
lean_dec(v___y_3625_);
lean_dec_ref(v___y_3624_);
return v_res_3629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_3630_, lean_object* v_as_3631_, lean_object* v_i_3632_, lean_object* v_stop_3633_, lean_object* v_b_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_, lean_object* v___y_3638_, lean_object* v___y_3639_){
_start:
{
size_t v_i_boxed_3640_; size_t v_stop_boxed_3641_; lean_object* v_res_3642_; 
v_i_boxed_3640_ = lean_unbox_usize(v_i_3632_);
lean_dec(v_i_3632_);
v_stop_boxed_3641_ = lean_unbox_usize(v_stop_3633_);
lean_dec(v_stop_3633_);
v_res_3642_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg(v_f_3630_, v_as_3631_, v_i_boxed_3640_, v_stop_boxed_3641_, v_b_3634_, v___y_3635_, v___y_3636_, v___y_3637_, v___y_3638_);
lean_dec(v___y_3638_);
lean_dec_ref(v___y_3637_);
lean_dec(v___y_3636_);
lean_dec_ref(v___y_3635_);
lean_dec_ref(v_as_3631_);
return v_res_3642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1(lean_object* v_e_3643_, uint64_t v_tree_3644_, lean_object* v___f_3645_, lean_object* v_d_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_){
_start:
{
lean_object* v___x_3652_; 
lean_inc_ref(v_e_3643_);
v___x_3652_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyRootKeyArgsNoted(v_e_3643_, v_tree_3644_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_);
if (lean_obj_tag(v___x_3652_) == 0)
{
lean_object* v_a_3653_; lean_object* v___x_3655_; uint8_t v_isShared_3656_; uint8_t v_isSharedCheck_3690_; 
v_a_3653_ = lean_ctor_get(v___x_3652_, 0);
v_isSharedCheck_3690_ = !lean_is_exclusive(v___x_3652_);
if (v_isSharedCheck_3690_ == 0)
{
v___x_3655_ = v___x_3652_;
v_isShared_3656_ = v_isSharedCheck_3690_;
goto v_resetjp_3654_;
}
else
{
lean_inc(v_a_3653_);
lean_dec(v___x_3652_);
v___x_3655_ = lean_box(0);
v_isShared_3656_ = v_isSharedCheck_3690_;
goto v_resetjp_3654_;
}
v_resetjp_3654_:
{
lean_object* v_fst_3657_; 
v_fst_3657_ = lean_ctor_get(v_a_3653_, 0);
lean_inc(v_fst_3657_);
if (lean_obj_tag(v_fst_3657_) == 0)
{
lean_object* v___x_3658_; lean_object* v___x_3659_; 
lean_del_object(v___x_3655_);
lean_dec(v_a_3653_);
v___x_3658_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg___closed__0));
v___x_3659_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v___f_3645_, v_d_3646_, v___x_3658_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_);
if (lean_obj_tag(v___x_3659_) == 0)
{
lean_object* v_a_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3668_; 
v_a_3660_ = lean_ctor_get(v___x_3659_, 0);
v_isSharedCheck_3668_ = !lean_is_exclusive(v___x_3659_);
if (v_isSharedCheck_3668_ == 0)
{
v___x_3662_ = v___x_3659_;
v_isShared_3663_ = v_isSharedCheck_3668_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_a_3660_);
lean_dec(v___x_3659_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3668_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v___x_3664_; lean_object* v___x_3666_; 
v___x_3664_ = l_Lean_noteTreeEnd___redArg(v_e_3643_, v_a_3660_);
lean_dec_ref(v_e_3643_);
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 0, v___x_3664_);
v___x_3666_ = v___x_3662_;
goto v_reusejp_3665_;
}
else
{
lean_object* v_reuseFailAlloc_3667_; 
v_reuseFailAlloc_3667_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3667_, 0, v___x_3664_);
v___x_3666_ = v_reuseFailAlloc_3667_;
goto v_reusejp_3665_;
}
v_reusejp_3665_:
{
return v___x_3666_;
}
}
}
else
{
lean_dec_ref(v_e_3643_);
return v___x_3659_;
}
}
else
{
lean_object* v_snd_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; 
lean_dec_ref(v___f_3645_);
v_snd_3669_ = lean_ctor_get(v_a_3653_, 1);
lean_inc(v_snd_3669_);
lean_dec(v_a_3653_);
v___x_3670_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult___redArg(v_d_3646_);
v___x_3671_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getStarResult_spec__0___redArg(v_d_3646_, v_fst_3657_);
lean_dec(v_fst_3657_);
lean_dec_ref(v_d_3646_);
if (lean_obj_tag(v___x_3671_) == 0)
{
uint8_t v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3676_; 
v___x_3672_ = 2;
v___x_3673_ = l_Lean_noteTreeSkip___redArg(v_snd_3669_, v___x_3672_, v___x_3670_);
lean_dec(v_snd_3669_);
v___x_3674_ = l_Lean_noteTreeEnd___redArg(v_e_3643_, v___x_3673_);
lean_dec_ref(v_e_3643_);
if (v_isShared_3656_ == 0)
{
lean_ctor_set(v___x_3655_, 0, v___x_3674_);
v___x_3676_ = v___x_3655_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3674_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
else
{
lean_object* v_val_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; 
lean_del_object(v___x_3655_);
v_val_3678_ = lean_ctor_get(v___x_3671_, 0);
lean_inc(v_val_3678_);
lean_dec_ref_known(v___x_3671_, 1);
v___x_3679_ = lean_unsigned_to_nat(0u);
v___x_3680_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_process___redArg(v___x_3679_, v_snd_3669_, v_val_3678_, v___x_3670_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_);
if (lean_obj_tag(v___x_3680_) == 0)
{
lean_object* v_a_3681_; lean_object* v___x_3683_; uint8_t v_isShared_3684_; uint8_t v_isSharedCheck_3689_; 
v_a_3681_ = lean_ctor_get(v___x_3680_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v___x_3680_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3683_ = v___x_3680_;
v_isShared_3684_ = v_isSharedCheck_3689_;
goto v_resetjp_3682_;
}
else
{
lean_inc(v_a_3681_);
lean_dec(v___x_3680_);
v___x_3683_ = lean_box(0);
v_isShared_3684_ = v_isSharedCheck_3689_;
goto v_resetjp_3682_;
}
v_resetjp_3682_:
{
lean_object* v___x_3685_; lean_object* v___x_3687_; 
v___x_3685_ = l_Lean_noteTreeEnd___redArg(v_e_3643_, v_a_3681_);
lean_dec_ref(v_e_3643_);
if (v_isShared_3684_ == 0)
{
lean_ctor_set(v___x_3683_, 0, v___x_3685_);
v___x_3687_ = v___x_3683_;
goto v_reusejp_3686_;
}
else
{
lean_object* v_reuseFailAlloc_3688_; 
v_reuseFailAlloc_3688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3688_, 0, v___x_3685_);
v___x_3687_ = v_reuseFailAlloc_3688_;
goto v_reusejp_3686_;
}
v_reusejp_3686_:
{
return v___x_3687_;
}
}
}
else
{
lean_dec_ref(v_e_3643_);
return v___x_3680_;
}
}
}
}
}
else
{
lean_object* v_a_3691_; lean_object* v___x_3693_; uint8_t v_isShared_3694_; uint8_t v_isSharedCheck_3698_; 
lean_dec_ref(v_d_3646_);
lean_dec_ref(v___f_3645_);
lean_dec_ref(v_e_3643_);
v_a_3691_ = lean_ctor_get(v___x_3652_, 0);
v_isSharedCheck_3698_ = !lean_is_exclusive(v___x_3652_);
if (v_isSharedCheck_3698_ == 0)
{
v___x_3693_ = v___x_3652_;
v_isShared_3694_ = v_isSharedCheck_3698_;
goto v_resetjp_3692_;
}
else
{
lean_inc(v_a_3691_);
lean_dec(v___x_3652_);
v___x_3693_ = lean_box(0);
v_isShared_3694_ = v_isSharedCheck_3698_;
goto v_resetjp_3692_;
}
v_resetjp_3692_:
{
lean_object* v___x_3696_; 
if (v_isShared_3694_ == 0)
{
v___x_3696_ = v___x_3693_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v_a_3691_);
v___x_3696_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
return v___x_3696_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1___boxed(lean_object* v_e_3699_, lean_object* v_tree_3700_, lean_object* v___f_3701_, lean_object* v_d_3702_, lean_object* v___y_3703_, lean_object* v___y_3704_, lean_object* v___y_3705_, lean_object* v___y_3706_, lean_object* v___y_3707_){
_start:
{
uint64_t v_tree_boxed_3708_; lean_object* v_res_3709_; 
v_tree_boxed_3708_ = lean_unbox_uint64(v_tree_3700_);
lean_dec_ref(v_tree_3700_);
v_res_3709_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1(v_e_3699_, v_tree_boxed_3708_, v___f_3701_, v_d_3702_, v___y_3703_, v___y_3704_, v___y_3705_, v___y_3706_);
lean_dec(v___y_3706_);
lean_dec_ref(v___y_3705_);
lean_dec(v___y_3704_);
lean_dec_ref(v___y_3703_);
return v_res_3709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(lean_object* v_d_3711_, lean_object* v_e_3712_, uint64_t v_tree_3713_, lean_object* v_a_3714_, lean_object* v_a_3715_, lean_object* v_a_3716_, lean_object* v_a_3717_){
_start:
{
lean_object* v___y_3720_; lean_object* v___x_3737_; uint8_t v_transparency_3738_; lean_object* v___f_3739_; uint8_t v___x_3740_; uint8_t v___x_3741_; 
v___x_3737_ = l_Lean_Meta_Context_config(v_a_3714_);
v_transparency_3738_ = lean_ctor_get_uint8(v___x_3737_, 9);
lean_dec_ref(v___x_3737_);
v___f_3739_ = ((lean_object*)(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___closed__0));
v___x_3740_ = 2;
v___x_3741_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3738_, v___x_3740_);
if (v___x_3741_ == 0)
{
lean_object* v_keyedConfig_3742_; uint8_t v_trackZetaDelta_3743_; lean_object* v_zetaDeltaSet_3744_; lean_object* v_lctx_3745_; lean_object* v_localInstances_3746_; lean_object* v_defEqCtx_x3f_3747_; lean_object* v_synthPendingDepth_3748_; lean_object* v_customCanUnfoldPredicate_x3f_3749_; uint8_t v_univApprox_3750_; uint8_t v_inTypeClassResolution_3751_; uint8_t v_cacheInferType_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; 
v_keyedConfig_3742_ = lean_ctor_get(v_a_3714_, 0);
v_trackZetaDelta_3743_ = lean_ctor_get_uint8(v_a_3714_, sizeof(void*)*7);
v_zetaDeltaSet_3744_ = lean_ctor_get(v_a_3714_, 1);
v_lctx_3745_ = lean_ctor_get(v_a_3714_, 2);
v_localInstances_3746_ = lean_ctor_get(v_a_3714_, 3);
v_defEqCtx_x3f_3747_ = lean_ctor_get(v_a_3714_, 4);
v_synthPendingDepth_3748_ = lean_ctor_get(v_a_3714_, 5);
v_customCanUnfoldPredicate_x3f_3749_ = lean_ctor_get(v_a_3714_, 6);
v_univApprox_3750_ = lean_ctor_get_uint8(v_a_3714_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3751_ = lean_ctor_get_uint8(v_a_3714_, sizeof(void*)*7 + 2);
v_cacheInferType_3752_ = lean_ctor_get_uint8(v_a_3714_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3742_);
v___x_3753_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3740_, v_keyedConfig_3742_);
lean_inc(v_customCanUnfoldPredicate_x3f_3749_);
lean_inc(v_synthPendingDepth_3748_);
lean_inc(v_defEqCtx_x3f_3747_);
lean_inc_ref(v_localInstances_3746_);
lean_inc_ref(v_lctx_3745_);
lean_inc(v_zetaDeltaSet_3744_);
v___x_3754_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3754_, 0, v___x_3753_);
lean_ctor_set(v___x_3754_, 1, v_zetaDeltaSet_3744_);
lean_ctor_set(v___x_3754_, 2, v_lctx_3745_);
lean_ctor_set(v___x_3754_, 3, v_localInstances_3746_);
lean_ctor_set(v___x_3754_, 4, v_defEqCtx_x3f_3747_);
lean_ctor_set(v___x_3754_, 5, v_synthPendingDepth_3748_);
lean_ctor_set(v___x_3754_, 6, v_customCanUnfoldPredicate_x3f_3749_);
lean_ctor_set_uint8(v___x_3754_, sizeof(void*)*7, v_trackZetaDelta_3743_);
lean_ctor_set_uint8(v___x_3754_, sizeof(void*)*7 + 1, v_univApprox_3750_);
lean_ctor_set_uint8(v___x_3754_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3751_);
lean_ctor_set_uint8(v___x_3754_, sizeof(void*)*7 + 3, v_cacheInferType_3752_);
v___x_3755_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1(v_e_3712_, v_tree_3713_, v___f_3739_, v_d_3711_, v___x_3754_, v_a_3715_, v_a_3716_, v_a_3717_);
lean_dec_ref_known(v___x_3754_, 7);
v___y_3720_ = v___x_3755_;
goto v___jp_3719_;
}
else
{
lean_object* v___x_3756_; 
v___x_3756_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___lam__1(v_e_3712_, v_tree_3713_, v___f_3739_, v_d_3711_, v_a_3714_, v_a_3715_, v_a_3716_, v_a_3717_);
v___y_3720_ = v___x_3756_;
goto v___jp_3719_;
}
v___jp_3719_:
{
if (lean_obj_tag(v___y_3720_) == 0)
{
lean_object* v_a_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3728_; 
v_a_3721_ = lean_ctor_get(v___y_3720_, 0);
v_isSharedCheck_3728_ = !lean_is_exclusive(v___y_3720_);
if (v_isSharedCheck_3728_ == 0)
{
v___x_3723_ = v___y_3720_;
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_a_3721_);
lean_dec(v___y_3720_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3726_; 
if (v_isShared_3724_ == 0)
{
v___x_3726_ = v___x_3723_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3727_; 
v_reuseFailAlloc_3727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3727_, 0, v_a_3721_);
v___x_3726_ = v_reuseFailAlloc_3727_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
return v___x_3726_;
}
}
}
else
{
lean_object* v_a_3729_; lean_object* v___x_3731_; uint8_t v_isShared_3732_; uint8_t v_isSharedCheck_3736_; 
v_a_3729_ = lean_ctor_get(v___y_3720_, 0);
v_isSharedCheck_3736_ = !lean_is_exclusive(v___y_3720_);
if (v_isSharedCheck_3736_ == 0)
{
v___x_3731_ = v___y_3720_;
v_isShared_3732_ = v_isSharedCheck_3736_;
goto v_resetjp_3730_;
}
else
{
lean_inc(v_a_3729_);
lean_dec(v___y_3720_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg___boxed(lean_object* v_d_3757_, lean_object* v_e_3758_, lean_object* v_tree_3759_, lean_object* v_a_3760_, lean_object* v_a_3761_, lean_object* v_a_3762_, lean_object* v_a_3763_, lean_object* v_a_3764_){
_start:
{
uint64_t v_tree_boxed_3765_; lean_object* v_res_3766_; 
v_tree_boxed_3765_ = lean_unbox_uint64(v_tree_3759_);
lean_dec_ref(v_tree_3759_);
v_res_3766_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(v_d_3757_, v_e_3758_, v_tree_boxed_3765_, v_a_3760_, v_a_3761_, v_a_3762_, v_a_3763_);
lean_dec(v_a_3763_);
lean_dec_ref(v_a_3762_);
lean_dec(v_a_3761_);
lean_dec_ref(v_a_3760_);
return v_res_3766_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore(lean_object* v_00_u03b1_3767_, lean_object* v_d_3768_, lean_object* v_e_3769_, uint64_t v_tree_3770_, lean_object* v_a_3771_, lean_object* v_a_3772_, lean_object* v_a_3773_, lean_object* v_a_3774_){
_start:
{
lean_object* v___x_3776_; 
v___x_3776_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(v_d_3768_, v_e_3769_, v_tree_3770_, v_a_3771_, v_a_3772_, v_a_3773_, v_a_3774_);
return v___x_3776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___boxed(lean_object* v_00_u03b1_3777_, lean_object* v_d_3778_, lean_object* v_e_3779_, lean_object* v_tree_3780_, lean_object* v_a_3781_, lean_object* v_a_3782_, lean_object* v_a_3783_, lean_object* v_a_3784_, lean_object* v_a_3785_){
_start:
{
uint64_t v_tree_boxed_3786_; lean_object* v_res_3787_; 
v_tree_boxed_3786_ = lean_unbox_uint64(v_tree_3780_);
lean_dec_ref(v_tree_3780_);
v_res_3787_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore(v_00_u03b1_3777_, v_d_3778_, v_e_3779_, v_tree_boxed_3786_, v_a_3781_, v_a_3782_, v_a_3783_, v_a_3784_);
lean_dec(v_a_3784_);
lean_dec_ref(v_a_3783_);
lean_dec(v_a_3782_);
lean_dec_ref(v_a_3781_);
return v_res_3787_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___redArg(lean_object* v_map_3788_, lean_object* v_f_3789_, lean_object* v_init_3790_, lean_object* v___y_3791_, lean_object* v___y_3792_, lean_object* v___y_3793_, lean_object* v___y_3794_){
_start:
{
lean_object* v___x_3796_; 
v___x_3796_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v_f_3789_, v_map_3788_, v_init_3790_, v___y_3791_, v___y_3792_, v___y_3793_, v___y_3794_);
return v___x_3796_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___redArg___boxed(lean_object* v_map_3797_, lean_object* v_f_3798_, lean_object* v_init_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_){
_start:
{
lean_object* v_res_3805_; 
v_res_3805_ = l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___redArg(v_map_3797_, v_f_3798_, v_init_3799_, v___y_3800_, v___y_3801_, v___y_3802_, v___y_3803_);
lean_dec(v___y_3803_);
lean_dec_ref(v___y_3802_);
lean_dec(v___y_3801_);
lean_dec_ref(v___y_3800_);
return v_res_3805_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0(lean_object* v_00_u03c3_3806_, lean_object* v_00_u03b2_3807_, lean_object* v_map_3808_, lean_object* v_f_3809_, lean_object* v_init_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_, lean_object* v___y_3814_){
_start:
{
lean_object* v___x_3816_; 
v___x_3816_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v_f_3809_, v_map_3808_, v_init_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_);
return v___x_3816_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0___boxed(lean_object* v_00_u03c3_3817_, lean_object* v_00_u03b2_3818_, lean_object* v_map_3819_, lean_object* v_f_3820_, lean_object* v_init_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_, lean_object* v___y_3824_, lean_object* v___y_3825_, lean_object* v___y_3826_){
_start:
{
lean_object* v_res_3827_; 
v_res_3827_ = l_Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0(v_00_u03c3_3817_, v_00_u03b2_3818_, v_map_3819_, v_f_3820_, v_init_3821_, v___y_3822_, v___y_3823_, v___y_3824_, v___y_3825_);
lean_dec(v___y_3825_);
lean_dec_ref(v___y_3824_);
lean_dec(v___y_3823_);
lean_dec_ref(v___y_3822_);
return v_res_3827_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0(lean_object* v_00_u03c3_3828_, lean_object* v_00_u03b1_3829_, lean_object* v_00_u03b2_3830_, lean_object* v_f_3831_, lean_object* v_x_3832_, lean_object* v_x_3833_, lean_object* v___y_3834_, lean_object* v___y_3835_, lean_object* v___y_3836_, lean_object* v___y_3837_){
_start:
{
lean_object* v___x_3839_; 
v___x_3839_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___redArg(v_f_3831_, v_x_3832_, v_x_3833_, v___y_3834_, v___y_3835_, v___y_3836_, v___y_3837_);
return v___x_3839_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0___boxed(lean_object* v_00_u03c3_3840_, lean_object* v_00_u03b1_3841_, lean_object* v_00_u03b2_3842_, lean_object* v_f_3843_, lean_object* v_x_3844_, lean_object* v_x_3845_, lean_object* v___y_3846_, lean_object* v___y_3847_, lean_object* v___y_3848_, lean_object* v___y_3849_, lean_object* v___y_3850_){
_start:
{
lean_object* v_res_3851_; 
v_res_3851_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0(v_00_u03c3_3840_, v_00_u03b1_3841_, v_00_u03b2_3842_, v_f_3843_, v_x_3844_, v_x_3845_, v___y_3846_, v___y_3847_, v___y_3848_, v___y_3849_);
lean_dec(v___y_3849_);
lean_dec_ref(v___y_3848_);
lean_dec(v___y_3847_);
lean_dec_ref(v___y_3846_);
return v_res_3851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3852_, lean_object* v_00_u03b2_3853_, lean_object* v_00_u03c3_3854_, lean_object* v_f_3855_, lean_object* v_as_3856_, size_t v_i_3857_, size_t v_stop_3858_, lean_object* v_b_3859_, lean_object* v___y_3860_, lean_object* v___y_3861_, lean_object* v___y_3862_, lean_object* v___y_3863_){
_start:
{
lean_object* v___x_3865_; 
v___x_3865_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___redArg(v_f_3855_, v_as_3856_, v_i_3857_, v_stop_3858_, v_b_3859_, v___y_3860_, v___y_3861_, v___y_3862_, v___y_3863_);
return v___x_3865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3866_, lean_object* v_00_u03b2_3867_, lean_object* v_00_u03c3_3868_, lean_object* v_f_3869_, lean_object* v_as_3870_, lean_object* v_i_3871_, lean_object* v_stop_3872_, lean_object* v_b_3873_, lean_object* v___y_3874_, lean_object* v___y_3875_, lean_object* v___y_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_){
_start:
{
size_t v_i_boxed_3879_; size_t v_stop_boxed_3880_; lean_object* v_res_3881_; 
v_i_boxed_3879_ = lean_unbox_usize(v_i_3871_);
lean_dec(v_i_3871_);
v_stop_boxed_3880_ = lean_unbox_usize(v_stop_3872_);
lean_dec(v_stop_3872_);
v_res_3881_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__1(v_00_u03b1_3866_, v_00_u03b2_3867_, v_00_u03c3_3868_, v_f_3869_, v_as_3870_, v_i_boxed_3879_, v_stop_boxed_3880_, v_b_3873_, v___y_3874_, v___y_3875_, v___y_3876_, v___y_3877_);
lean_dec(v___y_3877_);
lean_dec_ref(v___y_3876_);
lean_dec(v___y_3875_);
lean_dec_ref(v___y_3874_);
lean_dec_ref(v_as_3870_);
return v_res_3881_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2(lean_object* v_00_u03c3_3882_, lean_object* v_00_u03b1_3883_, lean_object* v_00_u03b2_3884_, lean_object* v_f_3885_, lean_object* v_keys_3886_, lean_object* v_vals_3887_, lean_object* v_heq_3888_, lean_object* v_i_3889_, lean_object* v_acc_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_){
_start:
{
lean_object* v___x_3896_; 
v___x_3896_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___redArg(v_f_3885_, v_keys_3886_, v_vals_3887_, v_i_3889_, v_acc_3890_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_);
return v___x_3896_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03c3_3897_, lean_object* v_00_u03b1_3898_, lean_object* v_00_u03b2_3899_, lean_object* v_f_3900_, lean_object* v_keys_3901_, lean_object* v_vals_3902_, lean_object* v_heq_3903_, lean_object* v_i_3904_, lean_object* v_acc_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_, lean_object* v___y_3908_, lean_object* v___y_3909_, lean_object* v___y_3910_){
_start:
{
lean_object* v_res_3911_; 
v_res_3911_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore_spec__0_spec__0_spec__2(v_00_u03c3_3897_, v_00_u03b1_3898_, v_00_u03b2_3899_, v_f_3900_, v_keys_3901_, v_vals_3902_, v_heq_3903_, v_i_3904_, v_acc_3905_, v___y_3906_, v___y_3907_, v___y_3908_, v___y_3909_);
lean_dec(v___y_3909_);
lean_dec_ref(v___y_3908_);
lean_dec(v___y_3907_);
lean_dec_ref(v___y_3906_);
lean_dec_ref(v_vals_3902_);
lean_dec_ref(v_keys_3901_);
return v_res_3911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___redArg(lean_object* v_d_3912_, lean_object* v_e_3913_, lean_object* v_a_3914_, lean_object* v_a_3915_, lean_object* v_a_3916_, lean_object* v_a_3917_){
_start:
{
uint64_t v___x_3919_; lean_object* v___x_3920_; 
v___x_3919_ = 0ULL;
v___x_3920_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(v_d_3912_, v_e_3913_, v___x_3919_, v_a_3914_, v_a_3915_, v_a_3916_, v_a_3917_);
return v___x_3920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___redArg___boxed(lean_object* v_d_3921_, lean_object* v_e_3922_, lean_object* v_a_3923_, lean_object* v_a_3924_, lean_object* v_a_3925_, lean_object* v_a_3926_, lean_object* v_a_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_Lean_Meta_DiscrTree_getUnify___redArg(v_d_3921_, v_e_3922_, v_a_3923_, v_a_3924_, v_a_3925_, v_a_3926_);
lean_dec(v_a_3926_);
lean_dec_ref(v_a_3925_);
lean_dec(v_a_3924_);
lean_dec_ref(v_a_3923_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify(lean_object* v_00_u03b1_3929_, lean_object* v_d_3930_, lean_object* v_e_3931_, lean_object* v_a_3932_, lean_object* v_a_3933_, lean_object* v_a_3934_, lean_object* v_a_3935_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Lean_Meta_DiscrTree_getUnify___redArg(v_d_3930_, v_e_3931_, v_a_3932_, v_a_3933_, v_a_3934_, v_a_3935_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnify___boxed(lean_object* v_00_u03b1_3938_, lean_object* v_d_3939_, lean_object* v_e_3940_, lean_object* v_a_3941_, lean_object* v_a_3942_, lean_object* v_a_3943_, lean_object* v_a_3944_, lean_object* v_a_3945_){
_start:
{
lean_object* v_res_3946_; 
v_res_3946_ = l_Lean_Meta_DiscrTree_getUnify(v_00_u03b1_3938_, v_d_3939_, v_e_3940_, v_a_3941_, v_a_3942_, v_a_3943_, v_a_3944_);
lean_dec(v_a_3944_);
lean_dec_ref(v_a_3943_);
lean_dec(v_a_3942_);
lean_dec_ref(v_a_3941_);
return v_res_3946_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___redArg(lean_object* v_d_3947_, lean_object* v_e_3948_, uint64_t v_tree_3949_, lean_object* v_a_3950_, lean_object* v_a_3951_, lean_object* v_a_3952_, lean_object* v_a_3953_){
_start:
{
lean_object* v___x_3955_; 
v___x_3955_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(v_d_3947_, v_e_3948_, v_tree_3949_, v_a_3950_, v_a_3951_, v_a_3952_, v_a_3953_);
return v___x_3955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___redArg___boxed(lean_object* v_d_3956_, lean_object* v_e_3957_, lean_object* v_tree_3958_, lean_object* v_a_3959_, lean_object* v_a_3960_, lean_object* v_a_3961_, lean_object* v_a_3962_, lean_object* v_a_3963_){
_start:
{
uint64_t v_tree_boxed_3964_; lean_object* v_res_3965_; 
v_tree_boxed_3964_ = lean_unbox_uint64(v_tree_3958_);
lean_dec_ref(v_tree_3958_);
v_res_3965_ = l_Lean_Meta_DiscrTree_getUnifyIn___redArg(v_d_3956_, v_e_3957_, v_tree_boxed_3964_, v_a_3959_, v_a_3960_, v_a_3961_, v_a_3962_);
lean_dec(v_a_3962_);
lean_dec_ref(v_a_3961_);
lean_dec(v_a_3960_);
lean_dec_ref(v_a_3959_);
return v_res_3965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn(lean_object* v_00_u03b1_3966_, lean_object* v_d_3967_, lean_object* v_e_3968_, uint64_t v_tree_3969_, lean_object* v_a_3970_, lean_object* v_a_3971_, lean_object* v_a_3972_, lean_object* v_a_3973_){
_start:
{
lean_object* v___x_3975_; 
v___x_3975_ = l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_getUnifyCore___redArg(v_d_3967_, v_e_3968_, v_tree_3969_, v_a_3970_, v_a_3971_, v_a_3972_, v_a_3973_);
return v___x_3975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_DiscrTree_getUnifyIn___boxed(lean_object* v_00_u03b1_3976_, lean_object* v_d_3977_, lean_object* v_e_3978_, lean_object* v_tree_3979_, lean_object* v_a_3980_, lean_object* v_a_3981_, lean_object* v_a_3982_, lean_object* v_a_3983_, lean_object* v_a_3984_){
_start:
{
uint64_t v_tree_boxed_3985_; lean_object* v_res_3986_; 
v_tree_boxed_3985_ = lean_unbox_uint64(v_tree_3979_);
lean_dec_ref(v_tree_3979_);
v_res_3986_ = l_Lean_Meta_DiscrTree_getUnifyIn(v_00_u03b1_3976_, v_d_3977_, v_e_3978_, v_tree_boxed_3985_, v_a_3980_, v_a_3981_, v_a_3982_, v_a_3983_);
lean_dec(v_a_3983_);
lean_dec_ref(v_a_3982_);
lean_dec(v_a_3981_);
lean_dec_ref(v_a_3980_);
return v_res_3986_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_DiscrTree_Main(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar = _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar();
lean_mark_persistent(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_tmpStar);
l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_initCapacity = _init_l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_initCapacity();
lean_mark_persistent(l___private_Lean_Meta_DiscrTree_Main_0__Lean_Meta_DiscrTree_initCapacity);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_DiscrTree_Main(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_DiscrTree_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_DiscrTree_Main(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_DiscrTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_DiscrTree_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_DiscrTree_Main(builtin);
}
#ifdef __cplusplus
}
#endif
