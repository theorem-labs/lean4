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
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_indexWordPre;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_indexWordPost;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_indexWordDecl;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_indexWordUnfold;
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_indexedEntryPaths_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedEntryPaths();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedEntryPaths___boxed(lean_object*);
static uint64_t _init_l_Lean_ModuleUsage_indexWordPre(void){
_start:
{
uint64_t v___x_1_; 
v___x_1_ = 18446744073709550592ULL;
return v___x_1_;
}
}
static uint64_t _init_l_Lean_ModuleUsage_indexWordPost(void){
_start:
{
uint64_t v___x_2_; 
v___x_2_ = 18446744073709550593ULL;
return v___x_2_;
}
}
static uint64_t _init_l_Lean_ModuleUsage_indexWordDecl(void){
_start:
{
uint64_t v___x_3_; 
v___x_3_ = 18446744073709550594ULL;
return v___x_3_;
}
}
static uint64_t _init_l_Lean_ModuleUsage_indexWordUnfold(void){
_start:
{
uint64_t v___x_4_; 
v___x_4_ = 18446744073709550595ULL;
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_8_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_));
v___x_9_ = lean_st_mk_ref(v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2____boxed(lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_ModuleUsage_TreeRegistry_1023474569____hygCtx___hyg_2_();
return v_res_12_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0(void){
_start:
{
lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_13_ = lean_box(0);
v___x_14_ = lean_internal_is_stage0(v___x_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension(lean_object* v_e_15_){
_start:
{
lean_object* v___x_17_; uint8_t v___x_18_; 
v___x_17_ = lean_box(0);
v___x_18_ = lean_uint8_once(&l_Lean_ModuleUsage_registerIndexedExtension___closed__0, &l_Lean_ModuleUsage_registerIndexedExtension___closed__0_once, _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0);
if (v___x_18_ == 0)
{
lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_19_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef;
v___x_20_ = lean_st_ref_take(v___x_19_);
v___x_21_ = lean_array_push(v___x_20_, v_e_15_);
v___x_22_ = lean_st_ref_put(v___x_19_, v___x_21_);
v___x_23_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_23_, 0, v___x_22_);
return v___x_23_;
}
else
{
lean_object* v___x_24_; 
lean_dec_ref(v_e_15_);
v___x_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_24_, 0, v___x_17_);
return v___x_24_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerIndexedExtension___boxed(lean_object* v_e_25_, lean_object* v_a_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = l_Lean_ModuleUsage_registerIndexedExtension(v_e_25_);
return v_res_27_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(lean_object* v_a_28_, lean_object* v_x_29_){
_start:
{
if (lean_obj_tag(v_x_29_) == 0)
{
uint8_t v___x_30_; 
v___x_30_ = 0;
return v___x_30_;
}
else
{
lean_object* v_key_31_; lean_object* v_tail_32_; uint8_t v___x_33_; 
v_key_31_ = lean_ctor_get(v_x_29_, 0);
v_tail_32_ = lean_ctor_get(v_x_29_, 2);
v___x_33_ = lean_name_eq(v_key_31_, v_a_28_);
if (v___x_33_ == 0)
{
v_x_29_ = v_tail_32_;
goto _start;
}
else
{
return v___x_33_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg___boxed(lean_object* v_a_35_, lean_object* v_x_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_35_, v_x_36_);
lean_dec(v_x_36_);
lean_dec(v_a_35_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(lean_object* v_a_39_, lean_object* v_b_40_, lean_object* v_x_41_){
_start:
{
if (lean_obj_tag(v_x_41_) == 0)
{
lean_dec(v_b_40_);
lean_dec(v_a_39_);
return v_x_41_;
}
else
{
lean_object* v_key_42_; lean_object* v_value_43_; lean_object* v_tail_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_56_; 
v_key_42_ = lean_ctor_get(v_x_41_, 0);
v_value_43_ = lean_ctor_get(v_x_41_, 1);
v_tail_44_ = lean_ctor_get(v_x_41_, 2);
v_isSharedCheck_56_ = !lean_is_exclusive(v_x_41_);
if (v_isSharedCheck_56_ == 0)
{
v___x_46_ = v_x_41_;
v_isShared_47_ = v_isSharedCheck_56_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_tail_44_);
lean_inc(v_value_43_);
lean_inc(v_key_42_);
lean_dec(v_x_41_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_56_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
uint8_t v___x_48_; 
v___x_48_ = lean_name_eq(v_key_42_, v_a_39_);
if (v___x_48_ == 0)
{
lean_object* v___x_49_; lean_object* v___x_51_; 
v___x_49_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_39_, v_b_40_, v_tail_44_);
if (v_isShared_47_ == 0)
{
lean_ctor_set(v___x_46_, 2, v___x_49_);
v___x_51_ = v___x_46_;
goto v_reusejp_50_;
}
else
{
lean_object* v_reuseFailAlloc_52_; 
v_reuseFailAlloc_52_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_52_, 0, v_key_42_);
lean_ctor_set(v_reuseFailAlloc_52_, 1, v_value_43_);
lean_ctor_set(v_reuseFailAlloc_52_, 2, v___x_49_);
v___x_51_ = v_reuseFailAlloc_52_;
goto v_reusejp_50_;
}
v_reusejp_50_:
{
return v___x_51_;
}
}
else
{
lean_object* v___x_54_; 
lean_dec(v_value_43_);
lean_dec(v_key_42_);
if (v_isShared_47_ == 0)
{
lean_ctor_set(v___x_46_, 1, v_b_40_);
lean_ctor_set(v___x_46_, 0, v_a_39_);
v___x_54_ = v___x_46_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_a_39_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v_b_40_);
lean_ctor_set(v_reuseFailAlloc_55_, 2, v_tail_44_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_57_, lean_object* v_x_58_){
_start:
{
if (lean_obj_tag(v_x_58_) == 0)
{
return v_x_57_;
}
else
{
lean_object* v_key_59_; lean_object* v_value_60_; lean_object* v_tail_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_87_; 
v_key_59_ = lean_ctor_get(v_x_58_, 0);
v_value_60_ = lean_ctor_get(v_x_58_, 1);
v_tail_61_ = lean_ctor_get(v_x_58_, 2);
v_isSharedCheck_87_ = !lean_is_exclusive(v_x_58_);
if (v_isSharedCheck_87_ == 0)
{
v___x_63_ = v_x_58_;
v_isShared_64_ = v_isSharedCheck_87_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_tail_61_);
lean_inc(v_value_60_);
lean_inc(v_key_59_);
lean_dec(v_x_58_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_87_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_65_; uint64_t v___y_67_; 
v___x_65_ = lean_array_get_size(v_x_57_);
if (lean_obj_tag(v_key_59_) == 0)
{
uint64_t v___x_85_; 
v___x_85_ = 1723ULL;
v___y_67_ = v___x_85_;
goto v___jp_66_;
}
else
{
uint64_t v_hash_86_; 
v_hash_86_ = lean_ctor_get_uint64(v_key_59_, sizeof(void*)*2);
v___y_67_ = v_hash_86_;
goto v___jp_66_;
}
v___jp_66_:
{
uint64_t v___x_68_; uint64_t v___x_69_; uint64_t v_fold_70_; uint64_t v___x_71_; uint64_t v___x_72_; uint64_t v___x_73_; size_t v___x_74_; size_t v___x_75_; size_t v___x_76_; size_t v___x_77_; size_t v___x_78_; lean_object* v___x_79_; lean_object* v___x_81_; 
v___x_68_ = 32ULL;
v___x_69_ = lean_uint64_shift_right(v___y_67_, v___x_68_);
v_fold_70_ = lean_uint64_xor(v___y_67_, v___x_69_);
v___x_71_ = 16ULL;
v___x_72_ = lean_uint64_shift_right(v_fold_70_, v___x_71_);
v___x_73_ = lean_uint64_xor(v_fold_70_, v___x_72_);
v___x_74_ = lean_uint64_to_usize(v___x_73_);
v___x_75_ = lean_usize_of_nat(v___x_65_);
v___x_76_ = ((size_t)1ULL);
v___x_77_ = lean_usize_sub(v___x_75_, v___x_76_);
v___x_78_ = lean_usize_land(v___x_74_, v___x_77_);
v___x_79_ = lean_array_uget_borrowed(v_x_57_, v___x_78_);
lean_inc(v___x_79_);
if (v_isShared_64_ == 0)
{
lean_ctor_set(v___x_63_, 2, v___x_79_);
v___x_81_ = v___x_63_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v_key_59_);
lean_ctor_set(v_reuseFailAlloc_84_, 1, v_value_60_);
lean_ctor_set(v_reuseFailAlloc_84_, 2, v___x_79_);
v___x_81_ = v_reuseFailAlloc_84_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
lean_object* v___x_82_; 
v___x_82_ = lean_array_uset(v_x_57_, v___x_78_, v___x_81_);
v_x_57_ = v___x_82_;
v_x_58_ = v_tail_61_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(lean_object* v_i_88_, lean_object* v_source_89_, lean_object* v_target_90_){
_start:
{
lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_91_ = lean_array_get_size(v_source_89_);
v___x_92_ = lean_nat_dec_lt(v_i_88_, v___x_91_);
if (v___x_92_ == 0)
{
lean_dec_ref(v_source_89_);
lean_dec(v_i_88_);
return v_target_90_;
}
else
{
lean_object* v_es_93_; lean_object* v___x_94_; lean_object* v_source_95_; lean_object* v_target_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v_es_93_ = lean_array_fget(v_source_89_, v_i_88_);
v___x_94_ = lean_box(0);
v_source_95_ = lean_array_fset(v_source_89_, v_i_88_, v___x_94_);
v_target_96_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(v_target_90_, v_es_93_);
v___x_97_ = lean_unsigned_to_nat(1u);
v___x_98_ = lean_nat_add(v_i_88_, v___x_97_);
lean_dec(v_i_88_);
v_i_88_ = v___x_98_;
v_source_89_ = v_source_95_;
v_target_90_ = v_target_96_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(lean_object* v_data_100_){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v_nbuckets_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_101_ = lean_array_get_size(v_data_100_);
v___x_102_ = lean_unsigned_to_nat(2u);
v_nbuckets_103_ = lean_nat_mul(v___x_101_, v___x_102_);
v___x_104_ = lean_unsigned_to_nat(0u);
v___x_105_ = lean_box(0);
v___x_106_ = lean_mk_array(v_nbuckets_103_, v___x_105_);
v___x_107_ = lean_array_propagate_mark(v_data_100_, v___x_106_);
v___x_108_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(v___x_104_, v_data_100_, v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(lean_object* v_m_109_, lean_object* v_a_110_, lean_object* v_b_111_){
_start:
{
lean_object* v_size_112_; lean_object* v_buckets_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_159_; 
v_size_112_ = lean_ctor_get(v_m_109_, 0);
v_buckets_113_ = lean_ctor_get(v_m_109_, 1);
v_isSharedCheck_159_ = !lean_is_exclusive(v_m_109_);
if (v_isSharedCheck_159_ == 0)
{
v___x_115_ = v_m_109_;
v_isShared_116_ = v_isSharedCheck_159_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_buckets_113_);
lean_inc(v_size_112_);
lean_dec(v_m_109_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_159_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; uint64_t v___y_119_; 
v___x_117_ = lean_array_get_size(v_buckets_113_);
if (lean_obj_tag(v_a_110_) == 0)
{
uint64_t v___x_157_; 
v___x_157_ = 1723ULL;
v___y_119_ = v___x_157_;
goto v___jp_118_;
}
else
{
uint64_t v_hash_158_; 
v_hash_158_ = lean_ctor_get_uint64(v_a_110_, sizeof(void*)*2);
v___y_119_ = v_hash_158_;
goto v___jp_118_;
}
v___jp_118_:
{
uint64_t v___x_120_; uint64_t v___x_121_; uint64_t v_fold_122_; uint64_t v___x_123_; uint64_t v___x_124_; uint64_t v___x_125_; size_t v___x_126_; size_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; lean_object* v_bkt_131_; uint8_t v___x_132_; 
v___x_120_ = 32ULL;
v___x_121_ = lean_uint64_shift_right(v___y_119_, v___x_120_);
v_fold_122_ = lean_uint64_xor(v___y_119_, v___x_121_);
v___x_123_ = 16ULL;
v___x_124_ = lean_uint64_shift_right(v_fold_122_, v___x_123_);
v___x_125_ = lean_uint64_xor(v_fold_122_, v___x_124_);
v___x_126_ = lean_uint64_to_usize(v___x_125_);
v___x_127_ = lean_usize_of_nat(v___x_117_);
v___x_128_ = ((size_t)1ULL);
v___x_129_ = lean_usize_sub(v___x_127_, v___x_128_);
v___x_130_ = lean_usize_land(v___x_126_, v___x_129_);
v_bkt_131_ = lean_array_uget_borrowed(v_buckets_113_, v___x_130_);
v___x_132_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_110_, v_bkt_131_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; lean_object* v_size_x27_134_; lean_object* v___x_135_; lean_object* v_buckets_x27_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_133_ = lean_unsigned_to_nat(1u);
v_size_x27_134_ = lean_nat_add(v_size_112_, v___x_133_);
lean_dec(v_size_112_);
lean_inc(v_bkt_131_);
v___x_135_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_135_, 0, v_a_110_);
lean_ctor_set(v___x_135_, 1, v_b_111_);
lean_ctor_set(v___x_135_, 2, v_bkt_131_);
v_buckets_x27_136_ = lean_array_uset(v_buckets_113_, v___x_130_, v___x_135_);
v___x_137_ = lean_unsigned_to_nat(4u);
v___x_138_ = lean_nat_mul(v_size_x27_134_, v___x_137_);
v___x_139_ = lean_unsigned_to_nat(3u);
v___x_140_ = lean_nat_div(v___x_138_, v___x_139_);
lean_dec(v___x_138_);
v___x_141_ = lean_array_get_size(v_buckets_x27_136_);
v___x_142_ = lean_nat_dec_le(v___x_140_, v___x_141_);
lean_dec(v___x_140_);
if (v___x_142_ == 0)
{
lean_object* v_val_143_; lean_object* v___x_145_; 
v_val_143_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(v_buckets_x27_136_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v_val_143_);
lean_ctor_set(v___x_115_, 0, v_size_x27_134_);
v___x_145_ = v___x_115_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_size_x27_134_);
lean_ctor_set(v_reuseFailAlloc_146_, 1, v_val_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
else
{
lean_object* v___x_148_; 
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v_buckets_x27_136_);
lean_ctor_set(v___x_115_, 0, v_size_x27_134_);
v___x_148_ = v___x_115_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_size_x27_134_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v_buckets_x27_136_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
else
{
lean_object* v___x_150_; lean_object* v_buckets_x27_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; 
lean_inc(v_bkt_131_);
v___x_150_ = lean_box(0);
v_buckets_x27_151_ = lean_array_uset(v_buckets_113_, v___x_130_, v___x_150_);
v___x_152_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_110_, v_b_111_, v_bkt_131_);
v___x_153_ = lean_array_uset(v_buckets_x27_151_, v___x_130_, v___x_152_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v___x_153_);
v___x_155_ = v___x_115_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_size_112_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v___x_153_);
v___x_155_ = v_reuseFailAlloc_156_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
return v___x_155_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(lean_object* v_m_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_buckets_162_; lean_object* v___x_163_; uint64_t v___y_165_; 
v_buckets_162_ = lean_ctor_get(v_m_160_, 1);
v___x_163_ = lean_array_get_size(v_buckets_162_);
if (lean_obj_tag(v_a_161_) == 0)
{
uint64_t v___x_179_; 
v___x_179_ = 1723ULL;
v___y_165_ = v___x_179_;
goto v___jp_164_;
}
else
{
uint64_t v_hash_180_; 
v_hash_180_ = lean_ctor_get_uint64(v_a_161_, sizeof(void*)*2);
v___y_165_ = v_hash_180_;
goto v___jp_164_;
}
v___jp_164_:
{
uint64_t v___x_166_; uint64_t v___x_167_; uint64_t v_fold_168_; uint64_t v___x_169_; uint64_t v___x_170_; uint64_t v___x_171_; size_t v___x_172_; size_t v___x_173_; size_t v___x_174_; size_t v___x_175_; size_t v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; 
v___x_166_ = 32ULL;
v___x_167_ = lean_uint64_shift_right(v___y_165_, v___x_166_);
v_fold_168_ = lean_uint64_xor(v___y_165_, v___x_167_);
v___x_169_ = 16ULL;
v___x_170_ = lean_uint64_shift_right(v_fold_168_, v___x_169_);
v___x_171_ = lean_uint64_xor(v_fold_168_, v___x_170_);
v___x_172_ = lean_uint64_to_usize(v___x_171_);
v___x_173_ = lean_usize_of_nat(v___x_163_);
v___x_174_ = ((size_t)1ULL);
v___x_175_ = lean_usize_sub(v___x_173_, v___x_174_);
v___x_176_ = lean_usize_land(v___x_172_, v___x_175_);
v___x_177_ = lean_array_uget_borrowed(v_buckets_162_, v___x_176_);
v___x_178_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_161_, v___x_177_);
return v___x_178_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg___boxed(lean_object* v_m_181_, lean_object* v_a_182_){
_start:
{
uint8_t v_res_183_; lean_object* v_r_184_; 
v_res_183_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_m_181_, v_a_182_);
lean_dec(v_a_182_);
lean_dec_ref(v_m_181_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(lean_object* v_as_185_, size_t v_i_186_, size_t v_stop_187_, lean_object* v_b_188_){
_start:
{
uint8_t v___x_189_; 
v___x_189_ = lean_usize_dec_eq(v_i_186_, v_stop_187_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; lean_object* v_name_191_; lean_object* v___y_193_; uint8_t v___x_198_; 
v___x_190_ = lean_array_uget_borrowed(v_as_185_, v_i_186_);
v_name_191_ = lean_ctor_get(v___x_190_, 0);
v___x_198_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_b_188_, v_name_191_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; 
lean_inc(v___x_190_);
v___x_199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_199_, 0, v___x_190_);
v___y_193_ = v___x_199_;
goto v___jp_192_;
}
else
{
lean_object* v___x_200_; 
v___x_200_ = lean_box(0);
v___y_193_ = v___x_200_;
goto v___jp_192_;
}
v___jp_192_:
{
lean_object* v___x_194_; size_t v___x_195_; size_t v___x_196_; 
lean_inc(v_name_191_);
v___x_194_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(v_b_188_, v_name_191_, v___y_193_);
v___x_195_ = ((size_t)1ULL);
v___x_196_ = lean_usize_add(v_i_186_, v___x_195_);
v_i_186_ = v___x_196_;
v_b_188_ = v___x_194_;
goto _start;
}
}
else
{
return v_b_188_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2___boxed(lean_object* v_as_201_, lean_object* v_i_202_, lean_object* v_stop_203_, lean_object* v_b_204_){
_start:
{
size_t v_i_boxed_205_; size_t v_stop_boxed_206_; lean_object* v_res_207_; 
v_i_boxed_205_ = lean_unbox_usize(v_i_202_);
lean_dec(v_i_202_);
v_stop_boxed_206_ = lean_unbox_usize(v_stop_203_);
lean_dec(v_stop_203_);
v_res_207_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(v_as_201_, v_i_boxed_205_, v_stop_boxed_206_, v_b_204_);
lean_dec_ref(v_as_201_);
return v_res_207_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_indexedExtensions___closed__0(void){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_208_ = lean_box(0);
v___x_209_ = lean_unsigned_to_nat(16u);
v___x_210_ = lean_mk_array(v___x_209_, v___x_208_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_indexedExtensions___closed__1(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_211_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__0, &l_Lean_ModuleUsage_indexedExtensions___closed__0_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__0);
v___x_212_ = lean_unsigned_to_nat(0u);
v___x_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
lean_ctor_set(v___x_213_, 1, v___x_211_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions(){
_start:
{
uint8_t v___x_215_; 
v___x_215_ = lean_uint8_once(&l_Lean_ModuleUsage_registerIndexedExtension___closed__0, &l_Lean_ModuleUsage_registerIndexedExtension___closed__0_once, _init_l_Lean_ModuleUsage_registerIndexedExtension___closed__0);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_216_ = l___private_Lean_Util_ModuleUsage_TreeRegistry_0__Lean_ModuleUsage_indexedExtensionsRef;
v___x_217_ = lean_st_ref_get(v___x_216_);
v___x_218_ = lean_unsigned_to_nat(0u);
v___x_219_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__1, &l_Lean_ModuleUsage_indexedExtensions___closed__1_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__1);
v___x_220_ = lean_array_get_size(v___x_217_);
v___x_221_ = lean_nat_dec_lt(v___x_218_, v___x_220_);
if (v___x_221_ == 0)
{
lean_dec(v___x_217_);
return v___x_219_;
}
else
{
size_t v___x_222_; size_t v___x_223_; lean_object* v___x_224_; 
v___x_222_ = ((size_t)0ULL);
v___x_223_ = lean_usize_of_nat(v___x_220_);
v___x_224_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedExtensions_spec__2(v___x_217_, v___x_222_, v___x_223_, v___x_219_);
lean_dec(v___x_217_);
return v___x_224_;
}
}
else
{
lean_object* v___x_225_; 
v___x_225_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__1, &l_Lean_ModuleUsage_indexedExtensions___closed__1_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__1);
return v___x_225_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedExtensions___boxed(lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_Lean_ModuleUsage_indexedExtensions();
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0(lean_object* v_00_u03b2_228_, lean_object* v_m_229_, lean_object* v_a_230_, lean_object* v_b_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(v_m_229_, v_a_230_, v_b_231_);
return v___x_232_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1(lean_object* v_00_u03b2_233_, lean_object* v_m_234_, lean_object* v_a_235_){
_start:
{
uint8_t v___x_236_; 
v___x_236_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___redArg(v_m_234_, v_a_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1___boxed(lean_object* v_00_u03b2_237_, lean_object* v_m_238_, lean_object* v_a_239_){
_start:
{
uint8_t v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_ModuleUsage_indexedExtensions_spec__1(v_00_u03b2_237_, v_m_238_, v_a_239_);
lean_dec(v_a_239_);
lean_dec_ref(v_m_238_);
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0(lean_object* v_00_u03b2_242_, lean_object* v_a_243_, lean_object* v_x_244_){
_start:
{
uint8_t v___x_245_; 
v___x_245_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___redArg(v_a_243_, v_x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0___boxed(lean_object* v_00_u03b2_246_, lean_object* v_a_247_, lean_object* v_x_248_){
_start:
{
uint8_t v_res_249_; lean_object* v_r_250_; 
v_res_249_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__0(v_00_u03b2_246_, v_a_247_, v_x_248_);
lean_dec(v_x_248_);
lean_dec(v_a_247_);
v_r_250_ = lean_box(v_res_249_);
return v_r_250_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1(lean_object* v_00_u03b2_251_, lean_object* v_data_252_){
_start:
{
lean_object* v___x_253_; 
v___x_253_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1___redArg(v_data_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2(lean_object* v_00_u03b2_254_, lean_object* v_a_255_, lean_object* v_b_256_, lean_object* v_x_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__2___redArg(v_a_255_, v_b_256_, v_x_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_259_, lean_object* v_i_260_, lean_object* v_source_261_, lean_object* v_target_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2___redArg(v_i_260_, v_source_261_, v_target_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_264_, lean_object* v_x_265_, lean_object* v_x_266_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0_spec__1_spec__2_spec__5___redArg(v_x_265_, v_x_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_indexedEntryPaths_spec__0(lean_object* v_x_268_, lean_object* v_x_269_){
_start:
{
if (lean_obj_tag(v_x_269_) == 0)
{
return v_x_268_;
}
else
{
lean_object* v_value_270_; 
v_value_270_ = lean_ctor_get(v_x_269_, 1);
if (lean_obj_tag(v_value_270_) == 1)
{
lean_object* v_val_271_; lean_object* v_entryPaths_x3f_272_; 
v_val_271_ = lean_ctor_get(v_value_270_, 0);
v_entryPaths_x3f_272_ = lean_ctor_get(v_val_271_, 1);
if (lean_obj_tag(v_entryPaths_x3f_272_) == 1)
{
lean_object* v_key_273_; lean_object* v_tail_274_; lean_object* v_val_275_; lean_object* v___x_276_; 
lean_inc_ref(v_entryPaths_x3f_272_);
v_key_273_ = lean_ctor_get(v_x_269_, 0);
lean_inc(v_key_273_);
v_tail_274_ = lean_ctor_get(v_x_269_, 2);
lean_inc(v_tail_274_);
lean_dec_ref_known(v_x_269_, 3);
v_val_275_ = lean_ctor_get(v_entryPaths_x3f_272_, 0);
lean_inc(v_val_275_);
lean_dec_ref_known(v_entryPaths_x3f_272_, 1);
v___x_276_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_indexedExtensions_spec__0___redArg(v_x_268_, v_key_273_, v_val_275_);
v_x_268_ = v___x_276_;
v_x_269_ = v_tail_274_;
goto _start;
}
else
{
lean_object* v_tail_278_; 
v_tail_278_ = lean_ctor_get(v_x_269_, 2);
lean_inc(v_tail_278_);
lean_dec_ref_known(v_x_269_, 3);
v_x_269_ = v_tail_278_;
goto _start;
}
}
else
{
lean_object* v_tail_280_; 
v_tail_280_ = lean_ctor_get(v_x_269_, 2);
lean_inc(v_tail_280_);
lean_dec_ref_known(v_x_269_, 3);
v_x_269_ = v_tail_280_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1(lean_object* v_as_282_, size_t v_i_283_, size_t v_stop_284_, lean_object* v_b_285_){
_start:
{
uint8_t v___x_286_; 
v___x_286_ = lean_usize_dec_eq(v_i_283_, v_stop_284_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; size_t v___x_289_; size_t v___x_290_; 
v___x_287_ = lean_array_uget_borrowed(v_as_282_, v_i_283_);
lean_inc(v___x_287_);
v___x_288_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_indexedEntryPaths_spec__0(v_b_285_, v___x_287_);
v___x_289_ = ((size_t)1ULL);
v___x_290_ = lean_usize_add(v_i_283_, v___x_289_);
v_i_283_ = v___x_290_;
v_b_285_ = v___x_288_;
goto _start;
}
else
{
return v_b_285_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1___boxed(lean_object* v_as_292_, lean_object* v_i_293_, lean_object* v_stop_294_, lean_object* v_b_295_){
_start:
{
size_t v_i_boxed_296_; size_t v_stop_boxed_297_; lean_object* v_res_298_; 
v_i_boxed_296_ = lean_unbox_usize(v_i_293_);
lean_dec(v_i_293_);
v_stop_boxed_297_ = lean_unbox_usize(v_stop_294_);
lean_dec(v_stop_294_);
v_res_298_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1(v_as_292_, v_i_boxed_296_, v_stop_boxed_297_, v_b_295_);
lean_dec_ref(v_as_292_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedEntryPaths(){
_start:
{
lean_object* v___x_300_; lean_object* v_buckets_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_300_ = l_Lean_ModuleUsage_indexedExtensions();
v_buckets_301_ = lean_ctor_get(v___x_300_, 1);
lean_inc_ref(v_buckets_301_);
lean_dec_ref(v___x_300_);
v___x_302_ = lean_unsigned_to_nat(0u);
v___x_303_ = lean_obj_once(&l_Lean_ModuleUsage_indexedExtensions___closed__1, &l_Lean_ModuleUsage_indexedExtensions___closed__1_once, _init_l_Lean_ModuleUsage_indexedExtensions___closed__1);
v___x_304_ = lean_array_get_size(v_buckets_301_);
v___x_305_ = lean_nat_dec_lt(v___x_302_, v___x_304_);
if (v___x_305_ == 0)
{
lean_dec_ref(v_buckets_301_);
return v___x_303_;
}
else
{
size_t v___x_306_; size_t v___x_307_; lean_object* v___x_308_; 
v___x_306_ = ((size_t)0ULL);
v___x_307_ = lean_usize_of_nat(v___x_304_);
v___x_308_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_indexedEntryPaths_spec__1(v_buckets_301_, v___x_306_, v___x_307_, v___x_303_);
lean_dec_ref(v_buckets_301_);
return v___x_308_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_indexedEntryPaths___boxed(lean_object* v_a_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Lean_ModuleUsage_indexedEntryPaths();
return v_res_310_;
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
l_Lean_ModuleUsage_indexWordPre = _init_l_Lean_ModuleUsage_indexWordPre();
l_Lean_ModuleUsage_indexWordPost = _init_l_Lean_ModuleUsage_indexWordPost();
l_Lean_ModuleUsage_indexWordDecl = _init_l_Lean_ModuleUsage_indexWordDecl();
l_Lean_ModuleUsage_indexWordUnfold = _init_l_Lean_ModuleUsage_indexWordUnfold();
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
