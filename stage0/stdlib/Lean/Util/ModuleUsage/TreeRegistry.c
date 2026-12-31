// Lean compiler output
// Module: Lean.Util.ModuleUsage.TreeRegistry
// Imports: public import Lean.Environment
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
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef;
static lean_once_cell_t l_Lean_ModuleUsage_registerIndexedExtension___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ModuleUsage_registerIndexedExtension___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_indexedExtensions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_indexedExtensions___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_indexedExtensions___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_indexedExtensions___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_));
v___x_5_ = lean_st_mk_ref(v___x_4_);
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2____boxed(lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_();
return v_res_8_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0(void){
_start:
{
lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_9_ = lean_box(0);
v___x_10_ = lean_internal_is_stage0(v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension(lean_object* v_e_11_){
_start:
{
lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_13_ = lean_box(0);
v___x_14_ = lean_uint8_once(&l_Lean_ModuleUsage_registerIndexedExtension___closed__0, &l_Lean_ModuleUsage_registerIndexedExtension___closed__0_once, _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_15_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef;
v___x_16_ = lean_st_ref_take(v___x_15_);
v___x_17_ = lean_array_push(v___x_16_, v_e_11_);
v___x_18_ = lean_st_ref_put(v___x_15_, v___x_17_);
v___x_19_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
return v___x_19_;
}
else
{
lean_object* v___x_20_; 
lean_dec_ref(v_e_11_);
v___x_20_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_20_, 0, v___x_13_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension___boxed(lean_object* v_e_21_, lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_ModuleUsage_registerIndexedExtension(v_e_21_);
return v_res_23_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(lean_object* v_a_24_, lean_object* v_x_25_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
uint8_t v___x_26_; 
v___x_26_ = 0;
return v___x_26_;
}
else
{
lean_object* v_key_27_; lean_object* v_tail_28_; uint8_t v___x_29_; 
v_key_27_ = lean_ctor_get(v_x_25_, 0);
v_tail_28_ = lean_ctor_get(v_x_25_, 2);
v___x_29_ = lean_name_eq(v_key_27_, v_a_24_);
if (v___x_29_ == 0)
{
v_x_25_ = v_tail_28_;
goto _start;
}
else
{
return v___x_29_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg___boxed(lean_object* v_a_31_, lean_object* v_x_32_){
_start:
{
uint8_t v_res_33_; lean_object* v_r_34_; 
v_res_33_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_31_, v_x_32_);
lean_dec(v_x_32_);
lean_dec(v_a_31_);
v_r_34_ = lean_box(v_res_33_);
return v_r_34_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(lean_object* v_a_35_, lean_object* v_b_36_, lean_object* v_x_37_){
_start:
{
if (lean_obj_tag(v_x_37_) == 0)
{
lean_dec(v_b_36_);
lean_dec(v_a_35_);
return v_x_37_;
}
else
{
lean_object* v_key_38_; lean_object* v_value_39_; lean_object* v_tail_40_; lean_object* v___x_42_; uint8_t v_isShared_43_; uint8_t v_isSharedCheck_52_; 
v_key_38_ = lean_ctor_get(v_x_37_, 0);
v_value_39_ = lean_ctor_get(v_x_37_, 1);
v_tail_40_ = lean_ctor_get(v_x_37_, 2);
v_isSharedCheck_52_ = !lean_is_exclusive(v_x_37_);
if (v_isSharedCheck_52_ == 0)
{
v___x_42_ = v_x_37_;
v_isShared_43_ = v_isSharedCheck_52_;
goto v_resetjp_41_;
}
else
{
lean_inc(v_tail_40_);
lean_inc(v_value_39_);
lean_inc(v_key_38_);
lean_dec(v_x_37_);
v___x_42_ = lean_box(0);
v_isShared_43_ = v_isSharedCheck_52_;
goto v_resetjp_41_;
}
v_resetjp_41_:
{
uint8_t v___x_44_; 
v___x_44_ = lean_name_eq(v_key_38_, v_a_35_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; lean_object* v___x_47_; 
v___x_45_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_35_, v_b_36_, v_tail_40_);
if (v_isShared_43_ == 0)
{
lean_ctor_set(v___x_42_, 2, v___x_45_);
v___x_47_ = v___x_42_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_key_38_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v_value_39_);
lean_ctor_set(v_reuseFailAlloc_48_, 2, v___x_45_);
v___x_47_ = v_reuseFailAlloc_48_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
return v___x_47_;
}
}
else
{
lean_object* v___x_50_; 
lean_dec(v_value_39_);
lean_dec(v_key_38_);
if (v_isShared_43_ == 0)
{
lean_ctor_set(v___x_42_, 1, v_b_36_);
lean_ctor_set(v___x_42_, 0, v_a_35_);
v___x_50_ = v___x_42_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_35_);
lean_ctor_set(v_reuseFailAlloc_51_, 1, v_b_36_);
lean_ctor_set(v_reuseFailAlloc_51_, 2, v_tail_40_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_53_, lean_object* v_x_54_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
return v_x_53_;
}
else
{
lean_object* v_key_55_; lean_object* v_value_56_; lean_object* v_tail_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_83_; 
v_key_55_ = lean_ctor_get(v_x_54_, 0);
v_value_56_ = lean_ctor_get(v_x_54_, 1);
v_tail_57_ = lean_ctor_get(v_x_54_, 2);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_54_);
if (v_isSharedCheck_83_ == 0)
{
v___x_59_ = v_x_54_;
v_isShared_60_ = v_isSharedCheck_83_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_tail_57_);
lean_inc(v_value_56_);
lean_inc(v_key_55_);
lean_dec(v_x_54_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_83_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; uint64_t v___y_63_; 
v___x_61_ = lean_array_get_size(v_x_53_);
if (lean_obj_tag(v_key_55_) == 0)
{
uint64_t v___x_81_; 
v___x_81_ = 1723ULL;
v___y_63_ = v___x_81_;
goto v___jp_62_;
}
else
{
uint64_t v_hash_82_; 
v_hash_82_ = lean_ctor_get_uint64(v_key_55_, sizeof(void*)*2);
v___y_63_ = v_hash_82_;
goto v___jp_62_;
}
v___jp_62_:
{
uint64_t v___x_64_; uint64_t v___x_65_; uint64_t v_fold_66_; uint64_t v___x_67_; uint64_t v___x_68_; uint64_t v___x_69_; size_t v___x_70_; size_t v___x_71_; size_t v___x_72_; size_t v___x_73_; size_t v___x_74_; lean_object* v___x_75_; lean_object* v___x_77_; 
v___x_64_ = 32ULL;
v___x_65_ = lean_uint64_shift_right(v___y_63_, v___x_64_);
v_fold_66_ = lean_uint64_xor(v___y_63_, v___x_65_);
v___x_67_ = 16ULL;
v___x_68_ = lean_uint64_shift_right(v_fold_66_, v___x_67_);
v___x_69_ = lean_uint64_xor(v_fold_66_, v___x_68_);
v___x_70_ = lean_uint64_to_usize(v___x_69_);
v___x_71_ = lean_usize_of_nat(v___x_61_);
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_sub(v___x_71_, v___x_72_);
v___x_74_ = lean_usize_land(v___x_70_, v___x_73_);
v___x_75_ = lean_array_uget_borrowed(v_x_53_, v___x_74_);
lean_inc(v___x_75_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 2, v___x_75_);
v___x_77_ = v___x_59_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v_key_55_);
lean_ctor_set(v_reuseFailAlloc_80_, 1, v_value_56_);
lean_ctor_set(v_reuseFailAlloc_80_, 2, v___x_75_);
v___x_77_ = v_reuseFailAlloc_80_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
lean_object* v___x_78_; 
v___x_78_ = lean_array_uset(v_x_53_, v___x_74_, v___x_77_);
v_x_53_ = v___x_78_;
v_x_54_ = v_tail_57_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(lean_object* v_i_84_, lean_object* v_source_85_, lean_object* v_target_86_){
_start:
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = lean_array_get_size(v_source_85_);
v___x_88_ = lean_nat_dec_lt(v_i_84_, v___x_87_);
if (v___x_88_ == 0)
{
lean_dec_ref(v_source_85_);
lean_dec(v_i_84_);
return v_target_86_;
}
else
{
lean_object* v_es_89_; lean_object* v___x_90_; lean_object* v_source_91_; lean_object* v_target_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_es_89_ = lean_array_fget(v_source_85_, v_i_84_);
v___x_90_ = lean_box(0);
v_source_91_ = lean_array_fset(v_source_85_, v_i_84_, v___x_90_);
v_target_92_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(v_target_86_, v_es_89_);
v___x_93_ = lean_unsigned_to_nat(1u);
v___x_94_ = lean_nat_add(v_i_84_, v___x_93_);
lean_dec(v_i_84_);
v_i_84_ = v___x_94_;
v_source_85_ = v_source_91_;
v_target_86_ = v_target_92_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(lean_object* v_data_96_){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v_nbuckets_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_97_ = lean_array_get_size(v_data_96_);
v___x_98_ = lean_unsigned_to_nat(2u);
v_nbuckets_99_ = lean_nat_mul(v___x_97_, v___x_98_);
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_box(0);
v___x_102_ = lean_mk_array(v_nbuckets_99_, v___x_101_);
v___x_103_ = lean_array_propagate_mark(v_data_96_, v___x_102_);
v___x_104_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(v___x_100_, v_data_96_, v___x_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(lean_object* v_m_105_, lean_object* v_a_106_, lean_object* v_b_107_){
_start:
{
lean_object* v_size_108_; lean_object* v_buckets_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_155_; 
v_size_108_ = lean_ctor_get(v_m_105_, 0);
v_buckets_109_ = lean_ctor_get(v_m_105_, 1);
v_isSharedCheck_155_ = !lean_is_exclusive(v_m_105_);
if (v_isSharedCheck_155_ == 0)
{
v___x_111_ = v_m_105_;
v_isShared_112_ = v_isSharedCheck_155_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_buckets_109_);
lean_inc(v_size_108_);
lean_dec(v_m_105_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_155_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; uint64_t v___y_115_; 
v___x_113_ = lean_array_get_size(v_buckets_109_);
if (lean_obj_tag(v_a_106_) == 0)
{
uint64_t v___x_153_; 
v___x_153_ = 1723ULL;
v___y_115_ = v___x_153_;
goto v___jp_114_;
}
else
{
uint64_t v_hash_154_; 
v_hash_154_ = lean_ctor_get_uint64(v_a_106_, sizeof(void*)*2);
v___y_115_ = v_hash_154_;
goto v___jp_114_;
}
v___jp_114_:
{
uint64_t v___x_116_; uint64_t v___x_117_; uint64_t v_fold_118_; uint64_t v___x_119_; uint64_t v___x_120_; uint64_t v___x_121_; size_t v___x_122_; size_t v___x_123_; size_t v___x_124_; size_t v___x_125_; size_t v___x_126_; lean_object* v_bkt_127_; uint8_t v___x_128_; 
v___x_116_ = 32ULL;
v___x_117_ = lean_uint64_shift_right(v___y_115_, v___x_116_);
v_fold_118_ = lean_uint64_xor(v___y_115_, v___x_117_);
v___x_119_ = 16ULL;
v___x_120_ = lean_uint64_shift_right(v_fold_118_, v___x_119_);
v___x_121_ = lean_uint64_xor(v_fold_118_, v___x_120_);
v___x_122_ = lean_uint64_to_usize(v___x_121_);
v___x_123_ = lean_usize_of_nat(v___x_113_);
v___x_124_ = ((size_t)1ULL);
v___x_125_ = lean_usize_sub(v___x_123_, v___x_124_);
v___x_126_ = lean_usize_land(v___x_122_, v___x_125_);
v_bkt_127_ = lean_array_uget_borrowed(v_buckets_109_, v___x_126_);
v___x_128_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_106_, v_bkt_127_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v_size_x27_130_; lean_object* v___x_131_; lean_object* v_buckets_x27_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_129_ = lean_unsigned_to_nat(1u);
v_size_x27_130_ = lean_nat_add(v_size_108_, v___x_129_);
lean_dec(v_size_108_);
lean_inc(v_bkt_127_);
v___x_131_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_131_, 0, v_a_106_);
lean_ctor_set(v___x_131_, 1, v_b_107_);
lean_ctor_set(v___x_131_, 2, v_bkt_127_);
v_buckets_x27_132_ = lean_array_uset(v_buckets_109_, v___x_126_, v___x_131_);
v___x_133_ = lean_unsigned_to_nat(4u);
v___x_134_ = lean_nat_mul(v_size_x27_130_, v___x_133_);
v___x_135_ = lean_unsigned_to_nat(3u);
v___x_136_ = lean_nat_div(v___x_134_, v___x_135_);
lean_dec(v___x_134_);
v___x_137_ = lean_array_get_size(v_buckets_x27_132_);
v___x_138_ = lean_nat_dec_le(v___x_136_, v___x_137_);
lean_dec(v___x_136_);
if (v___x_138_ == 0)
{
lean_object* v_val_139_; lean_object* v___x_141_; 
v_val_139_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(v_buckets_x27_132_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v_val_139_);
lean_ctor_set(v___x_111_, 0, v_size_x27_130_);
v___x_141_ = v___x_111_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_size_x27_130_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v_val_139_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
else
{
lean_object* v___x_144_; 
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v_buckets_x27_132_);
lean_ctor_set(v___x_111_, 0, v_size_x27_130_);
v___x_144_ = v___x_111_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_size_x27_130_);
lean_ctor_set(v_reuseFailAlloc_145_, 1, v_buckets_x27_132_);
v___x_144_ = v_reuseFailAlloc_145_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
return v___x_144_;
}
}
}
else
{
lean_object* v___x_146_; lean_object* v_buckets_x27_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_151_; 
lean_inc(v_bkt_127_);
v___x_146_ = lean_box(0);
v_buckets_x27_147_ = lean_array_uset(v_buckets_109_, v___x_126_, v___x_146_);
v___x_148_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_106_, v_b_107_, v_bkt_127_);
v___x_149_ = lean_array_uset(v_buckets_x27_147_, v___x_126_, v___x_148_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v___x_149_);
v___x_151_ = v___x_111_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_size_108_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___x_149_);
v___x_151_ = v_reuseFailAlloc_152_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
return v___x_151_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(lean_object* v_m_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_buckets_158_; lean_object* v___x_159_; uint64_t v___y_161_; 
v_buckets_158_ = lean_ctor_get(v_m_156_, 1);
v___x_159_ = lean_array_get_size(v_buckets_158_);
if (lean_obj_tag(v_a_157_) == 0)
{
uint64_t v___x_175_; 
v___x_175_ = 1723ULL;
v___y_161_ = v___x_175_;
goto v___jp_160_;
}
else
{
uint64_t v_hash_176_; 
v_hash_176_ = lean_ctor_get_uint64(v_a_157_, sizeof(void*)*2);
v___y_161_ = v_hash_176_;
goto v___jp_160_;
}
v___jp_160_:
{
uint64_t v___x_162_; uint64_t v___x_163_; uint64_t v_fold_164_; uint64_t v___x_165_; uint64_t v___x_166_; uint64_t v___x_167_; size_t v___x_168_; size_t v___x_169_; size_t v___x_170_; size_t v___x_171_; size_t v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_162_ = 32ULL;
v___x_163_ = lean_uint64_shift_right(v___y_161_, v___x_162_);
v_fold_164_ = lean_uint64_xor(v___y_161_, v___x_163_);
v___x_165_ = 16ULL;
v___x_166_ = lean_uint64_shift_right(v_fold_164_, v___x_165_);
v___x_167_ = lean_uint64_xor(v_fold_164_, v___x_166_);
v___x_168_ = lean_uint64_to_usize(v___x_167_);
v___x_169_ = lean_usize_of_nat(v___x_159_);
v___x_170_ = ((size_t)1ULL);
v___x_171_ = lean_usize_sub(v___x_169_, v___x_170_);
v___x_172_ = lean_usize_land(v___x_168_, v___x_171_);
v___x_173_ = lean_array_uget_borrowed(v_buckets_158_, v___x_172_);
v___x_174_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_157_, v___x_173_);
return v___x_174_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg___boxed(lean_object* v_m_177_, lean_object* v_a_178_){
_start:
{
uint8_t v_res_179_; lean_object* v_r_180_; 
v_res_179_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_m_177_, v_a_178_);
lean_dec(v_a_178_);
lean_dec_ref(v_m_177_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(lean_object* v_as_181_, size_t v_i_182_, size_t v_stop_183_, lean_object* v_b_184_){
_start:
{
uint8_t v___x_185_; 
v___x_185_ = lean_usize_dec_eq(v_i_182_, v_stop_183_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; lean_object* v_name_187_; lean_object* v___y_189_; uint8_t v___x_194_; 
v___x_186_ = lean_array_uget_borrowed(v_as_181_, v_i_182_);
v_name_187_ = lean_ctor_get(v___x_186_, 0);
v___x_194_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_b_184_, v_name_187_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; 
lean_inc(v___x_186_);
v___x_195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_195_, 0, v___x_186_);
v___y_189_ = v___x_195_;
goto v___jp_188_;
}
else
{
lean_object* v___x_196_; 
v___x_196_ = lean_box(0);
v___y_189_ = v___x_196_;
goto v___jp_188_;
}
v___jp_188_:
{
lean_object* v___x_190_; size_t v___x_191_; size_t v___x_192_; 
lean_inc(v_name_187_);
v___x_190_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(v_b_184_, v_name_187_, v___y_189_);
v___x_191_ = ((size_t)1ULL);
v___x_192_ = lean_usize_add(v_i_182_, v___x_191_);
v_i_182_ = v___x_192_;
v_b_184_ = v___x_190_;
goto _start;
}
}
else
{
return v_b_184_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2___boxed(lean_object* v_as_197_, lean_object* v_i_198_, lean_object* v_stop_199_, lean_object* v_b_200_){
_start:
{
size_t v_i_boxed_201_; size_t v_stop_boxed_202_; lean_object* v_res_203_; 
v_i_boxed_201_ = lean_unbox_usize(v_i_198_);
lean_dec(v_i_198_);
v_stop_boxed_202_ = lean_unbox_usize(v_stop_199_);
lean_dec(v_stop_199_);
v_res_203_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(v_as_197_, v_i_boxed_201_, v_stop_boxed_202_, v_b_200_);
lean_dec_ref(v_as_197_);
return v_res_203_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_indexedExtensions___closed__0(void){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_204_ = lean_box(0);
v___x_205_ = lean_unsigned_to_nat(16u);
v___x_206_ = lean_mk_array(v___x_205_, v___x_204_);
return v___x_206_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_indexedExtensions___closed__1(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_207_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__0, &l_Lean_ModuleUsage_indexedExtensions___closed__0_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__0);
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v___x_207_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions(){
_start:
{
uint8_t v___x_211_; 
v___x_211_ = lean_uint8_once(&l_Lean_ModuleUsage_registerIndexedExtension___closed__0, &l_Lean_ModuleUsage_registerIndexedExtension___closed__0_once, _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_212_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef;
v___x_213_ = lean_st_ref_get(v___x_212_);
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__1, &l_Lean_ModuleUsage_indexedExtensions___closed__1_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__1);
v___x_216_ = lean_array_get_size(v___x_213_);
v___x_217_ = lean_nat_dec_lt(v___x_214_, v___x_216_);
if (v___x_217_ == 0)
{
lean_dec(v___x_213_);
return v___x_215_;
}
else
{
size_t v___x_218_; size_t v___x_219_; lean_object* v___x_220_; 
v___x_218_ = ((size_t)0ULL);
v___x_219_ = lean_usize_of_nat(v___x_216_);
v___x_220_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(v___x_213_, v___x_218_, v___x_219_, v___x_215_);
lean_dec(v___x_213_);
return v___x_220_;
}
}
else
{
lean_object* v___x_221_; 
v___x_221_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__1, &l_Lean_ModuleUsage_indexedExtensions___closed__1_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__1);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions___boxed(lean_object* v_a_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Lean_ModuleUsage_indexedExtensions();
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0(lean_object* v_00_u03b2_224_, lean_object* v_m_225_, lean_object* v_a_226_, lean_object* v_b_227_){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(v_m_225_, v_a_226_, v_b_227_);
return v___x_228_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1(lean_object* v_00_u03b2_229_, lean_object* v_m_230_, lean_object* v_a_231_){
_start:
{
uint8_t v___x_232_; 
v___x_232_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_m_230_, v_a_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___boxed(lean_object* v_00_u03b2_233_, lean_object* v_m_234_, lean_object* v_a_235_){
_start:
{
uint8_t v_res_236_; lean_object* v_r_237_; 
v_res_236_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1(v_00_u03b2_233_, v_m_234_, v_a_235_);
lean_dec(v_a_235_);
lean_dec_ref(v_m_234_);
v_r_237_ = lean_box(v_res_236_);
return v_r_237_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0(lean_object* v_00_u03b2_238_, lean_object* v_a_239_, lean_object* v_x_240_){
_start:
{
uint8_t v___x_241_; 
v___x_241_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_239_, v_x_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___boxed(lean_object* v_00_u03b2_242_, lean_object* v_a_243_, lean_object* v_x_244_){
_start:
{
uint8_t v_res_245_; lean_object* v_r_246_; 
v_res_245_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0(v_00_u03b2_242_, v_a_243_, v_x_244_);
lean_dec(v_x_244_);
lean_dec(v_a_243_);
v_r_246_ = lean_box(v_res_245_);
return v_r_246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1(lean_object* v_00_u03b2_247_, lean_object* v_data_248_){
_start:
{
lean_object* v___x_249_; 
v___x_249_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(v_data_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2(lean_object* v_00_u03b2_250_, lean_object* v_a_251_, lean_object* v_b_252_, lean_object* v_x_253_){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_251_, v_b_252_, v_x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_255_, lean_object* v_i_256_, lean_object* v_source_257_, lean_object* v_target_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(v_i_256_, v_source_257_, v_target_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_260_, lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(v_x_261_, v_x_262_);
return v___x_263_;
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_TreeRegistry(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_TreeRegistry(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_TreeRegistry(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_TreeRegistry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_TreeRegistry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_TreeRegistry(builtin);
}
#ifdef __cplusplus
}
#endif
