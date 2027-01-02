// Lean compiler output
// Module: Lean.Meta.KAbstract
// Imports: public import Lean.HeadIndex public import Lean.Meta.Basic import Lean.Meta.Match.MatcherInfo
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Meta_isEqualAuxMatcherConst(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_toHeadIndex(lean_object*);
lean_object* l_Lean_Expr_headNumArgs(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
uint8_t l_Lean_instBEqHeadIndex_beq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Occurrences_contains(lean_object*, lean_object*);
lean_object* l_Lean_mkBVar(lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
uint8_t l_Lean_Meta_instBEqOccurrences_beq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_replace_expr(lean_object*, lean_object*);
lean_object* l_Lean_mkPtrSet___redArg(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Meta_isMatcherCore(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_FoldConstsImpl_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_kabstractEqualMatchers___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__5(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_kabstractEqualMatchers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_kabstractEqualMatchers___closed__0 = (const lean_object*)&l_Lean_Meta_kabstractEqualMatchers___closed__0_value;
static lean_once_cell_t l_Lean_Meta_kabstractEqualMatchers___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_kabstractEqualMatchers___closed__1;
static lean_once_cell_t l_Lean_Meta_kabstractEqualMatchers___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_kabstractEqualMatchers___closed__2;
static lean_once_cell_t l_Lean_Meta_kabstractEqualMatchers___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_kabstractEqualMatchers___closed__3;
static lean_once_cell_t l_Lean_Meta_kabstractEqualMatchers___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_kabstractEqualMatchers___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(lean_object* v_p_1_, lean_object* v_occs_2_, lean_object* v_pHeadIdx_3_, lean_object* v_pNumArgs_4_, lean_object* v_e_5_, lean_object* v_offset_6_, lean_object* v_a_7_, lean_object* v_a_8_, lean_object* v_a_9_, lean_object* v_a_10_, lean_object* v_a_11_){
_start:
{
lean_object* v___y_14_; lean_object* v___y_15_; lean_object* v___y_16_; lean_object* v___y_17_; lean_object* v___y_18_; uint8_t v___x_197_; 
v___x_197_ = l_Lean_Expr_hasLooseBVars(v_e_5_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; uint8_t v___x_199_; 
lean_inc_ref(v_e_5_);
v___x_198_ = l_Lean_Expr_toHeadIndex(v_e_5_);
v___x_199_ = l_Lean_instBEqHeadIndex_beq(v___x_198_, v_pHeadIdx_3_);
lean_dec(v___x_198_);
if (v___x_199_ == 0)
{
v___y_14_ = v_a_7_;
v___y_15_ = v_a_8_;
v___y_16_ = v_a_9_;
v___y_17_ = v_a_10_;
v___y_18_ = v_a_11_;
goto v___jp_13_;
}
else
{
lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_200_ = l_Lean_Expr_headNumArgs(v_e_5_);
v___x_201_ = lean_nat_dec_eq(v___x_200_, v_pNumArgs_4_);
lean_dec(v___x_200_);
if (v___x_201_ == 0)
{
v___y_14_ = v_a_7_;
v___y_15_ = v_a_8_;
v___y_16_ = v_a_9_;
v___y_17_ = v_a_10_;
v___y_18_ = v_a_11_;
goto v___jp_13_;
}
else
{
lean_object* v___x_202_; lean_object* v_mctx_203_; lean_object* v___x_204_; 
v___x_202_ = lean_st_ref_get(v_a_9_);
v_mctx_203_ = lean_ctor_get(v___x_202_, 0);
lean_inc_ref(v_mctx_203_);
lean_dec(v___x_202_);
lean_inc_ref(v_p_1_);
lean_inc_ref(v_e_5_);
v___x_204_ = l_Lean_Meta_isExprDefEq(v_e_5_, v_p_1_, v_a_8_, v_a_9_, v_a_10_, v_a_11_);
if (lean_obj_tag(v___x_204_) == 0)
{
lean_object* v_a_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_233_; 
v_a_205_ = lean_ctor_get(v___x_204_, 0);
v_isSharedCheck_233_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_233_ == 0)
{
v___x_207_ = v___x_204_;
v_isShared_208_ = v_isSharedCheck_233_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_a_205_);
lean_dec(v___x_204_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_233_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
uint8_t v___x_209_; 
v___x_209_ = lean_unbox(v_a_205_);
lean_dec(v_a_205_);
if (v___x_209_ == 0)
{
lean_del_object(v___x_207_);
lean_dec_ref(v_mctx_203_);
v___y_14_ = v_a_7_;
v___y_15_ = v_a_8_;
v___y_16_ = v_a_9_;
v___y_17_ = v_a_10_;
v___y_18_ = v_a_11_;
goto v___jp_13_;
}
else
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_210_ = lean_st_ref_get(v_a_7_);
v___x_211_ = lean_unsigned_to_nat(1u);
v___x_212_ = lean_nat_add(v___x_210_, v___x_211_);
v___x_213_ = lean_st_ref_swap(v_a_7_, v___x_212_);
lean_dec(v___x_213_);
v___x_214_ = l_Lean_Meta_Occurrences_contains(v_occs_2_, v___x_210_);
lean_dec(v___x_210_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v_cache_216_; lean_object* v_zetaDeltaFVarIds_217_; lean_object* v_postponed_218_; lean_object* v_diag_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_227_; 
lean_del_object(v___x_207_);
v___x_215_ = lean_st_ref_take(v_a_9_);
v_cache_216_ = lean_ctor_get(v___x_215_, 1);
v_zetaDeltaFVarIds_217_ = lean_ctor_get(v___x_215_, 2);
v_postponed_218_ = lean_ctor_get(v___x_215_, 3);
v_diag_219_ = lean_ctor_get(v___x_215_, 4);
v_isSharedCheck_227_ = !lean_is_exclusive(v___x_215_);
if (v_isSharedCheck_227_ == 0)
{
lean_object* v_unused_228_; 
v_unused_228_ = lean_ctor_get(v___x_215_, 0);
lean_dec(v_unused_228_);
v___x_221_ = v___x_215_;
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_diag_219_);
lean_inc(v_postponed_218_);
lean_inc(v_zetaDeltaFVarIds_217_);
lean_inc(v_cache_216_);
lean_dec(v___x_215_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_227_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_224_; 
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 0, v_mctx_203_);
v___x_224_ = v___x_221_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v_mctx_203_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_cache_216_);
lean_ctor_set(v_reuseFailAlloc_226_, 2, v_zetaDeltaFVarIds_217_);
lean_ctor_set(v_reuseFailAlloc_226_, 3, v_postponed_218_);
lean_ctor_set(v_reuseFailAlloc_226_, 4, v_diag_219_);
v___x_224_ = v_reuseFailAlloc_226_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
lean_object* v___x_225_; 
v___x_225_ = lean_st_ref_put(v_a_9_, v___x_224_);
v___y_14_ = v_a_7_;
v___y_15_ = v_a_8_;
v___y_16_ = v_a_9_;
v___y_17_ = v_a_10_;
v___y_18_ = v_a_11_;
goto v___jp_13_;
}
}
}
else
{
lean_object* v___x_229_; lean_object* v___x_231_; 
lean_dec_ref(v_mctx_203_);
lean_dec_ref(v_e_5_);
lean_dec_ref(v_p_1_);
v___x_229_ = l_Lean_mkBVar(v_offset_6_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 0, v___x_229_);
v___x_231_ = v___x_207_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_229_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
}
}
else
{
lean_object* v_a_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_241_; 
lean_dec_ref(v_mctx_203_);
lean_dec(v_offset_6_);
lean_dec_ref(v_e_5_);
lean_dec_ref(v_p_1_);
v_a_234_ = lean_ctor_get(v___x_204_, 0);
v_isSharedCheck_241_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_241_ == 0)
{
v___x_236_ = v___x_204_;
v_isShared_237_ = v_isSharedCheck_241_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_a_234_);
lean_dec(v___x_204_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_241_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_239_; 
if (v_isShared_237_ == 0)
{
v___x_239_ = v___x_236_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_a_234_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
}
}
}
else
{
v___y_14_ = v_a_7_;
v___y_15_ = v_a_8_;
v___y_16_ = v_a_9_;
v___y_17_ = v_a_10_;
v___y_18_ = v_a_11_;
goto v___jp_13_;
}
v___jp_13_:
{
switch(lean_obj_tag(v_e_5_))
{
case 5:
{
lean_object* v_fn_19_; lean_object* v_arg_20_; lean_object* v___x_21_; 
v_fn_19_ = lean_ctor_get(v_e_5_, 0);
v_arg_20_ = lean_ctor_get(v_e_5_, 1);
lean_inc(v_offset_6_);
lean_inc_ref(v_fn_19_);
lean_inc_ref(v_p_1_);
v___x_21_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_fn_19_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_21_) == 0)
{
lean_object* v_a_22_; lean_object* v___x_23_; 
v_a_22_ = lean_ctor_get(v___x_21_, 0);
lean_inc(v_a_22_);
lean_dec_ref_known(v___x_21_, 1);
lean_inc_ref(v_arg_20_);
v___x_23_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_arg_20_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_23_) == 0)
{
lean_object* v_a_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_45_; 
v_a_24_ = lean_ctor_get(v___x_23_, 0);
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_23_);
if (v_isSharedCheck_45_ == 0)
{
v___x_26_ = v___x_23_;
v_isShared_27_ = v_isSharedCheck_45_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_a_24_);
lean_dec(v___x_23_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_45_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
size_t v___x_28_; size_t v___x_29_; uint8_t v___x_30_; 
v___x_28_ = lean_ptr_addr(v_fn_19_);
v___x_29_ = lean_ptr_addr(v_a_22_);
v___x_30_ = lean_usize_dec_eq(v___x_28_, v___x_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; lean_object* v___x_33_; 
lean_dec_ref_known(v_e_5_, 2);
v___x_31_ = l_Lean_Expr_app___override(v_a_22_, v_a_24_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 0, v___x_31_);
v___x_33_ = v___x_26_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v___x_31_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
else
{
size_t v___x_35_; size_t v___x_36_; uint8_t v___x_37_; 
v___x_35_ = lean_ptr_addr(v_arg_20_);
v___x_36_ = lean_ptr_addr(v_a_24_);
v___x_37_ = lean_usize_dec_eq(v___x_35_, v___x_36_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; lean_object* v___x_40_; 
lean_dec_ref_known(v_e_5_, 2);
v___x_38_ = l_Lean_Expr_app___override(v_a_22_, v_a_24_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 0, v___x_38_);
v___x_40_ = v___x_26_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
else
{
lean_object* v___x_43_; 
lean_dec(v_a_24_);
lean_dec(v_a_22_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 0, v_e_5_);
v___x_43_ = v___x_26_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_e_5_);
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
else
{
lean_dec(v_a_22_);
lean_dec_ref_known(v_e_5_, 2);
return v___x_23_;
}
}
else
{
lean_dec_ref_known(v_e_5_, 2);
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
return v___x_21_;
}
}
case 10:
{
lean_object* v_data_46_; lean_object* v_expr_47_; lean_object* v___x_48_; 
v_data_46_ = lean_ctor_get(v_e_5_, 0);
v_expr_47_ = lean_ctor_get(v_e_5_, 1);
lean_inc_ref(v_expr_47_);
v___x_48_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_expr_47_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_48_) == 0)
{
lean_object* v_a_49_; lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_63_; 
v_a_49_ = lean_ctor_get(v___x_48_, 0);
v_isSharedCheck_63_ = !lean_is_exclusive(v___x_48_);
if (v_isSharedCheck_63_ == 0)
{
v___x_51_ = v___x_48_;
v_isShared_52_ = v_isSharedCheck_63_;
goto v_resetjp_50_;
}
else
{
lean_inc(v_a_49_);
lean_dec(v___x_48_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_63_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
size_t v___x_53_; size_t v___x_54_; uint8_t v___x_55_; 
v___x_53_ = lean_ptr_addr(v_expr_47_);
v___x_54_ = lean_ptr_addr(v_a_49_);
v___x_55_ = lean_usize_dec_eq(v___x_53_, v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_58_; 
lean_inc(v_data_46_);
lean_dec_ref_known(v_e_5_, 2);
v___x_56_ = l_Lean_Expr_mdata___override(v_data_46_, v_a_49_);
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 0, v___x_56_);
v___x_58_ = v___x_51_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v___x_56_);
v___x_58_ = v_reuseFailAlloc_59_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
return v___x_58_;
}
}
else
{
lean_object* v___x_61_; 
lean_dec(v_a_49_);
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 0, v_e_5_);
v___x_61_ = v___x_51_;
goto v_reusejp_60_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v_e_5_);
v___x_61_ = v_reuseFailAlloc_62_;
goto v_reusejp_60_;
}
v_reusejp_60_:
{
return v___x_61_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_5_, 2);
return v___x_48_;
}
}
case 11:
{
lean_object* v_typeName_64_; lean_object* v_idx_65_; lean_object* v_struct_66_; lean_object* v___x_67_; 
v_typeName_64_ = lean_ctor_get(v_e_5_, 0);
v_idx_65_ = lean_ctor_get(v_e_5_, 1);
v_struct_66_ = lean_ctor_get(v_e_5_, 2);
lean_inc_ref(v_struct_66_);
v___x_67_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_struct_66_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v_a_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_82_; 
v_a_68_ = lean_ctor_get(v___x_67_, 0);
v_isSharedCheck_82_ = !lean_is_exclusive(v___x_67_);
if (v_isSharedCheck_82_ == 0)
{
v___x_70_ = v___x_67_;
v_isShared_71_ = v_isSharedCheck_82_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_a_68_);
lean_dec(v___x_67_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_82_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
size_t v___x_72_; size_t v___x_73_; uint8_t v___x_74_; 
v___x_72_ = lean_ptr_addr(v_struct_66_);
v___x_73_ = lean_ptr_addr(v_a_68_);
v___x_74_ = lean_usize_dec_eq(v___x_72_, v___x_73_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; lean_object* v___x_77_; 
lean_inc(v_idx_65_);
lean_inc(v_typeName_64_);
lean_dec_ref_known(v_e_5_, 3);
v___x_75_ = l_Lean_Expr_proj___override(v_typeName_64_, v_idx_65_, v_a_68_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v___x_75_);
v___x_77_ = v___x_70_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
else
{
lean_object* v___x_80_; 
lean_dec(v_a_68_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 0, v_e_5_);
v___x_80_ = v___x_70_;
goto v_reusejp_79_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v_e_5_);
v___x_80_ = v_reuseFailAlloc_81_;
goto v_reusejp_79_;
}
v_reusejp_79_:
{
return v___x_80_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_5_, 3);
return v___x_67_;
}
}
case 8:
{
lean_object* v_declName_83_; lean_object* v_type_84_; lean_object* v_value_85_; lean_object* v_body_86_; uint8_t v_nondep_87_; lean_object* v___x_88_; 
v_declName_83_ = lean_ctor_get(v_e_5_, 0);
v_type_84_ = lean_ctor_get(v_e_5_, 1);
v_value_85_ = lean_ctor_get(v_e_5_, 2);
v_body_86_ = lean_ctor_get(v_e_5_, 3);
v_nondep_87_ = lean_ctor_get_uint8(v_e_5_, sizeof(void*)*4 + 8);
lean_inc(v_offset_6_);
lean_inc_ref(v_type_84_);
lean_inc_ref(v_p_1_);
v___x_88_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_type_84_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v_a_89_; lean_object* v___x_90_; 
v_a_89_ = lean_ctor_get(v___x_88_, 0);
lean_inc(v_a_89_);
lean_dec_ref_known(v___x_88_, 1);
lean_inc(v_offset_6_);
lean_inc_ref(v_value_85_);
lean_inc_ref(v_p_1_);
v___x_90_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_value_85_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_object* v_a_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_a_91_ = lean_ctor_get(v___x_90_, 0);
lean_inc(v_a_91_);
lean_dec_ref_known(v___x_90_, 1);
v___x_92_ = lean_unsigned_to_nat(1u);
v___x_93_ = lean_nat_add(v_offset_6_, v___x_92_);
lean_dec(v_offset_6_);
lean_inc_ref(v_body_86_);
v___x_94_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_body_86_, v___x_93_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_94_) == 0)
{
lean_object* v_a_95_; lean_object* v___x_97_; uint8_t v_isShared_98_; uint8_t v_isSharedCheck_123_; 
v_a_95_ = lean_ctor_get(v___x_94_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_94_);
if (v_isSharedCheck_123_ == 0)
{
v___x_97_ = v___x_94_;
v_isShared_98_ = v_isSharedCheck_123_;
goto v_resetjp_96_;
}
else
{
lean_inc(v_a_95_);
lean_dec(v___x_94_);
v___x_97_ = lean_box(0);
v_isShared_98_ = v_isSharedCheck_123_;
goto v_resetjp_96_;
}
v_resetjp_96_:
{
size_t v___x_99_; size_t v___x_100_; uint8_t v___x_101_; 
v___x_99_ = lean_ptr_addr(v_type_84_);
v___x_100_ = lean_ptr_addr(v_a_89_);
v___x_101_ = lean_usize_dec_eq(v___x_99_, v___x_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; lean_object* v___x_104_; 
lean_inc(v_declName_83_);
lean_dec_ref_known(v_e_5_, 4);
v___x_102_ = l_Lean_Expr_letE___override(v_declName_83_, v_a_89_, v_a_91_, v_a_95_, v_nondep_87_);
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 0, v___x_102_);
v___x_104_ = v___x_97_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v___x_102_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
return v___x_104_;
}
}
else
{
size_t v___x_106_; size_t v___x_107_; uint8_t v___x_108_; 
v___x_106_ = lean_ptr_addr(v_value_85_);
v___x_107_ = lean_ptr_addr(v_a_91_);
v___x_108_ = lean_usize_dec_eq(v___x_106_, v___x_107_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; lean_object* v___x_111_; 
lean_inc(v_declName_83_);
lean_dec_ref_known(v_e_5_, 4);
v___x_109_ = l_Lean_Expr_letE___override(v_declName_83_, v_a_89_, v_a_91_, v_a_95_, v_nondep_87_);
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 0, v___x_109_);
v___x_111_ = v___x_97_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v___x_109_);
v___x_111_ = v_reuseFailAlloc_112_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
return v___x_111_;
}
}
else
{
size_t v___x_113_; size_t v___x_114_; uint8_t v___x_115_; 
v___x_113_ = lean_ptr_addr(v_body_86_);
v___x_114_ = lean_ptr_addr(v_a_95_);
v___x_115_ = lean_usize_dec_eq(v___x_113_, v___x_114_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; lean_object* v___x_118_; 
lean_inc(v_declName_83_);
lean_dec_ref_known(v_e_5_, 4);
v___x_116_ = l_Lean_Expr_letE___override(v_declName_83_, v_a_89_, v_a_91_, v_a_95_, v_nondep_87_);
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 0, v___x_116_);
v___x_118_ = v___x_97_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_116_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
else
{
lean_object* v___x_121_; 
lean_dec(v_a_95_);
lean_dec(v_a_91_);
lean_dec(v_a_89_);
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 0, v_e_5_);
v___x_121_ = v___x_97_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_e_5_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
}
}
}
else
{
lean_dec(v_a_91_);
lean_dec(v_a_89_);
lean_dec_ref_known(v_e_5_, 4);
return v___x_94_;
}
}
else
{
lean_dec(v_a_89_);
lean_dec_ref_known(v_e_5_, 4);
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
return v___x_90_;
}
}
else
{
lean_dec_ref_known(v_e_5_, 4);
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
return v___x_88_;
}
}
case 6:
{
lean_object* v_binderName_124_; lean_object* v_binderType_125_; lean_object* v_body_126_; uint8_t v_binderInfo_127_; lean_object* v___x_128_; 
v_binderName_124_ = lean_ctor_get(v_e_5_, 0);
v_binderType_125_ = lean_ctor_get(v_e_5_, 1);
v_body_126_ = lean_ctor_get(v_e_5_, 2);
v_binderInfo_127_ = lean_ctor_get_uint8(v_e_5_, sizeof(void*)*3 + 8);
lean_inc(v_offset_6_);
lean_inc_ref(v_binderType_125_);
lean_inc_ref(v_p_1_);
v___x_128_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_binderType_125_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_128_) == 0)
{
lean_object* v_a_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v_a_129_ = lean_ctor_get(v___x_128_, 0);
lean_inc(v_a_129_);
lean_dec_ref_known(v___x_128_, 1);
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = lean_nat_add(v_offset_6_, v___x_130_);
lean_dec(v_offset_6_);
lean_inc_ref(v_body_126_);
v___x_132_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_body_126_, v___x_131_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_132_) == 0)
{
lean_object* v_a_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_159_; 
v_a_133_ = lean_ctor_get(v___x_132_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v___x_132_);
if (v_isSharedCheck_159_ == 0)
{
v___x_135_ = v___x_132_;
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_a_133_);
lean_dec(v___x_132_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
size_t v___x_137_; size_t v___x_138_; uint8_t v___x_139_; 
v___x_137_ = lean_ptr_addr(v_binderType_125_);
v___x_138_ = lean_ptr_addr(v_a_129_);
v___x_139_ = lean_usize_dec_eq(v___x_137_, v___x_138_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_142_; 
lean_inc(v_binderName_124_);
lean_dec_ref_known(v_e_5_, 3);
v___x_140_ = l_Lean_Expr_lam___override(v_binderName_124_, v_a_129_, v_a_133_, v_binderInfo_127_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v___x_140_);
v___x_142_ = v___x_135_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v___x_140_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
else
{
size_t v___x_144_; size_t v___x_145_; uint8_t v___x_146_; 
v___x_144_ = lean_ptr_addr(v_body_126_);
v___x_145_ = lean_ptr_addr(v_a_133_);
v___x_146_ = lean_usize_dec_eq(v___x_144_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; lean_object* v___x_149_; 
lean_inc(v_binderName_124_);
lean_dec_ref_known(v_e_5_, 3);
v___x_147_ = l_Lean_Expr_lam___override(v_binderName_124_, v_a_129_, v_a_133_, v_binderInfo_127_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v___x_147_);
v___x_149_ = v___x_135_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v___x_147_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
else
{
uint8_t v___x_151_; 
v___x_151_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_127_, v_binderInfo_127_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; lean_object* v___x_154_; 
lean_inc(v_binderName_124_);
lean_dec_ref_known(v_e_5_, 3);
v___x_152_ = l_Lean_Expr_lam___override(v_binderName_124_, v_a_129_, v_a_133_, v_binderInfo_127_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v___x_152_);
v___x_154_ = v___x_135_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_152_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
else
{
lean_object* v___x_157_; 
lean_dec(v_a_133_);
lean_dec(v_a_129_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v_e_5_);
v___x_157_ = v___x_135_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_e_5_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
}
else
{
lean_dec(v_a_129_);
lean_dec_ref_known(v_e_5_, 3);
return v___x_132_;
}
}
else
{
lean_dec_ref_known(v_e_5_, 3);
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
return v___x_128_;
}
}
case 7:
{
lean_object* v_binderName_160_; lean_object* v_binderType_161_; lean_object* v_body_162_; uint8_t v_binderInfo_163_; lean_object* v___x_164_; 
v_binderName_160_ = lean_ctor_get(v_e_5_, 0);
v_binderType_161_ = lean_ctor_get(v_e_5_, 1);
v_body_162_ = lean_ctor_get(v_e_5_, 2);
v_binderInfo_163_ = lean_ctor_get_uint8(v_e_5_, sizeof(void*)*3 + 8);
lean_inc(v_offset_6_);
lean_inc_ref(v_binderType_161_);
lean_inc_ref(v_p_1_);
v___x_164_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_binderType_161_, v_offset_6_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_164_) == 0)
{
lean_object* v_a_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v_a_165_ = lean_ctor_get(v___x_164_, 0);
lean_inc(v_a_165_);
lean_dec_ref_known(v___x_164_, 1);
v___x_166_ = lean_unsigned_to_nat(1u);
v___x_167_ = lean_nat_add(v_offset_6_, v___x_166_);
lean_dec(v_offset_6_);
lean_inc_ref(v_body_162_);
v___x_168_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_1_, v_occs_2_, v_pHeadIdx_3_, v_pNumArgs_4_, v_body_162_, v___x_167_, v___y_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_);
if (lean_obj_tag(v___x_168_) == 0)
{
lean_object* v_a_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_195_; 
v_a_169_ = lean_ctor_get(v___x_168_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_168_);
if (v_isSharedCheck_195_ == 0)
{
v___x_171_ = v___x_168_;
v_isShared_172_ = v_isSharedCheck_195_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_a_169_);
lean_dec(v___x_168_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_195_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
size_t v___x_173_; size_t v___x_174_; uint8_t v___x_175_; 
v___x_173_ = lean_ptr_addr(v_binderType_161_);
v___x_174_ = lean_ptr_addr(v_a_165_);
v___x_175_ = lean_usize_dec_eq(v___x_173_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_178_; 
lean_inc(v_binderName_160_);
lean_dec_ref_known(v_e_5_, 3);
v___x_176_ = l_Lean_Expr_forallE___override(v_binderName_160_, v_a_165_, v_a_169_, v_binderInfo_163_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 0, v___x_176_);
v___x_178_ = v___x_171_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_176_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
else
{
size_t v___x_180_; size_t v___x_181_; uint8_t v___x_182_; 
v___x_180_ = lean_ptr_addr(v_body_162_);
v___x_181_ = lean_ptr_addr(v_a_169_);
v___x_182_ = lean_usize_dec_eq(v___x_180_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_185_; 
lean_inc(v_binderName_160_);
lean_dec_ref_known(v_e_5_, 3);
v___x_183_ = l_Lean_Expr_forallE___override(v_binderName_160_, v_a_165_, v_a_169_, v_binderInfo_163_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 0, v___x_183_);
v___x_185_ = v___x_171_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_183_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
else
{
uint8_t v___x_187_; 
v___x_187_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_163_, v_binderInfo_163_);
if (v___x_187_ == 0)
{
lean_object* v___x_188_; lean_object* v___x_190_; 
lean_inc(v_binderName_160_);
lean_dec_ref_known(v_e_5_, 3);
v___x_188_ = l_Lean_Expr_forallE___override(v_binderName_160_, v_a_165_, v_a_169_, v_binderInfo_163_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 0, v___x_188_);
v___x_190_ = v___x_171_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
else
{
lean_object* v___x_193_; 
lean_dec(v_a_169_);
lean_dec(v_a_165_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 0, v_e_5_);
v___x_193_ = v___x_171_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_e_5_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
}
else
{
lean_dec(v_a_165_);
lean_dec_ref_known(v_e_5_, 3);
return v___x_168_;
}
}
else
{
lean_dec_ref_known(v_e_5_, 3);
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
return v___x_164_;
}
}
default: 
{
lean_object* v___x_196_; 
lean_dec(v_offset_6_);
lean_dec_ref(v_p_1_);
v___x_196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_196_, 0, v_e_5_);
return v___x_196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___boxed(lean_object* v_p_242_, lean_object* v_occs_243_, lean_object* v_pHeadIdx_244_, lean_object* v_pNumArgs_245_, lean_object* v_e_246_, lean_object* v_offset_247_, lean_object* v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_, lean_object* v_a_252_, lean_object* v_a_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_242_, v_occs_243_, v_pHeadIdx_244_, v_pNumArgs_245_, v_e_246_, v_offset_247_, v_a_248_, v_a_249_, v_a_250_, v_a_251_, v_a_252_);
lean_dec(v_a_252_);
lean_dec_ref(v_a_251_);
lean_dec(v_a_250_);
lean_dec_ref(v_a_249_);
lean_dec(v_a_248_);
lean_dec(v_pNumArgs_245_);
lean_dec(v_pHeadIdx_244_);
lean_dec(v_occs_243_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(lean_object* v_e_255_, lean_object* v___y_256_){
_start:
{
uint8_t v___x_258_; 
v___x_258_ = l_Lean_Expr_hasMVar(v_e_255_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; 
v___x_259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_259_, 0, v_e_255_);
return v___x_259_;
}
else
{
lean_object* v___x_260_; lean_object* v_mctx_261_; lean_object* v___x_262_; lean_object* v_fst_263_; lean_object* v_snd_264_; lean_object* v___x_265_; lean_object* v_cache_266_; lean_object* v_zetaDeltaFVarIds_267_; lean_object* v_postponed_268_; lean_object* v_diag_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_278_; 
v___x_260_ = lean_st_ref_get(v___y_256_);
v_mctx_261_ = lean_ctor_get(v___x_260_, 0);
lean_inc_ref(v_mctx_261_);
lean_dec(v___x_260_);
v___x_262_ = l_Lean_instantiateMVarsCore(v_mctx_261_, v_e_255_);
v_fst_263_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_fst_263_);
v_snd_264_ = lean_ctor_get(v___x_262_, 1);
lean_inc(v_snd_264_);
lean_dec_ref(v___x_262_);
v___x_265_ = lean_st_ref_take(v___y_256_);
v_cache_266_ = lean_ctor_get(v___x_265_, 1);
v_zetaDeltaFVarIds_267_ = lean_ctor_get(v___x_265_, 2);
v_postponed_268_ = lean_ctor_get(v___x_265_, 3);
v_diag_269_ = lean_ctor_get(v___x_265_, 4);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_265_);
if (v_isSharedCheck_278_ == 0)
{
lean_object* v_unused_279_; 
v_unused_279_ = lean_ctor_get(v___x_265_, 0);
lean_dec(v_unused_279_);
v___x_271_ = v___x_265_;
v_isShared_272_ = v_isSharedCheck_278_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_diag_269_);
lean_inc(v_postponed_268_);
lean_inc(v_zetaDeltaFVarIds_267_);
lean_inc(v_cache_266_);
lean_dec(v___x_265_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_278_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_274_; 
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 0, v_snd_264_);
v___x_274_ = v___x_271_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_snd_264_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_cache_266_);
lean_ctor_set(v_reuseFailAlloc_277_, 2, v_zetaDeltaFVarIds_267_);
lean_ctor_set(v_reuseFailAlloc_277_, 3, v_postponed_268_);
lean_ctor_set(v_reuseFailAlloc_277_, 4, v_diag_269_);
v___x_274_ = v_reuseFailAlloc_277_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = lean_st_ref_put(v___y_256_, v___x_274_);
v___x_276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_276_, 0, v_fst_263_);
return v___x_276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg___boxed(lean_object* v_e_280_, lean_object* v___y_281_, lean_object* v___y_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_280_, v___y_281_);
lean_dec(v___y_281_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(lean_object* v_e_284_, lean_object* v___y_285_, lean_object* v___y_286_, lean_object* v___y_287_, lean_object* v___y_288_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_284_, v___y_286_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___boxed(lean_object* v_e_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_, lean_object* v___y_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(v_e_291_, v___y_292_, v___y_293_, v___y_294_, v___y_295_);
lean_dec(v___y_295_);
lean_dec_ref(v___y_294_);
lean_dec(v___y_293_);
lean_dec_ref(v___y_292_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract(lean_object* v_e_298_, lean_object* v_p_299_, lean_object* v_occs_300_, lean_object* v_a_301_, lean_object* v_a_302_, lean_object* v_a_303_, lean_object* v_a_304_){
_start:
{
lean_object* v___x_306_; lean_object* v_a_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_337_; 
v___x_306_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_298_, v_a_302_);
v_a_307_ = lean_ctor_get(v___x_306_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_306_);
if (v_isSharedCheck_337_ == 0)
{
v___x_309_ = v___x_306_;
v_isShared_310_ = v_isSharedCheck_337_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_a_307_);
lean_dec(v___x_306_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_337_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
uint8_t v___x_327_; 
v___x_327_ = l_Lean_Expr_isFVar(v_p_299_);
if (v___x_327_ == 0)
{
lean_del_object(v___x_309_);
goto v___jp_311_;
}
else
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_box(0);
lean_inc(v_occs_300_);
v___x_329_ = l_Lean_Meta_instBEqOccurrences_beq(v_occs_300_, v___x_328_);
if (v___x_329_ == 0)
{
lean_del_object(v___x_309_);
goto v___jp_311_;
}
else
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_335_; 
lean_dec(v_occs_300_);
v___x_330_ = lean_unsigned_to_nat(1u);
v___x_331_ = lean_mk_empty_array_with_capacity(v___x_330_);
v___x_332_ = lean_array_push(v___x_331_, v_p_299_);
v___x_333_ = lean_expr_abstract(v_a_307_, v___x_332_);
lean_dec_ref(v___x_332_);
lean_dec(v_a_307_);
if (v_isShared_310_ == 0)
{
lean_ctor_set(v___x_309_, 0, v___x_333_);
v___x_335_ = v___x_309_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v___x_333_);
v___x_335_ = v_reuseFailAlloc_336_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
return v___x_335_;
}
}
}
v___jp_311_:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
lean_inc_ref(v_p_299_);
v___x_312_ = l_Lean_Expr_toHeadIndex(v_p_299_);
v___x_313_ = l_Lean_Expr_headNumArgs(v_p_299_);
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = lean_unsigned_to_nat(1u);
v___x_316_ = lean_st_mk_ref(v___x_315_);
v___x_317_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_299_, v_occs_300_, v___x_312_, v___x_313_, v_a_307_, v___x_314_, v___x_316_, v_a_301_, v_a_302_, v_a_303_, v_a_304_);
lean_dec(v___x_313_);
lean_dec(v___x_312_);
lean_dec(v_occs_300_);
if (lean_obj_tag(v___x_317_) == 0)
{
lean_object* v_a_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_326_; 
v_a_318_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_326_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_326_ == 0)
{
v___x_320_ = v___x_317_;
v_isShared_321_ = v_isSharedCheck_326_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_a_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_326_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_324_; 
v___x_322_ = lean_st_ref_get(v___x_316_);
lean_dec(v___x_316_);
lean_dec(v___x_322_);
if (v_isShared_321_ == 0)
{
v___x_324_ = v___x_320_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_a_318_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
else
{
lean_dec(v___x_316_);
return v___x_317_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract___boxed(lean_object* v_e_338_, lean_object* v_p_339_, lean_object* v_occs_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lean_Meta_kabstract(v_e_338_, v_p_339_, v_occs_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_);
lean_dec(v_a_344_);
lean_dec_ref(v_a_343_);
lean_dec(v_a_342_);
lean_dec_ref(v_a_341_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(lean_object* v_p_347_, lean_object* v_occs_348_, lean_object* v_pHeadIdx_349_, lean_object* v_pNumArgs_350_, lean_object* v_headIdx_351_, lean_object* v_toP_352_, lean_object* v_e_353_, lean_object* v_offset_354_, lean_object* v_a_355_, lean_object* v_a_356_, lean_object* v_a_357_, lean_object* v_a_358_, lean_object* v_a_359_){
_start:
{
lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_365_; lean_object* v___y_366_; uint8_t v___x_545_; 
v___x_545_ = l_Lean_Expr_hasLooseBVars(v_e_353_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; uint8_t v___x_547_; 
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_e_353_);
v___x_546_ = lean_apply_1(v_headIdx_351_, v_e_353_);
v___x_547_ = l_Lean_instBEqHeadIndex_beq(v___x_546_, v_pHeadIdx_349_);
lean_dec(v___x_546_);
if (v___x_547_ == 0)
{
v___y_362_ = v_a_355_;
v___y_363_ = v_a_356_;
v___y_364_ = v_a_357_;
v___y_365_ = v_a_358_;
v___y_366_ = v_a_359_;
goto v___jp_361_;
}
else
{
lean_object* v___x_548_; uint8_t v___x_549_; 
v___x_548_ = l_Lean_Expr_headNumArgs(v_e_353_);
v___x_549_ = lean_nat_dec_eq(v___x_548_, v_pNumArgs_350_);
lean_dec(v___x_548_);
if (v___x_549_ == 0)
{
v___y_362_ = v_a_355_;
v___y_363_ = v_a_356_;
v___y_364_ = v_a_357_;
v___y_365_ = v_a_358_;
v___y_366_ = v_a_359_;
goto v___jp_361_;
}
else
{
lean_object* v___x_550_; lean_object* v_mctx_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v___x_550_ = lean_st_ref_get(v_a_357_);
v_mctx_551_ = lean_ctor_get(v___x_550_, 0);
lean_inc_ref(v_mctx_551_);
lean_dec(v___x_550_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_e_353_);
v___x_552_ = lean_apply_1(v_toP_352_, v_e_353_);
lean_inc_ref(v_p_347_);
v___x_553_ = l_Lean_Meta_isExprDefEq(v___x_552_, v_p_347_, v_a_356_, v_a_357_, v_a_358_, v_a_359_);
if (lean_obj_tag(v___x_553_) == 0)
{
lean_object* v_a_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_582_; 
v_a_554_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_582_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_582_ == 0)
{
v___x_556_ = v___x_553_;
v_isShared_557_ = v_isSharedCheck_582_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_a_554_);
lean_dec(v___x_553_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_582_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
uint8_t v___x_558_; 
v___x_558_ = lean_unbox(v_a_554_);
lean_dec(v_a_554_);
if (v___x_558_ == 0)
{
lean_del_object(v___x_556_);
lean_dec_ref(v_mctx_551_);
v___y_362_ = v_a_355_;
v___y_363_ = v_a_356_;
v___y_364_ = v_a_357_;
v___y_365_ = v_a_358_;
v___y_366_ = v_a_359_;
goto v___jp_361_;
}
else
{
lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v___x_559_ = lean_st_ref_get(v_a_355_);
v___x_560_ = lean_unsigned_to_nat(1u);
v___x_561_ = lean_nat_add(v___x_559_, v___x_560_);
v___x_562_ = lean_st_ref_swap(v_a_355_, v___x_561_);
lean_dec(v___x_562_);
v___x_563_ = l_Lean_Meta_Occurrences_contains(v_occs_348_, v___x_559_);
lean_dec(v___x_559_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; lean_object* v_cache_565_; lean_object* v_zetaDeltaFVarIds_566_; lean_object* v_postponed_567_; lean_object* v_diag_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_576_; 
lean_del_object(v___x_556_);
v___x_564_ = lean_st_ref_take(v_a_357_);
v_cache_565_ = lean_ctor_get(v___x_564_, 1);
v_zetaDeltaFVarIds_566_ = lean_ctor_get(v___x_564_, 2);
v_postponed_567_ = lean_ctor_get(v___x_564_, 3);
v_diag_568_ = lean_ctor_get(v___x_564_, 4);
v_isSharedCheck_576_ = !lean_is_exclusive(v___x_564_);
if (v_isSharedCheck_576_ == 0)
{
lean_object* v_unused_577_; 
v_unused_577_ = lean_ctor_get(v___x_564_, 0);
lean_dec(v_unused_577_);
v___x_570_ = v___x_564_;
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_diag_568_);
lean_inc(v_postponed_567_);
lean_inc(v_zetaDeltaFVarIds_566_);
lean_inc(v_cache_565_);
lean_dec(v___x_564_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_573_; 
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 0, v_mctx_551_);
v___x_573_ = v___x_570_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v_mctx_551_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v_cache_565_);
lean_ctor_set(v_reuseFailAlloc_575_, 2, v_zetaDeltaFVarIds_566_);
lean_ctor_set(v_reuseFailAlloc_575_, 3, v_postponed_567_);
lean_ctor_set(v_reuseFailAlloc_575_, 4, v_diag_568_);
v___x_573_ = v_reuseFailAlloc_575_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v___x_574_; 
v___x_574_ = lean_st_ref_put(v_a_357_, v___x_573_);
v___y_362_ = v_a_355_;
v___y_363_ = v_a_356_;
v___y_364_ = v_a_357_;
v___y_365_ = v_a_358_;
v___y_366_ = v_a_359_;
goto v___jp_361_;
}
}
}
else
{
lean_object* v___x_578_; lean_object* v___x_580_; 
lean_dec_ref(v_mctx_551_);
lean_dec_ref(v_e_353_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
v___x_578_ = l_Lean_mkBVar(v_offset_354_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_578_);
v___x_580_ = v___x_556_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v___x_578_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
}
}
else
{
lean_object* v_a_583_; lean_object* v___x_585_; uint8_t v_isShared_586_; uint8_t v_isSharedCheck_590_; 
lean_dec_ref(v_mctx_551_);
lean_dec(v_offset_354_);
lean_dec_ref(v_e_353_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
v_a_583_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_590_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_590_ == 0)
{
v___x_585_ = v___x_553_;
v_isShared_586_ = v_isSharedCheck_590_;
goto v_resetjp_584_;
}
else
{
lean_inc(v_a_583_);
lean_dec(v___x_553_);
v___x_585_ = lean_box(0);
v_isShared_586_ = v_isSharedCheck_590_;
goto v_resetjp_584_;
}
v_resetjp_584_:
{
lean_object* v___x_588_; 
if (v_isShared_586_ == 0)
{
v___x_588_ = v___x_585_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v_a_583_);
v___x_588_ = v_reuseFailAlloc_589_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
return v___x_588_;
}
}
}
}
}
}
else
{
v___y_362_ = v_a_355_;
v___y_363_ = v_a_356_;
v___y_364_ = v_a_357_;
v___y_365_ = v_a_358_;
v___y_366_ = v_a_359_;
goto v___jp_361_;
}
v___jp_361_:
{
switch(lean_obj_tag(v_e_353_))
{
case 5:
{
lean_object* v_fn_367_; lean_object* v_arg_368_; lean_object* v___x_369_; 
v_fn_367_ = lean_ctor_get(v_e_353_, 0);
v_arg_368_ = lean_ctor_get(v_e_353_, 1);
lean_inc(v_offset_354_);
lean_inc_ref(v_fn_367_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_p_347_);
v___x_369_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_fn_367_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_369_) == 0)
{
lean_object* v_a_370_; lean_object* v___x_371_; 
v_a_370_ = lean_ctor_get(v___x_369_, 0);
lean_inc(v_a_370_);
lean_dec_ref_known(v___x_369_, 1);
lean_inc_ref(v_arg_368_);
v___x_371_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_arg_368_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_371_) == 0)
{
lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_393_; 
v_a_372_ = lean_ctor_get(v___x_371_, 0);
v_isSharedCheck_393_ = !lean_is_exclusive(v___x_371_);
if (v_isSharedCheck_393_ == 0)
{
v___x_374_ = v___x_371_;
v_isShared_375_ = v_isSharedCheck_393_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_371_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_393_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
size_t v___x_376_; size_t v___x_377_; uint8_t v___x_378_; 
v___x_376_ = lean_ptr_addr(v_fn_367_);
v___x_377_ = lean_ptr_addr(v_a_370_);
v___x_378_ = lean_usize_dec_eq(v___x_376_, v___x_377_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; lean_object* v___x_381_; 
lean_dec_ref_known(v_e_353_, 2);
v___x_379_ = l_Lean_Expr_app___override(v_a_370_, v_a_372_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 0, v___x_379_);
v___x_381_ = v___x_374_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_379_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
else
{
size_t v___x_383_; size_t v___x_384_; uint8_t v___x_385_; 
v___x_383_ = lean_ptr_addr(v_arg_368_);
v___x_384_ = lean_ptr_addr(v_a_372_);
v___x_385_ = lean_usize_dec_eq(v___x_383_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; lean_object* v___x_388_; 
lean_dec_ref_known(v_e_353_, 2);
v___x_386_ = l_Lean_Expr_app___override(v_a_370_, v_a_372_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 0, v___x_386_);
v___x_388_ = v___x_374_;
goto v_reusejp_387_;
}
else
{
lean_object* v_reuseFailAlloc_389_; 
v_reuseFailAlloc_389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_389_, 0, v___x_386_);
v___x_388_ = v_reuseFailAlloc_389_;
goto v_reusejp_387_;
}
v_reusejp_387_:
{
return v___x_388_;
}
}
else
{
lean_object* v___x_391_; 
lean_dec(v_a_372_);
lean_dec(v_a_370_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 0, v_e_353_);
v___x_391_ = v___x_374_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v_e_353_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
}
}
}
else
{
lean_dec(v_a_370_);
lean_dec_ref_known(v_e_353_, 2);
return v___x_371_;
}
}
else
{
lean_dec_ref_known(v_e_353_, 2);
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
return v___x_369_;
}
}
case 10:
{
lean_object* v_data_394_; lean_object* v_expr_395_; lean_object* v___x_396_; 
v_data_394_ = lean_ctor_get(v_e_353_, 0);
v_expr_395_ = lean_ctor_get(v_e_353_, 1);
lean_inc_ref(v_expr_395_);
v___x_396_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_expr_395_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_396_) == 0)
{
lean_object* v_a_397_; lean_object* v___x_399_; uint8_t v_isShared_400_; uint8_t v_isSharedCheck_411_; 
v_a_397_ = lean_ctor_get(v___x_396_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_411_ == 0)
{
v___x_399_ = v___x_396_;
v_isShared_400_ = v_isSharedCheck_411_;
goto v_resetjp_398_;
}
else
{
lean_inc(v_a_397_);
lean_dec(v___x_396_);
v___x_399_ = lean_box(0);
v_isShared_400_ = v_isSharedCheck_411_;
goto v_resetjp_398_;
}
v_resetjp_398_:
{
size_t v___x_401_; size_t v___x_402_; uint8_t v___x_403_; 
v___x_401_ = lean_ptr_addr(v_expr_395_);
v___x_402_ = lean_ptr_addr(v_a_397_);
v___x_403_ = lean_usize_dec_eq(v___x_401_, v___x_402_);
if (v___x_403_ == 0)
{
lean_object* v___x_404_; lean_object* v___x_406_; 
lean_inc(v_data_394_);
lean_dec_ref_known(v_e_353_, 2);
v___x_404_ = l_Lean_Expr_mdata___override(v_data_394_, v_a_397_);
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 0, v___x_404_);
v___x_406_ = v___x_399_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v___x_404_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
else
{
lean_object* v___x_409_; 
lean_dec(v_a_397_);
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 0, v_e_353_);
v___x_409_ = v___x_399_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_e_353_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_353_, 2);
return v___x_396_;
}
}
case 11:
{
lean_object* v_typeName_412_; lean_object* v_idx_413_; lean_object* v_struct_414_; lean_object* v___x_415_; 
v_typeName_412_ = lean_ctor_get(v_e_353_, 0);
v_idx_413_ = lean_ctor_get(v_e_353_, 1);
v_struct_414_ = lean_ctor_get(v_e_353_, 2);
lean_inc_ref(v_struct_414_);
v___x_415_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_struct_414_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_430_; 
v_a_416_ = lean_ctor_get(v___x_415_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_415_);
if (v_isSharedCheck_430_ == 0)
{
v___x_418_ = v___x_415_;
v_isShared_419_ = v_isSharedCheck_430_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_416_);
lean_dec(v___x_415_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_430_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
size_t v___x_420_; size_t v___x_421_; uint8_t v___x_422_; 
v___x_420_ = lean_ptr_addr(v_struct_414_);
v___x_421_ = lean_ptr_addr(v_a_416_);
v___x_422_ = lean_usize_dec_eq(v___x_420_, v___x_421_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; lean_object* v___x_425_; 
lean_inc(v_idx_413_);
lean_inc(v_typeName_412_);
lean_dec_ref_known(v_e_353_, 3);
v___x_423_ = l_Lean_Expr_proj___override(v_typeName_412_, v_idx_413_, v_a_416_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_423_);
v___x_425_ = v___x_418_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v___x_423_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
else
{
lean_object* v___x_428_; 
lean_dec(v_a_416_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v_e_353_);
v___x_428_ = v___x_418_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_e_353_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_353_, 3);
return v___x_415_;
}
}
case 8:
{
lean_object* v_declName_431_; lean_object* v_type_432_; lean_object* v_value_433_; lean_object* v_body_434_; uint8_t v_nondep_435_; lean_object* v___x_436_; 
v_declName_431_ = lean_ctor_get(v_e_353_, 0);
v_type_432_ = lean_ctor_get(v_e_353_, 1);
v_value_433_ = lean_ctor_get(v_e_353_, 2);
v_body_434_ = lean_ctor_get(v_e_353_, 3);
v_nondep_435_ = lean_ctor_get_uint8(v_e_353_, sizeof(void*)*4 + 8);
lean_inc(v_offset_354_);
lean_inc_ref(v_type_432_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_p_347_);
v___x_436_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_type_432_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v___x_438_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc(v_a_437_);
lean_dec_ref_known(v___x_436_, 1);
lean_inc(v_offset_354_);
lean_inc_ref(v_value_433_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_p_347_);
v___x_438_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_value_433_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_438_) == 0)
{
lean_object* v_a_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v_a_439_ = lean_ctor_get(v___x_438_, 0);
lean_inc(v_a_439_);
lean_dec_ref_known(v___x_438_, 1);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_add(v_offset_354_, v___x_440_);
lean_dec(v_offset_354_);
lean_inc_ref(v_body_434_);
v___x_442_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_body_434_, v___x_441_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_442_) == 0)
{
lean_object* v_a_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_471_; 
v_a_443_ = lean_ctor_get(v___x_442_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_471_ == 0)
{
v___x_445_ = v___x_442_;
v_isShared_446_ = v_isSharedCheck_471_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_a_443_);
lean_dec(v___x_442_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_471_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
size_t v___x_447_; size_t v___x_448_; uint8_t v___x_449_; 
v___x_447_ = lean_ptr_addr(v_type_432_);
v___x_448_ = lean_ptr_addr(v_a_437_);
v___x_449_ = lean_usize_dec_eq(v___x_447_, v___x_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; lean_object* v___x_452_; 
lean_inc(v_declName_431_);
lean_dec_ref_known(v_e_353_, 4);
v___x_450_ = l_Lean_Expr_letE___override(v_declName_431_, v_a_437_, v_a_439_, v_a_443_, v_nondep_435_);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v___x_450_);
v___x_452_ = v___x_445_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_450_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
else
{
size_t v___x_454_; size_t v___x_455_; uint8_t v___x_456_; 
v___x_454_ = lean_ptr_addr(v_value_433_);
v___x_455_ = lean_ptr_addr(v_a_439_);
v___x_456_ = lean_usize_dec_eq(v___x_454_, v___x_455_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; lean_object* v___x_459_; 
lean_inc(v_declName_431_);
lean_dec_ref_known(v_e_353_, 4);
v___x_457_ = l_Lean_Expr_letE___override(v_declName_431_, v_a_437_, v_a_439_, v_a_443_, v_nondep_435_);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v___x_457_);
v___x_459_ = v___x_445_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v___x_457_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
else
{
size_t v___x_461_; size_t v___x_462_; uint8_t v___x_463_; 
v___x_461_ = lean_ptr_addr(v_body_434_);
v___x_462_ = lean_ptr_addr(v_a_443_);
v___x_463_ = lean_usize_dec_eq(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; lean_object* v___x_466_; 
lean_inc(v_declName_431_);
lean_dec_ref_known(v_e_353_, 4);
v___x_464_ = l_Lean_Expr_letE___override(v_declName_431_, v_a_437_, v_a_439_, v_a_443_, v_nondep_435_);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v___x_464_);
v___x_466_ = v___x_445_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_464_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
else
{
lean_object* v___x_469_; 
lean_dec(v_a_443_);
lean_dec(v_a_439_);
lean_dec(v_a_437_);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v_e_353_);
v___x_469_ = v___x_445_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_e_353_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
return v___x_469_;
}
}
}
}
}
}
else
{
lean_dec(v_a_439_);
lean_dec(v_a_437_);
lean_dec_ref_known(v_e_353_, 4);
return v___x_442_;
}
}
else
{
lean_dec(v_a_437_);
lean_dec_ref_known(v_e_353_, 4);
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
return v___x_438_;
}
}
else
{
lean_dec_ref_known(v_e_353_, 4);
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
return v___x_436_;
}
}
case 6:
{
lean_object* v_binderName_472_; lean_object* v_binderType_473_; lean_object* v_body_474_; uint8_t v_binderInfo_475_; lean_object* v___x_476_; 
v_binderName_472_ = lean_ctor_get(v_e_353_, 0);
v_binderType_473_ = lean_ctor_get(v_e_353_, 1);
v_body_474_ = lean_ctor_get(v_e_353_, 2);
v_binderInfo_475_ = lean_ctor_get_uint8(v_e_353_, sizeof(void*)*3 + 8);
lean_inc(v_offset_354_);
lean_inc_ref(v_binderType_473_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_p_347_);
v___x_476_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_binderType_473_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_476_) == 0)
{
lean_object* v_a_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v_a_477_ = lean_ctor_get(v___x_476_, 0);
lean_inc(v_a_477_);
lean_dec_ref_known(v___x_476_, 1);
v___x_478_ = lean_unsigned_to_nat(1u);
v___x_479_ = lean_nat_add(v_offset_354_, v___x_478_);
lean_dec(v_offset_354_);
lean_inc_ref(v_body_474_);
v___x_480_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_body_474_, v___x_479_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_480_) == 0)
{
lean_object* v_a_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_507_; 
v_a_481_ = lean_ctor_get(v___x_480_, 0);
v_isSharedCheck_507_ = !lean_is_exclusive(v___x_480_);
if (v_isSharedCheck_507_ == 0)
{
v___x_483_ = v___x_480_;
v_isShared_484_ = v_isSharedCheck_507_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_a_481_);
lean_dec(v___x_480_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_507_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
size_t v___x_485_; size_t v___x_486_; uint8_t v___x_487_; 
v___x_485_ = lean_ptr_addr(v_binderType_473_);
v___x_486_ = lean_ptr_addr(v_a_477_);
v___x_487_ = lean_usize_dec_eq(v___x_485_, v___x_486_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; lean_object* v___x_490_; 
lean_inc(v_binderName_472_);
lean_dec_ref_known(v_e_353_, 3);
v___x_488_ = l_Lean_Expr_lam___override(v_binderName_472_, v_a_477_, v_a_481_, v_binderInfo_475_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v___x_488_);
v___x_490_ = v___x_483_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v___x_488_);
v___x_490_ = v_reuseFailAlloc_491_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
return v___x_490_;
}
}
else
{
size_t v___x_492_; size_t v___x_493_; uint8_t v___x_494_; 
v___x_492_ = lean_ptr_addr(v_body_474_);
v___x_493_ = lean_ptr_addr(v_a_481_);
v___x_494_ = lean_usize_dec_eq(v___x_492_, v___x_493_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; lean_object* v___x_497_; 
lean_inc(v_binderName_472_);
lean_dec_ref_known(v_e_353_, 3);
v___x_495_ = l_Lean_Expr_lam___override(v_binderName_472_, v_a_477_, v_a_481_, v_binderInfo_475_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v___x_495_);
v___x_497_ = v___x_483_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v___x_495_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
else
{
uint8_t v___x_499_; 
v___x_499_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_475_, v_binderInfo_475_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; lean_object* v___x_502_; 
lean_inc(v_binderName_472_);
lean_dec_ref_known(v_e_353_, 3);
v___x_500_ = l_Lean_Expr_lam___override(v_binderName_472_, v_a_477_, v_a_481_, v_binderInfo_475_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v___x_500_);
v___x_502_ = v___x_483_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v___x_500_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
else
{
lean_object* v___x_505_; 
lean_dec(v_a_481_);
lean_dec(v_a_477_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v_e_353_);
v___x_505_ = v___x_483_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_e_353_);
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
}
}
else
{
lean_dec(v_a_477_);
lean_dec_ref_known(v_e_353_, 3);
return v___x_480_;
}
}
else
{
lean_dec_ref_known(v_e_353_, 3);
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
return v___x_476_;
}
}
case 7:
{
lean_object* v_binderName_508_; lean_object* v_binderType_509_; lean_object* v_body_510_; uint8_t v_binderInfo_511_; lean_object* v___x_512_; 
v_binderName_508_ = lean_ctor_get(v_e_353_, 0);
v_binderType_509_ = lean_ctor_get(v_e_353_, 1);
v_body_510_ = lean_ctor_get(v_e_353_, 2);
v_binderInfo_511_ = lean_ctor_get_uint8(v_e_353_, sizeof(void*)*3 + 8);
lean_inc(v_offset_354_);
lean_inc_ref(v_binderType_509_);
lean_inc_ref(v_toP_352_);
lean_inc_ref(v_headIdx_351_);
lean_inc_ref(v_p_347_);
v___x_512_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_binderType_509_, v_offset_354_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_512_) == 0)
{
lean_object* v_a_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v_a_513_ = lean_ctor_get(v___x_512_, 0);
lean_inc(v_a_513_);
lean_dec_ref_known(v___x_512_, 1);
v___x_514_ = lean_unsigned_to_nat(1u);
v___x_515_ = lean_nat_add(v_offset_354_, v___x_514_);
lean_dec(v_offset_354_);
lean_inc_ref(v_body_510_);
v___x_516_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_347_, v_occs_348_, v_pHeadIdx_349_, v_pNumArgs_350_, v_headIdx_351_, v_toP_352_, v_body_510_, v___x_515_, v___y_362_, v___y_363_, v___y_364_, v___y_365_, v___y_366_);
if (lean_obj_tag(v___x_516_) == 0)
{
lean_object* v_a_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_543_; 
v_a_517_ = lean_ctor_get(v___x_516_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_516_);
if (v_isSharedCheck_543_ == 0)
{
v___x_519_ = v___x_516_;
v_isShared_520_ = v_isSharedCheck_543_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_a_517_);
lean_dec(v___x_516_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_543_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
size_t v___x_521_; size_t v___x_522_; uint8_t v___x_523_; 
v___x_521_ = lean_ptr_addr(v_binderType_509_);
v___x_522_ = lean_ptr_addr(v_a_513_);
v___x_523_ = lean_usize_dec_eq(v___x_521_, v___x_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; lean_object* v___x_526_; 
lean_inc(v_binderName_508_);
lean_dec_ref_known(v_e_353_, 3);
v___x_524_ = l_Lean_Expr_forallE___override(v_binderName_508_, v_a_513_, v_a_517_, v_binderInfo_511_);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 0, v___x_524_);
v___x_526_ = v___x_519_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v___x_524_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
else
{
size_t v___x_528_; size_t v___x_529_; uint8_t v___x_530_; 
v___x_528_ = lean_ptr_addr(v_body_510_);
v___x_529_ = lean_ptr_addr(v_a_517_);
v___x_530_ = lean_usize_dec_eq(v___x_528_, v___x_529_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; lean_object* v___x_533_; 
lean_inc(v_binderName_508_);
lean_dec_ref_known(v_e_353_, 3);
v___x_531_ = l_Lean_Expr_forallE___override(v_binderName_508_, v_a_513_, v_a_517_, v_binderInfo_511_);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 0, v___x_531_);
v___x_533_ = v___x_519_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v___x_531_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
else
{
uint8_t v___x_535_; 
v___x_535_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_511_, v_binderInfo_511_);
if (v___x_535_ == 0)
{
lean_object* v___x_536_; lean_object* v___x_538_; 
lean_inc(v_binderName_508_);
lean_dec_ref_known(v_e_353_, 3);
v___x_536_ = l_Lean_Expr_forallE___override(v_binderName_508_, v_a_513_, v_a_517_, v_binderInfo_511_);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 0, v___x_536_);
v___x_538_ = v___x_519_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_536_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
return v___x_538_;
}
}
else
{
lean_object* v___x_541_; 
lean_dec(v_a_517_);
lean_dec(v_a_513_);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 0, v_e_353_);
v___x_541_ = v___x_519_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_e_353_);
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
}
else
{
lean_dec(v_a_513_);
lean_dec_ref_known(v_e_353_, 3);
return v___x_516_;
}
}
else
{
lean_dec_ref_known(v_e_353_, 3);
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
return v___x_512_;
}
}
default: 
{
lean_object* v___x_544_; 
lean_dec(v_offset_354_);
lean_dec_ref(v_toP_352_);
lean_dec_ref(v_headIdx_351_);
lean_dec_ref(v_p_347_);
v___x_544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_544_, 0, v_e_353_);
return v___x_544_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit___boxed(lean_object* v_p_591_, lean_object* v_occs_592_, lean_object* v_pHeadIdx_593_, lean_object* v_pNumArgs_594_, lean_object* v_headIdx_595_, lean_object* v_toP_596_, lean_object* v_e_597_, lean_object* v_offset_598_, lean_object* v_a_599_, lean_object* v_a_600_, lean_object* v_a_601_, lean_object* v_a_602_, lean_object* v_a_603_, lean_object* v_a_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_591_, v_occs_592_, v_pHeadIdx_593_, v_pNumArgs_594_, v_headIdx_595_, v_toP_596_, v_e_597_, v_offset_598_, v_a_599_, v_a_600_, v_a_601_, v_a_602_, v_a_603_);
lean_dec(v_a_603_);
lean_dec_ref(v_a_602_);
lean_dec(v_a_601_);
lean_dec_ref(v_a_600_);
lean_dec(v_a_599_);
lean_dec(v_pNumArgs_594_);
lean_dec(v_pHeadIdx_593_);
lean_dec(v_occs_592_);
return v_res_605_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_kabstractEqualMatchers___lam__0(lean_object* v_env_606_, lean_object* v_c_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_606_, v_c_607_);
if (lean_obj_tag(v___x_608_) == 0)
{
uint8_t v___x_609_; 
v___x_609_ = l_Lean_Meta_isMatcherCore(v_env_606_, v_c_607_);
return v___x_609_;
}
else
{
uint8_t v___x_610_; 
lean_dec_ref_known(v___x_608_, 1);
lean_dec(v_c_607_);
lean_dec_ref(v_env_606_);
v___x_610_ = 0;
return v___x_610_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__0___boxed(lean_object* v_env_611_, lean_object* v_c_612_){
_start:
{
uint8_t v_res_613_; lean_object* v_r_614_; 
v_res_613_ = l_Lean_Meta_kabstractEqualMatchers___lam__0(v_env_611_, v_c_612_);
v_r_614_ = lean_box(v_res_613_);
return v_r_614_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0(lean_object* v_a_615_, lean_object* v_as_616_, size_t v_i_617_, size_t v_stop_618_){
_start:
{
uint8_t v___x_619_; 
v___x_619_ = lean_usize_dec_eq(v_i_617_, v_stop_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_array_uget_borrowed(v_as_616_, v_i_617_);
v___x_621_ = lean_name_eq(v_a_615_, v___x_620_);
if (v___x_621_ == 0)
{
size_t v___x_622_; size_t v___x_623_; 
v___x_622_ = ((size_t)1ULL);
v___x_623_ = lean_usize_add(v_i_617_, v___x_622_);
v_i_617_ = v___x_623_;
goto _start;
}
else
{
return v___x_621_;
}
}
else
{
uint8_t v___x_625_; 
v___x_625_ = 0;
return v___x_625_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0___boxed(lean_object* v_a_626_, lean_object* v_as_627_, lean_object* v_i_628_, lean_object* v_stop_629_){
_start:
{
size_t v_i_boxed_630_; size_t v_stop_boxed_631_; uint8_t v_res_632_; lean_object* v_r_633_; 
v_i_boxed_630_ = lean_unbox_usize(v_i_628_);
lean_dec(v_i_628_);
v_stop_boxed_631_ = lean_unbox_usize(v_stop_629_);
lean_dec(v_stop_629_);
v_res_632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0(v_a_626_, v_as_627_, v_i_boxed_630_, v_stop_boxed_631_);
lean_dec_ref(v_as_627_);
lean_dec(v_a_626_);
v_r_633_ = lean_box(v_res_632_);
return v_r_633_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0(lean_object* v_as_634_, lean_object* v_a_635_){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; uint8_t v___x_638_; 
v___x_636_ = lean_unsigned_to_nat(0u);
v___x_637_ = lean_array_get_size(v_as_634_);
v___x_638_ = lean_nat_dec_lt(v___x_636_, v___x_637_);
if (v___x_638_ == 0)
{
return v___x_638_;
}
else
{
size_t v___x_639_; size_t v___x_640_; uint8_t v___x_641_; 
v___x_639_ = ((size_t)0ULL);
v___x_640_ = lean_usize_of_nat(v___x_637_);
v___x_641_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0_spec__0(v_a_635_, v_as_634_, v___x_639_, v___x_640_);
return v___x_641_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0___boxed(lean_object* v_as_642_, lean_object* v_a_643_){
_start:
{
uint8_t v_res_644_; lean_object* v_r_645_; 
v_res_644_ = l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0(v_as_642_, v_a_643_);
lean_dec(v_a_643_);
lean_dec_ref(v_as_642_);
v_r_645_ = lean_box(v_res_644_);
return v_r_645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1(lean_object* v___x_649_, lean_object* v_c_650_, lean_object* v_as_651_, size_t v_sz_652_, size_t v_i_653_, lean_object* v_b_654_){
_start:
{
lean_object* v_a_656_; uint8_t v___x_660_; 
v___x_660_ = lean_usize_dec_lt(v_i_653_, v_sz_652_);
if (v___x_660_ == 0)
{
lean_dec(v_c_650_);
lean_dec_ref(v___x_649_);
lean_inc_ref(v_b_654_);
return v_b_654_;
}
else
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v_a_663_; uint8_t v___x_669_; 
v___x_661_ = lean_box(0);
v___x_662_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___closed__0));
v_a_663_ = lean_array_uget_borrowed(v_as_651_, v_i_653_);
v___x_669_ = l_Lean_isPrivateName(v_c_650_);
if (v___x_669_ == 0)
{
uint8_t v___x_670_; 
v___x_670_ = l_Lean_isPrivateName(v_a_663_);
if (v___x_670_ == 0)
{
v_a_656_ = v___x_662_;
goto v___jp_655_;
}
else
{
goto v___jp_664_;
}
}
else
{
goto v___jp_664_;
}
v___jp_664_:
{
uint8_t v___x_665_; 
lean_inc(v_a_663_);
lean_inc(v_c_650_);
lean_inc_ref(v___x_649_);
v___x_665_ = l_Lean_Meta_isEqualAuxMatcherConst(v___x_649_, v_c_650_, v_a_663_);
if (v___x_665_ == 0)
{
v_a_656_ = v___x_662_;
goto v___jp_655_;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; 
lean_dec(v_c_650_);
lean_dec_ref(v___x_649_);
lean_inc(v_a_663_);
v___x_666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_666_, 0, v_a_663_);
v___x_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_667_, 0, v___x_666_);
v___x_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_668_, 0, v___x_667_);
lean_ctor_set(v___x_668_, 1, v___x_661_);
return v___x_668_;
}
}
}
v___jp_655_:
{
size_t v___x_657_; size_t v___x_658_; 
v___x_657_ = ((size_t)1ULL);
v___x_658_ = lean_usize_add(v_i_653_, v___x_657_);
v_i_653_ = v___x_658_;
v_b_654_ = v_a_656_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___boxed(lean_object* v___x_671_, lean_object* v_c_672_, lean_object* v_as_673_, lean_object* v_sz_674_, lean_object* v_i_675_, lean_object* v_b_676_){
_start:
{
size_t v_sz_boxed_677_; size_t v_i_boxed_678_; lean_object* v_res_679_; 
v_sz_boxed_677_ = lean_unbox_usize(v_sz_674_);
lean_dec(v_sz_674_);
v_i_boxed_678_ = lean_unbox_usize(v_i_675_);
lean_dec(v_i_675_);
v_res_679_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1(v___x_671_, v_c_672_, v_as_673_, v_sz_boxed_677_, v_i_boxed_678_, v_b_676_);
lean_dec_ref(v_b_676_);
lean_dec_ref(v_as_673_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__1(lean_object* v___y_680_, lean_object* v___f_681_, lean_object* v_env_682_, lean_object* v_c_683_){
_start:
{
uint8_t v___x_684_; 
v___x_684_ = l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0(v___y_680_, v_c_683_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; uint8_t v___x_686_; 
lean_inc(v_c_683_);
v___x_685_ = lean_apply_1(v___f_681_, v_c_683_);
v___x_686_ = lean_unbox(v___x_685_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
lean_dec(v_c_683_);
lean_dec_ref(v_env_682_);
v___x_687_ = lean_box(0);
return v___x_687_;
}
else
{
lean_object* v___x_688_; lean_object* v___x_689_; size_t v_sz_690_; size_t v___x_691_; lean_object* v___x_692_; lean_object* v_fst_693_; 
v___x_688_ = lean_box(0);
v___x_689_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1___closed__0));
v_sz_690_ = lean_array_size(v___y_680_);
v___x_691_ = ((size_t)0ULL);
v___x_692_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_kabstractEqualMatchers_spec__1(v_env_682_, v_c_683_, v___y_680_, v_sz_690_, v___x_691_, v___x_689_);
v_fst_693_ = lean_ctor_get(v___x_692_, 0);
lean_inc(v_fst_693_);
lean_dec_ref(v___x_692_);
if (lean_obj_tag(v_fst_693_) == 0)
{
return v___x_688_;
}
else
{
lean_object* v_val_694_; 
v_val_694_ = lean_ctor_get(v_fst_693_, 0);
lean_inc(v_val_694_);
lean_dec_ref_known(v_fst_693_, 1);
return v_val_694_;
}
}
}
else
{
lean_object* v___x_695_; 
lean_dec(v_c_683_);
lean_dec_ref(v_env_682_);
lean_dec_ref(v___f_681_);
v___x_695_ = lean_box(0);
return v___x_695_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__1___boxed(lean_object* v___y_696_, lean_object* v___f_697_, lean_object* v_env_698_, lean_object* v_c_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l_Lean_Meta_kabstractEqualMatchers___lam__1(v___y_696_, v___f_697_, v_env_698_, v_c_699_);
lean_dec_ref(v___y_696_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__2(lean_object* v___f_701_, lean_object* v_e_702_){
_start:
{
lean_object* v___x_703_; 
v___x_703_ = l_Lean_Expr_toHeadIndex(v_e_702_);
if (lean_obj_tag(v___x_703_) == 2)
{
lean_object* v_constName_704_; lean_object* v___x_705_; 
v_constName_704_ = lean_ctor_get(v___x_703_, 0);
lean_inc(v_constName_704_);
v___x_705_ = lean_apply_1(v___f_701_, v_constName_704_);
if (lean_obj_tag(v___x_705_) == 0)
{
return v___x_703_;
}
else
{
lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_713_; 
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_703_);
if (v_isSharedCheck_713_ == 0)
{
lean_object* v_unused_714_; 
v_unused_714_ = lean_ctor_get(v___x_703_, 0);
lean_dec(v_unused_714_);
v___x_707_ = v___x_703_;
v_isShared_708_ = v_isSharedCheck_713_;
goto v_resetjp_706_;
}
else
{
lean_dec(v___x_703_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_713_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v_val_709_; lean_object* v___x_711_; 
v_val_709_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_val_709_);
lean_dec_ref_known(v___x_705_, 1);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 0, v_val_709_);
v___x_711_ = v___x_707_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v_val_709_);
v___x_711_ = v_reuseFailAlloc_712_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
return v___x_711_;
}
}
}
}
else
{
lean_dec_ref(v___f_701_);
return v___x_703_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__3(lean_object* v___f_715_, lean_object* v_x_716_){
_start:
{
if (lean_obj_tag(v_x_716_) == 4)
{
lean_object* v_declName_717_; lean_object* v_us_718_; lean_object* v___x_719_; 
v_declName_717_ = lean_ctor_get(v_x_716_, 0);
lean_inc(v_declName_717_);
v_us_718_ = lean_ctor_get(v_x_716_, 1);
lean_inc(v_us_718_);
lean_dec_ref_known(v_x_716_, 2);
v___x_719_ = lean_apply_1(v___f_715_, v_declName_717_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v___x_720_; 
lean_dec(v_us_718_);
v___x_720_ = lean_box(0);
return v___x_720_;
}
else
{
lean_object* v_val_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_729_; 
v_val_721_ = lean_ctor_get(v___x_719_, 0);
v_isSharedCheck_729_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_729_ == 0)
{
v___x_723_ = v___x_719_;
v_isShared_724_ = v_isSharedCheck_729_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_val_721_);
lean_dec(v___x_719_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_729_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_725_; lean_object* v___x_727_; 
v___x_725_ = l_Lean_mkConst(v_val_721_, v_us_718_);
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v___x_725_);
v___x_727_ = v___x_723_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
}
else
{
lean_object* v___x_730_; 
lean_dec_ref(v_x_716_);
lean_dec_ref(v___f_715_);
v___x_730_ = lean_box(0);
return v___x_730_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__4(lean_object* v___f_731_, lean_object* v_e_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = lean_replace_expr(v___f_731_, v_e_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__4___boxed(lean_object* v___f_734_, lean_object* v_e_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lean_Meta_kabstractEqualMatchers___lam__4(v___f_734_, v_e_735_);
lean_dec_ref(v_e_735_);
lean_dec_ref(v___f_734_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___lam__5(lean_object* v___f_737_, lean_object* v_c_738_, lean_object* v_cs_739_){
_start:
{
lean_object* v___x_740_; uint8_t v___x_741_; 
lean_inc(v_c_738_);
v___x_740_ = lean_apply_1(v___f_737_, v_c_738_);
v___x_741_ = lean_unbox(v___x_740_);
if (v___x_741_ == 0)
{
lean_dec(v_c_738_);
return v_cs_739_;
}
else
{
uint8_t v___x_742_; 
v___x_742_ = l_Array_contains___at___00Lean_Meta_kabstractEqualMatchers_spec__0(v_cs_739_, v_c_738_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; 
v___x_743_ = lean_array_push(v_cs_739_, v_c_738_);
return v___x_743_;
}
else
{
lean_dec(v_c_738_);
return v_cs_739_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_kabstractEqualMatchers___closed__1(void){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_746_ = lean_unsigned_to_nat(64u);
v___x_747_ = l_Lean_mkPtrSet___redArg(v___x_746_);
return v___x_747_;
}
}
static lean_object* _init_l_Lean_Meta_kabstractEqualMatchers___closed__2(void){
_start:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_748_ = lean_box(0);
v___x_749_ = lean_unsigned_to_nat(16u);
v___x_750_ = lean_mk_array(v___x_749_, v___x_748_);
return v___x_750_;
}
}
static lean_object* _init_l_Lean_Meta_kabstractEqualMatchers___closed__3(void){
_start:
{
lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_751_ = lean_obj_once(&l_Lean_Meta_kabstractEqualMatchers___closed__2, &l_Lean_Meta_kabstractEqualMatchers___closed__2_once, _init_l_Lean_Meta_kabstractEqualMatchers___closed__2);
v___x_752_ = lean_unsigned_to_nat(0u);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
lean_ctor_set(v___x_753_, 1, v___x_751_);
return v___x_753_;
}
}
static lean_object* _init_l_Lean_Meta_kabstractEqualMatchers___closed__4(void){
_start:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_754_ = lean_obj_once(&l_Lean_Meta_kabstractEqualMatchers___closed__3, &l_Lean_Meta_kabstractEqualMatchers___closed__3_once, _init_l_Lean_Meta_kabstractEqualMatchers___closed__3);
v___x_755_ = lean_obj_once(&l_Lean_Meta_kabstractEqualMatchers___closed__1, &l_Lean_Meta_kabstractEqualMatchers___closed__1_once, _init_l_Lean_Meta_kabstractEqualMatchers___closed__1);
v___x_756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_756_, 0, v___x_755_);
lean_ctor_set(v___x_756_, 1, v___x_754_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers(lean_object* v_e_757_, lean_object* v_p_758_, lean_object* v_occs_759_, lean_object* v_a_760_, lean_object* v_a_761_, lean_object* v_a_762_, lean_object* v_a_763_){
_start:
{
lean_object* v___x_765_; lean_object* v_a_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_807_; 
v___x_765_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_757_, v_a_761_);
v_a_766_ = lean_ctor_get(v___x_765_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_807_ == 0)
{
v___x_768_ = v___x_765_;
v_isShared_769_ = v_isSharedCheck_807_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_a_766_);
lean_dec(v___x_765_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_807_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v___x_770_; lean_object* v_env_771_; lean_object* v___x_772_; uint8_t v_isModule_773_; lean_object* v___f_774_; lean_object* v___y_776_; 
v___x_770_ = lean_st_ref_get(v_a_763_);
v_env_771_ = lean_ctor_get(v___x_770_, 0);
lean_inc_ref_n(v_env_771_, 2);
lean_dec(v___x_770_);
v___x_772_ = l_Lean_Environment_header(v_env_771_);
v_isModule_773_ = lean_ctor_get_uint8(v___x_772_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_772_);
v___f_774_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__0___boxed), 2, 1);
lean_closure_set(v___f_774_, 0, v_env_771_);
if (v_isModule_773_ == 0)
{
lean_object* v___x_801_; 
v___x_801_ = ((lean_object*)(l_Lean_Meta_kabstractEqualMatchers___closed__0));
v___y_776_ = v___x_801_;
goto v___jp_775_;
}
else
{
lean_object* v___f_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v_fst_806_; 
lean_inc_ref(v___f_774_);
v___f_802_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__5), 3, 1);
lean_closure_set(v___f_802_, 0, v___f_774_);
v___x_803_ = ((lean_object*)(l_Lean_Meta_kabstractEqualMatchers___closed__0));
v___x_804_ = lean_obj_once(&l_Lean_Meta_kabstractEqualMatchers___closed__4, &l_Lean_Meta_kabstractEqualMatchers___closed__4_once, _init_l_Lean_Meta_kabstractEqualMatchers___closed__4);
lean_inc_ref(v_p_758_);
v___x_805_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_802_, v_p_758_, v___x_803_, v___x_804_);
v_fst_806_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_fst_806_);
lean_dec_ref(v___x_805_);
v___y_776_ = v_fst_806_;
goto v___jp_775_;
}
v___jp_775_:
{
lean_object* v___x_777_; lean_object* v___x_778_; uint8_t v___x_779_; 
v___x_777_ = lean_array_get_size(v___y_776_);
v___x_778_ = lean_unsigned_to_nat(0u);
v___x_779_ = lean_nat_dec_eq(v___x_777_, v___x_778_);
if (v___x_779_ == 0)
{
lean_object* v___f_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
lean_del_object(v___x_768_);
v___f_780_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__1___boxed), 4, 3);
lean_closure_set(v___f_780_, 0, v___y_776_);
lean_closure_set(v___f_780_, 1, v___f_774_);
lean_closure_set(v___f_780_, 2, v_env_771_);
lean_inc_ref(v___f_780_);
v___f_781_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__2), 2, 1);
lean_closure_set(v___f_781_, 0, v___f_780_);
v___f_782_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__3), 2, 1);
lean_closure_set(v___f_782_, 0, v___f_780_);
v___f_783_ = lean_alloc_closure((void*)(l_Lean_Meta_kabstractEqualMatchers___lam__4___boxed), 2, 1);
lean_closure_set(v___f_783_, 0, v___f_782_);
lean_inc_ref(v_p_758_);
v___x_784_ = l_Lean_Expr_toHeadIndex(v_p_758_);
v___x_785_ = l_Lean_Expr_headNumArgs(v_p_758_);
v___x_786_ = lean_unsigned_to_nat(1u);
v___x_787_ = lean_st_mk_ref(v___x_786_);
v___x_788_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstractEqualMatchers_visit(v_p_758_, v_occs_759_, v___x_784_, v___x_785_, v___f_781_, v___f_783_, v_a_766_, v___x_778_, v___x_787_, v_a_760_, v_a_761_, v_a_762_, v_a_763_);
lean_dec(v___x_785_);
lean_dec(v___x_784_);
if (lean_obj_tag(v___x_788_) == 0)
{
lean_object* v_a_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_797_; 
v_a_789_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_797_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_797_ == 0)
{
v___x_791_ = v___x_788_;
v_isShared_792_ = v_isSharedCheck_797_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_a_789_);
lean_dec(v___x_788_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_797_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
lean_object* v___x_793_; lean_object* v___x_795_; 
v___x_793_ = lean_st_ref_get(v___x_787_);
lean_dec(v___x_787_);
lean_dec(v___x_793_);
if (v_isShared_792_ == 0)
{
v___x_795_ = v___x_791_;
goto v_reusejp_794_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_a_789_);
v___x_795_ = v_reuseFailAlloc_796_;
goto v_reusejp_794_;
}
v_reusejp_794_:
{
return v___x_795_;
}
}
}
else
{
lean_dec(v___x_787_);
return v___x_788_;
}
}
else
{
lean_object* v___x_799_; 
lean_dec_ref(v___y_776_);
lean_dec_ref(v___f_774_);
lean_dec_ref(v_env_771_);
lean_dec_ref(v_p_758_);
if (v_isShared_769_ == 0)
{
v___x_799_ = v___x_768_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_a_766_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstractEqualMatchers___boxed(lean_object* v_e_808_, lean_object* v_p_809_, lean_object* v_occs_810_, lean_object* v_a_811_, lean_object* v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_Lean_Meta_kabstractEqualMatchers(v_e_808_, v_p_809_, v_occs_810_, v_a_811_, v_a_812_, v_a_813_, v_a_814_);
lean_dec(v_a_814_);
lean_dec_ref(v_a_813_);
lean_dec(v_a_812_);
lean_dec_ref(v_a_811_);
lean_dec(v_occs_810_);
return v_res_816_;
}
}
lean_object* runtime_initialize_Lean_HeadIndex(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_MatcherInfo(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_HeadIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatcherInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_HeadIndex(uint8_t builtin);
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_MatcherInfo(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_HeadIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_MatcherInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_KAbstract(builtin);
}
#ifdef __cplusplus
}
#endif
