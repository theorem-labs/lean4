// Lean compiler output
// Module: Lake.Util.StoreInsts
// Imports: public import Init.Data.Order public import Lean.Data.NameMap.Basic public import Lake.Util.RBArray public import Lake.Util.DPHashMap public import Lake.Util.Family public import Lake.Util.Store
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
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_RBArray_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lake_DPHashMap_Node_insert___redArg(lean_object*, uint64_t, lean_object*, lean_object*, uint64_t, lean_object*);
lean_object* l_Lake_DPHashMap_Node_get_x3f___redArg(lean_object*, uint64_t, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__0(lean_object* v_inst_1_, lean_object* v_cmp_2_, lean_object* v_k_3_, lean_object* v___y_4_){
_start:
{
lean_object* v_toApplicative_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_15_; 
v_toApplicative_5_ = lean_ctor_get(v_inst_1_, 0);
v_isSharedCheck_15_ = !lean_is_exclusive(v_inst_1_);
if (v_isSharedCheck_15_ == 0)
{
lean_object* v_unused_16_; 
v_unused_16_ = lean_ctor_get(v_inst_1_, 1);
lean_dec(v_unused_16_);
v___x_7_ = v_inst_1_;
v_isShared_8_ = v_isSharedCheck_15_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_toApplicative_5_);
lean_dec(v_inst_1_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_15_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v_toPure_9_; lean_object* v___x_10_; lean_object* v___x_12_; 
v_toPure_9_ = lean_ctor_get(v_toApplicative_5_, 1);
lean_inc(v_toPure_9_);
lean_dec_ref(v_toApplicative_5_);
lean_inc(v___y_4_);
v___x_10_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_2_, v___y_4_, v_k_3_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___y_4_);
lean_ctor_set(v___x_7_, 0, v___x_10_);
v___x_12_ = v___x_7_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_14_; 
v_reuseFailAlloc_14_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_14_, 0, v___x_10_);
lean_ctor_set(v_reuseFailAlloc_14_, 1, v___y_4_);
v___x_12_ = v_reuseFailAlloc_14_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
lean_object* v___x_13_; 
v___x_13_ = lean_apply_2(v_toPure_9_, lean_box(0), v___x_12_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__1(lean_object* v_inst_17_, lean_object* v_cmp_18_, lean_object* v_k_19_, lean_object* v_a_20_, lean_object* v___y_21_){
_start:
{
lean_object* v_toApplicative_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_33_; 
v_toApplicative_22_ = lean_ctor_get(v_inst_17_, 0);
v_isSharedCheck_33_ = !lean_is_exclusive(v_inst_17_);
if (v_isSharedCheck_33_ == 0)
{
lean_object* v_unused_34_; 
v_unused_34_ = lean_ctor_get(v_inst_17_, 1);
lean_dec(v_unused_34_);
v___x_24_ = v_inst_17_;
v_isShared_25_ = v_isSharedCheck_33_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_toApplicative_22_);
lean_dec(v_inst_17_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_33_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v_toPure_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_30_; 
v_toPure_26_ = lean_ctor_get(v_toApplicative_22_, 1);
lean_inc(v_toPure_26_);
lean_dec_ref(v_toApplicative_22_);
v___x_27_ = lean_box(0);
v___x_28_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_18_, v_k_19_, v_a_20_, v___y_21_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 1, v___x_28_);
lean_ctor_set(v___x_24_, 0, v___x_27_);
v___x_30_ = v___x_24_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v___x_27_);
lean_ctor_set(v_reuseFailAlloc_32_, 1, v___x_28_);
v___x_30_ = v_reuseFailAlloc_32_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
lean_object* v___x_31_; 
v___x_31_ = lean_apply_2(v_toPure_26_, lean_box(0), v___x_30_);
return v___x_31_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg(lean_object* v_cmp_35_, lean_object* v_inst_36_){
_start:
{
lean_object* v___f_37_; lean_object* v___f_38_; lean_object* v___x_39_; 
lean_inc_ref(v_cmp_35_);
lean_inc_ref(v_inst_36_);
v___f_37_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__0), 4, 2);
lean_closure_set(v___f_37_, 0, v_inst_36_);
lean_closure_set(v___f_37_, 1, v_cmp_35_);
v___f_38_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg___lam__1), 5, 2);
lean_closure_set(v___f_38_, 0, v_inst_36_);
lean_closure_set(v___f_38_, 1, v_cmp_35_);
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v___f_37_);
lean_ctor_set(v___x_39_, 1, v___f_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp(lean_object* v_00_u03ba_40_, lean_object* v_m_41_, lean_object* v_00_u03b2_42_, lean_object* v_cmp_43_, lean_object* v_inst_44_, lean_object* v_inst_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lake_instMonadDStoreStateTDTreeMapOfMonadOfLawfulEqCmp___redArg(v_cmp_43_, v_inst_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__0(lean_object* v_cmp_47_, lean_object* v_k_48_, lean_object* v_x_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_47_, v_x_49_, v_k_48_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1(lean_object* v_inst_51_, lean_object* v_cmp_52_, lean_object* v_inst_53_, lean_object* v_k_54_, lean_object* v___y_55_){
_start:
{
lean_object* v_toApplicative_56_; lean_object* v_toFunctor_57_; lean_object* v_map_58_; lean_object* v___f_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v_toApplicative_56_ = lean_ctor_get(v_inst_51_, 0);
lean_inc_ref(v_toApplicative_56_);
lean_dec_ref(v_inst_51_);
v_toFunctor_57_ = lean_ctor_get(v_toApplicative_56_, 0);
lean_inc_ref(v_toFunctor_57_);
lean_dec_ref(v_toApplicative_56_);
v_map_58_ = lean_ctor_get(v_toFunctor_57_, 0);
lean_inc(v_map_58_);
lean_dec_ref(v_toFunctor_57_);
v___f_59_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__0), 3, 2);
lean_closure_set(v___f_59_, 0, v_cmp_52_);
lean_closure_set(v___f_59_, 1, v_k_54_);
lean_inc(v___y_55_);
v___x_60_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_60_, 0, lean_box(0));
lean_closure_set(v___x_60_, 1, lean_box(0));
lean_closure_set(v___x_60_, 2, v___y_55_);
v___x_61_ = lean_apply_2(v_inst_53_, lean_box(0), v___x_60_);
v___x_62_ = lean_apply_4(v_map_58_, lean_box(0), lean_box(0), v___f_59_, v___x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1___boxed(lean_object* v_inst_63_, lean_object* v_cmp_64_, lean_object* v_inst_65_, lean_object* v_k_66_, lean_object* v___y_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1(v_inst_63_, v_cmp_64_, v_inst_65_, v_k_66_, v___y_67_);
lean_dec(v___y_67_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__2(lean_object* v_cmp_69_, lean_object* v_k_70_, lean_object* v_a_71_, lean_object* v_s_72_){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = lean_box(0);
v___x_74_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_69_, v_k_70_, v_a_71_, v_s_72_);
v___x_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_73_);
lean_ctor_set(v___x_75_, 1, v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3(lean_object* v_cmp_76_, lean_object* v_inst_77_, lean_object* v_k_78_, lean_object* v_a_79_, lean_object* v___y_80_){
_start:
{
lean_object* v___f_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___f_81_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__2), 4, 3);
lean_closure_set(v___f_81_, 0, v_cmp_76_);
lean_closure_set(v___f_81_, 1, v_k_78_);
lean_closure_set(v___f_81_, 2, v_a_79_);
lean_inc(v___y_80_);
v___x_82_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_82_, 0, lean_box(0));
lean_closure_set(v___x_82_, 1, lean_box(0));
lean_closure_set(v___x_82_, 2, lean_box(0));
lean_closure_set(v___x_82_, 3, v___y_80_);
lean_closure_set(v___x_82_, 4, v___f_81_);
v___x_83_ = lean_apply_2(v_inst_77_, lean_box(0), v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3___boxed(lean_object* v_cmp_84_, lean_object* v_inst_85_, lean_object* v_k_86_, lean_object* v_a_87_, lean_object* v___y_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3(v_cmp_84_, v_inst_85_, v_k_86_, v_a_87_, v___y_88_);
lean_dec(v___y_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg(lean_object* v_cmp_90_, lean_object* v_inst_91_, lean_object* v_inst_92_){
_start:
{
lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___x_95_; 
lean_inc(v_inst_91_);
lean_inc_ref(v_cmp_90_);
v___f_93_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_93_, 0, v_inst_92_);
lean_closure_set(v___f_93_, 1, v_cmp_90_);
lean_closure_set(v___f_93_, 2, v_inst_91_);
v___f_94_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_94_, 0, v_cmp_90_);
lean_closure_set(v___f_94_, 1, v_inst_91_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v___f_93_);
lean_ctor_set(v___x_95_, 1, v___f_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp(lean_object* v_00_u03ba_96_, lean_object* v_00_u03c9_97_, lean_object* v_m_98_, lean_object* v_00_u03b2_99_, lean_object* v_cmp_100_, lean_object* v_inst_101_, lean_object* v_inst_102_, lean_object* v_inst_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Lake_instMonadDStoreStateRefT_x27DTreeMapOfMonadLiftTSTOfMonadOfLawfulEqCmp___redArg(v_cmp_100_, v_inst_101_, v_inst_102_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object* v_inst_105_, lean_object* v_k_106_, lean_object* v_inst_107_, lean_object* v_x_108_){
_start:
{
lean_object* v___x_109_; uint64_t v___x_110_; uint64_t v___x_111_; lean_object* v___x_112_; 
lean_inc(v_k_106_);
v___x_109_ = lean_apply_1(v_inst_105_, v_k_106_);
v___x_110_ = 0ULL;
v___x_111_ = lean_unbox_uint64(v___x_109_);
lean_dec_ref(v___x_109_);
v___x_112_ = l_Lake_DPHashMap_Node_get_x3f___redArg(v_inst_107_, v___x_111_, v_k_106_, v___x_110_, v_x_108_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object* v_inst_113_, lean_object* v_inst_114_, lean_object* v_inst_115_, lean_object* v_inst_116_, lean_object* v_k_117_, lean_object* v___y_118_){
_start:
{
lean_object* v_toApplicative_119_; lean_object* v_toFunctor_120_; lean_object* v_map_121_; lean_object* v___f_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v_toApplicative_119_ = lean_ctor_get(v_inst_113_, 0);
lean_inc_ref(v_toApplicative_119_);
lean_dec_ref(v_inst_113_);
v_toFunctor_120_ = lean_ctor_get(v_toApplicative_119_, 0);
lean_inc_ref(v_toFunctor_120_);
lean_dec_ref(v_toApplicative_119_);
v_map_121_ = lean_ctor_get(v_toFunctor_120_, 0);
lean_inc(v_map_121_);
lean_dec_ref(v_toFunctor_120_);
v___f_122_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_122_, 0, v_inst_114_);
lean_closure_set(v___f_122_, 1, v_k_117_);
lean_closure_set(v___f_122_, 2, v_inst_115_);
lean_inc(v___y_118_);
v___x_123_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_123_, 0, lean_box(0));
lean_closure_set(v___x_123_, 1, lean_box(0));
lean_closure_set(v___x_123_, 2, v___y_118_);
v___x_124_ = lean_apply_2(v_inst_116_, lean_box(0), v___x_123_);
v___x_125_ = lean_apply_4(v_map_121_, lean_box(0), lean_box(0), v___f_122_, v___x_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_k_130_, lean_object* v___y_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1(v_inst_126_, v_inst_127_, v_inst_128_, v_inst_129_, v_k_130_, v___y_131_);
lean_dec(v___y_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object* v_inst_133_, lean_object* v_k_134_, lean_object* v_inst_135_, lean_object* v_a_136_, lean_object* v_s_137_){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_138_ = lean_box(0);
lean_inc(v_k_134_);
v___x_139_ = lean_apply_1(v_inst_133_, v_k_134_);
v___x_140_ = 0ULL;
v___x_141_ = lean_unbox_uint64(v___x_139_);
lean_dec_ref(v___x_139_);
v___x_142_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_135_, v___x_141_, v_k_134_, v_a_136_, v___x_140_, v_s_137_);
v___x_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_138_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object* v_inst_144_, lean_object* v_inst_145_, lean_object* v_inst_146_, lean_object* v_k_147_, lean_object* v_a_148_, lean_object* v___y_149_){
_start:
{
lean_object* v___f_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___f_150_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__2), 5, 4);
lean_closure_set(v___f_150_, 0, v_inst_144_);
lean_closure_set(v___f_150_, 1, v_k_147_);
lean_closure_set(v___f_150_, 2, v_inst_145_);
lean_closure_set(v___f_150_, 3, v_a_148_);
lean_inc(v___y_149_);
v___x_151_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_151_, 0, lean_box(0));
lean_closure_set(v___x_151_, 1, lean_box(0));
lean_closure_set(v___x_151_, 2, lean_box(0));
lean_closure_set(v___x_151_, 3, v___y_149_);
lean_closure_set(v___x_151_, 4, v___f_150_);
v___x_152_ = lean_apply_2(v_inst_146_, lean_box(0), v___x_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object* v_inst_153_, lean_object* v_inst_154_, lean_object* v_inst_155_, lean_object* v_k_156_, lean_object* v_a_157_, lean_object* v___y_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3(v_inst_153_, v_inst_154_, v_inst_155_, v_k_156_, v_a_157_, v___y_158_);
lean_dec(v___y_158_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg(lean_object* v_inst_160_, lean_object* v_inst_161_, lean_object* v_inst_162_, lean_object* v_inst_163_){
_start:
{
lean_object* v___f_164_; lean_object* v___f_165_; lean_object* v___x_166_; 
lean_inc(v_inst_162_);
lean_inc_ref(v_inst_160_);
lean_inc_ref(v_inst_161_);
v___f_164_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__1___boxed), 6, 4);
lean_closure_set(v___f_164_, 0, v_inst_163_);
lean_closure_set(v___f_164_, 1, v_inst_161_);
lean_closure_set(v___f_164_, 2, v_inst_160_);
lean_closure_set(v___f_164_, 3, v_inst_162_);
v___f_165_ = lean_alloc_closure((void*)(l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg___lam__3___boxed), 6, 3);
lean_closure_set(v___f_165_, 0, v_inst_161_);
lean_closure_set(v___f_165_, 1, v_inst_160_);
lean_closure_set(v___f_165_, 2, v_inst_162_);
v___x_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_166_, 0, v___f_164_);
lean_ctor_set(v___x_166_, 1, v___f_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad(lean_object* v_00_u03ba_167_, lean_object* v_00_u03c9_168_, lean_object* v_m_169_, lean_object* v_00_u03b2_170_, lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_inst_174_, lean_object* v_inst_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lake_instMonadDStoreStateRefT_x27DPHashMapOfLawfulBEqOfMonadLiftTSTOfMonad___redArg(v_inst_171_, v_inst_172_, v_inst_174_, v_inst_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__0(lean_object* v_inst_177_, lean_object* v_cmp_178_, lean_object* v_k_179_, lean_object* v___y_180_){
_start:
{
lean_object* v_toApplicative_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_192_; 
v_toApplicative_181_ = lean_ctor_get(v_inst_177_, 0);
v_isSharedCheck_192_ = !lean_is_exclusive(v_inst_177_);
if (v_isSharedCheck_192_ == 0)
{
lean_object* v_unused_193_; 
v_unused_193_ = lean_ctor_get(v_inst_177_, 1);
lean_dec(v_unused_193_);
v___x_183_ = v_inst_177_;
v_isShared_184_ = v_isSharedCheck_192_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_toApplicative_181_);
lean_dec(v_inst_177_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_192_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v_toPure_185_; lean_object* v_toTreeMap_186_; lean_object* v___x_187_; lean_object* v___x_189_; 
v_toPure_185_ = lean_ctor_get(v_toApplicative_181_, 1);
lean_inc(v_toPure_185_);
lean_dec_ref(v_toApplicative_181_);
v_toTreeMap_186_ = lean_ctor_get(v___y_180_, 0);
lean_inc(v_toTreeMap_186_);
v___x_187_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_178_, v_toTreeMap_186_, v_k_179_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 1, v___y_180_);
lean_ctor_set(v___x_183_, 0, v___x_187_);
v___x_189_ = v___x_183_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_187_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v___y_180_);
v___x_189_ = v_reuseFailAlloc_191_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
lean_object* v___x_190_; 
v___x_190_ = lean_apply_2(v_toPure_185_, lean_box(0), v___x_189_);
return v___x_190_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__1(lean_object* v_inst_194_, lean_object* v_cmp_195_, lean_object* v_k_196_, lean_object* v_a_197_, lean_object* v___y_198_){
_start:
{
lean_object* v_toApplicative_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_210_; 
v_toApplicative_199_ = lean_ctor_get(v_inst_194_, 0);
v_isSharedCheck_210_ = !lean_is_exclusive(v_inst_194_);
if (v_isSharedCheck_210_ == 0)
{
lean_object* v_unused_211_; 
v_unused_211_ = lean_ctor_get(v_inst_194_, 1);
lean_dec(v_unused_211_);
v___x_201_ = v_inst_194_;
v_isShared_202_ = v_isSharedCheck_210_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_toApplicative_199_);
lean_dec(v_inst_194_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_210_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v_toPure_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_207_; 
v_toPure_203_ = lean_ctor_get(v_toApplicative_199_, 1);
lean_inc(v_toPure_203_);
lean_dec_ref(v_toApplicative_199_);
v___x_204_ = lean_box(0);
v___x_205_ = l_Lake_RBArray_insert___redArg(v_cmp_195_, v___y_198_, v_k_196_, v_a_197_);
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 1, v___x_205_);
lean_ctor_set(v___x_201_, 0, v___x_204_);
v___x_207_ = v___x_201_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v___x_204_);
lean_ctor_set(v_reuseFailAlloc_209_, 1, v___x_205_);
v___x_207_ = v_reuseFailAlloc_209_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
lean_object* v___x_208_; 
v___x_208_ = lean_apply_2(v_toPure_203_, lean_box(0), v___x_207_);
return v___x_208_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg(lean_object* v_cmp_212_, lean_object* v_inst_213_){
_start:
{
lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___x_216_; 
lean_inc_ref(v_cmp_212_);
lean_inc_ref(v_inst_213_);
v___f_214_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__0), 4, 2);
lean_closure_set(v___f_214_, 0, v_inst_213_);
lean_closure_set(v___f_214_, 1, v_cmp_212_);
v___f_215_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_215_, 0, v_inst_213_);
lean_closure_set(v___f_215_, 1, v_cmp_212_);
v___x_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_216_, 0, v___f_214_);
lean_ctor_set(v___x_216_, 1, v___f_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateTRBArrayOfMonad(lean_object* v_m_217_, lean_object* v_00_u03ba_218_, lean_object* v_00_u03b1_219_, lean_object* v_cmp_220_, lean_object* v_inst_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_Lake_instMonadStoreStateTRBArrayOfMonad___redArg(v_cmp_220_, v_inst_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object* v_cmp_223_, lean_object* v_k_224_, lean_object* v_x_225_){
_start:
{
lean_object* v_toTreeMap_226_; lean_object* v___x_227_; 
v_toTreeMap_226_ = lean_ctor_get(v_x_225_, 0);
lean_inc(v_toTreeMap_226_);
lean_dec_ref(v_x_225_);
v___x_227_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_223_, v_toTreeMap_226_, v_k_224_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object* v_inst_228_, lean_object* v_cmp_229_, lean_object* v_inst_230_, lean_object* v_k_231_, lean_object* v___y_232_){
_start:
{
lean_object* v_toApplicative_233_; lean_object* v_toFunctor_234_; lean_object* v_map_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v_toApplicative_233_ = lean_ctor_get(v_inst_228_, 0);
lean_inc_ref(v_toApplicative_233_);
lean_dec_ref(v_inst_228_);
v_toFunctor_234_ = lean_ctor_get(v_toApplicative_233_, 0);
lean_inc_ref(v_toFunctor_234_);
lean_dec_ref(v_toApplicative_233_);
v_map_235_ = lean_ctor_get(v_toFunctor_234_, 0);
lean_inc(v_map_235_);
lean_dec_ref(v_toFunctor_234_);
v___f_236_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__0), 3, 2);
lean_closure_set(v___f_236_, 0, v_cmp_229_);
lean_closure_set(v___f_236_, 1, v_k_231_);
lean_inc(v___y_232_);
v___x_237_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_237_, 0, lean_box(0));
lean_closure_set(v___x_237_, 1, lean_box(0));
lean_closure_set(v___x_237_, 2, v___y_232_);
v___x_238_ = lean_apply_2(v_inst_230_, lean_box(0), v___x_237_);
v___x_239_ = lean_apply_4(v_map_235_, lean_box(0), lean_box(0), v___f_236_, v___x_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object* v_inst_240_, lean_object* v_cmp_241_, lean_object* v_inst_242_, lean_object* v_k_243_, lean_object* v___y_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1(v_inst_240_, v_cmp_241_, v_inst_242_, v_k_243_, v___y_244_);
lean_dec(v___y_244_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object* v_cmp_246_, lean_object* v_k_247_, lean_object* v_a_248_, lean_object* v_s_249_){
_start:
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_250_ = lean_box(0);
v___x_251_ = l_Lake_RBArray_insert___redArg(v_cmp_246_, v_s_249_, v_k_247_, v_a_248_);
v___x_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_250_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object* v_cmp_253_, lean_object* v_inst_254_, lean_object* v_k_255_, lean_object* v_a_256_, lean_object* v___y_257_){
_start:
{
lean_object* v___f_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v___f_258_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__2), 4, 3);
lean_closure_set(v___f_258_, 0, v_cmp_253_);
lean_closure_set(v___f_258_, 1, v_k_255_);
lean_closure_set(v___f_258_, 2, v_a_256_);
lean_inc(v___y_257_);
v___x_259_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_259_, 0, lean_box(0));
lean_closure_set(v___x_259_, 1, lean_box(0));
lean_closure_set(v___x_259_, 2, lean_box(0));
lean_closure_set(v___x_259_, 3, v___y_257_);
lean_closure_set(v___x_259_, 4, v___f_258_);
v___x_260_ = lean_apply_2(v_inst_254_, lean_box(0), v___x_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object* v_cmp_261_, lean_object* v_inst_262_, lean_object* v_k_263_, lean_object* v_a_264_, lean_object* v___y_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3(v_cmp_261_, v_inst_262_, v_k_263_, v_a_264_, v___y_265_);
lean_dec(v___y_265_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg(lean_object* v_cmp_267_, lean_object* v_inst_268_, lean_object* v_inst_269_){
_start:
{
lean_object* v___f_270_; lean_object* v___f_271_; lean_object* v___x_272_; 
lean_inc(v_inst_268_);
lean_inc_ref(v_cmp_267_);
v___f_270_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_270_, 0, v_inst_269_);
lean_closure_set(v___f_270_, 1, v_cmp_267_);
lean_closure_set(v___f_270_, 2, v_inst_268_);
v___f_271_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_271_, 0, v_cmp_267_);
lean_closure_set(v___f_271_, 1, v_inst_268_);
v___x_272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_272_, 0, v___f_270_);
lean_ctor_set(v___x_272_, 1, v___f_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad(lean_object* v_00_u03c9_273_, lean_object* v_m_274_, lean_object* v_00_u03ba_275_, lean_object* v_00_u03b1_276_, lean_object* v_cmp_277_, lean_object* v_inst_278_, lean_object* v_inst_279_){
_start:
{
lean_object* v___x_280_; 
v___x_280_ = l_Lake_instMonadStoreStateRefT_x27RBArrayOfMonadLiftTSTOfMonad___redArg(v_cmp_277_, v_inst_278_, v_inst_279_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0(lean_object* v_inst_281_, lean_object* v_k_282_, lean_object* v___y_283_){
_start:
{
lean_object* v_toApplicative_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_294_; 
v_toApplicative_284_ = lean_ctor_get(v_inst_281_, 0);
v_isSharedCheck_294_ = !lean_is_exclusive(v_inst_281_);
if (v_isSharedCheck_294_ == 0)
{
lean_object* v_unused_295_; 
v_unused_295_ = lean_ctor_get(v_inst_281_, 1);
lean_dec(v_unused_295_);
v___x_286_ = v_inst_281_;
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_toApplicative_284_);
lean_dec(v_inst_281_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v_toPure_288_; lean_object* v___x_289_; lean_object* v___x_291_; 
v_toPure_288_ = lean_ctor_get(v_toApplicative_284_, 1);
lean_inc(v_toPure_288_);
lean_dec_ref(v_toApplicative_284_);
v___x_289_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___y_283_, v_k_282_);
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 1, v___y_283_);
lean_ctor_set(v___x_286_, 0, v___x_289_);
v___x_291_ = v___x_286_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_289_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v___y_283_);
v___x_291_ = v_reuseFailAlloc_293_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
lean_object* v___x_292_; 
v___x_292_ = lean_apply_2(v_toPure_288_, lean_box(0), v___x_291_);
return v___x_292_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0___boxed(lean_object* v_inst_296_, lean_object* v_k_297_, lean_object* v___y_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0(v_inst_296_, v_k_297_, v___y_298_);
lean_dec(v_k_297_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__1(lean_object* v_inst_300_, lean_object* v_k_301_, lean_object* v_a_302_, lean_object* v___y_303_){
_start:
{
lean_object* v_toApplicative_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_315_; 
v_toApplicative_304_ = lean_ctor_get(v_inst_300_, 0);
v_isSharedCheck_315_ = !lean_is_exclusive(v_inst_300_);
if (v_isSharedCheck_315_ == 0)
{
lean_object* v_unused_316_; 
v_unused_316_ = lean_ctor_get(v_inst_300_, 1);
lean_dec(v_unused_316_);
v___x_306_ = v_inst_300_;
v_isShared_307_ = v_isSharedCheck_315_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_toApplicative_304_);
lean_dec(v_inst_300_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_315_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v_toPure_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_312_; 
v_toPure_308_ = lean_ctor_get(v_toApplicative_304_, 1);
lean_inc(v_toPure_308_);
lean_dec_ref(v_toApplicative_304_);
v___x_309_ = lean_box(0);
v___x_310_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_301_, v_a_302_, v___y_303_);
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 1, v___x_310_);
lean_ctor_set(v___x_306_, 0, v___x_309_);
v___x_312_ = v___x_306_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v___x_309_);
lean_ctor_set(v_reuseFailAlloc_314_, 1, v___x_310_);
v___x_312_ = v_reuseFailAlloc_314_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
lean_object* v___x_313_; 
v___x_313_ = lean_apply_2(v_toPure_308_, lean_box(0), v___x_312_);
return v___x_313_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg(lean_object* v_inst_317_){
_start:
{
lean_object* v___f_318_; lean_object* v___f_319_; lean_object* v___x_320_; 
lean_inc_ref(v_inst_317_);
v___f_318_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_318_, 0, v_inst_317_);
v___f_319_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg___lam__1), 4, 1);
lean_closure_set(v___f_319_, 0, v_inst_317_);
v___x_320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_320_, 0, v___f_318_);
lean_ctor_set(v___x_320_, 1, v___f_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateTNameMapOfMonad(lean_object* v_m_321_, lean_object* v_00_u03b1_322_, lean_object* v_inst_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l_Lake_instMonadStoreNameStateTNameMapOfMonad___redArg(v_inst_323_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0(lean_object* v_k_325_, lean_object* v_x_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_x_326_, v_k_325_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0___boxed(lean_object* v_k_328_, lean_object* v_x_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0(v_k_328_, v_x_329_);
lean_dec(v_x_329_);
lean_dec(v_k_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1(lean_object* v_inst_331_, lean_object* v_inst_332_, lean_object* v_k_333_, lean_object* v___y_334_){
_start:
{
lean_object* v_toApplicative_335_; lean_object* v_toFunctor_336_; lean_object* v_map_337_; lean_object* v___f_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v_toApplicative_335_ = lean_ctor_get(v_inst_331_, 0);
lean_inc_ref(v_toApplicative_335_);
lean_dec_ref(v_inst_331_);
v_toFunctor_336_ = lean_ctor_get(v_toApplicative_335_, 0);
lean_inc_ref(v_toFunctor_336_);
lean_dec_ref(v_toApplicative_335_);
v_map_337_ = lean_ctor_get(v_toFunctor_336_, 0);
lean_inc(v_map_337_);
lean_dec_ref(v_toFunctor_336_);
v___f_338_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_338_, 0, v_k_333_);
lean_inc(v___y_334_);
v___x_339_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_339_, 0, lean_box(0));
lean_closure_set(v___x_339_, 1, lean_box(0));
lean_closure_set(v___x_339_, 2, v___y_334_);
v___x_340_ = lean_apply_2(v_inst_332_, lean_box(0), v___x_339_);
v___x_341_ = lean_apply_4(v_map_337_, lean_box(0), lean_box(0), v___f_338_, v___x_340_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1___boxed(lean_object* v_inst_342_, lean_object* v_inst_343_, lean_object* v_k_344_, lean_object* v___y_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1(v_inst_342_, v_inst_343_, v_k_344_, v___y_345_);
lean_dec(v___y_345_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__2(lean_object* v_k_347_, lean_object* v_a_348_, lean_object* v_s_349_){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_350_ = lean_box(0);
v___x_351_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_347_, v_a_348_, v_s_349_);
v___x_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_350_);
lean_ctor_set(v___x_352_, 1, v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3(lean_object* v_inst_353_, lean_object* v_k_354_, lean_object* v_a_355_, lean_object* v___y_356_){
_start:
{
lean_object* v___f_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
v___f_357_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__2), 3, 2);
lean_closure_set(v___f_357_, 0, v_k_354_);
lean_closure_set(v___f_357_, 1, v_a_355_);
lean_inc(v___y_356_);
v___x_358_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_358_, 0, lean_box(0));
lean_closure_set(v___x_358_, 1, lean_box(0));
lean_closure_set(v___x_358_, 2, lean_box(0));
lean_closure_set(v___x_358_, 3, v___y_356_);
lean_closure_set(v___x_358_, 4, v___f_357_);
v___x_359_ = lean_apply_2(v_inst_353_, lean_box(0), v___x_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3___boxed(lean_object* v_inst_360_, lean_object* v_k_361_, lean_object* v_a_362_, lean_object* v___y_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3(v_inst_360_, v_k_361_, v_a_362_, v___y_363_);
lean_dec(v___y_363_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg(lean_object* v_inst_365_, lean_object* v_inst_366_){
_start:
{
lean_object* v___f_367_; lean_object* v___f_368_; lean_object* v___x_369_; 
lean_inc(v_inst_365_);
v___f_367_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_367_, 0, v_inst_366_);
lean_closure_set(v___f_367_, 1, v_inst_365_);
v___f_368_ = lean_alloc_closure((void*)(l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg___lam__3___boxed), 4, 1);
lean_closure_set(v___f_368_, 0, v_inst_365_);
v___x_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_369_, 0, v___f_367_);
lean_ctor_set(v___x_369_, 1, v___f_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad(lean_object* v_00_u03c9_370_, lean_object* v_m_371_, lean_object* v_00_u03b1_372_, lean_object* v_inst_373_, lean_object* v_inst_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = l_Lake_instMonadStoreNameStateRefT_x27NameMapOfMonadLiftTSTOfMonad___redArg(v_inst_373_, v_inst_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg___lam__0(lean_object* v_store_376_, lean_object* v_k_377_, lean_object* v_a_378_){
_start:
{
lean_object* v___x_379_; 
v___x_379_ = lean_apply_2(v_store_376_, v_k_377_, v_a_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg(lean_object* v_k_380_, lean_object* v_inst_381_){
_start:
{
lean_object* v_fetch_x3f_382_; lean_object* v_store_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_392_; 
v_fetch_x3f_382_ = lean_ctor_get(v_inst_381_, 0);
v_store_383_ = lean_ctor_get(v_inst_381_, 1);
v_isSharedCheck_392_ = !lean_is_exclusive(v_inst_381_);
if (v_isSharedCheck_392_ == 0)
{
v___x_385_ = v_inst_381_;
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_store_383_);
lean_inc(v_fetch_x3f_382_);
lean_dec(v_inst_381_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___f_387_; lean_object* v___x_388_; lean_object* v___x_390_; 
lean_inc(v_k_380_);
v___f_387_ = lean_alloc_closure((void*)(l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg___lam__0), 3, 2);
lean_closure_set(v___f_387_, 0, v_store_383_);
lean_closure_set(v___f_387_, 1, v_k_380_);
v___x_388_ = lean_apply_1(v_fetch_x3f_382_, v_k_380_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 1, v___f_387_);
lean_ctor_set(v___x_385_, 0, v___x_388_);
v___x_390_ = v___x_385_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v___x_388_);
lean_ctor_set(v_reuseFailAlloc_391_, 1, v___f_387_);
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
LEAN_EXPORT lean_object* l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut(lean_object* v_00_u03ba_393_, lean_object* v_00_u03b2_394_, lean_object* v_m_395_, lean_object* v_k_396_, lean_object* v_00_u03b1_397_, lean_object* v_inst_398_, lean_object* v_t_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_Lake_instMonadStore1OfOfMonadDStoreOfFamilyOut___redArg(v_k_396_, v_inst_398_);
return v___x_400_;
}
}
lean_object* runtime_initialize_Init_Data_Order(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_RBArray(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_DPHashMap(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Family(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Store(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_StoreInsts(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_Data_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_RBArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Family(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_StoreInsts(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Order(uint8_t builtin);
lean_object* initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* initialize_Lake_Util_RBArray(uint8_t builtin);
lean_object* initialize_Lake_Util_DPHashMap(uint8_t builtin);
lean_object* initialize_Lake_Util_Family(uint8_t builtin);
lean_object* initialize_Lake_Util_Store(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_StoreInsts(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_RBArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Family(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_StoreInsts(builtin);
}
#ifdef __cplusplus
}
#endif
