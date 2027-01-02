// Lean compiler output
// Module: Lean.Util.ModuleUsage.Kinds.Extra
// Imports: public import Lean.Util.ModuleUsage.Question public import Lean.ExtraModUses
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
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_instBEqExtraUseCause_beq(uint8_t, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_extraSelector;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0 = (const lean_object*)&l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_extraQuestions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_extraQuestions___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_extraQuestions___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_extraQuestions___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_extraQuestions___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_extraQuestions___closed__2;
static const lean_array_object l_Lean_ModuleUsage_extraQuestions___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_extraQuestions___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_extraQuestions___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_extraQuestions(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_extraQuestions___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10(lean_object*, lean_object*, lean_object*);
static uint8_t _init_l_Lean_ModuleUsage_extraSelector(void){
_start:
{
uint8_t v___x_1_; 
v___x_1_ = 4;
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg(lean_object* v_a_2_, lean_object* v_x_3_){
_start:
{
if (lean_obj_tag(v_x_3_) == 0)
{
lean_object* v___x_4_; 
v___x_4_ = lean_box(0);
return v___x_4_;
}
else
{
lean_object* v_key_5_; lean_object* v_value_6_; lean_object* v_tail_7_; uint8_t v___x_8_; 
v_key_5_ = lean_ctor_get(v_x_3_, 0);
v_value_6_ = lean_ctor_get(v_x_3_, 1);
v_tail_7_ = lean_ctor_get(v_x_3_, 2);
v___x_8_ = lean_name_eq(v_key_5_, v_a_2_);
if (v___x_8_ == 0)
{
v_x_3_ = v_tail_7_;
goto _start;
}
else
{
lean_object* v___x_10_; 
lean_inc(v_value_6_);
v___x_10_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_10_, 0, v_value_6_);
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg___boxed(lean_object* v_a_11_, lean_object* v_x_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg(v_a_11_, v_x_12_);
lean_dec(v_x_12_);
lean_dec(v_a_11_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg(lean_object* v_m_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_buckets_16_; lean_object* v___x_17_; uint64_t v___y_19_; 
v_buckets_16_ = lean_ctor_get(v_m_14_, 1);
v___x_17_ = lean_array_get_size(v_buckets_16_);
if (lean_obj_tag(v_a_15_) == 0)
{
uint64_t v___x_33_; 
v___x_33_ = 1723ULL;
v___y_19_ = v___x_33_;
goto v___jp_18_;
}
else
{
uint64_t v_hash_34_; 
v_hash_34_ = lean_ctor_get_uint64(v_a_15_, sizeof(void*)*2);
v___y_19_ = v_hash_34_;
goto v___jp_18_;
}
v___jp_18_:
{
uint64_t v___x_20_; uint64_t v___x_21_; uint64_t v_fold_22_; uint64_t v___x_23_; uint64_t v___x_24_; uint64_t v___x_25_; size_t v___x_26_; size_t v___x_27_; size_t v___x_28_; size_t v___x_29_; size_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_20_ = 32ULL;
v___x_21_ = lean_uint64_shift_right(v___y_19_, v___x_20_);
v_fold_22_ = lean_uint64_xor(v___y_19_, v___x_21_);
v___x_23_ = 16ULL;
v___x_24_ = lean_uint64_shift_right(v_fold_22_, v___x_23_);
v___x_25_ = lean_uint64_xor(v_fold_22_, v___x_24_);
v___x_26_ = lean_uint64_to_usize(v___x_25_);
v___x_27_ = lean_usize_of_nat(v___x_17_);
v___x_28_ = ((size_t)1ULL);
v___x_29_ = lean_usize_sub(v___x_27_, v___x_28_);
v___x_30_ = lean_usize_land(v___x_26_, v___x_29_);
v___x_31_ = lean_array_uget_borrowed(v_buckets_16_, v___x_30_);
v___x_32_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg(v_a_15_, v___x_31_);
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg___boxed(lean_object* v_m_35_, lean_object* v_a_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg(v_m_35_, v_a_36_);
lean_dec(v_a_36_);
lean_dec_ref(v_m_35_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3(lean_object* v_a_40_, lean_object* v_as_41_, size_t v_sz_42_, size_t v_i_43_, lean_object* v_b_44_){
_start:
{
uint8_t v___x_45_; 
v___x_45_ = lean_usize_dec_lt(v_i_43_, v_sz_42_);
if (v___x_45_ == 0)
{
lean_dec(v_a_40_);
return v_b_44_;
}
else
{
lean_object* v_a_46_; uint8_t v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; uint8_t v___x_53_; uint8_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; size_t v___x_57_; size_t v___x_58_; 
v_a_46_ = lean_array_uget_borrowed(v_as_41_, v_i_43_);
v___x_47_ = 16;
v___x_48_ = lean_unsigned_to_nat(2u);
v___x_49_ = lean_mk_empty_array_with_capacity(v___x_48_);
lean_inc(v_a_40_);
v___x_50_ = lean_array_push(v___x_49_, v_a_40_);
lean_inc(v_a_46_);
v___x_51_ = lean_array_push(v___x_50_, v_a_46_);
v___x_52_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0));
v___x_53_ = 4;
v___x_54_ = 8;
v___x_55_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_55_, 0, v___x_51_);
lean_ctor_set(v___x_55_, 1, v___x_52_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*2, v___x_47_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*2 + 1, v___x_53_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*2 + 2, v___x_54_);
v___x_56_ = lean_array_push(v_b_44_, v___x_55_);
v___x_57_ = ((size_t)1ULL);
v___x_58_ = lean_usize_add(v_i_43_, v___x_57_);
v_i_43_ = v___x_58_;
v_b_44_ = v___x_56_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___boxed(lean_object* v_a_60_, lean_object* v_as_61_, lean_object* v_sz_62_, lean_object* v_i_63_, lean_object* v_b_64_){
_start:
{
size_t v_sz_boxed_65_; size_t v_i_boxed_66_; lean_object* v_res_67_; 
v_sz_boxed_65_ = lean_unbox_usize(v_sz_62_);
lean_dec(v_sz_62_);
v_i_boxed_66_ = lean_unbox_usize(v_i_63_);
lean_dec(v_i_63_);
v_res_67_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3(v_a_60_, v_as_61_, v_sz_boxed_65_, v_i_boxed_66_, v_b_64_);
lean_dec_ref(v_as_61_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg(lean_object* v_hi_68_, lean_object* v_pivot_69_, lean_object* v_as_70_, lean_object* v_i_71_, lean_object* v_k_72_){
_start:
{
uint8_t v___x_73_; 
v___x_73_ = lean_nat_dec_lt(v_k_72_, v_hi_68_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; lean_object* v___x_75_; 
lean_dec(v_k_72_);
v___x_74_ = lean_array_fswap(v_as_70_, v_i_71_, v_hi_68_);
v___x_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_75_, 0, v_i_71_);
lean_ctor_set(v___x_75_, 1, v___x_74_);
return v___x_75_;
}
else
{
lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_76_ = lean_array_fget_borrowed(v_as_70_, v_k_72_);
v___x_77_ = l_Lean_Name_quickLt(v___x_76_, v_pivot_69_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(1u);
v___x_79_ = lean_nat_add(v_k_72_, v___x_78_);
lean_dec(v_k_72_);
v_k_72_ = v___x_79_;
goto _start;
}
else
{
lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_81_ = lean_array_fswap(v_as_70_, v_i_71_, v_k_72_);
v___x_82_ = lean_unsigned_to_nat(1u);
v___x_83_ = lean_nat_add(v_i_71_, v___x_82_);
lean_dec(v_i_71_);
v___x_84_ = lean_nat_add(v_k_72_, v___x_82_);
lean_dec(v_k_72_);
v_as_70_ = v___x_81_;
v_i_71_ = v___x_83_;
v_k_72_ = v___x_84_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg___boxed(lean_object* v_hi_86_, lean_object* v_pivot_87_, lean_object* v_as_88_, lean_object* v_i_89_, lean_object* v_k_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg(v_hi_86_, v_pivot_87_, v_as_88_, v_i_89_, v_k_90_);
lean_dec(v_pivot_87_);
lean_dec(v_hi_86_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(lean_object* v_n_92_, lean_object* v_as_93_, lean_object* v_lo_94_, lean_object* v_hi_95_){
_start:
{
lean_object* v___y_97_; uint8_t v___x_107_; 
v___x_107_ = lean_nat_dec_lt(v_lo_94_, v_hi_95_);
if (v___x_107_ == 0)
{
lean_dec(v_lo_94_);
return v_as_93_;
}
else
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v_mid_110_; lean_object* v___y_112_; lean_object* v___y_118_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v___x_108_ = lean_nat_add(v_lo_94_, v_hi_95_);
v___x_109_ = lean_unsigned_to_nat(1u);
v_mid_110_ = lean_nat_shiftr(v___x_108_, v___x_109_);
lean_dec(v___x_108_);
v___x_123_ = lean_array_fget_borrowed(v_as_93_, v_mid_110_);
v___x_124_ = lean_array_fget_borrowed(v_as_93_, v_lo_94_);
v___x_125_ = l_Lean_Name_quickLt(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
v___y_118_ = v_as_93_;
goto v___jp_117_;
}
else
{
lean_object* v___x_126_; 
v___x_126_ = lean_array_fswap(v_as_93_, v_lo_94_, v_mid_110_);
v___y_118_ = v___x_126_;
goto v___jp_117_;
}
v___jp_111_:
{
lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_113_ = lean_array_fget_borrowed(v___y_112_, v_mid_110_);
v___x_114_ = lean_array_fget_borrowed(v___y_112_, v_hi_95_);
v___x_115_ = l_Lean_Name_quickLt(v___x_113_, v___x_114_);
if (v___x_115_ == 0)
{
lean_dec(v_mid_110_);
v___y_97_ = v___y_112_;
goto v___jp_96_;
}
else
{
lean_object* v___x_116_; 
v___x_116_ = lean_array_fswap(v___y_112_, v_mid_110_, v_hi_95_);
lean_dec(v_mid_110_);
v___y_97_ = v___x_116_;
goto v___jp_96_;
}
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_119_ = lean_array_fget_borrowed(v___y_118_, v_hi_95_);
v___x_120_ = lean_array_fget_borrowed(v___y_118_, v_lo_94_);
v___x_121_ = l_Lean_Name_quickLt(v___x_119_, v___x_120_);
if (v___x_121_ == 0)
{
v___y_112_ = v___y_118_;
goto v___jp_111_;
}
else
{
lean_object* v___x_122_; 
v___x_122_ = lean_array_fswap(v___y_118_, v_lo_94_, v_hi_95_);
v___y_112_ = v___x_122_;
goto v___jp_111_;
}
}
}
v___jp_96_:
{
lean_object* v_pivot_98_; lean_object* v___x_99_; lean_object* v_fst_100_; lean_object* v_snd_101_; uint8_t v___x_102_; 
v_pivot_98_ = lean_array_fget(v___y_97_, v_hi_95_);
lean_inc_n(v_lo_94_, 2);
v___x_99_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg(v_hi_95_, v_pivot_98_, v___y_97_, v_lo_94_, v_lo_94_);
lean_dec(v_pivot_98_);
v_fst_100_ = lean_ctor_get(v___x_99_, 0);
lean_inc(v_fst_100_);
v_snd_101_ = lean_ctor_get(v___x_99_, 1);
lean_inc(v_snd_101_);
lean_dec_ref(v___x_99_);
v___x_102_ = lean_nat_dec_le(v_hi_95_, v_fst_100_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_103_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(v_n_92_, v_snd_101_, v_lo_94_, v_fst_100_);
v___x_104_ = lean_unsigned_to_nat(1u);
v___x_105_ = lean_nat_add(v_fst_100_, v___x_104_);
lean_dec(v_fst_100_);
v_as_93_ = v___x_103_;
v_lo_94_ = v___x_105_;
goto _start;
}
else
{
lean_dec(v_fst_100_);
lean_dec(v_lo_94_);
return v_snd_101_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg___boxed(lean_object* v_n_127_, lean_object* v_as_128_, lean_object* v_lo_129_, lean_object* v_hi_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(v_n_127_, v_as_128_, v_lo_129_, v_hi_130_);
lean_dec(v_hi_130_);
lean_dec(v_n_127_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___lam__0(lean_object* v_m_132_){
_start:
{
uint8_t v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; uint8_t v___x_138_; uint8_t v___x_139_; lean_object* v___x_140_; 
v___x_133_ = 16;
v___x_134_ = lean_unsigned_to_nat(1u);
v___x_135_ = lean_mk_empty_array_with_capacity(v___x_134_);
v___x_136_ = lean_array_push(v___x_135_, v_m_132_);
v___x_137_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0));
v___x_138_ = 4;
v___x_139_ = 0;
v___x_140_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_140_, 0, v___x_136_);
lean_ctor_set(v___x_140_, 1, v___x_137_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*2, v___x_133_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*2 + 1, v___x_138_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*2 + 2, v___x_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5(lean_object* v_as_141_, size_t v_i_142_, size_t v_stop_143_, lean_object* v_b_144_){
_start:
{
lean_object* v___y_146_; uint8_t v___x_150_; 
v___x_150_ = lean_usize_dec_eq(v_i_142_, v_stop_143_);
if (v___x_150_ == 0)
{
lean_object* v_fst_151_; lean_object* v_snd_152_; lean_object* v___x_153_; uint8_t v___x_154_; 
v_fst_151_ = lean_ctor_get(v_b_144_, 0);
v_snd_152_ = lean_ctor_get(v_b_144_, 1);
v___x_153_ = lean_array_uget_borrowed(v_as_141_, v_i_142_);
v___x_154_ = lean_name_eq(v___x_153_, v_fst_151_);
if (v___x_154_ == 0)
{
lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_162_; 
lean_inc(v_snd_152_);
lean_inc(v_fst_151_);
v_isSharedCheck_162_ = !lean_is_exclusive(v_b_144_);
if (v_isSharedCheck_162_ == 0)
{
lean_object* v_unused_163_; lean_object* v_unused_164_; 
v_unused_163_ = lean_ctor_get(v_b_144_, 1);
lean_dec(v_unused_163_);
v_unused_164_ = lean_ctor_get(v_b_144_, 0);
lean_dec(v_unused_164_);
v___x_156_ = v_b_144_;
v_isShared_157_ = v_isSharedCheck_162_;
goto v_resetjp_155_;
}
else
{
lean_dec(v_b_144_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_162_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_158_; lean_object* v___x_160_; 
v___x_158_ = lean_array_push(v_snd_152_, v_fst_151_);
lean_inc(v___x_153_);
if (v_isShared_157_ == 0)
{
lean_ctor_set(v___x_156_, 1, v___x_158_);
lean_ctor_set(v___x_156_, 0, v___x_153_);
v___x_160_ = v___x_156_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_153_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_158_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
v___y_146_ = v___x_160_;
goto v___jp_145_;
}
}
}
else
{
v___y_146_ = v_b_144_;
goto v___jp_145_;
}
}
else
{
return v_b_144_;
}
v___jp_145_:
{
size_t v___x_147_; size_t v___x_148_; 
v___x_147_ = ((size_t)1ULL);
v___x_148_ = lean_usize_add(v_i_142_, v___x_147_);
v_i_142_ = v___x_148_;
v_b_144_ = v___y_146_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5___boxed(lean_object* v_as_165_, lean_object* v_i_166_, lean_object* v_stop_167_, lean_object* v_b_168_){
_start:
{
size_t v_i_boxed_169_; size_t v_stop_boxed_170_; lean_object* v_res_171_; 
v_i_boxed_169_ = lean_unbox_usize(v_i_166_);
lean_dec(v_i_166_);
v_stop_boxed_170_ = lean_unbox_usize(v_stop_167_);
lean_dec(v_stop_167_);
v_res_171_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5(v_as_165_, v_i_boxed_169_, v_stop_boxed_170_, v_b_168_);
lean_dec_ref(v_as_165_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2(lean_object* v_as_174_){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_array_get_size(v_as_174_);
v___x_177_ = lean_nat_dec_lt(v___x_175_, v___x_176_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0));
return v___x_178_;
}
else
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; size_t v___x_182_; size_t v___x_183_; lean_object* v___x_184_; lean_object* v_fst_185_; lean_object* v_snd_186_; lean_object* v___x_187_; 
v___x_179_ = lean_array_fget_borrowed(v_as_174_, v___x_175_);
v___x_180_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0));
lean_inc(v___x_179_);
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_179_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
v___x_182_ = ((size_t)0ULL);
v___x_183_ = lean_usize_of_nat(v___x_176_);
v___x_184_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2_spec__5(v_as_174_, v___x_182_, v___x_183_, v___x_181_);
v_fst_185_ = lean_ctor_get(v___x_184_, 0);
lean_inc(v_fst_185_);
v_snd_186_ = lean_ctor_get(v___x_184_, 1);
lean_inc(v_snd_186_);
lean_dec_ref(v___x_184_);
v___x_187_ = lean_array_push(v_snd_186_, v_fst_185_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___boxed(lean_object* v_as_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2(v_as_188_);
lean_dec_ref(v_as_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6(lean_object* v___x_190_, lean_object* v___x_191_, lean_object* v_as_192_, size_t v_sz_193_, size_t v_i_194_, lean_object* v_b_195_){
_start:
{
lean_object* v_a_197_; uint8_t v___x_201_; 
v___x_201_ = lean_usize_dec_lt(v_i_194_, v_sz_193_);
if (v___x_201_ == 0)
{
return v_b_195_;
}
else
{
lean_object* v_a_202_; lean_object* v___y_204_; lean_object* v___x_209_; 
v_a_202_ = lean_array_uget_borrowed(v_as_192_, v_i_194_);
v___x_209_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg(v___x_190_, v_a_202_);
if (lean_obj_tag(v___x_209_) == 0)
{
lean_object* v___x_210_; lean_object* v___x_211_; 
lean_inc(v_a_202_);
v___x_210_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___lam__0(v_a_202_);
v___x_211_ = lean_array_push(v_b_195_, v___x_210_);
v_a_197_ = v___x_211_;
goto v___jp_196_;
}
else
{
lean_object* v_val_212_; uint8_t v___x_213_; 
v_val_212_ = lean_ctor_get(v___x_209_, 0);
lean_inc(v_val_212_);
lean_dec_ref_known(v___x_209_, 1);
v___x_213_ = l_Lean_NameSet_contains(v___x_191_, v_a_202_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___y_217_; lean_object* v___y_218_; uint8_t v___x_220_; 
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_array_get_size(v_val_212_);
v___x_220_ = lean_nat_dec_eq(v___x_215_, v___x_214_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___y_224_; uint8_t v___x_226_; 
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_sub(v___x_215_, v___x_221_);
v___x_226_ = lean_nat_dec_le(v___x_214_, v___x_222_);
if (v___x_226_ == 0)
{
lean_inc(v___x_222_);
v___y_224_ = v___x_222_;
goto v___jp_223_;
}
else
{
v___y_224_ = v___x_214_;
goto v___jp_223_;
}
v___jp_223_:
{
uint8_t v___x_225_; 
v___x_225_ = lean_nat_dec_le(v___y_224_, v___x_222_);
if (v___x_225_ == 0)
{
lean_dec(v___x_222_);
lean_inc(v___y_224_);
v___y_217_ = v___y_224_;
v___y_218_ = v___y_224_;
goto v___jp_216_;
}
else
{
v___y_217_ = v___y_224_;
v___y_218_ = v___x_222_;
goto v___jp_216_;
}
}
}
else
{
v___y_204_ = v_val_212_;
goto v___jp_203_;
}
v___jp_216_:
{
lean_object* v___x_219_; 
v___x_219_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(v___x_215_, v_val_212_, v___y_217_, v___y_218_);
lean_dec(v___y_218_);
v___y_204_ = v___x_219_;
goto v___jp_203_;
}
}
else
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec(v_val_212_);
lean_inc(v_a_202_);
v___x_227_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___lam__0(v_a_202_);
v___x_228_ = lean_array_push(v_b_195_, v___x_227_);
v_a_197_ = v___x_228_;
goto v___jp_196_;
}
}
v___jp_203_:
{
lean_object* v___x_205_; size_t v_sz_206_; size_t v___x_207_; lean_object* v___x_208_; 
v___x_205_ = l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2(v___y_204_);
lean_dec_ref(v___y_204_);
v_sz_206_ = lean_array_size(v___x_205_);
v___x_207_ = ((size_t)0ULL);
lean_inc(v_a_202_);
v___x_208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3(v_a_202_, v___x_205_, v_sz_206_, v___x_207_, v_b_195_);
lean_dec_ref(v___x_205_);
v_a_197_ = v___x_208_;
goto v___jp_196_;
}
}
v___jp_196_:
{
size_t v___x_198_; size_t v___x_199_; 
v___x_198_ = ((size_t)1ULL);
v___x_199_ = lean_usize_add(v_i_194_, v___x_198_);
v_i_194_ = v___x_199_;
v_b_195_ = v_a_197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6___boxed(lean_object* v___x_229_, lean_object* v___x_230_, lean_object* v_as_231_, lean_object* v_sz_232_, lean_object* v_i_233_, lean_object* v_b_234_){
_start:
{
size_t v_sz_boxed_235_; size_t v_i_boxed_236_; lean_object* v_res_237_; 
v_sz_boxed_235_ = lean_unbox_usize(v_sz_232_);
lean_dec(v_sz_232_);
v_i_boxed_236_ = lean_unbox_usize(v_i_233_);
lean_dec(v_i_233_);
v_res_237_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6(v___x_229_, v___x_230_, v_as_231_, v_sz_boxed_235_, v_i_boxed_236_, v_b_234_);
lean_dec_ref(v_as_231_);
lean_dec(v___x_230_);
lean_dec_ref(v___x_229_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10___redArg(lean_object* v_x_238_, lean_object* v_x_239_){
_start:
{
if (lean_obj_tag(v_x_239_) == 0)
{
return v_x_238_;
}
else
{
lean_object* v_key_240_; lean_object* v_value_241_; lean_object* v_tail_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_268_; 
v_key_240_ = lean_ctor_get(v_x_239_, 0);
v_value_241_ = lean_ctor_get(v_x_239_, 1);
v_tail_242_ = lean_ctor_get(v_x_239_, 2);
v_isSharedCheck_268_ = !lean_is_exclusive(v_x_239_);
if (v_isSharedCheck_268_ == 0)
{
v___x_244_ = v_x_239_;
v_isShared_245_ = v_isSharedCheck_268_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_tail_242_);
lean_inc(v_value_241_);
lean_inc(v_key_240_);
lean_dec(v_x_239_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_268_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_246_; uint64_t v___y_248_; 
v___x_246_ = lean_array_get_size(v_x_238_);
if (lean_obj_tag(v_key_240_) == 0)
{
uint64_t v___x_266_; 
v___x_266_ = 1723ULL;
v___y_248_ = v___x_266_;
goto v___jp_247_;
}
else
{
uint64_t v_hash_267_; 
v_hash_267_ = lean_ctor_get_uint64(v_key_240_, sizeof(void*)*2);
v___y_248_ = v_hash_267_;
goto v___jp_247_;
}
v___jp_247_:
{
uint64_t v___x_249_; uint64_t v___x_250_; uint64_t v_fold_251_; uint64_t v___x_252_; uint64_t v___x_253_; uint64_t v___x_254_; size_t v___x_255_; size_t v___x_256_; size_t v___x_257_; size_t v___x_258_; size_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_262_; 
v___x_249_ = 32ULL;
v___x_250_ = lean_uint64_shift_right(v___y_248_, v___x_249_);
v_fold_251_ = lean_uint64_xor(v___y_248_, v___x_250_);
v___x_252_ = 16ULL;
v___x_253_ = lean_uint64_shift_right(v_fold_251_, v___x_252_);
v___x_254_ = lean_uint64_xor(v_fold_251_, v___x_253_);
v___x_255_ = lean_uint64_to_usize(v___x_254_);
v___x_256_ = lean_usize_of_nat(v___x_246_);
v___x_257_ = ((size_t)1ULL);
v___x_258_ = lean_usize_sub(v___x_256_, v___x_257_);
v___x_259_ = lean_usize_land(v___x_255_, v___x_258_);
v___x_260_ = lean_array_uget_borrowed(v_x_238_, v___x_259_);
lean_inc(v___x_260_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 2, v___x_260_);
v___x_262_ = v___x_244_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_key_240_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_value_241_);
lean_ctor_set(v_reuseFailAlloc_265_, 2, v___x_260_);
v___x_262_ = v_reuseFailAlloc_265_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_263_; 
v___x_263_ = lean_array_uset(v_x_238_, v___x_259_, v___x_262_);
v_x_238_ = v___x_263_;
v_x_239_ = v_tail_242_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2___redArg(lean_object* v_i_269_, lean_object* v_source_270_, lean_object* v_target_271_){
_start:
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_array_get_size(v_source_270_);
v___x_273_ = lean_nat_dec_lt(v_i_269_, v___x_272_);
if (v___x_273_ == 0)
{
lean_dec_ref(v_source_270_);
lean_dec(v_i_269_);
return v_target_271_;
}
else
{
lean_object* v_es_274_; lean_object* v___x_275_; lean_object* v_source_276_; lean_object* v_target_277_; lean_object* v___x_278_; lean_object* v___x_279_; 
v_es_274_ = lean_array_fget(v_source_270_, v_i_269_);
v___x_275_ = lean_box(0);
v_source_276_ = lean_array_fset(v_source_270_, v_i_269_, v___x_275_);
v_target_277_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10___redArg(v_target_271_, v_es_274_);
v___x_278_ = lean_unsigned_to_nat(1u);
v___x_279_ = lean_nat_add(v_i_269_, v___x_278_);
lean_dec(v_i_269_);
v_i_269_ = v___x_279_;
v_source_270_ = v_source_276_;
v_target_271_ = v_target_277_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1___redArg(lean_object* v_data_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v_nbuckets_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_282_ = lean_array_get_size(v_data_281_);
v___x_283_ = lean_unsigned_to_nat(2u);
v_nbuckets_284_ = lean_nat_mul(v___x_282_, v___x_283_);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = lean_box(0);
v___x_287_ = lean_mk_array(v_nbuckets_284_, v___x_286_);
v___x_288_ = lean_array_propagate_mark(v_data_281_, v___x_287_);
v___x_289_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2___redArg(v___x_285_, v_data_281_, v___x_288_);
return v___x_289_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(lean_object* v_a_290_, lean_object* v_x_291_){
_start:
{
if (lean_obj_tag(v_x_291_) == 0)
{
uint8_t v___x_292_; 
v___x_292_ = 0;
return v___x_292_;
}
else
{
lean_object* v_key_293_; lean_object* v_tail_294_; uint8_t v___x_295_; 
v_key_293_ = lean_ctor_get(v_x_291_, 0);
v_tail_294_ = lean_ctor_get(v_x_291_, 2);
v___x_295_ = lean_name_eq(v_key_293_, v_a_290_);
if (v___x_295_ == 0)
{
v_x_291_ = v_tail_294_;
goto _start;
}
else
{
return v___x_295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg___boxed(lean_object* v_a_297_, lean_object* v_x_298_){
_start:
{
uint8_t v_res_299_; lean_object* v_r_300_; 
v_res_299_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(v_a_297_, v_x_298_);
lean_dec(v_x_298_);
lean_dec(v_a_297_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2___lam__0(lean_object* v_snd_301_, lean_object* v_ds_x3f_302_){
_start:
{
lean_object* v___y_304_; 
if (lean_obj_tag(v_ds_x3f_302_) == 0)
{
lean_object* v___x_307_; 
v___x_307_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0));
v___y_304_ = v___x_307_;
goto v___jp_303_;
}
else
{
lean_object* v_val_308_; 
v_val_308_ = lean_ctor_get(v_ds_x3f_302_, 0);
lean_inc(v_val_308_);
lean_dec_ref_known(v_ds_x3f_302_, 1);
v___y_304_ = v_val_308_;
goto v___jp_303_;
}
v___jp_303_:
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_array_push(v___y_304_, v_snd_301_);
v___x_306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_306_, 0, v___x_305_);
return v___x_306_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2(lean_object* v_snd_309_, lean_object* v_a_310_, lean_object* v_x_311_){
_start:
{
if (lean_obj_tag(v_x_311_) == 0)
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v_val_314_; lean_object* v___x_315_; 
v___x_312_ = lean_box(0);
v___x_313_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2___lam__0(v_snd_309_, v___x_312_);
v_val_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_val_314_);
lean_dec(v___x_313_);
v___x_315_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_315_, 0, v_a_310_);
lean_ctor_set(v___x_315_, 1, v_val_314_);
lean_ctor_set(v___x_315_, 2, v_x_311_);
return v___x_315_;
}
else
{
lean_object* v_key_316_; lean_object* v_value_317_; lean_object* v_tail_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_333_; 
v_key_316_ = lean_ctor_get(v_x_311_, 0);
v_value_317_ = lean_ctor_get(v_x_311_, 1);
v_tail_318_ = lean_ctor_get(v_x_311_, 2);
v_isSharedCheck_333_ = !lean_is_exclusive(v_x_311_);
if (v_isSharedCheck_333_ == 0)
{
v___x_320_ = v_x_311_;
v_isShared_321_ = v_isSharedCheck_333_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_tail_318_);
lean_inc(v_value_317_);
lean_inc(v_key_316_);
lean_dec(v_x_311_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_333_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
uint8_t v___x_322_; 
v___x_322_ = lean_name_eq(v_key_316_, v_a_310_);
if (v___x_322_ == 0)
{
lean_object* v_tail_323_; lean_object* v___x_325_; 
v_tail_323_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2(v_snd_309_, v_a_310_, v_tail_318_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 2, v_tail_323_);
v___x_325_ = v___x_320_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v_key_316_);
lean_ctor_set(v_reuseFailAlloc_326_, 1, v_value_317_);
lean_ctor_set(v_reuseFailAlloc_326_, 2, v_tail_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
else
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v_val_329_; lean_object* v___x_331_; 
lean_dec(v_key_316_);
v___x_327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_327_, 0, v_value_317_);
v___x_328_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2___lam__0(v_snd_309_, v___x_327_);
v_val_329_ = lean_ctor_get(v___x_328_, 0);
lean_inc(v_val_329_);
lean_dec(v___x_328_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v_val_329_);
lean_ctor_set(v___x_320_, 0, v_a_310_);
v___x_331_ = v___x_320_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_a_310_);
lean_ctor_set(v_reuseFailAlloc_332_, 1, v_val_329_);
lean_ctor_set(v_reuseFailAlloc_332_, 2, v_tail_318_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0(lean_object* v_snd_334_, lean_object* v_m_335_, lean_object* v_a_336_){
_start:
{
lean_object* v___y_338_; lean_object* v___y_339_; size_t v___y_340_; lean_object* v___y_341_; lean_object* v_size_344_; lean_object* v_buckets_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_392_; 
v_size_344_ = lean_ctor_get(v_m_335_, 0);
v_buckets_345_ = lean_ctor_get(v_m_335_, 1);
v_isSharedCheck_392_ = !lean_is_exclusive(v_m_335_);
if (v_isSharedCheck_392_ == 0)
{
v___x_347_ = v_m_335_;
v_isShared_348_ = v_isSharedCheck_392_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_buckets_345_);
lean_inc(v_size_344_);
lean_dec(v_m_335_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_392_;
goto v_resetjp_346_;
}
v___jp_337_:
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = lean_array_uset(v___y_338_, v___y_340_, v___y_339_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___y_341_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
return v___x_343_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; uint64_t v___y_351_; 
v___x_349_ = lean_array_get_size(v_buckets_345_);
if (lean_obj_tag(v_a_336_) == 0)
{
uint64_t v___x_390_; 
v___x_390_ = 1723ULL;
v___y_351_ = v___x_390_;
goto v___jp_350_;
}
else
{
uint64_t v_hash_391_; 
v_hash_391_ = lean_ctor_get_uint64(v_a_336_, sizeof(void*)*2);
v___y_351_ = v_hash_391_;
goto v___jp_350_;
}
v___jp_350_:
{
uint64_t v___x_352_; uint64_t v___x_353_; uint64_t v_fold_354_; uint64_t v___x_355_; uint64_t v___x_356_; uint64_t v___x_357_; size_t v___x_358_; size_t v___x_359_; size_t v___x_360_; size_t v___x_361_; size_t v___x_362_; lean_object* v_bkt_363_; uint8_t v___x_364_; 
v___x_352_ = 32ULL;
v___x_353_ = lean_uint64_shift_right(v___y_351_, v___x_352_);
v_fold_354_ = lean_uint64_xor(v___y_351_, v___x_353_);
v___x_355_ = 16ULL;
v___x_356_ = lean_uint64_shift_right(v_fold_354_, v___x_355_);
v___x_357_ = lean_uint64_xor(v_fold_354_, v___x_356_);
v___x_358_ = lean_uint64_to_usize(v___x_357_);
v___x_359_ = lean_usize_of_nat(v___x_349_);
v___x_360_ = ((size_t)1ULL);
v___x_361_ = lean_usize_sub(v___x_359_, v___x_360_);
v___x_362_ = lean_usize_land(v___x_358_, v___x_361_);
v_bkt_363_ = lean_array_uget_borrowed(v_buckets_345_, v___x_362_);
v___x_364_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(v_a_336_, v_bkt_363_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v_size_x27_368_; lean_object* v___x_369_; lean_object* v_buckets_x27_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; 
v___x_365_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2___closed__0));
v___x_366_ = lean_array_push(v___x_365_, v_snd_334_);
v___x_367_ = lean_unsigned_to_nat(1u);
v_size_x27_368_ = lean_nat_add(v_size_344_, v___x_367_);
lean_dec(v_size_344_);
lean_inc(v_bkt_363_);
v___x_369_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_369_, 0, v_a_336_);
lean_ctor_set(v___x_369_, 1, v___x_366_);
lean_ctor_set(v___x_369_, 2, v_bkt_363_);
v_buckets_x27_370_ = lean_array_uset(v_buckets_345_, v___x_362_, v___x_369_);
v___x_371_ = lean_unsigned_to_nat(4u);
v___x_372_ = lean_nat_mul(v_size_x27_368_, v___x_371_);
v___x_373_ = lean_unsigned_to_nat(3u);
v___x_374_ = lean_nat_div(v___x_372_, v___x_373_);
lean_dec(v___x_372_);
v___x_375_ = lean_array_get_size(v_buckets_x27_370_);
v___x_376_ = lean_nat_dec_le(v___x_374_, v___x_375_);
lean_dec(v___x_374_);
if (v___x_376_ == 0)
{
lean_object* v_val_377_; lean_object* v___x_379_; 
v_val_377_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1___redArg(v_buckets_x27_370_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v_val_377_);
lean_ctor_set(v___x_347_, 0, v_size_x27_368_);
v___x_379_ = v___x_347_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v_size_x27_368_);
lean_ctor_set(v_reuseFailAlloc_380_, 1, v_val_377_);
v___x_379_ = v_reuseFailAlloc_380_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
return v___x_379_;
}
}
else
{
lean_object* v___x_382_; 
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v_buckets_x27_370_);
lean_ctor_set(v___x_347_, 0, v_size_x27_368_);
v___x_382_ = v___x_347_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_size_x27_368_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_buckets_x27_370_);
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
lean_object* v___x_384_; lean_object* v_buckets_x27_385_; lean_object* v_bkt_x27_386_; uint8_t v___x_387_; 
lean_inc(v_bkt_363_);
lean_del_object(v___x_347_);
v___x_384_ = lean_box(0);
v_buckets_x27_385_ = lean_array_uset(v_buckets_345_, v___x_362_, v___x_384_);
lean_inc(v_a_336_);
v_bkt_x27_386_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__2(v_snd_334_, v_a_336_, v_bkt_363_);
v___x_387_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(v_a_336_, v_bkt_x27_386_);
lean_dec(v_a_336_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = lean_unsigned_to_nat(1u);
v___x_389_ = lean_nat_sub(v_size_344_, v___x_388_);
lean_dec(v_size_344_);
v___y_338_ = v_buckets_x27_385_;
v___y_339_ = v_bkt_x27_386_;
v___y_340_ = v___x_362_;
v___y_341_ = v___x_389_;
goto v___jp_337_;
}
else
{
v___y_338_ = v_buckets_x27_385_;
v___y_339_ = v_bkt_x27_386_;
v___y_340_ = v___x_362_;
v___y_341_ = v_size_344_;
goto v___jp_337_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1(lean_object* v_as_393_, size_t v_sz_394_, size_t v_i_395_, lean_object* v_b_396_){
_start:
{
lean_object* v_a_398_; uint8_t v___x_402_; 
v___x_402_ = lean_usize_dec_lt(v_i_395_, v_sz_394_);
if (v___x_402_ == 0)
{
return v_b_396_;
}
else
{
lean_object* v_a_403_; lean_object* v_snd_404_; lean_object* v_fst_405_; lean_object* v_fst_406_; lean_object* v_snd_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_430_; 
v_a_403_ = lean_array_uget_borrowed(v_as_393_, v_i_395_);
v_snd_404_ = lean_ctor_get(v_a_403_, 1);
lean_inc(v_snd_404_);
v_fst_405_ = lean_ctor_get(v_a_403_, 0);
v_fst_406_ = lean_ctor_get(v_snd_404_, 0);
v_snd_407_ = lean_ctor_get(v_snd_404_, 1);
v_isSharedCheck_430_ = !lean_is_exclusive(v_snd_404_);
if (v_isSharedCheck_430_ == 0)
{
v___x_409_ = v_snd_404_;
v_isShared_410_ = v_isSharedCheck_430_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_snd_407_);
lean_inc(v_fst_406_);
lean_dec(v_snd_404_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_430_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v_fst_411_; lean_object* v_snd_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_429_; 
v_fst_411_ = lean_ctor_get(v_b_396_, 0);
v_snd_412_ = lean_ctor_get(v_b_396_, 1);
v_isSharedCheck_429_ = !lean_is_exclusive(v_b_396_);
if (v_isSharedCheck_429_ == 0)
{
v___x_414_ = v_b_396_;
v_isShared_415_ = v_isSharedCheck_429_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_snd_412_);
lean_inc(v_fst_411_);
lean_dec(v_b_396_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_429_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
uint8_t v___x_421_; uint8_t v___x_422_; uint8_t v___x_423_; 
v___x_421_ = 0;
v___x_422_ = lean_unbox(v_fst_406_);
lean_dec(v_fst_406_);
v___x_423_ = l_Lean_instBEqExtraUseCause_beq(v___x_422_, v___x_421_);
if (v___x_423_ == 0)
{
lean_del_object(v___x_409_);
lean_dec(v_snd_407_);
goto v___jp_416_;
}
else
{
uint8_t v___x_424_; 
v___x_424_ = l_Lean_Name_isAnonymous(v_snd_407_);
if (v___x_424_ == 0)
{
lean_object* v___x_425_; lean_object* v___x_427_; 
lean_del_object(v___x_414_);
lean_inc(v_fst_405_);
v___x_425_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0(v_snd_407_, v_fst_411_, v_fst_405_);
if (v_isShared_410_ == 0)
{
lean_ctor_set(v___x_409_, 1, v_snd_412_);
lean_ctor_set(v___x_409_, 0, v___x_425_);
v___x_427_ = v___x_409_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v___x_425_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_snd_412_);
v___x_427_ = v_reuseFailAlloc_428_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
v_a_398_ = v___x_427_;
goto v___jp_397_;
}
}
else
{
lean_del_object(v___x_409_);
lean_dec(v_snd_407_);
goto v___jp_416_;
}
}
v___jp_416_:
{
lean_object* v___x_417_; lean_object* v___x_419_; 
lean_inc(v_fst_405_);
v___x_417_ = l_Lean_NameSet_insert(v_snd_412_, v_fst_405_);
if (v_isShared_415_ == 0)
{
lean_ctor_set(v___x_414_, 1, v___x_417_);
v___x_419_ = v___x_414_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_fst_411_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v___x_417_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
v_a_398_ = v___x_419_;
goto v___jp_397_;
}
}
}
}
}
v___jp_397_:
{
size_t v___x_399_; size_t v___x_400_; 
v___x_399_ = ((size_t)1ULL);
v___x_400_ = lean_usize_add(v_i_395_, v___x_399_);
v_i_395_ = v___x_400_;
v_b_396_ = v_a_398_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1___boxed(lean_object* v_as_431_, lean_object* v_sz_432_, lean_object* v_i_433_, lean_object* v_b_434_){
_start:
{
size_t v_sz_boxed_435_; size_t v_i_boxed_436_; lean_object* v_res_437_; 
v_sz_boxed_435_ = lean_unbox_usize(v_sz_432_);
lean_dec(v_sz_432_);
v_i_boxed_436_ = lean_unbox_usize(v_i_433_);
lean_dec(v_i_433_);
v_res_437_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1(v_as_431_, v_sz_boxed_435_, v_i_boxed_436_, v_b_434_);
lean_dec_ref(v_as_431_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13(size_t v_sz_438_, size_t v_i_439_, lean_object* v_bs_440_){
_start:
{
uint8_t v___x_441_; 
v___x_441_ = lean_usize_dec_lt(v_i_439_, v_sz_438_);
if (v___x_441_ == 0)
{
return v_bs_440_;
}
else
{
lean_object* v_v_442_; lean_object* v___x_443_; lean_object* v_bs_x27_444_; uint8_t v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; uint8_t v___x_451_; lean_object* v___x_452_; size_t v___x_453_; size_t v___x_454_; lean_object* v___x_455_; 
v_v_442_ = lean_array_uget(v_bs_440_, v_i_439_);
v___x_443_ = lean_unsigned_to_nat(0u);
v_bs_x27_444_ = lean_array_uset(v_bs_440_, v_i_439_, v___x_443_);
v___x_445_ = 16;
v___x_446_ = lean_unsigned_to_nat(1u);
v___x_447_ = lean_mk_empty_array_with_capacity(v___x_446_);
v___x_448_ = lean_array_push(v___x_447_, v_v_442_);
v___x_449_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0));
v___x_450_ = 4;
v___x_451_ = 0;
v___x_452_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_452_, 0, v___x_448_);
lean_ctor_set(v___x_452_, 1, v___x_449_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*2, v___x_445_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*2 + 1, v___x_450_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*2 + 2, v___x_451_);
v___x_453_ = ((size_t)1ULL);
v___x_454_ = lean_usize_add(v_i_439_, v___x_453_);
v___x_455_ = lean_array_uset(v_bs_x27_444_, v_i_439_, v___x_452_);
v_i_439_ = v___x_454_;
v_bs_440_ = v___x_455_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13___boxed(lean_object* v_sz_457_, lean_object* v_i_458_, lean_object* v_bs_459_){
_start:
{
size_t v_sz_boxed_460_; size_t v_i_boxed_461_; lean_object* v_res_462_; 
v_sz_boxed_460_ = lean_unbox_usize(v_sz_457_);
lean_dec(v_sz_457_);
v_i_boxed_461_ = lean_unbox_usize(v_i_458_);
lean_dec(v_i_458_);
v_res_462_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13(v_sz_boxed_460_, v_i_boxed_461_, v_bs_459_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7(size_t v_sz_463_, size_t v_i_464_, lean_object* v_bs_465_){
_start:
{
uint8_t v___x_466_; 
v___x_466_ = lean_usize_dec_lt(v_i_464_, v_sz_463_);
if (v___x_466_ == 0)
{
return v_bs_465_;
}
else
{
lean_object* v_v_467_; lean_object* v___x_468_; lean_object* v_bs_x27_469_; uint8_t v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; uint8_t v___x_475_; uint8_t v___x_476_; lean_object* v___x_477_; size_t v___x_478_; size_t v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
v_v_467_ = lean_array_uget(v_bs_465_, v_i_464_);
v___x_468_ = lean_unsigned_to_nat(0u);
v_bs_x27_469_ = lean_array_uset(v_bs_465_, v_i_464_, v___x_468_);
v___x_470_ = 16;
v___x_471_ = lean_unsigned_to_nat(1u);
v___x_472_ = lean_mk_empty_array_with_capacity(v___x_471_);
v___x_473_ = lean_array_push(v___x_472_, v_v_467_);
v___x_474_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__3___closed__0));
v___x_475_ = 4;
v___x_476_ = 0;
v___x_477_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_477_, 0, v___x_473_);
lean_ctor_set(v___x_477_, 1, v___x_474_);
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*2, v___x_470_);
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*2 + 1, v___x_475_);
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*2 + 2, v___x_476_);
v___x_478_ = ((size_t)1ULL);
v___x_479_ = lean_usize_add(v_i_464_, v___x_478_);
v___x_480_ = lean_array_uset(v_bs_x27_469_, v_i_464_, v___x_477_);
v___x_481_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7_spec__13(v_sz_463_, v___x_479_, v___x_480_);
return v___x_481_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7___boxed(lean_object* v_sz_482_, lean_object* v_i_483_, lean_object* v_bs_484_){
_start:
{
size_t v_sz_boxed_485_; size_t v_i_boxed_486_; lean_object* v_res_487_; 
v_sz_boxed_485_ = lean_unbox_usize(v_sz_482_);
lean_dec(v_sz_482_);
v_i_boxed_486_ = lean_unbox_usize(v_i_483_);
lean_dec(v_i_483_);
v_res_487_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7(v_sz_boxed_485_, v_i_boxed_486_, v_bs_484_);
return v_res_487_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_extraQuestions___closed__0(void){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_488_ = lean_box(0);
v___x_489_ = lean_unsigned_to_nat(16u);
v___x_490_ = lean_mk_array(v___x_489_, v___x_488_);
return v___x_490_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_extraQuestions___closed__1(void){
_start:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v_decls_493_; 
v___x_491_ = lean_obj_once(&l_Lean_ModuleUsage_extraQuestions___closed__0, &l_Lean_ModuleUsage_extraQuestions___closed__0_once, _init_l_Lean_ModuleUsage_extraQuestions___closed__0);
v___x_492_ = lean_unsigned_to_nat(0u);
v_decls_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_decls_493_, 0, v___x_492_);
lean_ctor_set(v_decls_493_, 1, v___x_491_);
return v_decls_493_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_extraQuestions___closed__2(void){
_start:
{
lean_object* v_coarse_494_; lean_object* v_decls_495_; lean_object* v___x_496_; 
v_coarse_494_ = l_Lean_NameSet_empty;
v_decls_495_ = lean_obj_once(&l_Lean_ModuleUsage_extraQuestions___closed__1, &l_Lean_ModuleUsage_extraQuestions___closed__1_once, _init_l_Lean_ModuleUsage_extraQuestions___closed__1);
v___x_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_496_, 0, v_decls_495_);
lean_ctor_set(v___x_496_, 1, v_coarse_494_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_extraQuestions(lean_object* v_mods_499_, lean_object* v_causes_500_, uint8_t v_compileWide_501_, lean_object* v_closure_502_){
_start:
{
if (v_compileWide_501_ == 0)
{
lean_object* v___x_503_; lean_object* v___x_504_; size_t v_sz_505_; size_t v___x_506_; lean_object* v___x_507_; lean_object* v_fst_508_; lean_object* v_snd_509_; lean_object* v___x_510_; lean_object* v___y_512_; lean_object* v___x_516_; lean_object* v___y_518_; lean_object* v___y_519_; uint8_t v___x_521_; 
lean_dec_ref(v_closure_502_);
v___x_503_ = lean_unsigned_to_nat(0u);
v___x_504_ = lean_obj_once(&l_Lean_ModuleUsage_extraQuestions___closed__2, &l_Lean_ModuleUsage_extraQuestions___closed__2_once, _init_l_Lean_ModuleUsage_extraQuestions___closed__2);
v_sz_505_ = lean_array_size(v_causes_500_);
v___x_506_ = ((size_t)0ULL);
v___x_507_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__1(v_causes_500_, v_sz_505_, v___x_506_, v___x_504_);
v_fst_508_ = lean_ctor_get(v___x_507_, 0);
lean_inc(v_fst_508_);
v_snd_509_ = lean_ctor_get(v___x_507_, 1);
lean_inc(v_snd_509_);
lean_dec_ref(v___x_507_);
v___x_510_ = ((lean_object*)(l_Lean_ModuleUsage_extraQuestions___closed__3));
v___x_516_ = lean_array_get_size(v_mods_499_);
v___x_521_ = lean_nat_dec_eq(v___x_516_, v___x_503_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___y_525_; uint8_t v___x_527_; 
v___x_522_ = lean_unsigned_to_nat(1u);
v___x_523_ = lean_nat_sub(v___x_516_, v___x_522_);
v___x_527_ = lean_nat_dec_le(v___x_503_, v___x_523_);
if (v___x_527_ == 0)
{
lean_inc(v___x_523_);
v___y_525_ = v___x_523_;
goto v___jp_524_;
}
else
{
v___y_525_ = v___x_503_;
goto v___jp_524_;
}
v___jp_524_:
{
uint8_t v___x_526_; 
v___x_526_ = lean_nat_dec_le(v___y_525_, v___x_523_);
if (v___x_526_ == 0)
{
lean_dec(v___x_523_);
lean_inc(v___y_525_);
v___y_518_ = v___y_525_;
v___y_519_ = v___y_525_;
goto v___jp_517_;
}
else
{
v___y_518_ = v___y_525_;
v___y_519_ = v___x_523_;
goto v___jp_517_;
}
}
}
else
{
v___y_512_ = v_mods_499_;
goto v___jp_511_;
}
v___jp_511_:
{
lean_object* v___x_513_; size_t v_sz_514_; lean_object* v___x_515_; 
v___x_513_ = l_Array_eraseReps___at___00Lean_ModuleUsage_extraQuestions_spec__2(v___y_512_);
lean_dec_ref(v___y_512_);
v_sz_514_ = lean_array_size(v___x_513_);
v___x_515_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_extraQuestions_spec__6(v_fst_508_, v_snd_509_, v___x_513_, v_sz_514_, v___x_506_, v___x_510_);
lean_dec_ref(v___x_513_);
lean_dec(v_snd_509_);
lean_dec(v_fst_508_);
return v___x_515_;
}
v___jp_517_:
{
lean_object* v___x_520_; 
v___x_520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(v___x_516_, v_mods_499_, v___y_518_, v___y_519_);
lean_dec(v___y_519_);
v___y_512_ = v___x_520_;
goto v___jp_511_;
}
}
else
{
size_t v_sz_528_; size_t v___x_529_; lean_object* v___x_530_; 
lean_dec_ref(v_mods_499_);
v_sz_528_ = lean_array_size(v_closure_502_);
v___x_529_ = ((size_t)0ULL);
v___x_530_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ModuleUsage_extraQuestions_spec__7(v_sz_528_, v___x_529_, v_closure_502_);
return v___x_530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_extraQuestions___boxed(lean_object* v_mods_531_, lean_object* v_causes_532_, lean_object* v_compileWide_533_, lean_object* v_closure_534_){
_start:
{
uint8_t v_compileWide_boxed_535_; lean_object* v_res_536_; 
v_compileWide_boxed_535_ = lean_unbox(v_compileWide_533_);
v_res_536_ = l_Lean_ModuleUsage_extraQuestions(v_mods_531_, v_causes_532_, v_compileWide_boxed_535_, v_closure_534_);
lean_dec_ref(v_causes_532_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4(lean_object* v_00_u03b2_537_, lean_object* v_m_538_, lean_object* v_a_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___redArg(v_m_538_, v_a_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4___boxed(lean_object* v_00_u03b2_541_, lean_object* v_m_542_, lean_object* v_a_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4(v_00_u03b2_541_, v_m_542_, v_a_543_);
lean_dec(v_a_543_);
lean_dec_ref(v_m_542_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5(lean_object* v_n_545_, lean_object* v_as_546_, lean_object* v_lo_547_, lean_object* v_hi_548_, lean_object* v_w_549_, lean_object* v_hlo_550_, lean_object* v_hhi_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___redArg(v_n_545_, v_as_546_, v_lo_547_, v_hi_548_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5___boxed(lean_object* v_n_553_, lean_object* v_as_554_, lean_object* v_lo_555_, lean_object* v_hi_556_, lean_object* v_w_557_, lean_object* v_hlo_558_, lean_object* v_hhi_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5(v_n_553_, v_as_554_, v_lo_555_, v_hi_556_, v_w_557_, v_hlo_558_, v_hhi_559_);
lean_dec(v_hi_556_);
lean_dec(v_n_553_);
return v_res_560_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0(lean_object* v_00_u03b2_561_, lean_object* v_a_562_, lean_object* v_x_563_){
_start:
{
uint8_t v___x_564_; 
v___x_564_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___redArg(v_a_562_, v_x_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0___boxed(lean_object* v_00_u03b2_565_, lean_object* v_a_566_, lean_object* v_x_567_){
_start:
{
uint8_t v_res_568_; lean_object* v_r_569_; 
v_res_568_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__0(v_00_u03b2_565_, v_a_566_, v_x_567_);
lean_dec(v_x_567_);
lean_dec(v_a_566_);
v_r_569_ = lean_box(v_res_568_);
return v_r_569_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1(lean_object* v_00_u03b2_570_, lean_object* v_data_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1___redArg(v_data_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8(lean_object* v_00_u03b2_573_, lean_object* v_a_574_, lean_object* v_x_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___redArg(v_a_574_, v_x_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8___boxed(lean_object* v_00_u03b2_577_, lean_object* v_a_578_, lean_object* v_x_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_extraQuestions_spec__4_spec__8(v_00_u03b2_577_, v_a_578_, v_x_579_);
lean_dec(v_x_579_);
lean_dec(v_a_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10(lean_object* v_n_581_, lean_object* v_lo_582_, lean_object* v_hi_583_, lean_object* v_hhi_584_, lean_object* v_pivot_585_, lean_object* v_as_586_, lean_object* v_i_587_, lean_object* v_k_588_, lean_object* v_ilo_589_, lean_object* v_ik_590_, lean_object* v_w_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___redArg(v_hi_583_, v_pivot_585_, v_as_586_, v_i_587_, v_k_588_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10___boxed(lean_object* v_n_593_, lean_object* v_lo_594_, lean_object* v_hi_595_, lean_object* v_hhi_596_, lean_object* v_pivot_597_, lean_object* v_as_598_, lean_object* v_i_599_, lean_object* v_k_600_, lean_object* v_ilo_601_, lean_object* v_ik_602_, lean_object* v_w_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_extraQuestions_spec__5_spec__10(v_n_593_, v_lo_594_, v_hi_595_, v_hhi_596_, v_pivot_597_, v_as_598_, v_i_599_, v_k_600_, v_ilo_601_, v_ik_602_, v_w_603_);
lean_dec(v_pivot_597_);
lean_dec(v_hi_595_);
lean_dec(v_lo_594_);
lean_dec(v_n_593_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_605_, lean_object* v_i_606_, lean_object* v_source_607_, lean_object* v_target_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2___redArg(v_i_606_, v_source_607_, v_target_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10(lean_object* v_00_u03b2_610_, lean_object* v_x_611_, lean_object* v_x_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_ModuleUsage_extraQuestions_spec__0_spec__1_spec__2_spec__10___redArg(v_x_611_, v_x_612_);
return v___x_613_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
lean_object* runtime_initialize_Lean_ExtraModUses(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Kinds_Extra(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ExtraModUses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_extraSelector = _init_l_Lean_ModuleUsage_extraSelector();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Kinds_Extra(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
lean_object* initialize_Lean_ExtraModUses(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Kinds_Extra(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ExtraModUses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Kinds_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Kinds_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Kinds_Extra(builtin);
}
#ifdef __cplusplus
}
#endif
