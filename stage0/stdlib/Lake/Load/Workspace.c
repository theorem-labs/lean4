// Lean compiler output
// Module: Lake.Load.Workspace
// Imports: public import Lake.Load.Config public import Lake.Config.Workspace import Lake.Config.MountCache import Lake.Load.Resolve import Lake.Load.Package import Lake.Load.Lean.Eval import Lake.Load.Toml import Lake.Build.InitFacets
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
lean_object* l_Lake_Workspace_updateAndMaterialize(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_searchPathRef;
lean_object* l_Lake_Env_leanSearchPath(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lake_loadLakeConfig(lean_object*, lean_object*);
lean_object* l_Lake_resolveConfigFile(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_loadConfigFile___redArg(lean_object*, lean_object*);
lean_object* l_Lake_mkPackage(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lake_startCacheEviction(lean_object*, lean_object*);
lean_object* l_Lake_holdCacheLock(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lake_computeLakeCache(lean_object*, lean_object*);
lean_object* l_Lake_mountCache_x3f(lean_object*);
extern lean_object* l_Lake_initFacetConfigs;
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_FacetConfigMap_insert(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_Manifest_load_x3f(lean_object*);
lean_object* l_Lake_Workspace_materializeDeps(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_loadWorkspaceRoot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "[root]"};
static const lean_object* l_Lake_loadWorkspaceRoot___closed__0 = (const lean_object*)&l_Lake_loadWorkspaceRoot___closed__0_value;
static const lean_string_object l_Lake_loadWorkspaceRoot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "could not take the shared lock of the Lake cache '"};
static const lean_object* l_Lake_loadWorkspaceRoot___closed__1 = (const lean_object*)&l_Lake_loadWorkspaceRoot___closed__1_value;
static const lean_string_object l_Lake_loadWorkspaceRoot___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_loadWorkspaceRoot___closed__2 = (const lean_object*)&l_Lake_loadWorkspaceRoot___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_loadWorkspaceRoot(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_loadWorkspaceRoot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_loadWorkspace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_loadWorkspace___closed__0 = (const lean_object*)&l_Lake_loadWorkspace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_loadWorkspace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_loadWorkspace___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateManifest(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateManifest___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1(lean_object* v_as_1_, size_t v_i_2_, size_t v_stop_3_, lean_object* v_b_4_){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_usize_dec_eq(v_i_2_, v_stop_3_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; lean_object* v_name_7_; lean_object* v_config_8_; lean_object* v___x_9_; size_t v___x_10_; size_t v___x_11_; 
v___x_6_ = lean_array_uget_borrowed(v_as_1_, v_i_2_);
v_name_7_ = lean_ctor_get(v___x_6_, 0);
v_config_8_ = lean_ctor_get(v___x_6_, 1);
lean_inc(v_config_8_);
lean_inc(v_name_7_);
v___x_9_ = l_Lake_FacetConfigMap_insert(v_name_7_, v_config_8_, v_b_4_);
v___x_10_ = ((size_t)1ULL);
v___x_11_ = lean_usize_add(v_i_2_, v___x_10_);
v_i_2_ = v___x_11_;
v_b_4_ = v___x_9_;
goto _start;
}
else
{
return v_b_4_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1___boxed(lean_object* v_as_13_, lean_object* v_i_14_, lean_object* v_stop_15_, lean_object* v_b_16_){
_start:
{
size_t v_i_boxed_17_; size_t v_stop_boxed_18_; lean_object* v_res_19_; 
v_i_boxed_17_ = lean_unbox_usize(v_i_14_);
lean_dec(v_i_14_);
v_stop_boxed_18_ = lean_unbox_usize(v_stop_15_);
lean_dec(v_stop_15_);
v_res_19_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1(v_as_13_, v_i_boxed_17_, v_stop_boxed_18_, v_b_16_);
lean_dec_ref(v_as_13_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(lean_object* v_k_20_, lean_object* v_v_21_, lean_object* v_t_22_){
_start:
{
if (lean_obj_tag(v_t_22_) == 0)
{
lean_object* v_size_23_; lean_object* v_k_24_; lean_object* v_v_25_; lean_object* v_l_26_; lean_object* v_r_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_307_; 
v_size_23_ = lean_ctor_get(v_t_22_, 0);
v_k_24_ = lean_ctor_get(v_t_22_, 1);
v_v_25_ = lean_ctor_get(v_t_22_, 2);
v_l_26_ = lean_ctor_get(v_t_22_, 3);
v_r_27_ = lean_ctor_get(v_t_22_, 4);
v_isSharedCheck_307_ = !lean_is_exclusive(v_t_22_);
if (v_isSharedCheck_307_ == 0)
{
v___x_29_ = v_t_22_;
v_isShared_30_ = v_isSharedCheck_307_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_r_27_);
lean_inc(v_l_26_);
lean_inc(v_v_25_);
lean_inc(v_k_24_);
lean_inc(v_size_23_);
lean_dec(v_t_22_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_307_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
uint8_t v___x_31_; 
v___x_31_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_20_, v_k_24_);
switch(v___x_31_)
{
case 0:
{
lean_object* v_impl_32_; lean_object* v___x_33_; 
lean_dec(v_size_23_);
v_impl_32_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(v_k_20_, v_v_21_, v_l_26_);
v___x_33_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_27_) == 0)
{
lean_object* v_size_34_; lean_object* v_size_35_; lean_object* v_k_36_; lean_object* v_v_37_; lean_object* v_l_38_; lean_object* v_r_39_; lean_object* v___x_40_; lean_object* v___x_41_; uint8_t v___x_42_; 
v_size_34_ = lean_ctor_get(v_r_27_, 0);
v_size_35_ = lean_ctor_get(v_impl_32_, 0);
v_k_36_ = lean_ctor_get(v_impl_32_, 1);
v_v_37_ = lean_ctor_get(v_impl_32_, 2);
v_l_38_ = lean_ctor_get(v_impl_32_, 3);
v_r_39_ = lean_ctor_get(v_impl_32_, 4);
lean_inc(v_r_39_);
v___x_40_ = lean_unsigned_to_nat(3u);
v___x_41_ = lean_nat_mul(v___x_40_, v_size_34_);
v___x_42_ = lean_nat_dec_lt(v___x_41_, v_size_35_);
lean_dec(v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_46_; 
lean_dec(v_r_39_);
v___x_43_ = lean_nat_add(v___x_33_, v_size_35_);
v___x_44_ = lean_nat_add(v___x_43_, v_size_34_);
lean_dec(v___x_43_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 3, v_impl_32_);
lean_ctor_set(v___x_29_, 0, v___x_44_);
v___x_46_ = v___x_29_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v___x_44_);
lean_ctor_set(v_reuseFailAlloc_47_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_47_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_47_, 3, v_impl_32_);
lean_ctor_set(v_reuseFailAlloc_47_, 4, v_r_27_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
else
{
lean_object* v___x_49_; uint8_t v_isShared_50_; uint8_t v_isSharedCheck_113_; 
lean_inc(v_l_38_);
lean_inc(v_v_37_);
lean_inc(v_k_36_);
lean_inc(v_size_35_);
v_isSharedCheck_113_ = !lean_is_exclusive(v_impl_32_);
if (v_isSharedCheck_113_ == 0)
{
lean_object* v_unused_114_; lean_object* v_unused_115_; lean_object* v_unused_116_; lean_object* v_unused_117_; lean_object* v_unused_118_; 
v_unused_114_ = lean_ctor_get(v_impl_32_, 4);
lean_dec(v_unused_114_);
v_unused_115_ = lean_ctor_get(v_impl_32_, 3);
lean_dec(v_unused_115_);
v_unused_116_ = lean_ctor_get(v_impl_32_, 2);
lean_dec(v_unused_116_);
v_unused_117_ = lean_ctor_get(v_impl_32_, 1);
lean_dec(v_unused_117_);
v_unused_118_ = lean_ctor_get(v_impl_32_, 0);
lean_dec(v_unused_118_);
v___x_49_ = v_impl_32_;
v_isShared_50_ = v_isSharedCheck_113_;
goto v_resetjp_48_;
}
else
{
lean_dec(v_impl_32_);
v___x_49_ = lean_box(0);
v_isShared_50_ = v_isSharedCheck_113_;
goto v_resetjp_48_;
}
v_resetjp_48_:
{
lean_object* v_size_51_; lean_object* v_size_52_; lean_object* v_k_53_; lean_object* v_v_54_; lean_object* v_l_55_; lean_object* v_r_56_; lean_object* v___x_57_; lean_object* v___x_58_; uint8_t v___x_59_; 
v_size_51_ = lean_ctor_get(v_l_38_, 0);
v_size_52_ = lean_ctor_get(v_r_39_, 0);
v_k_53_ = lean_ctor_get(v_r_39_, 1);
v_v_54_ = lean_ctor_get(v_r_39_, 2);
v_l_55_ = lean_ctor_get(v_r_39_, 3);
v_r_56_ = lean_ctor_get(v_r_39_, 4);
v___x_57_ = lean_unsigned_to_nat(2u);
v___x_58_ = lean_nat_mul(v___x_57_, v_size_51_);
v___x_59_ = lean_nat_dec_lt(v_size_52_, v___x_58_);
lean_dec(v___x_58_);
if (v___x_59_ == 0)
{
lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_88_; 
lean_inc(v_r_56_);
lean_inc(v_l_55_);
lean_inc(v_v_54_);
lean_inc(v_k_53_);
v_isSharedCheck_88_ = !lean_is_exclusive(v_r_39_);
if (v_isSharedCheck_88_ == 0)
{
lean_object* v_unused_89_; lean_object* v_unused_90_; lean_object* v_unused_91_; lean_object* v_unused_92_; lean_object* v_unused_93_; 
v_unused_89_ = lean_ctor_get(v_r_39_, 4);
lean_dec(v_unused_89_);
v_unused_90_ = lean_ctor_get(v_r_39_, 3);
lean_dec(v_unused_90_);
v_unused_91_ = lean_ctor_get(v_r_39_, 2);
lean_dec(v_unused_91_);
v_unused_92_ = lean_ctor_get(v_r_39_, 1);
lean_dec(v_unused_92_);
v_unused_93_ = lean_ctor_get(v_r_39_, 0);
lean_dec(v_unused_93_);
v___x_61_ = v_r_39_;
v_isShared_62_ = v_isSharedCheck_88_;
goto v_resetjp_60_;
}
else
{
lean_dec(v_r_39_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_88_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___y_66_; lean_object* v___y_67_; lean_object* v___y_68_; lean_object* v___x_76_; lean_object* v___y_78_; 
v___x_63_ = lean_nat_add(v___x_33_, v_size_35_);
lean_dec(v_size_35_);
v___x_64_ = lean_nat_add(v___x_63_, v_size_34_);
lean_dec(v___x_63_);
v___x_76_ = lean_nat_add(v___x_33_, v_size_51_);
if (lean_obj_tag(v_l_55_) == 0)
{
lean_object* v_size_86_; 
v_size_86_ = lean_ctor_get(v_l_55_, 0);
lean_inc(v_size_86_);
v___y_78_ = v_size_86_;
goto v___jp_77_;
}
else
{
lean_object* v___x_87_; 
v___x_87_ = lean_unsigned_to_nat(0u);
v___y_78_ = v___x_87_;
goto v___jp_77_;
}
v___jp_65_:
{
lean_object* v___x_69_; lean_object* v___x_71_; 
v___x_69_ = lean_nat_add(v___y_66_, v___y_68_);
lean_dec(v___y_68_);
lean_dec(v___y_66_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 4, v_r_27_);
lean_ctor_set(v___x_61_, 3, v_r_56_);
lean_ctor_set(v___x_61_, 2, v_v_25_);
lean_ctor_set(v___x_61_, 1, v_k_24_);
lean_ctor_set(v___x_61_, 0, v___x_69_);
v___x_71_ = v___x_61_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_69_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_75_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_75_, 3, v_r_56_);
lean_ctor_set(v_reuseFailAlloc_75_, 4, v_r_27_);
v___x_71_ = v_reuseFailAlloc_75_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
lean_object* v___x_73_; 
if (v_isShared_50_ == 0)
{
lean_ctor_set(v___x_49_, 4, v___x_71_);
lean_ctor_set(v___x_49_, 3, v___y_67_);
lean_ctor_set(v___x_49_, 2, v_v_54_);
lean_ctor_set(v___x_49_, 1, v_k_53_);
lean_ctor_set(v___x_49_, 0, v___x_64_);
v___x_73_ = v___x_49_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_64_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_k_53_);
lean_ctor_set(v_reuseFailAlloc_74_, 2, v_v_54_);
lean_ctor_set(v_reuseFailAlloc_74_, 3, v___y_67_);
lean_ctor_set(v_reuseFailAlloc_74_, 4, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
v___jp_77_:
{
lean_object* v___x_79_; lean_object* v___x_81_; 
v___x_79_ = lean_nat_add(v___x_76_, v___y_78_);
lean_dec(v___y_78_);
lean_dec(v___x_76_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_l_55_);
lean_ctor_set(v___x_29_, 3, v_l_38_);
lean_ctor_set(v___x_29_, 2, v_v_37_);
lean_ctor_set(v___x_29_, 1, v_k_36_);
lean_ctor_set(v___x_29_, 0, v___x_79_);
v___x_81_ = v___x_29_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v___x_79_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v_k_36_);
lean_ctor_set(v_reuseFailAlloc_85_, 2, v_v_37_);
lean_ctor_set(v_reuseFailAlloc_85_, 3, v_l_38_);
lean_ctor_set(v_reuseFailAlloc_85_, 4, v_l_55_);
v___x_81_ = v_reuseFailAlloc_85_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
lean_object* v___x_82_; 
v___x_82_ = lean_nat_add(v___x_33_, v_size_34_);
if (lean_obj_tag(v_r_56_) == 0)
{
lean_object* v_size_83_; 
v_size_83_ = lean_ctor_get(v_r_56_, 0);
lean_inc(v_size_83_);
v___y_66_ = v___x_82_;
v___y_67_ = v___x_81_;
v___y_68_ = v_size_83_;
goto v___jp_65_;
}
else
{
lean_object* v___x_84_; 
v___x_84_ = lean_unsigned_to_nat(0u);
v___y_66_ = v___x_82_;
v___y_67_ = v___x_81_;
v___y_68_ = v___x_84_;
goto v___jp_65_;
}
}
}
}
}
else
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
lean_del_object(v___x_29_);
v___x_94_ = lean_nat_add(v___x_33_, v_size_35_);
lean_dec(v_size_35_);
v___x_95_ = lean_nat_add(v___x_94_, v_size_34_);
lean_dec(v___x_94_);
v___x_96_ = lean_nat_add(v___x_33_, v_size_34_);
v___x_97_ = lean_nat_add(v___x_96_, v_size_52_);
lean_dec(v___x_96_);
lean_inc_ref(v_r_27_);
if (v_isShared_50_ == 0)
{
lean_ctor_set(v___x_49_, 4, v_r_27_);
lean_ctor_set(v___x_49_, 3, v_r_39_);
lean_ctor_set(v___x_49_, 2, v_v_25_);
lean_ctor_set(v___x_49_, 1, v_k_24_);
lean_ctor_set(v___x_49_, 0, v___x_97_);
v___x_99_ = v___x_49_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v___x_97_);
lean_ctor_set(v_reuseFailAlloc_112_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_112_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_112_, 3, v_r_39_);
lean_ctor_set(v_reuseFailAlloc_112_, 4, v_r_27_);
v___x_99_ = v_reuseFailAlloc_112_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_106_; 
v_isSharedCheck_106_ = !lean_is_exclusive(v_r_27_);
if (v_isSharedCheck_106_ == 0)
{
lean_object* v_unused_107_; lean_object* v_unused_108_; lean_object* v_unused_109_; lean_object* v_unused_110_; lean_object* v_unused_111_; 
v_unused_107_ = lean_ctor_get(v_r_27_, 4);
lean_dec(v_unused_107_);
v_unused_108_ = lean_ctor_get(v_r_27_, 3);
lean_dec(v_unused_108_);
v_unused_109_ = lean_ctor_get(v_r_27_, 2);
lean_dec(v_unused_109_);
v_unused_110_ = lean_ctor_get(v_r_27_, 1);
lean_dec(v_unused_110_);
v_unused_111_ = lean_ctor_get(v_r_27_, 0);
lean_dec(v_unused_111_);
v___x_101_ = v_r_27_;
v_isShared_102_ = v_isSharedCheck_106_;
goto v_resetjp_100_;
}
else
{
lean_dec(v_r_27_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_106_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v___x_104_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 4, v___x_99_);
lean_ctor_set(v___x_101_, 3, v_l_38_);
lean_ctor_set(v___x_101_, 2, v_v_37_);
lean_ctor_set(v___x_101_, 1, v_k_36_);
lean_ctor_set(v___x_101_, 0, v___x_95_);
v___x_104_ = v___x_101_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v___x_95_);
lean_ctor_set(v_reuseFailAlloc_105_, 1, v_k_36_);
lean_ctor_set(v_reuseFailAlloc_105_, 2, v_v_37_);
lean_ctor_set(v_reuseFailAlloc_105_, 3, v_l_38_);
lean_ctor_set(v_reuseFailAlloc_105_, 4, v___x_99_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
return v___x_104_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_119_; 
v_l_119_ = lean_ctor_get(v_impl_32_, 3);
if (lean_obj_tag(v_l_119_) == 0)
{
lean_object* v_r_120_; lean_object* v_k_121_; lean_object* v_v_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_133_; 
lean_inc_ref(v_l_119_);
v_r_120_ = lean_ctor_get(v_impl_32_, 4);
v_k_121_ = lean_ctor_get(v_impl_32_, 1);
v_v_122_ = lean_ctor_get(v_impl_32_, 2);
v_isSharedCheck_133_ = !lean_is_exclusive(v_impl_32_);
if (v_isSharedCheck_133_ == 0)
{
lean_object* v_unused_134_; lean_object* v_unused_135_; 
v_unused_134_ = lean_ctor_get(v_impl_32_, 3);
lean_dec(v_unused_134_);
v_unused_135_ = lean_ctor_get(v_impl_32_, 0);
lean_dec(v_unused_135_);
v___x_124_ = v_impl_32_;
v_isShared_125_ = v_isSharedCheck_133_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_r_120_);
lean_inc(v_v_122_);
lean_inc(v_k_121_);
lean_dec(v_impl_32_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_133_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_126_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_120_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 3, v_r_120_);
lean_ctor_set(v___x_124_, 2, v_v_25_);
lean_ctor_set(v___x_124_, 1, v_k_24_);
lean_ctor_set(v___x_124_, 0, v___x_33_);
v___x_128_ = v___x_124_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_132_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_132_, 3, v_r_120_);
lean_ctor_set(v_reuseFailAlloc_132_, 4, v_r_120_);
v___x_128_ = v_reuseFailAlloc_132_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
lean_object* v___x_130_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v___x_128_);
lean_ctor_set(v___x_29_, 3, v_l_119_);
lean_ctor_set(v___x_29_, 2, v_v_122_);
lean_ctor_set(v___x_29_, 1, v_k_121_);
lean_ctor_set(v___x_29_, 0, v___x_126_);
v___x_130_ = v___x_29_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v___x_126_);
lean_ctor_set(v_reuseFailAlloc_131_, 1, v_k_121_);
lean_ctor_set(v_reuseFailAlloc_131_, 2, v_v_122_);
lean_ctor_set(v_reuseFailAlloc_131_, 3, v_l_119_);
lean_ctor_set(v_reuseFailAlloc_131_, 4, v___x_128_);
v___x_130_ = v_reuseFailAlloc_131_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
return v___x_130_;
}
}
}
}
else
{
lean_object* v_r_136_; 
v_r_136_ = lean_ctor_get(v_impl_32_, 4);
lean_inc(v_r_136_);
if (lean_obj_tag(v_r_136_) == 0)
{
lean_object* v_k_137_; lean_object* v_v_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_161_; 
lean_inc(v_l_119_);
v_k_137_ = lean_ctor_get(v_impl_32_, 1);
v_v_138_ = lean_ctor_get(v_impl_32_, 2);
v_isSharedCheck_161_ = !lean_is_exclusive(v_impl_32_);
if (v_isSharedCheck_161_ == 0)
{
lean_object* v_unused_162_; lean_object* v_unused_163_; lean_object* v_unused_164_; 
v_unused_162_ = lean_ctor_get(v_impl_32_, 4);
lean_dec(v_unused_162_);
v_unused_163_ = lean_ctor_get(v_impl_32_, 3);
lean_dec(v_unused_163_);
v_unused_164_ = lean_ctor_get(v_impl_32_, 0);
lean_dec(v_unused_164_);
v___x_140_ = v_impl_32_;
v_isShared_141_ = v_isSharedCheck_161_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_v_138_);
lean_inc(v_k_137_);
lean_dec(v_impl_32_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_161_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v_k_142_; lean_object* v_v_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_157_; 
v_k_142_ = lean_ctor_get(v_r_136_, 1);
v_v_143_ = lean_ctor_get(v_r_136_, 2);
v_isSharedCheck_157_ = !lean_is_exclusive(v_r_136_);
if (v_isSharedCheck_157_ == 0)
{
lean_object* v_unused_158_; lean_object* v_unused_159_; lean_object* v_unused_160_; 
v_unused_158_ = lean_ctor_get(v_r_136_, 4);
lean_dec(v_unused_158_);
v_unused_159_ = lean_ctor_get(v_r_136_, 3);
lean_dec(v_unused_159_);
v_unused_160_ = lean_ctor_get(v_r_136_, 0);
lean_dec(v_unused_160_);
v___x_145_ = v_r_136_;
v_isShared_146_ = v_isSharedCheck_157_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_v_143_);
lean_inc(v_k_142_);
lean_dec(v_r_136_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_157_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = lean_unsigned_to_nat(3u);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_l_119_);
lean_ctor_set(v___x_145_, 3, v_l_119_);
lean_ctor_set(v___x_145_, 2, v_v_138_);
lean_ctor_set(v___x_145_, 1, v_k_137_);
lean_ctor_set(v___x_145_, 0, v___x_33_);
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v_k_137_);
lean_ctor_set(v_reuseFailAlloc_156_, 2, v_v_138_);
lean_ctor_set(v_reuseFailAlloc_156_, 3, v_l_119_);
lean_ctor_set(v_reuseFailAlloc_156_, 4, v_l_119_);
v___x_149_ = v_reuseFailAlloc_156_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_151_; 
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 4, v_l_119_);
lean_ctor_set(v___x_140_, 2, v_v_25_);
lean_ctor_set(v___x_140_, 1, v_k_24_);
lean_ctor_set(v___x_140_, 0, v___x_33_);
v___x_151_ = v___x_140_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_155_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_155_, 3, v_l_119_);
lean_ctor_set(v_reuseFailAlloc_155_, 4, v_l_119_);
v___x_151_ = v_reuseFailAlloc_155_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
lean_object* v___x_153_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v___x_151_);
lean_ctor_set(v___x_29_, 3, v___x_149_);
lean_ctor_set(v___x_29_, 2, v_v_143_);
lean_ctor_set(v___x_29_, 1, v_k_142_);
lean_ctor_set(v___x_29_, 0, v___x_147_);
v___x_153_ = v___x_29_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_147_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_k_142_);
lean_ctor_set(v_reuseFailAlloc_154_, 2, v_v_143_);
lean_ctor_set(v_reuseFailAlloc_154_, 3, v___x_149_);
lean_ctor_set(v_reuseFailAlloc_154_, 4, v___x_151_);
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
}
}
else
{
lean_object* v___x_165_; lean_object* v___x_167_; 
v___x_165_ = lean_unsigned_to_nat(2u);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_r_136_);
lean_ctor_set(v___x_29_, 3, v_impl_32_);
lean_ctor_set(v___x_29_, 0, v___x_165_);
v___x_167_ = v___x_29_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_165_);
lean_ctor_set(v_reuseFailAlloc_168_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_168_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_168_, 3, v_impl_32_);
lean_ctor_set(v_reuseFailAlloc_168_, 4, v_r_136_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
return v___x_167_;
}
}
}
}
}
case 1:
{
lean_object* v___x_170_; 
lean_dec(v_v_25_);
lean_dec(v_k_24_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 2, v_v_21_);
lean_ctor_set(v___x_29_, 1, v_k_20_);
v___x_170_ = v___x_29_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v_size_23_);
lean_ctor_set(v_reuseFailAlloc_171_, 1, v_k_20_);
lean_ctor_set(v_reuseFailAlloc_171_, 2, v_v_21_);
lean_ctor_set(v_reuseFailAlloc_171_, 3, v_l_26_);
lean_ctor_set(v_reuseFailAlloc_171_, 4, v_r_27_);
v___x_170_ = v_reuseFailAlloc_171_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
return v___x_170_;
}
}
default: 
{
lean_object* v_impl_172_; lean_object* v___x_173_; 
lean_dec(v_size_23_);
v_impl_172_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(v_k_20_, v_v_21_, v_r_27_);
v___x_173_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_26_) == 0)
{
lean_object* v_size_174_; lean_object* v_size_175_; lean_object* v_k_176_; lean_object* v_v_177_; lean_object* v_l_178_; lean_object* v_r_179_; lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; 
v_size_174_ = lean_ctor_get(v_l_26_, 0);
v_size_175_ = lean_ctor_get(v_impl_172_, 0);
v_k_176_ = lean_ctor_get(v_impl_172_, 1);
v_v_177_ = lean_ctor_get(v_impl_172_, 2);
v_l_178_ = lean_ctor_get(v_impl_172_, 3);
lean_inc(v_l_178_);
v_r_179_ = lean_ctor_get(v_impl_172_, 4);
v___x_180_ = lean_unsigned_to_nat(3u);
v___x_181_ = lean_nat_mul(v___x_180_, v_size_174_);
v___x_182_ = lean_nat_dec_lt(v___x_181_, v_size_175_);
lean_dec(v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_186_; 
lean_dec(v_l_178_);
v___x_183_ = lean_nat_add(v___x_173_, v_size_174_);
v___x_184_ = lean_nat_add(v___x_183_, v_size_175_);
lean_dec(v___x_183_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_impl_172_);
lean_ctor_set(v___x_29_, 0, v___x_184_);
v___x_186_ = v___x_29_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_184_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_187_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_187_, 3, v_l_26_);
lean_ctor_set(v_reuseFailAlloc_187_, 4, v_impl_172_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
else
{
lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_251_; 
lean_inc(v_r_179_);
lean_inc(v_v_177_);
lean_inc(v_k_176_);
lean_inc(v_size_175_);
v_isSharedCheck_251_ = !lean_is_exclusive(v_impl_172_);
if (v_isSharedCheck_251_ == 0)
{
lean_object* v_unused_252_; lean_object* v_unused_253_; lean_object* v_unused_254_; lean_object* v_unused_255_; lean_object* v_unused_256_; 
v_unused_252_ = lean_ctor_get(v_impl_172_, 4);
lean_dec(v_unused_252_);
v_unused_253_ = lean_ctor_get(v_impl_172_, 3);
lean_dec(v_unused_253_);
v_unused_254_ = lean_ctor_get(v_impl_172_, 2);
lean_dec(v_unused_254_);
v_unused_255_ = lean_ctor_get(v_impl_172_, 1);
lean_dec(v_unused_255_);
v_unused_256_ = lean_ctor_get(v_impl_172_, 0);
lean_dec(v_unused_256_);
v___x_189_ = v_impl_172_;
v_isShared_190_ = v_isSharedCheck_251_;
goto v_resetjp_188_;
}
else
{
lean_dec(v_impl_172_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_251_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v_size_191_; lean_object* v_k_192_; lean_object* v_v_193_; lean_object* v_l_194_; lean_object* v_r_195_; lean_object* v_size_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v_size_191_ = lean_ctor_get(v_l_178_, 0);
v_k_192_ = lean_ctor_get(v_l_178_, 1);
v_v_193_ = lean_ctor_get(v_l_178_, 2);
v_l_194_ = lean_ctor_get(v_l_178_, 3);
v_r_195_ = lean_ctor_get(v_l_178_, 4);
v_size_196_ = lean_ctor_get(v_r_179_, 0);
v___x_197_ = lean_unsigned_to_nat(2u);
v___x_198_ = lean_nat_mul(v___x_197_, v_size_196_);
v___x_199_ = lean_nat_dec_lt(v_size_191_, v___x_198_);
lean_dec(v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_227_; 
lean_inc(v_r_195_);
lean_inc(v_l_194_);
lean_inc(v_v_193_);
lean_inc(v_k_192_);
v_isSharedCheck_227_ = !lean_is_exclusive(v_l_178_);
if (v_isSharedCheck_227_ == 0)
{
lean_object* v_unused_228_; lean_object* v_unused_229_; lean_object* v_unused_230_; lean_object* v_unused_231_; lean_object* v_unused_232_; 
v_unused_228_ = lean_ctor_get(v_l_178_, 4);
lean_dec(v_unused_228_);
v_unused_229_ = lean_ctor_get(v_l_178_, 3);
lean_dec(v_unused_229_);
v_unused_230_ = lean_ctor_get(v_l_178_, 2);
lean_dec(v_unused_230_);
v_unused_231_ = lean_ctor_get(v_l_178_, 1);
lean_dec(v_unused_231_);
v_unused_232_ = lean_ctor_get(v_l_178_, 0);
lean_dec(v_unused_232_);
v___x_201_ = v_l_178_;
v_isShared_202_ = v_isSharedCheck_227_;
goto v_resetjp_200_;
}
else
{
lean_dec(v_l_178_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_227_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___y_206_; lean_object* v___y_207_; lean_object* v___y_208_; lean_object* v___y_217_; 
v___x_203_ = lean_nat_add(v___x_173_, v_size_174_);
v___x_204_ = lean_nat_add(v___x_203_, v_size_175_);
lean_dec(v_size_175_);
if (lean_obj_tag(v_l_194_) == 0)
{
lean_object* v_size_225_; 
v_size_225_ = lean_ctor_get(v_l_194_, 0);
lean_inc(v_size_225_);
v___y_217_ = v_size_225_;
goto v___jp_216_;
}
else
{
lean_object* v___x_226_; 
v___x_226_ = lean_unsigned_to_nat(0u);
v___y_217_ = v___x_226_;
goto v___jp_216_;
}
v___jp_205_:
{
lean_object* v___x_209_; lean_object* v___x_211_; 
v___x_209_ = lean_nat_add(v___y_207_, v___y_208_);
lean_dec(v___y_208_);
lean_dec(v___y_207_);
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 4, v_r_179_);
lean_ctor_set(v___x_201_, 3, v_r_195_);
lean_ctor_set(v___x_201_, 2, v_v_177_);
lean_ctor_set(v___x_201_, 1, v_k_176_);
lean_ctor_set(v___x_201_, 0, v___x_209_);
v___x_211_ = v___x_201_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v___x_209_);
lean_ctor_set(v_reuseFailAlloc_215_, 1, v_k_176_);
lean_ctor_set(v_reuseFailAlloc_215_, 2, v_v_177_);
lean_ctor_set(v_reuseFailAlloc_215_, 3, v_r_195_);
lean_ctor_set(v_reuseFailAlloc_215_, 4, v_r_179_);
v___x_211_ = v_reuseFailAlloc_215_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
lean_object* v___x_213_; 
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 4, v___x_211_);
lean_ctor_set(v___x_189_, 3, v___y_206_);
lean_ctor_set(v___x_189_, 2, v_v_193_);
lean_ctor_set(v___x_189_, 1, v_k_192_);
lean_ctor_set(v___x_189_, 0, v___x_204_);
v___x_213_ = v___x_189_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_204_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v_k_192_);
lean_ctor_set(v_reuseFailAlloc_214_, 2, v_v_193_);
lean_ctor_set(v_reuseFailAlloc_214_, 3, v___y_206_);
lean_ctor_set(v_reuseFailAlloc_214_, 4, v___x_211_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
}
v___jp_216_:
{
lean_object* v___x_218_; lean_object* v___x_220_; 
v___x_218_ = lean_nat_add(v___x_203_, v___y_217_);
lean_dec(v___y_217_);
lean_dec(v___x_203_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_l_194_);
lean_ctor_set(v___x_29_, 0, v___x_218_);
v___x_220_ = v___x_29_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_224_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_224_, 3, v_l_26_);
lean_ctor_set(v_reuseFailAlloc_224_, 4, v_l_194_);
v___x_220_ = v_reuseFailAlloc_224_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
lean_object* v___x_221_; 
v___x_221_ = lean_nat_add(v___x_173_, v_size_196_);
if (lean_obj_tag(v_r_195_) == 0)
{
lean_object* v_size_222_; 
v_size_222_ = lean_ctor_get(v_r_195_, 0);
lean_inc(v_size_222_);
v___y_206_ = v___x_220_;
v___y_207_ = v___x_221_;
v___y_208_ = v_size_222_;
goto v___jp_205_;
}
else
{
lean_object* v___x_223_; 
v___x_223_ = lean_unsigned_to_nat(0u);
v___y_206_ = v___x_220_;
v___y_207_ = v___x_221_;
v___y_208_ = v___x_223_;
goto v___jp_205_;
}
}
}
}
}
else
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_237_; 
lean_del_object(v___x_29_);
v___x_233_ = lean_nat_add(v___x_173_, v_size_174_);
v___x_234_ = lean_nat_add(v___x_233_, v_size_175_);
lean_dec(v_size_175_);
v___x_235_ = lean_nat_add(v___x_233_, v_size_191_);
lean_dec(v___x_233_);
lean_inc_ref(v_l_26_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 4, v_l_178_);
lean_ctor_set(v___x_189_, 3, v_l_26_);
lean_ctor_set(v___x_189_, 2, v_v_25_);
lean_ctor_set(v___x_189_, 1, v_k_24_);
lean_ctor_set(v___x_189_, 0, v___x_235_);
v___x_237_ = v___x_189_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v___x_235_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_250_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_250_, 3, v_l_26_);
lean_ctor_set(v_reuseFailAlloc_250_, 4, v_l_178_);
v___x_237_ = v_reuseFailAlloc_250_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_244_; 
v_isSharedCheck_244_ = !lean_is_exclusive(v_l_26_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; lean_object* v_unused_246_; lean_object* v_unused_247_; lean_object* v_unused_248_; lean_object* v_unused_249_; 
v_unused_245_ = lean_ctor_get(v_l_26_, 4);
lean_dec(v_unused_245_);
v_unused_246_ = lean_ctor_get(v_l_26_, 3);
lean_dec(v_unused_246_);
v_unused_247_ = lean_ctor_get(v_l_26_, 2);
lean_dec(v_unused_247_);
v_unused_248_ = lean_ctor_get(v_l_26_, 1);
lean_dec(v_unused_248_);
v_unused_249_ = lean_ctor_get(v_l_26_, 0);
lean_dec(v_unused_249_);
v___x_239_ = v_l_26_;
v_isShared_240_ = v_isSharedCheck_244_;
goto v_resetjp_238_;
}
else
{
lean_dec(v_l_26_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_244_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v___x_242_; 
if (v_isShared_240_ == 0)
{
lean_ctor_set(v___x_239_, 4, v_r_179_);
lean_ctor_set(v___x_239_, 3, v___x_237_);
lean_ctor_set(v___x_239_, 2, v_v_177_);
lean_ctor_set(v___x_239_, 1, v_k_176_);
lean_ctor_set(v___x_239_, 0, v___x_234_);
v___x_242_ = v___x_239_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v___x_234_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_k_176_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_v_177_);
lean_ctor_set(v_reuseFailAlloc_243_, 3, v___x_237_);
lean_ctor_set(v_reuseFailAlloc_243_, 4, v_r_179_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_257_; 
v_l_257_ = lean_ctor_get(v_impl_172_, 3);
lean_inc(v_l_257_);
if (lean_obj_tag(v_l_257_) == 0)
{
lean_object* v_r_258_; lean_object* v_k_259_; lean_object* v_v_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_283_; 
v_r_258_ = lean_ctor_get(v_impl_172_, 4);
v_k_259_ = lean_ctor_get(v_impl_172_, 1);
v_v_260_ = lean_ctor_get(v_impl_172_, 2);
v_isSharedCheck_283_ = !lean_is_exclusive(v_impl_172_);
if (v_isSharedCheck_283_ == 0)
{
lean_object* v_unused_284_; lean_object* v_unused_285_; 
v_unused_284_ = lean_ctor_get(v_impl_172_, 3);
lean_dec(v_unused_284_);
v_unused_285_ = lean_ctor_get(v_impl_172_, 0);
lean_dec(v_unused_285_);
v___x_262_ = v_impl_172_;
v_isShared_263_ = v_isSharedCheck_283_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_r_258_);
lean_inc(v_v_260_);
lean_inc(v_k_259_);
lean_dec(v_impl_172_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_283_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v_k_264_; lean_object* v_v_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_279_; 
v_k_264_ = lean_ctor_get(v_l_257_, 1);
v_v_265_ = lean_ctor_get(v_l_257_, 2);
v_isSharedCheck_279_ = !lean_is_exclusive(v_l_257_);
if (v_isSharedCheck_279_ == 0)
{
lean_object* v_unused_280_; lean_object* v_unused_281_; lean_object* v_unused_282_; 
v_unused_280_ = lean_ctor_get(v_l_257_, 4);
lean_dec(v_unused_280_);
v_unused_281_ = lean_ctor_get(v_l_257_, 3);
lean_dec(v_unused_281_);
v_unused_282_ = lean_ctor_get(v_l_257_, 0);
lean_dec(v_unused_282_);
v___x_267_ = v_l_257_;
v_isShared_268_ = v_isSharedCheck_279_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_v_265_);
lean_inc(v_k_264_);
lean_dec(v_l_257_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_279_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_269_; lean_object* v___x_271_; 
v___x_269_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_258_, 2);
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 4, v_r_258_);
lean_ctor_set(v___x_267_, 3, v_r_258_);
lean_ctor_set(v___x_267_, 2, v_v_25_);
lean_ctor_set(v___x_267_, 1, v_k_24_);
lean_ctor_set(v___x_267_, 0, v___x_173_);
v___x_271_ = v___x_267_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_278_; 
v_reuseFailAlloc_278_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_278_, 0, v___x_173_);
lean_ctor_set(v_reuseFailAlloc_278_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_278_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_278_, 3, v_r_258_);
lean_ctor_set(v_reuseFailAlloc_278_, 4, v_r_258_);
v___x_271_ = v_reuseFailAlloc_278_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
lean_object* v___x_273_; 
lean_inc(v_r_258_);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 3, v_r_258_);
lean_ctor_set(v___x_262_, 0, v___x_173_);
v___x_273_ = v___x_262_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_173_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_k_259_);
lean_ctor_set(v_reuseFailAlloc_277_, 2, v_v_260_);
lean_ctor_set(v_reuseFailAlloc_277_, 3, v_r_258_);
lean_ctor_set(v_reuseFailAlloc_277_, 4, v_r_258_);
v___x_273_ = v_reuseFailAlloc_277_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
lean_object* v___x_275_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v___x_273_);
lean_ctor_set(v___x_29_, 3, v___x_271_);
lean_ctor_set(v___x_29_, 2, v_v_265_);
lean_ctor_set(v___x_29_, 1, v_k_264_);
lean_ctor_set(v___x_29_, 0, v___x_269_);
v___x_275_ = v___x_29_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_k_264_);
lean_ctor_set(v_reuseFailAlloc_276_, 2, v_v_265_);
lean_ctor_set(v_reuseFailAlloc_276_, 3, v___x_271_);
lean_ctor_set(v_reuseFailAlloc_276_, 4, v___x_273_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
}
}
}
else
{
lean_object* v_r_286_; 
v_r_286_ = lean_ctor_get(v_impl_172_, 4);
lean_inc(v_r_286_);
if (lean_obj_tag(v_r_286_) == 0)
{
lean_object* v_k_287_; lean_object* v_v_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_299_; 
v_k_287_ = lean_ctor_get(v_impl_172_, 1);
v_v_288_ = lean_ctor_get(v_impl_172_, 2);
v_isSharedCheck_299_ = !lean_is_exclusive(v_impl_172_);
if (v_isSharedCheck_299_ == 0)
{
lean_object* v_unused_300_; lean_object* v_unused_301_; lean_object* v_unused_302_; 
v_unused_300_ = lean_ctor_get(v_impl_172_, 4);
lean_dec(v_unused_300_);
v_unused_301_ = lean_ctor_get(v_impl_172_, 3);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_impl_172_, 0);
lean_dec(v_unused_302_);
v___x_290_ = v_impl_172_;
v_isShared_291_ = v_isSharedCheck_299_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_v_288_);
lean_inc(v_k_287_);
lean_dec(v_impl_172_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_299_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_292_ = lean_unsigned_to_nat(3u);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 4, v_l_257_);
lean_ctor_set(v___x_290_, 2, v_v_25_);
lean_ctor_set(v___x_290_, 1, v_k_24_);
lean_ctor_set(v___x_290_, 0, v___x_173_);
v___x_294_ = v___x_290_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v___x_173_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_298_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_298_, 3, v_l_257_);
lean_ctor_set(v_reuseFailAlloc_298_, 4, v_l_257_);
v___x_294_ = v_reuseFailAlloc_298_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
lean_object* v___x_296_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_r_286_);
lean_ctor_set(v___x_29_, 3, v___x_294_);
lean_ctor_set(v___x_29_, 2, v_v_288_);
lean_ctor_set(v___x_29_, 1, v_k_287_);
lean_ctor_set(v___x_29_, 0, v___x_292_);
v___x_296_ = v___x_29_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v___x_292_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v_k_287_);
lean_ctor_set(v_reuseFailAlloc_297_, 2, v_v_288_);
lean_ctor_set(v_reuseFailAlloc_297_, 3, v___x_294_);
lean_ctor_set(v_reuseFailAlloc_297_, 4, v_r_286_);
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
else
{
lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_303_ = lean_unsigned_to_nat(2u);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 4, v_impl_172_);
lean_ctor_set(v___x_29_, 3, v_r_286_);
lean_ctor_set(v___x_29_, 0, v___x_303_);
v___x_305_ = v___x_29_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_303_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_k_24_);
lean_ctor_set(v_reuseFailAlloc_306_, 2, v_v_25_);
lean_ctor_set(v_reuseFailAlloc_306_, 3, v_r_286_);
lean_ctor_set(v_reuseFailAlloc_306_, 4, v_impl_172_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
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
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = lean_unsigned_to_nat(1u);
v___x_309_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
lean_ctor_set(v___x_309_, 1, v_k_20_);
lean_ctor_set(v___x_309_, 2, v_v_21_);
lean_ctor_set(v___x_309_, 3, v_t_22_);
lean_ctor_set(v___x_309_, 4, v_t_22_);
return v___x_309_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_loadWorkspaceRoot(lean_object* v_config_313_, uint8_t v_useCache_314_, lean_object* v_a_315_){
_start:
{
lean_object* v_lakeEnv_317_; lean_object* v_lakeArgs_x3f_318_; lean_object* v_wsDir_319_; lean_object* v_pkgName_320_; lean_object* v_relPkgDir_321_; lean_object* v_pkgDir_322_; lean_object* v_relConfigFile_323_; lean_object* v_configFile_324_; lean_object* v_configLang_x3f_325_; lean_object* v_relManifestFile_326_; lean_object* v_packageOverrides_327_; lean_object* v_lakeOpts_328_; lean_object* v_leanOpts_329_; uint8_t v_reconfigure_330_; uint8_t v_updateDeps_331_; uint8_t v_updateToolchain_332_; lean_object* v_scope_333_; lean_object* v_remoteUrl_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_521_; 
v_lakeEnv_317_ = lean_ctor_get(v_config_313_, 0);
v_lakeArgs_x3f_318_ = lean_ctor_get(v_config_313_, 1);
v_wsDir_319_ = lean_ctor_get(v_config_313_, 2);
v_pkgName_320_ = lean_ctor_get(v_config_313_, 4);
v_relPkgDir_321_ = lean_ctor_get(v_config_313_, 5);
v_pkgDir_322_ = lean_ctor_get(v_config_313_, 6);
v_relConfigFile_323_ = lean_ctor_get(v_config_313_, 7);
v_configFile_324_ = lean_ctor_get(v_config_313_, 8);
v_configLang_x3f_325_ = lean_ctor_get(v_config_313_, 9);
v_relManifestFile_326_ = lean_ctor_get(v_config_313_, 10);
v_packageOverrides_327_ = lean_ctor_get(v_config_313_, 11);
v_lakeOpts_328_ = lean_ctor_get(v_config_313_, 12);
v_leanOpts_329_ = lean_ctor_get(v_config_313_, 13);
v_reconfigure_330_ = lean_ctor_get_uint8(v_config_313_, sizeof(void*)*16);
v_updateDeps_331_ = lean_ctor_get_uint8(v_config_313_, sizeof(void*)*16 + 1);
v_updateToolchain_332_ = lean_ctor_get_uint8(v_config_313_, sizeof(void*)*16 + 2);
v_scope_333_ = lean_ctor_get(v_config_313_, 14);
v_remoteUrl_334_ = lean_ctor_get(v_config_313_, 15);
v_isSharedCheck_521_ = !lean_is_exclusive(v_config_313_);
if (v_isSharedCheck_521_ == 0)
{
lean_object* v_unused_522_; 
v_unused_522_ = lean_ctor_get(v_config_313_, 3);
lean_dec(v_unused_522_);
v___x_336_ = v_config_313_;
v_isShared_337_ = v_isSharedCheck_521_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_remoteUrl_334_);
lean_inc(v_scope_333_);
lean_inc(v_leanOpts_329_);
lean_inc(v_lakeOpts_328_);
lean_inc(v_packageOverrides_327_);
lean_inc(v_relManifestFile_326_);
lean_inc(v_configLang_x3f_325_);
lean_inc(v_configFile_324_);
lean_inc(v_relConfigFile_323_);
lean_inc(v_pkgDir_322_);
lean_inc(v_relPkgDir_321_);
lean_inc(v_pkgName_320_);
lean_inc(v_wsDir_319_);
lean_inc(v_lakeArgs_x3f_318_);
lean_inc(v_lakeEnv_317_);
lean_dec(v_config_313_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_521_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_338_ = l_Lean_searchPathRef;
v___x_339_ = l_Lake_Env_leanSearchPath(v_lakeEnv_317_);
v___x_340_ = lean_st_ref_swap(v___x_338_, v___x_339_);
lean_dec(v___x_340_);
lean_inc_ref(v_lakeEnv_317_);
v___x_341_ = l_Lake_loadLakeConfig(v_lakeEnv_317_, v_a_315_);
if (lean_obj_tag(v___x_341_) == 0)
{
lean_object* v_a_342_; lean_object* v_a_343_; lean_object* v___x_344_; lean_object* v___x_346_; 
v_a_342_ = lean_ctor_get(v___x_341_, 0);
lean_inc(v_a_342_);
v_a_343_ = lean_ctor_get(v___x_341_, 1);
lean_inc(v_a_343_);
lean_dec_ref_known(v___x_341_, 2);
v___x_344_ = lean_unsigned_to_nat(0u);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 3, v___x_344_);
v___x_346_ = v___x_336_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_511_; 
v_reuseFailAlloc_511_ = lean_alloc_ctor(0, 16, 3);
lean_ctor_set(v_reuseFailAlloc_511_, 0, v_lakeEnv_317_);
lean_ctor_set(v_reuseFailAlloc_511_, 1, v_lakeArgs_x3f_318_);
lean_ctor_set(v_reuseFailAlloc_511_, 2, v_wsDir_319_);
lean_ctor_set(v_reuseFailAlloc_511_, 3, v___x_344_);
lean_ctor_set(v_reuseFailAlloc_511_, 4, v_pkgName_320_);
lean_ctor_set(v_reuseFailAlloc_511_, 5, v_relPkgDir_321_);
lean_ctor_set(v_reuseFailAlloc_511_, 6, v_pkgDir_322_);
lean_ctor_set(v_reuseFailAlloc_511_, 7, v_relConfigFile_323_);
lean_ctor_set(v_reuseFailAlloc_511_, 8, v_configFile_324_);
lean_ctor_set(v_reuseFailAlloc_511_, 9, v_configLang_x3f_325_);
lean_ctor_set(v_reuseFailAlloc_511_, 10, v_relManifestFile_326_);
lean_ctor_set(v_reuseFailAlloc_511_, 11, v_packageOverrides_327_);
lean_ctor_set(v_reuseFailAlloc_511_, 12, v_lakeOpts_328_);
lean_ctor_set(v_reuseFailAlloc_511_, 13, v_leanOpts_329_);
lean_ctor_set(v_reuseFailAlloc_511_, 14, v_scope_333_);
lean_ctor_set(v_reuseFailAlloc_511_, 15, v_remoteUrl_334_);
lean_ctor_set_uint8(v_reuseFailAlloc_511_, sizeof(void*)*16, v_reconfigure_330_);
lean_ctor_set_uint8(v_reuseFailAlloc_511_, sizeof(void*)*16 + 1, v_updateDeps_331_);
lean_ctor_set_uint8(v_reuseFailAlloc_511_, sizeof(void*)*16 + 2, v_updateToolchain_332_);
v___x_346_ = v_reuseFailAlloc_511_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = ((lean_object*)(l_Lake_loadWorkspaceRoot___closed__0));
v___x_348_ = l_Lake_resolveConfigFile(v___x_347_, v___x_346_, v_a_343_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v_a_349_; lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_501_; 
v_a_349_ = lean_ctor_get(v___x_348_, 0);
v_a_350_ = lean_ctor_get(v___x_348_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_501_ == 0)
{
v___x_352_ = v___x_348_;
v_isShared_353_ = v_isSharedCheck_501_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_inc(v_a_349_);
lean_dec(v___x_348_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_501_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_354_; 
lean_inc(v_a_349_);
v___x_354_ = l_Lake_loadConfigFile___redArg(v_a_349_, v_a_350_);
if (lean_obj_tag(v___x_354_) == 0)
{
lean_object* v_a_355_; lean_object* v_a_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_491_; 
v_a_355_ = lean_ctor_get(v___x_354_, 0);
v_a_356_ = lean_ctor_get(v___x_354_, 1);
v_isSharedCheck_491_ = !lean_is_exclusive(v___x_354_);
if (v_isSharedCheck_491_ == 0)
{
v___x_358_ = v___x_354_;
v_isShared_359_ = v_isSharedCheck_491_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_a_356_);
lean_inc(v_a_355_);
lean_dec(v___x_354_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_491_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v_facetDecls_360_; lean_object* v___x_361_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_365_; lean_object* v___y_366_; lean_object* v___y_379_; lean_object* v_lakeEnv_380_; lean_object* v_lakeCache_381_; lean_object* v___y_382_; lean_object* v___y_400_; lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v_facetDecls_360_ = lean_ctor_get(v_a_355_, 2);
lean_inc_ref(v_facetDecls_360_);
v___x_361_ = l_Lake_mkPackage(v_a_349_, v_a_355_, v___x_344_);
v___x_485_ = l_Lake_initFacetConfigs;
v___x_486_ = lean_array_get_size(v_facetDecls_360_);
v___x_487_ = lean_nat_dec_lt(v___x_344_, v___x_486_);
if (v___x_487_ == 0)
{
lean_dec_ref(v_facetDecls_360_);
v___y_400_ = v___x_485_;
goto v___jp_399_;
}
else
{
size_t v___x_488_; size_t v___x_489_; lean_object* v___x_490_; 
v___x_488_ = ((size_t)0ULL);
v___x_489_ = lean_usize_of_nat(v___x_486_);
v___x_490_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspaceRoot_spec__1(v_facetDecls_360_, v___x_488_, v___x_489_, v___x_485_);
lean_dec_ref(v_facetDecls_360_);
v___y_400_ = v___x_490_;
goto v___jp_399_;
}
v___jp_362_:
{
lean_object* v_lakeArgs_x3f_367_; lean_object* v_keyName_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_376_; 
v_lakeArgs_x3f_367_ = lean_ctor_get(v_a_349_, 1);
lean_inc(v_lakeArgs_x3f_367_);
lean_dec(v_a_349_);
v_keyName_368_ = lean_ctor_get(v___x_361_, 2);
lean_inc(v_keyName_368_);
v___x_369_ = lean_unsigned_to_nat(1u);
v___x_370_ = lean_mk_empty_array_with_capacity(v___x_369_);
lean_inc_ref(v___x_361_);
v___x_371_ = lean_array_push(v___x_370_, v___x_361_);
v___x_372_ = lean_box(1);
v___x_373_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(v_keyName_368_, v___x_361_, v___x_372_);
v___x_374_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_374_, 0, v___y_363_);
lean_ctor_set(v___x_374_, 1, v_a_342_);
lean_ctor_set(v___x_374_, 2, v___y_365_);
lean_ctor_set(v___x_374_, 3, v_lakeArgs_x3f_367_);
lean_ctor_set(v___x_374_, 4, v___x_371_);
lean_ctor_set(v___x_374_, 5, v___x_373_);
lean_ctor_set(v___x_374_, 6, v___y_364_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 1, v___y_366_);
lean_ctor_set(v___x_358_, 0, v___x_374_);
v___x_376_ = v___x_358_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v___x_374_);
lean_ctor_set(v_reuseFailAlloc_377_, 1, v___y_366_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
v___jp_378_:
{
if (v_useCache_314_ == 0)
{
lean_del_object(v___x_352_);
v___y_363_ = v_lakeEnv_380_;
v___y_364_ = v___y_379_;
v___y_365_ = v_lakeCache_381_;
v___y_366_ = v___y_382_;
goto v___jp_362_;
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; 
lean_inc_ref_n(v_lakeCache_381_, 2);
v___x_383_ = l_Lake_startCacheEviction(v_lakeEnv_380_, v_lakeCache_381_);
v___x_384_ = l_Lake_holdCacheLock(v_lakeCache_381_);
if (lean_obj_tag(v___x_384_) == 0)
{
lean_dec_ref_known(v___x_384_, 1);
lean_del_object(v___x_352_);
v___y_363_ = v_lakeEnv_380_;
v___y_364_ = v___y_379_;
v___y_365_ = v_lakeCache_381_;
v___y_366_ = v___y_382_;
goto v___jp_362_;
}
else
{
lean_object* v_a_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_397_; 
lean_dec_ref(v_lakeEnv_380_);
lean_dec(v___y_379_);
lean_dec_ref(v___x_361_);
lean_del_object(v___x_358_);
lean_dec(v_a_349_);
lean_dec(v_a_342_);
v_a_385_ = lean_ctor_get(v___x_384_, 0);
lean_inc(v_a_385_);
lean_dec_ref_known(v___x_384_, 1);
v___x_386_ = ((lean_object*)(l_Lake_loadWorkspaceRoot___closed__1));
v___x_387_ = lean_string_append(v___x_386_, v_lakeCache_381_);
lean_dec_ref(v_lakeCache_381_);
v___x_388_ = ((lean_object*)(l_Lake_loadWorkspaceRoot___closed__2));
v___x_389_ = lean_string_append(v___x_387_, v___x_388_);
v___x_390_ = lean_io_error_to_string(v_a_385_);
v___x_391_ = lean_string_append(v___x_389_, v___x_390_);
lean_dec_ref(v___x_390_);
v___x_392_ = 3;
v___x_393_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_393_, 0, v___x_391_);
lean_ctor_set_uint8(v___x_393_, sizeof(void*)*1, v___x_392_);
v___x_394_ = lean_array_get_size(v___y_382_);
v___x_395_ = lean_array_push(v___y_382_, v___x_393_);
if (v_isShared_353_ == 0)
{
lean_ctor_set_tag(v___x_352_, 1);
lean_ctor_set(v___x_352_, 1, v___x_395_);
lean_ctor_set(v___x_352_, 0, v___x_394_);
v___x_397_ = v___x_352_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_394_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v___x_395_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
}
}
v___jp_399_:
{
lean_object* v_lakeEnv_401_; lean_object* v_lake_402_; lean_object* v_lean_403_; lean_object* v_elan_x3f_404_; lean_object* v_reservoirApiUrl_405_; lean_object* v_githashOverride_406_; lean_object* v_pkgUrlMap_407_; uint8_t v_noCache_408_; lean_object* v_enableArtifactCache_x3f_409_; lean_object* v_restoreAllArtifacts_x3f_410_; lean_object* v_leanEnv_411_; uint8_t v_verifyRetrace_412_; uint8_t v_traceRetrace_413_; uint8_t v_usageKeepOff_414_; uint8_t v_usageEntriesOff_415_; uint8_t v_cachePerMount_416_; lean_object* v_cacheEvictMinutes_x3f_417_; uint8_t v_cacheDirSet_418_; uint8_t v_noSystemCache_419_; lean_object* v_lakeSystemCache_x3f_420_; lean_object* v_lakeConfig_x3f_421_; lean_object* v_lakeConfigBytes_x3f_422_; lean_object* v_cacheKey_x3f_423_; lean_object* v_cacheArtifactEndpoint_x3f_424_; lean_object* v_cacheRevisionEndpoint_x3f_425_; lean_object* v_cacheService_x3f_426_; lean_object* v_cacheTokenCmd_x3f_427_; uint8_t v_cacheTokenDefault_428_; lean_object* v_remoteCache_x3f_429_; lean_object* v_remoteExec_x3f_430_; uint8_t v_remoteCacheQueue_431_; uint8_t v_remoteCacheClaims_432_; lean_object* v_claimTakeoverSecs_433_; lean_object* v_claimDeferSecs_434_; lean_object* v_claimSlots_435_; lean_object* v_pushShell_436_; lean_object* v_initLeanPath_437_; lean_object* v_initLeanSrcPath_438_; lean_object* v_initSharedLibPath_439_; lean_object* v_initPath_440_; lean_object* v_toolchain_441_; lean_object* v___x_442_; 
v_lakeEnv_401_ = lean_ctor_get(v_a_349_, 0);
lean_inc_ref(v_lakeEnv_401_);
v_lake_402_ = lean_ctor_get(v_lakeEnv_401_, 0);
v_lean_403_ = lean_ctor_get(v_lakeEnv_401_, 1);
v_elan_x3f_404_ = lean_ctor_get(v_lakeEnv_401_, 2);
v_reservoirApiUrl_405_ = lean_ctor_get(v_lakeEnv_401_, 3);
v_githashOverride_406_ = lean_ctor_get(v_lakeEnv_401_, 4);
v_pkgUrlMap_407_ = lean_ctor_get(v_lakeEnv_401_, 5);
v_noCache_408_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30);
v_enableArtifactCache_x3f_409_ = lean_ctor_get(v_lakeEnv_401_, 6);
v_restoreAllArtifacts_x3f_410_ = lean_ctor_get(v_lakeEnv_401_, 7);
v_leanEnv_411_ = lean_ctor_get(v_lakeEnv_401_, 8);
v_verifyRetrace_412_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 1);
v_traceRetrace_413_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 2);
v_usageKeepOff_414_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 3);
v_usageEntriesOff_415_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 4);
v_cachePerMount_416_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 5);
v_cacheEvictMinutes_x3f_417_ = lean_ctor_get(v_lakeEnv_401_, 9);
v_cacheDirSet_418_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 6);
v_noSystemCache_419_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 7);
v_lakeSystemCache_x3f_420_ = lean_ctor_get(v_lakeEnv_401_, 11);
v_lakeConfig_x3f_421_ = lean_ctor_get(v_lakeEnv_401_, 12);
v_lakeConfigBytes_x3f_422_ = lean_ctor_get(v_lakeEnv_401_, 13);
v_cacheKey_x3f_423_ = lean_ctor_get(v_lakeEnv_401_, 14);
v_cacheArtifactEndpoint_x3f_424_ = lean_ctor_get(v_lakeEnv_401_, 15);
v_cacheRevisionEndpoint_x3f_425_ = lean_ctor_get(v_lakeEnv_401_, 16);
v_cacheService_x3f_426_ = lean_ctor_get(v_lakeEnv_401_, 17);
v_cacheTokenCmd_x3f_427_ = lean_ctor_get(v_lakeEnv_401_, 18);
v_cacheTokenDefault_428_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 8);
v_remoteCache_x3f_429_ = lean_ctor_get(v_lakeEnv_401_, 19);
v_remoteExec_x3f_430_ = lean_ctor_get(v_lakeEnv_401_, 20);
v_remoteCacheQueue_431_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 9);
v_remoteCacheClaims_432_ = lean_ctor_get_uint8(v_lakeEnv_401_, sizeof(void*)*30 + 10);
v_claimTakeoverSecs_433_ = lean_ctor_get(v_lakeEnv_401_, 21);
v_claimDeferSecs_434_ = lean_ctor_get(v_lakeEnv_401_, 22);
v_claimSlots_435_ = lean_ctor_get(v_lakeEnv_401_, 23);
v_pushShell_436_ = lean_ctor_get(v_lakeEnv_401_, 24);
v_initLeanPath_437_ = lean_ctor_get(v_lakeEnv_401_, 25);
v_initLeanSrcPath_438_ = lean_ctor_get(v_lakeEnv_401_, 26);
v_initSharedLibPath_439_ = lean_ctor_get(v_lakeEnv_401_, 27);
v_initPath_440_ = lean_ctor_get(v_lakeEnv_401_, 28);
v_toolchain_441_ = lean_ctor_get(v_lakeEnv_401_, 29);
lean_inc_ref(v___x_361_);
v___x_442_ = l_Lake_computeLakeCache(v___x_361_, v_lakeEnv_401_);
if (v_cachePerMount_416_ == 0)
{
v___y_379_ = v___y_400_;
v_lakeEnv_380_ = v_lakeEnv_401_;
v_lakeCache_381_ = v___x_442_;
v___y_382_ = v_a_356_;
goto v___jp_378_;
}
else
{
if (v_cacheDirSet_418_ == 0)
{
lean_object* v_config_443_; uint8_t v_bootstrap_444_; 
v_config_443_ = lean_ctor_get(v___x_361_, 6);
v_bootstrap_444_ = lean_ctor_get_uint8(v_config_443_, sizeof(void*)*28);
if (v_bootstrap_444_ == 0)
{
lean_object* v_dir_445_; lean_object* v___x_446_; 
v_dir_445_ = lean_ctor_get(v___x_361_, 4);
lean_inc_ref(v_dir_445_);
v___x_446_ = l_Lake_mountCache_x3f(v_dir_445_);
if (lean_obj_tag(v___x_446_) == 1)
{
lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_454_; 
lean_inc_ref(v_toolchain_441_);
lean_inc(v_initPath_440_);
lean_inc(v_initSharedLibPath_439_);
lean_inc(v_initLeanSrcPath_438_);
lean_inc(v_initLeanPath_437_);
lean_inc_ref(v_pushShell_436_);
lean_inc(v_claimSlots_435_);
lean_inc(v_claimDeferSecs_434_);
lean_inc(v_claimTakeoverSecs_433_);
lean_inc(v_remoteExec_x3f_430_);
lean_inc(v_remoteCache_x3f_429_);
lean_inc(v_cacheTokenCmd_x3f_427_);
lean_inc(v_cacheService_x3f_426_);
lean_inc(v_cacheRevisionEndpoint_x3f_425_);
lean_inc(v_cacheArtifactEndpoint_x3f_424_);
lean_inc(v_cacheKey_x3f_423_);
lean_inc(v_lakeConfigBytes_x3f_422_);
lean_inc(v_lakeConfig_x3f_421_);
lean_inc(v_lakeSystemCache_x3f_420_);
lean_inc(v_cacheEvictMinutes_x3f_417_);
lean_inc_ref(v_leanEnv_411_);
lean_inc(v_restoreAllArtifacts_x3f_410_);
lean_inc(v_enableArtifactCache_x3f_409_);
lean_inc(v_pkgUrlMap_407_);
lean_inc_ref(v_githashOverride_406_);
lean_inc_ref(v_reservoirApiUrl_405_);
lean_inc(v_elan_x3f_404_);
lean_inc_ref(v_lean_403_);
lean_inc_ref(v_lake_402_);
lean_dec_ref(v___x_442_);
v_isSharedCheck_454_ = !lean_is_exclusive(v_lakeEnv_401_);
if (v_isSharedCheck_454_ == 0)
{
lean_object* v_unused_455_; lean_object* v_unused_456_; lean_object* v_unused_457_; lean_object* v_unused_458_; lean_object* v_unused_459_; lean_object* v_unused_460_; lean_object* v_unused_461_; lean_object* v_unused_462_; lean_object* v_unused_463_; lean_object* v_unused_464_; lean_object* v_unused_465_; lean_object* v_unused_466_; lean_object* v_unused_467_; lean_object* v_unused_468_; lean_object* v_unused_469_; lean_object* v_unused_470_; lean_object* v_unused_471_; lean_object* v_unused_472_; lean_object* v_unused_473_; lean_object* v_unused_474_; lean_object* v_unused_475_; lean_object* v_unused_476_; lean_object* v_unused_477_; lean_object* v_unused_478_; lean_object* v_unused_479_; lean_object* v_unused_480_; lean_object* v_unused_481_; lean_object* v_unused_482_; lean_object* v_unused_483_; lean_object* v_unused_484_; 
v_unused_455_ = lean_ctor_get(v_lakeEnv_401_, 29);
lean_dec(v_unused_455_);
v_unused_456_ = lean_ctor_get(v_lakeEnv_401_, 28);
lean_dec(v_unused_456_);
v_unused_457_ = lean_ctor_get(v_lakeEnv_401_, 27);
lean_dec(v_unused_457_);
v_unused_458_ = lean_ctor_get(v_lakeEnv_401_, 26);
lean_dec(v_unused_458_);
v_unused_459_ = lean_ctor_get(v_lakeEnv_401_, 25);
lean_dec(v_unused_459_);
v_unused_460_ = lean_ctor_get(v_lakeEnv_401_, 24);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_lakeEnv_401_, 23);
lean_dec(v_unused_461_);
v_unused_462_ = lean_ctor_get(v_lakeEnv_401_, 22);
lean_dec(v_unused_462_);
v_unused_463_ = lean_ctor_get(v_lakeEnv_401_, 21);
lean_dec(v_unused_463_);
v_unused_464_ = lean_ctor_get(v_lakeEnv_401_, 20);
lean_dec(v_unused_464_);
v_unused_465_ = lean_ctor_get(v_lakeEnv_401_, 19);
lean_dec(v_unused_465_);
v_unused_466_ = lean_ctor_get(v_lakeEnv_401_, 18);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_lakeEnv_401_, 17);
lean_dec(v_unused_467_);
v_unused_468_ = lean_ctor_get(v_lakeEnv_401_, 16);
lean_dec(v_unused_468_);
v_unused_469_ = lean_ctor_get(v_lakeEnv_401_, 15);
lean_dec(v_unused_469_);
v_unused_470_ = lean_ctor_get(v_lakeEnv_401_, 14);
lean_dec(v_unused_470_);
v_unused_471_ = lean_ctor_get(v_lakeEnv_401_, 13);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_lakeEnv_401_, 12);
lean_dec(v_unused_472_);
v_unused_473_ = lean_ctor_get(v_lakeEnv_401_, 11);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_lakeEnv_401_, 10);
lean_dec(v_unused_474_);
v_unused_475_ = lean_ctor_get(v_lakeEnv_401_, 9);
lean_dec(v_unused_475_);
v_unused_476_ = lean_ctor_get(v_lakeEnv_401_, 8);
lean_dec(v_unused_476_);
v_unused_477_ = lean_ctor_get(v_lakeEnv_401_, 7);
lean_dec(v_unused_477_);
v_unused_478_ = lean_ctor_get(v_lakeEnv_401_, 6);
lean_dec(v_unused_478_);
v_unused_479_ = lean_ctor_get(v_lakeEnv_401_, 5);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v_lakeEnv_401_, 4);
lean_dec(v_unused_480_);
v_unused_481_ = lean_ctor_get(v_lakeEnv_401_, 3);
lean_dec(v_unused_481_);
v_unused_482_ = lean_ctor_get(v_lakeEnv_401_, 2);
lean_dec(v_unused_482_);
v_unused_483_ = lean_ctor_get(v_lakeEnv_401_, 1);
lean_dec(v_unused_483_);
v_unused_484_ = lean_ctor_get(v_lakeEnv_401_, 0);
lean_dec(v_unused_484_);
v___x_448_ = v_lakeEnv_401_;
v_isShared_449_ = v_isSharedCheck_454_;
goto v_resetjp_447_;
}
else
{
lean_dec(v_lakeEnv_401_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_454_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v_val_450_; lean_object* v___x_452_; 
v_val_450_ = lean_ctor_get(v___x_446_, 0);
lean_inc(v_val_450_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 10, v___x_446_);
v___x_452_ = v___x_448_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 30, 11);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_lake_402_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_lean_403_);
lean_ctor_set(v_reuseFailAlloc_453_, 2, v_elan_x3f_404_);
lean_ctor_set(v_reuseFailAlloc_453_, 3, v_reservoirApiUrl_405_);
lean_ctor_set(v_reuseFailAlloc_453_, 4, v_githashOverride_406_);
lean_ctor_set(v_reuseFailAlloc_453_, 5, v_pkgUrlMap_407_);
lean_ctor_set(v_reuseFailAlloc_453_, 6, v_enableArtifactCache_x3f_409_);
lean_ctor_set(v_reuseFailAlloc_453_, 7, v_restoreAllArtifacts_x3f_410_);
lean_ctor_set(v_reuseFailAlloc_453_, 8, v_leanEnv_411_);
lean_ctor_set(v_reuseFailAlloc_453_, 9, v_cacheEvictMinutes_x3f_417_);
lean_ctor_set(v_reuseFailAlloc_453_, 10, v___x_446_);
lean_ctor_set(v_reuseFailAlloc_453_, 11, v_lakeSystemCache_x3f_420_);
lean_ctor_set(v_reuseFailAlloc_453_, 12, v_lakeConfig_x3f_421_);
lean_ctor_set(v_reuseFailAlloc_453_, 13, v_lakeConfigBytes_x3f_422_);
lean_ctor_set(v_reuseFailAlloc_453_, 14, v_cacheKey_x3f_423_);
lean_ctor_set(v_reuseFailAlloc_453_, 15, v_cacheArtifactEndpoint_x3f_424_);
lean_ctor_set(v_reuseFailAlloc_453_, 16, v_cacheRevisionEndpoint_x3f_425_);
lean_ctor_set(v_reuseFailAlloc_453_, 17, v_cacheService_x3f_426_);
lean_ctor_set(v_reuseFailAlloc_453_, 18, v_cacheTokenCmd_x3f_427_);
lean_ctor_set(v_reuseFailAlloc_453_, 19, v_remoteCache_x3f_429_);
lean_ctor_set(v_reuseFailAlloc_453_, 20, v_remoteExec_x3f_430_);
lean_ctor_set(v_reuseFailAlloc_453_, 21, v_claimTakeoverSecs_433_);
lean_ctor_set(v_reuseFailAlloc_453_, 22, v_claimDeferSecs_434_);
lean_ctor_set(v_reuseFailAlloc_453_, 23, v_claimSlots_435_);
lean_ctor_set(v_reuseFailAlloc_453_, 24, v_pushShell_436_);
lean_ctor_set(v_reuseFailAlloc_453_, 25, v_initLeanPath_437_);
lean_ctor_set(v_reuseFailAlloc_453_, 26, v_initLeanSrcPath_438_);
lean_ctor_set(v_reuseFailAlloc_453_, 27, v_initSharedLibPath_439_);
lean_ctor_set(v_reuseFailAlloc_453_, 28, v_initPath_440_);
lean_ctor_set(v_reuseFailAlloc_453_, 29, v_toolchain_441_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30, v_noCache_408_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 1, v_verifyRetrace_412_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 2, v_traceRetrace_413_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 3, v_usageKeepOff_414_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 4, v_usageEntriesOff_415_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 5, v_cachePerMount_416_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 6, v_cacheDirSet_418_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 7, v_noSystemCache_419_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 8, v_cacheTokenDefault_428_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 9, v_remoteCacheQueue_431_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*30 + 10, v_remoteCacheClaims_432_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
v___y_379_ = v___y_400_;
v_lakeEnv_380_ = v___x_452_;
v_lakeCache_381_ = v_val_450_;
v___y_382_ = v_a_356_;
goto v___jp_378_;
}
}
}
else
{
lean_dec(v___x_446_);
v___y_379_ = v___y_400_;
v_lakeEnv_380_ = v_lakeEnv_401_;
v_lakeCache_381_ = v___x_442_;
v___y_382_ = v_a_356_;
goto v___jp_378_;
}
}
else
{
v___y_379_ = v___y_400_;
v_lakeEnv_380_ = v_lakeEnv_401_;
v_lakeCache_381_ = v___x_442_;
v___y_382_ = v_a_356_;
goto v___jp_378_;
}
}
else
{
v___y_379_ = v___y_400_;
v_lakeEnv_380_ = v_lakeEnv_401_;
v_lakeCache_381_ = v___x_442_;
v___y_382_ = v_a_356_;
goto v___jp_378_;
}
}
}
}
}
else
{
lean_object* v_a_492_; lean_object* v_a_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_500_; 
lean_del_object(v___x_352_);
lean_dec(v_a_349_);
lean_dec(v_a_342_);
v_a_492_ = lean_ctor_get(v___x_354_, 0);
v_a_493_ = lean_ctor_get(v___x_354_, 1);
v_isSharedCheck_500_ = !lean_is_exclusive(v___x_354_);
if (v_isSharedCheck_500_ == 0)
{
v___x_495_ = v___x_354_;
v_isShared_496_ = v_isSharedCheck_500_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_a_493_);
lean_inc(v_a_492_);
lean_dec(v___x_354_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_500_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_498_; 
if (v_isShared_496_ == 0)
{
v___x_498_ = v___x_495_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_a_492_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_a_493_);
v___x_498_ = v_reuseFailAlloc_499_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
return v___x_498_;
}
}
}
}
}
else
{
lean_object* v_a_502_; lean_object* v_a_503_; lean_object* v___x_505_; uint8_t v_isShared_506_; uint8_t v_isSharedCheck_510_; 
lean_dec(v_a_342_);
v_a_502_ = lean_ctor_get(v___x_348_, 0);
v_a_503_ = lean_ctor_get(v___x_348_, 1);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_510_ == 0)
{
v___x_505_ = v___x_348_;
v_isShared_506_ = v_isSharedCheck_510_;
goto v_resetjp_504_;
}
else
{
lean_inc(v_a_503_);
lean_inc(v_a_502_);
lean_dec(v___x_348_);
v___x_505_ = lean_box(0);
v_isShared_506_ = v_isSharedCheck_510_;
goto v_resetjp_504_;
}
v_resetjp_504_:
{
lean_object* v___x_508_; 
if (v_isShared_506_ == 0)
{
v___x_508_ = v___x_505_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v_a_502_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v_a_503_);
v___x_508_ = v_reuseFailAlloc_509_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
return v___x_508_;
}
}
}
}
}
else
{
lean_object* v_a_512_; lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_520_; 
lean_del_object(v___x_336_);
lean_dec_ref(v_remoteUrl_334_);
lean_dec_ref(v_scope_333_);
lean_dec_ref(v_leanOpts_329_);
lean_dec(v_lakeOpts_328_);
lean_dec_ref(v_packageOverrides_327_);
lean_dec_ref(v_relManifestFile_326_);
lean_dec(v_configLang_x3f_325_);
lean_dec_ref(v_configFile_324_);
lean_dec_ref(v_relConfigFile_323_);
lean_dec_ref(v_pkgDir_322_);
lean_dec_ref(v_relPkgDir_321_);
lean_dec(v_pkgName_320_);
lean_dec_ref(v_wsDir_319_);
lean_dec(v_lakeArgs_x3f_318_);
lean_dec_ref(v_lakeEnv_317_);
v_a_512_ = lean_ctor_get(v___x_341_, 0);
v_a_513_ = lean_ctor_get(v___x_341_, 1);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_341_);
if (v_isSharedCheck_520_ == 0)
{
v___x_515_ = v___x_341_;
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_inc(v_a_512_);
lean_dec(v___x_341_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_a_512_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_a_513_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_loadWorkspaceRoot___boxed(lean_object* v_config_523_, lean_object* v_useCache_524_, lean_object* v_a_525_, lean_object* v_a_526_){
_start:
{
uint8_t v_useCache_boxed_527_; lean_object* v_res_528_; 
v_useCache_boxed_527_ = lean_unbox(v_useCache_524_);
v_res_528_ = l_Lake_loadWorkspaceRoot(v_config_523_, v_useCache_boxed_527_, v_a_525_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0(lean_object* v_00_u03b2_529_, lean_object* v_k_530_, lean_object* v_v_531_, lean_object* v_t_532_, lean_object* v_hl_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_loadWorkspaceRoot_spec__0___redArg(v_k_530_, v_v_531_, v_t_532_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(lean_object* v_as_535_, size_t v_i_536_, size_t v_stop_537_, lean_object* v_b_538_, lean_object* v___y_539_){
_start:
{
uint8_t v___x_541_; 
v___x_541_ = lean_usize_dec_eq(v_i_536_, v_stop_537_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; lean_object* v___x_543_; size_t v___x_544_; size_t v___x_545_; 
v___x_542_ = lean_array_uget_borrowed(v_as_535_, v_i_536_);
lean_inc_ref(v___y_539_);
lean_inc(v___x_542_);
v___x_543_ = lean_apply_2(v___y_539_, v___x_542_, lean_box(0));
v___x_544_ = ((size_t)1ULL);
v___x_545_ = lean_usize_add(v_i_536_, v___x_544_);
v_i_536_ = v___x_545_;
v_b_538_ = v___x_543_;
goto _start;
}
else
{
lean_object* v___x_547_; 
v___x_547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_547_, 0, v_b_538_);
return v___x_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0___boxed(lean_object* v_as_548_, lean_object* v_i_549_, lean_object* v_stop_550_, lean_object* v_b_551_, lean_object* v___y_552_, lean_object* v___y_553_){
_start:
{
size_t v_i_boxed_554_; size_t v_stop_boxed_555_; lean_object* v_res_556_; 
v_i_boxed_554_ = lean_unbox_usize(v_i_549_);
lean_dec(v_i_549_);
v_stop_boxed_555_ = lean_unbox_usize(v_stop_550_);
lean_dec(v_stop_550_);
v_res_556_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(v_as_548_, v_i_boxed_554_, v_stop_boxed_555_, v_b_551_, v___y_552_);
lean_dec_ref(v___y_552_);
lean_dec_ref(v_as_548_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l_Lake_loadWorkspace(lean_object* v_config_559_, lean_object* v_a_560_){
_start:
{
lean_object* v_packageOverrides_562_; lean_object* v_leanOpts_563_; uint8_t v_reconfigure_564_; uint8_t v_updateDeps_565_; uint8_t v_updateToolchain_566_; lean_object* v_a_568_; uint8_t v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v_packageOverrides_562_ = lean_ctor_get(v_config_559_, 11);
lean_inc_ref(v_packageOverrides_562_);
v_leanOpts_563_ = lean_ctor_get(v_config_559_, 13);
lean_inc_ref(v_leanOpts_563_);
v_reconfigure_564_ = lean_ctor_get_uint8(v_config_559_, sizeof(void*)*16);
v_updateDeps_565_ = lean_ctor_get_uint8(v_config_559_, sizeof(void*)*16 + 1);
v_updateToolchain_566_ = lean_ctor_get_uint8(v_config_559_, sizeof(void*)*16 + 2);
v___x_596_ = 1;
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = ((lean_object*)(l_Lake_loadWorkspace___closed__0));
v___x_599_ = l_Lake_loadWorkspaceRoot(v_config_559_, v___x_596_, v___x_598_);
if (lean_obj_tag(v___x_599_) == 0)
{
lean_object* v_a_600_; lean_object* v_a_601_; lean_object* v___x_602_; uint8_t v___x_603_; 
v_a_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_a_600_);
v_a_601_ = lean_ctor_get(v___x_599_, 1);
lean_inc(v_a_601_);
lean_dec_ref_known(v___x_599_, 2);
v___x_602_ = lean_array_get_size(v_a_601_);
v___x_603_ = lean_nat_dec_lt(v___x_597_, v___x_602_);
if (v___x_603_ == 0)
{
lean_dec(v_a_601_);
v_a_568_ = v_a_600_;
goto v___jp_567_;
}
else
{
lean_object* v___x_604_; size_t v___x_605_; size_t v___x_606_; lean_object* v___x_607_; 
v___x_604_ = lean_box(0);
v___x_605_ = ((size_t)0ULL);
v___x_606_ = lean_usize_of_nat(v___x_602_);
v___x_607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(v_a_601_, v___x_605_, v___x_606_, v___x_604_, v_a_560_);
lean_dec(v_a_601_);
if (lean_obj_tag(v___x_607_) == 0)
{
lean_dec_ref_known(v___x_607_, 1);
v_a_568_ = v_a_600_;
goto v___jp_567_;
}
else
{
lean_object* v_a_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_615_; 
lean_dec(v_a_600_);
lean_dec_ref(v_leanOpts_563_);
lean_dec_ref(v_packageOverrides_562_);
v_a_608_ = lean_ctor_get(v___x_607_, 0);
v_isSharedCheck_615_ = !lean_is_exclusive(v___x_607_);
if (v_isSharedCheck_615_ == 0)
{
v___x_610_ = v___x_607_;
v_isShared_611_ = v_isSharedCheck_615_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_a_608_);
lean_dec(v___x_607_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_615_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
lean_object* v___x_613_; 
if (v_isShared_611_ == 0)
{
v___x_613_ = v___x_610_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v_a_608_);
v___x_613_ = v_reuseFailAlloc_614_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
return v___x_613_;
}
}
}
}
}
else
{
lean_object* v_a_616_; lean_object* v___x_617_; uint8_t v___x_618_; 
lean_dec_ref(v_leanOpts_563_);
lean_dec_ref(v_packageOverrides_562_);
v_a_616_ = lean_ctor_get(v___x_599_, 1);
lean_inc(v_a_616_);
lean_dec_ref_known(v___x_599_, 2);
v___x_617_ = lean_array_get_size(v_a_616_);
v___x_618_ = lean_nat_dec_lt(v___x_597_, v___x_617_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; lean_object* v___x_620_; 
lean_dec(v_a_616_);
v___x_619_ = lean_box(0);
v___x_620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_620_, 0, v___x_619_);
return v___x_620_;
}
else
{
lean_object* v___x_621_; size_t v___x_622_; size_t v___x_623_; lean_object* v___x_624_; 
v___x_621_ = lean_box(0);
v___x_622_ = ((size_t)0ULL);
v___x_623_ = lean_usize_of_nat(v___x_617_);
v___x_624_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(v_a_616_, v___x_622_, v___x_623_, v___x_621_, v_a_560_);
lean_dec(v_a_616_);
if (lean_obj_tag(v___x_624_) == 0)
{
lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_631_; 
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_631_ == 0)
{
lean_object* v_unused_632_; 
v_unused_632_ = lean_ctor_get(v___x_624_, 0);
lean_dec(v_unused_632_);
v___x_626_ = v___x_624_;
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
else
{
lean_dec(v___x_624_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_629_; 
if (v_isShared_627_ == 0)
{
lean_ctor_set_tag(v___x_626_, 1);
lean_ctor_set(v___x_626_, 0, v___x_621_);
v___x_629_ = v___x_626_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v___x_621_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
return v___x_629_;
}
}
}
else
{
lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_640_; 
v_a_633_ = lean_ctor_get(v___x_624_, 0);
v_isSharedCheck_640_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_640_ == 0)
{
v___x_635_ = v___x_624_;
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_dec(v___x_624_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_636_ == 0)
{
v___x_638_ = v___x_635_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_a_633_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
}
}
v___jp_567_:
{
if (v_updateDeps_565_ == 0)
{
lean_object* v_packages_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v_dir_572_; lean_object* v_relManifestFile_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v_packages_569_ = lean_ctor_get(v_a_568_, 4);
v___x_570_ = lean_unsigned_to_nat(0u);
v___x_571_ = lean_array_fget_borrowed(v_packages_569_, v___x_570_);
v_dir_572_ = lean_ctor_get(v___x_571_, 4);
v_relManifestFile_573_ = lean_ctor_get(v___x_571_, 9);
lean_inc_ref(v_relManifestFile_573_);
lean_inc_ref(v_dir_572_);
v___x_574_ = l_Lake_joinRelative(v_dir_572_, v_relManifestFile_573_);
v___x_575_ = l_Lake_Manifest_load_x3f(v___x_574_);
if (lean_obj_tag(v___x_575_) == 0)
{
lean_object* v_a_576_; 
v_a_576_ = lean_ctor_get(v___x_575_, 0);
lean_inc(v_a_576_);
lean_dec_ref_known(v___x_575_, 1);
if (lean_obj_tag(v_a_576_) == 1)
{
lean_object* v_val_577_; lean_object* v___x_578_; 
v_val_577_ = lean_ctor_get(v_a_576_, 0);
lean_inc(v_val_577_);
lean_dec_ref_known(v_a_576_, 1);
v___x_578_ = l_Lake_Workspace_materializeDeps(v_a_568_, v_val_577_, v_leanOpts_563_, v_reconfigure_564_, v_packageOverrides_562_, v_a_560_);
lean_dec_ref(v_packageOverrides_562_);
return v___x_578_;
}
else
{
lean_object* v___x_579_; lean_object* v___x_580_; 
lean_dec(v_a_576_);
lean_dec_ref(v_packageOverrides_562_);
v___x_579_ = l_Lean_NameSet_empty;
v___x_580_ = l_Lake_Workspace_updateAndMaterialize(v_a_568_, v___x_579_, v_leanOpts_563_, v_updateToolchain_566_, v_a_560_);
return v___x_580_;
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_593_; 
lean_dec_ref(v_a_568_);
lean_dec_ref(v_leanOpts_563_);
lean_dec_ref(v_packageOverrides_562_);
v_a_581_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_593_ == 0)
{
v___x_583_ = v___x_575_;
v_isShared_584_ = v_isSharedCheck_593_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_575_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_593_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_585_; uint8_t v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_591_; 
v___x_585_ = lean_io_error_to_string(v_a_581_);
v___x_586_ = 3;
v___x_587_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_587_, 0, v___x_585_);
lean_ctor_set_uint8(v___x_587_, sizeof(void*)*1, v___x_586_);
lean_inc_ref(v_a_560_);
v___x_588_ = lean_apply_2(v_a_560_, v___x_587_, lean_box(0));
v___x_589_ = lean_box(0);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v___x_589_);
v___x_591_ = v___x_583_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_589_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
}
else
{
lean_object* v___x_594_; lean_object* v___x_595_; 
lean_dec_ref(v_packageOverrides_562_);
v___x_594_ = l_Lean_NameSet_empty;
v___x_595_ = l_Lake_Workspace_updateAndMaterialize(v_a_568_, v___x_594_, v_leanOpts_563_, v_updateToolchain_566_, v_a_560_);
return v___x_595_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_loadWorkspace___boxed(lean_object* v_config_641_, lean_object* v_a_642_, lean_object* v_a_643_){
_start:
{
lean_object* v_res_644_; 
v_res_644_ = l_Lake_loadWorkspace(v_config_641_, v_a_642_);
lean_dec_ref(v_a_642_);
return v_res_644_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateManifest(lean_object* v_config_645_, lean_object* v_toUpdate_646_, lean_object* v_a_647_){
_start:
{
lean_object* v_leanOpts_649_; uint8_t v_updateToolchain_650_; lean_object* v_a_652_; uint8_t v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v_leanOpts_649_ = lean_ctor_get(v_config_645_, 13);
lean_inc_ref(v_leanOpts_649_);
v_updateToolchain_650_ = lean_ctor_get_uint8(v_config_645_, sizeof(void*)*16 + 2);
v___x_671_ = 1;
v___x_672_ = lean_unsigned_to_nat(0u);
v___x_673_ = ((lean_object*)(l_Lake_loadWorkspace___closed__0));
v___x_674_ = l_Lake_loadWorkspaceRoot(v_config_645_, v___x_671_, v___x_673_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_object* v_a_675_; lean_object* v_a_676_; lean_object* v___x_677_; uint8_t v___x_678_; 
v_a_675_ = lean_ctor_get(v___x_674_, 0);
lean_inc(v_a_675_);
v_a_676_ = lean_ctor_get(v___x_674_, 1);
lean_inc(v_a_676_);
lean_dec_ref_known(v___x_674_, 2);
v___x_677_ = lean_array_get_size(v_a_676_);
v___x_678_ = lean_nat_dec_lt(v___x_672_, v___x_677_);
if (v___x_678_ == 0)
{
lean_dec(v_a_676_);
v_a_652_ = v_a_675_;
goto v___jp_651_;
}
else
{
lean_object* v___x_679_; size_t v___x_680_; size_t v___x_681_; lean_object* v___x_682_; 
v___x_679_ = lean_box(0);
v___x_680_ = ((size_t)0ULL);
v___x_681_ = lean_usize_of_nat(v___x_677_);
v___x_682_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(v_a_676_, v___x_680_, v___x_681_, v___x_679_, v_a_647_);
lean_dec(v_a_676_);
if (lean_obj_tag(v___x_682_) == 0)
{
lean_dec_ref_known(v___x_682_, 1);
v_a_652_ = v_a_675_;
goto v___jp_651_;
}
else
{
lean_dec(v_a_675_);
lean_dec_ref(v_leanOpts_649_);
lean_dec(v_toUpdate_646_);
return v___x_682_;
}
}
}
else
{
lean_object* v_a_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
lean_dec_ref(v_leanOpts_649_);
lean_dec(v_toUpdate_646_);
v_a_683_ = lean_ctor_get(v___x_674_, 1);
lean_inc(v_a_683_);
lean_dec_ref_known(v___x_674_, 2);
v___x_684_ = lean_array_get_size(v_a_683_);
v___x_685_ = lean_nat_dec_lt(v___x_672_, v___x_684_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; 
lean_dec(v_a_683_);
v___x_686_ = lean_box(0);
v___x_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_687_, 0, v___x_686_);
return v___x_687_;
}
else
{
lean_object* v___x_688_; size_t v___x_689_; size_t v___x_690_; lean_object* v___x_691_; 
v___x_688_ = lean_box(0);
v___x_689_ = ((size_t)0ULL);
v___x_690_ = lean_usize_of_nat(v___x_684_);
v___x_691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_loadWorkspace_spec__0(v_a_683_, v___x_689_, v___x_690_, v___x_688_, v_a_647_);
lean_dec(v_a_683_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_698_; 
v_isSharedCheck_698_ = !lean_is_exclusive(v___x_691_);
if (v_isSharedCheck_698_ == 0)
{
lean_object* v_unused_699_; 
v_unused_699_ = lean_ctor_get(v___x_691_, 0);
lean_dec(v_unused_699_);
v___x_693_ = v___x_691_;
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
else
{
lean_dec(v___x_691_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
lean_ctor_set_tag(v___x_693_, 1);
lean_ctor_set(v___x_693_, 0, v___x_688_);
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v___x_688_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
else
{
return v___x_691_;
}
}
}
v___jp_651_:
{
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = lean_box(0);
v___x_654_ = l_Lake_Workspace_updateAndMaterialize(v_a_652_, v_toUpdate_646_, v_leanOpts_649_, v_updateToolchain_650_, v_a_647_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_661_; 
v_isSharedCheck_661_ = !lean_is_exclusive(v___x_654_);
if (v_isSharedCheck_661_ == 0)
{
lean_object* v_unused_662_; 
v_unused_662_ = lean_ctor_get(v___x_654_, 0);
lean_dec(v_unused_662_);
v___x_656_ = v___x_654_;
v_isShared_657_ = v_isSharedCheck_661_;
goto v_resetjp_655_;
}
else
{
lean_dec(v___x_654_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_661_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v___x_659_; 
if (v_isShared_657_ == 0)
{
lean_ctor_set(v___x_656_, 0, v___x_653_);
v___x_659_ = v___x_656_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_653_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
return v___x_659_;
}
}
}
else
{
lean_object* v_a_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_670_; 
v_a_663_ = lean_ctor_get(v___x_654_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v___x_654_);
if (v_isSharedCheck_670_ == 0)
{
v___x_665_ = v___x_654_;
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_a_663_);
lean_dec(v___x_654_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_668_; 
if (v_isShared_666_ == 0)
{
v___x_668_ = v___x_665_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v_a_663_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_updateManifest___boxed(lean_object* v_config_700_, lean_object* v_toUpdate_701_, lean_object* v_a_702_, lean_object* v_a_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Lake_updateManifest(v_config_700_, v_toUpdate_701_, v_a_702_);
lean_dec_ref(v_a_702_);
return v_res_704_;
}
}
lean_object* runtime_initialize_Lake_Load_Config(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_MountCache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Resolve(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Package(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Lean_Eval(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Toml(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_InitFacets(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_MountCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Resolve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Toml(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_InitFacets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Load_Config(uint8_t builtin);
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Config_MountCache(uint8_t builtin);
lean_object* initialize_Lake_Load_Resolve(uint8_t builtin);
lean_object* initialize_Lake_Load_Package(uint8_t builtin);
lean_object* initialize_Lake_Load_Lean_Eval(uint8_t builtin);
lean_object* initialize_Lake_Load_Toml(uint8_t builtin);
lean_object* initialize_Lake_Build_InitFacets(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_MountCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Resolve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Toml(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_InitFacets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Workspace(builtin);
}
#ifdef __cplusplus
}
#endif
