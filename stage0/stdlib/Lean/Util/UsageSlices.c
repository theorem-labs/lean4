// Lean compiler output
// Module: Lean.Util.UsageSlices
// Imports: public import Init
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_usageSlicesRef;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerUsageSlice(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerUsageSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlices();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlices___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_usageSlicesJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_usageSlicesJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_ModuleUsage_usageSlicesJson___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_usageSlicesJson___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_usageSlicesJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_ModuleUsage_usageSlicesJson___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_usageSlicesJson___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_usageSlicesJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_ModuleUsage_usageSlicesJson___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_usageSlicesJson___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlicesJson();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlicesJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = ((lean_object*)(l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_));
v___x_5_ = lean_st_mk_ref(v___x_4_);
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2____boxed(lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_();
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerUsageSlice(lean_object* v_slice_9_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_11_ = l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_usageSlicesRef;
v___x_12_ = lean_st_ref_take(v___x_11_);
v___x_13_ = lean_array_push(v___x_12_, v_slice_9_);
v___x_14_ = lean_st_ref_put(v___x_11_, v___x_13_);
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_registerUsageSlice___boxed(lean_object* v_slice_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_ModuleUsage_registerUsageSlice(v_slice_16_);
return v_res_18_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(uint8_t v___x_19_, lean_object* v_x1_20_, lean_object* v_x2_21_){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; uint8_t v___x_24_; 
v___x_22_ = l_Lean_Name_toString(v_x1_20_, v___x_19_);
v___x_23_ = l_Lean_Name_toString(v_x2_21_, v___x_19_);
v___x_24_ = lean_string_dec_lt(v___x_22_, v___x_23_);
lean_dec_ref(v___x_23_);
lean_dec_ref(v___x_22_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0___boxed(lean_object* v___x_25_, lean_object* v_x1_26_, lean_object* v_x2_27_){
_start:
{
uint8_t v___x_574__boxed_28_; uint8_t v_res_29_; lean_object* v_r_30_; 
v___x_574__boxed_28_ = lean_unbox(v___x_25_);
v_res_29_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(v___x_574__boxed_28_, v_x1_26_, v_x2_27_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg(lean_object* v_hi_31_, lean_object* v_pivot_32_, lean_object* v_as_33_, lean_object* v_i_34_, lean_object* v_k_35_){
_start:
{
uint8_t v___x_36_; 
v___x_36_ = lean_nat_dec_lt(v_k_35_, v_hi_31_);
if (v___x_36_ == 0)
{
lean_object* v___x_37_; lean_object* v___x_38_; 
lean_dec(v_k_35_);
lean_dec(v_pivot_32_);
v___x_37_ = lean_array_fswap(v_as_33_, v_i_34_, v_hi_31_);
v___x_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_38_, 0, v_i_34_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
return v___x_38_;
}
else
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_39_ = lean_array_fget_borrowed(v_as_33_, v_k_35_);
lean_inc(v___x_39_);
v___x_40_ = l_Lean_Name_toString(v___x_39_, v___x_36_);
lean_inc(v_pivot_32_);
v___x_41_ = l_Lean_Name_toString(v_pivot_32_, v___x_36_);
v___x_42_ = lean_string_dec_lt(v___x_40_, v___x_41_);
lean_dec_ref(v___x_41_);
lean_dec_ref(v___x_40_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = lean_unsigned_to_nat(1u);
v___x_44_ = lean_nat_add(v_k_35_, v___x_43_);
lean_dec(v_k_35_);
v_k_35_ = v___x_44_;
goto _start;
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_46_ = lean_array_fswap(v_as_33_, v_i_34_, v_k_35_);
v___x_47_ = lean_unsigned_to_nat(1u);
v___x_48_ = lean_nat_add(v_i_34_, v___x_47_);
lean_dec(v_i_34_);
v___x_49_ = lean_nat_add(v_k_35_, v___x_47_);
lean_dec(v_k_35_);
v_as_33_ = v___x_46_;
v_i_34_ = v___x_48_;
v_k_35_ = v___x_49_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg___boxed(lean_object* v_hi_51_, lean_object* v_pivot_52_, lean_object* v_as_53_, lean_object* v_i_54_, lean_object* v_k_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg(v_hi_51_, v_pivot_52_, v_as_53_, v_i_54_, v_k_55_);
lean_dec(v_hi_51_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(lean_object* v_n_57_, lean_object* v_as_58_, lean_object* v_lo_59_, lean_object* v_hi_60_){
_start:
{
lean_object* v___y_62_; uint8_t v___x_72_; 
v___x_72_ = lean_nat_dec_lt(v_lo_59_, v_hi_60_);
if (v___x_72_ == 0)
{
lean_dec(v_lo_59_);
return v_as_58_;
}
else
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v_mid_75_; lean_object* v___y_77_; lean_object* v___y_83_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_73_ = lean_nat_add(v_lo_59_, v_hi_60_);
v___x_74_ = lean_unsigned_to_nat(1u);
v_mid_75_ = lean_nat_shiftr(v___x_73_, v___x_74_);
lean_dec(v___x_73_);
v___x_88_ = lean_array_fget_borrowed(v_as_58_, v_mid_75_);
v___x_89_ = lean_array_fget_borrowed(v_as_58_, v_lo_59_);
lean_inc(v___x_89_);
lean_inc(v___x_88_);
v___x_90_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(v___x_72_, v___x_88_, v___x_89_);
if (v___x_90_ == 0)
{
v___y_83_ = v_as_58_;
goto v___jp_82_;
}
else
{
lean_object* v___x_91_; 
v___x_91_ = lean_array_fswap(v_as_58_, v_lo_59_, v_mid_75_);
v___y_83_ = v___x_91_;
goto v___jp_82_;
}
v___jp_76_:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_78_ = lean_array_fget_borrowed(v___y_77_, v_mid_75_);
v___x_79_ = lean_array_fget_borrowed(v___y_77_, v_hi_60_);
lean_inc(v___x_79_);
lean_inc(v___x_78_);
v___x_80_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(v___x_72_, v___x_78_, v___x_79_);
if (v___x_80_ == 0)
{
lean_dec(v_mid_75_);
v___y_62_ = v___y_77_;
goto v___jp_61_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = lean_array_fswap(v___y_77_, v_mid_75_, v_hi_60_);
lean_dec(v_mid_75_);
v___y_62_ = v___x_81_;
goto v___jp_61_;
}
}
v___jp_82_:
{
lean_object* v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_84_ = lean_array_fget_borrowed(v___y_83_, v_hi_60_);
v___x_85_ = lean_array_fget_borrowed(v___y_83_, v_lo_59_);
lean_inc(v___x_85_);
lean_inc(v___x_84_);
v___x_86_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___lam__0(v___x_72_, v___x_84_, v___x_85_);
if (v___x_86_ == 0)
{
v___y_77_ = v___y_83_;
goto v___jp_76_;
}
else
{
lean_object* v___x_87_; 
v___x_87_ = lean_array_fswap(v___y_83_, v_lo_59_, v_hi_60_);
v___y_77_ = v___x_87_;
goto v___jp_76_;
}
}
}
v___jp_61_:
{
lean_object* v_pivot_63_; lean_object* v___x_64_; lean_object* v_fst_65_; lean_object* v_snd_66_; uint8_t v___x_67_; 
v_pivot_63_ = lean_array_fget(v___y_62_, v_hi_60_);
lean_inc_n(v_lo_59_, 2);
v___x_64_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg(v_hi_60_, v_pivot_63_, v___y_62_, v_lo_59_, v_lo_59_);
v_fst_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_fst_65_);
v_snd_66_ = lean_ctor_get(v___x_64_, 1);
lean_inc(v_snd_66_);
lean_dec_ref(v___x_64_);
v___x_67_ = lean_nat_dec_le(v_hi_60_, v_fst_65_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_68_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(v_n_57_, v_snd_66_, v_lo_59_, v_fst_65_);
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_add(v_fst_65_, v___x_69_);
lean_dec(v_fst_65_);
v_as_58_ = v___x_68_;
v_lo_59_ = v___x_70_;
goto _start;
}
else
{
lean_dec(v_fst_65_);
lean_dec(v_lo_59_);
return v_snd_66_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg___boxed(lean_object* v_n_92_, lean_object* v_as_93_, lean_object* v_lo_94_, lean_object* v_hi_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(v_n_92_, v_as_93_, v_lo_94_, v_hi_95_);
lean_dec(v_hi_95_);
lean_dec(v_n_92_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0(lean_object* v_as_97_, size_t v_i_98_, size_t v_stop_99_, lean_object* v_b_100_){
_start:
{
lean_object* v___y_102_; uint8_t v___x_106_; 
v___x_106_ = lean_usize_dec_eq(v_i_98_, v_stop_99_);
if (v___x_106_ == 0)
{
lean_object* v_fst_107_; lean_object* v_snd_108_; lean_object* v___x_109_; uint8_t v___x_110_; 
v_fst_107_ = lean_ctor_get(v_b_100_, 0);
v_snd_108_ = lean_ctor_get(v_b_100_, 1);
v___x_109_ = lean_array_uget_borrowed(v_as_97_, v_i_98_);
v___x_110_ = lean_name_eq(v___x_109_, v_fst_107_);
if (v___x_110_ == 0)
{
lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_118_; 
lean_inc(v_snd_108_);
lean_inc(v_fst_107_);
v_isSharedCheck_118_ = !lean_is_exclusive(v_b_100_);
if (v_isSharedCheck_118_ == 0)
{
lean_object* v_unused_119_; lean_object* v_unused_120_; 
v_unused_119_ = lean_ctor_get(v_b_100_, 1);
lean_dec(v_unused_119_);
v_unused_120_ = lean_ctor_get(v_b_100_, 0);
lean_dec(v_unused_120_);
v___x_112_ = v_b_100_;
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
else
{
lean_dec(v_b_100_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_114_; lean_object* v___x_116_; 
v___x_114_ = lean_array_push(v_snd_108_, v_fst_107_);
lean_inc(v___x_109_);
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 1, v___x_114_);
lean_ctor_set(v___x_112_, 0, v___x_109_);
v___x_116_ = v___x_112_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v___x_109_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v___x_114_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
v___y_102_ = v___x_116_;
goto v___jp_101_;
}
}
}
else
{
v___y_102_ = v_b_100_;
goto v___jp_101_;
}
}
else
{
return v_b_100_;
}
v___jp_101_:
{
size_t v___x_103_; size_t v___x_104_; 
v___x_103_ = ((size_t)1ULL);
v___x_104_ = lean_usize_add(v_i_98_, v___x_103_);
v_i_98_ = v___x_104_;
v_b_100_ = v___y_102_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0___boxed(lean_object* v_as_121_, lean_object* v_i_122_, lean_object* v_stop_123_, lean_object* v_b_124_){
_start:
{
size_t v_i_boxed_125_; size_t v_stop_boxed_126_; lean_object* v_res_127_; 
v_i_boxed_125_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_stop_boxed_126_ = lean_unbox_usize(v_stop_123_);
lean_dec(v_stop_123_);
v_res_127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0(v_as_121_, v_i_boxed_125_, v_stop_boxed_126_, v_b_124_);
lean_dec_ref(v_as_121_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0(lean_object* v_as_128_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_129_ = lean_unsigned_to_nat(0u);
v___x_130_ = lean_array_get_size(v_as_128_);
v___x_131_ = lean_nat_dec_lt(v___x_129_, v___x_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
v___x_132_ = ((lean_object*)(l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_));
return v___x_132_;
}
else
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; size_t v___x_136_; size_t v___x_137_; lean_object* v___x_138_; lean_object* v_fst_139_; lean_object* v_snd_140_; lean_object* v___x_141_; 
v___x_133_ = lean_array_fget_borrowed(v_as_128_, v___x_129_);
v___x_134_ = ((lean_object*)(l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn___closed__0_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_));
lean_inc(v___x_133_);
v___x_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_133_);
lean_ctor_set(v___x_135_, 1, v___x_134_);
v___x_136_ = ((size_t)0ULL);
v___x_137_ = lean_usize_of_nat(v___x_130_);
v___x_138_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0_spec__0(v_as_128_, v___x_136_, v___x_137_, v___x_135_);
v_fst_139_ = lean_ctor_get(v___x_138_, 0);
lean_inc(v_fst_139_);
v_snd_140_ = lean_ctor_get(v___x_138_, 1);
lean_inc(v_snd_140_);
lean_dec_ref(v___x_138_);
v___x_141_ = lean_array_push(v_snd_140_, v_fst_139_);
return v___x_141_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0___boxed(lean_object* v_as_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0(v_as_142_);
lean_dec_ref(v_as_142_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlices(){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___y_148_; lean_object* v___x_151_; lean_object* v___y_153_; lean_object* v___y_154_; lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_145_ = l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_usageSlicesRef;
v___x_146_ = lean_st_ref_get(v___x_145_);
v___x_151_ = lean_array_get_size(v___x_146_);
v___x_156_ = lean_unsigned_to_nat(0u);
v___x_157_ = lean_nat_dec_eq(v___x_151_, v___x_156_);
if (v___x_157_ == 0)
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___y_161_; uint8_t v___x_163_; 
v___x_158_ = lean_unsigned_to_nat(1u);
v___x_159_ = lean_nat_sub(v___x_151_, v___x_158_);
v___x_163_ = lean_nat_dec_le(v___x_156_, v___x_159_);
if (v___x_163_ == 0)
{
lean_inc(v___x_159_);
v___y_161_ = v___x_159_;
goto v___jp_160_;
}
else
{
v___y_161_ = v___x_156_;
goto v___jp_160_;
}
v___jp_160_:
{
uint8_t v___x_162_; 
v___x_162_ = lean_nat_dec_le(v___y_161_, v___x_159_);
if (v___x_162_ == 0)
{
lean_dec(v___x_159_);
lean_inc(v___y_161_);
v___y_153_ = v___y_161_;
v___y_154_ = v___y_161_;
goto v___jp_152_;
}
else
{
v___y_153_ = v___y_161_;
v___y_154_ = v___x_159_;
goto v___jp_152_;
}
}
}
else
{
v___y_148_ = v___x_146_;
goto v___jp_147_;
}
v___jp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_149_ = l_Array_eraseReps___at___00Lean_ModuleUsage_usageSlices_spec__0(v___y_148_);
lean_dec_ref(v___y_148_);
v___x_150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
return v___x_150_;
}
v___jp_152_:
{
lean_object* v___x_155_; 
v___x_155_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(v___x_151_, v___x_146_, v___y_153_, v___y_154_);
lean_dec(v___y_154_);
v___y_148_ = v___x_155_;
goto v___jp_147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlices___boxed(lean_object* v_a_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l_Lean_ModuleUsage_usageSlices();
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1(lean_object* v_n_166_, lean_object* v_as_167_, lean_object* v_lo_168_, lean_object* v_hi_169_, lean_object* v_w_170_, lean_object* v_hlo_171_, lean_object* v_hhi_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___redArg(v_n_166_, v_as_167_, v_lo_168_, v_hi_169_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1___boxed(lean_object* v_n_174_, lean_object* v_as_175_, lean_object* v_lo_176_, lean_object* v_hi_177_, lean_object* v_w_178_, lean_object* v_hlo_179_, lean_object* v_hhi_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1(v_n_174_, v_as_175_, v_lo_176_, v_hi_177_, v_w_178_, v_hlo_179_, v_hhi_180_);
lean_dec(v_hi_177_);
lean_dec(v_n_174_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2(lean_object* v_n_182_, lean_object* v_lo_183_, lean_object* v_hi_184_, lean_object* v_hhi_185_, lean_object* v_pivot_186_, lean_object* v_as_187_, lean_object* v_i_188_, lean_object* v_k_189_, lean_object* v_ilo_190_, lean_object* v_ik_191_, lean_object* v_w_192_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___redArg(v_hi_184_, v_pivot_186_, v_as_187_, v_i_188_, v_k_189_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2___boxed(lean_object* v_n_194_, lean_object* v_lo_195_, lean_object* v_hi_196_, lean_object* v_hhi_197_, lean_object* v_pivot_198_, lean_object* v_as_199_, lean_object* v_i_200_, lean_object* v_k_201_, lean_object* v_ilo_202_, lean_object* v_ik_203_, lean_object* v_w_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_usageSlices_spec__1_spec__2(v_n_194_, v_lo_195_, v_hi_196_, v_hhi_197_, v_pivot_198_, v_as_199_, v_i_200_, v_k_201_, v_ilo_202_, v_ik_203_, v_w_204_);
lean_dec(v_hi_196_);
lean_dec(v_lo_195_);
lean_dec(v_n_194_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_usageSlicesJson_spec__0(lean_object* v_a_206_, lean_object* v_a_207_){
_start:
{
if (lean_obj_tag(v_a_206_) == 0)
{
lean_object* v___x_208_; 
v___x_208_ = l_List_reverse___redArg(v_a_207_);
return v___x_208_;
}
else
{
lean_object* v_head_209_; lean_object* v_tail_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_221_; 
v_head_209_ = lean_ctor_get(v_a_206_, 0);
v_tail_210_ = lean_ctor_get(v_a_206_, 1);
v_isSharedCheck_221_ = !lean_is_exclusive(v_a_206_);
if (v_isSharedCheck_221_ == 0)
{
v___x_212_ = v_a_206_;
v_isShared_213_ = v_isSharedCheck_221_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_tail_210_);
lean_inc(v_head_209_);
lean_dec(v_a_206_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_221_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
uint8_t v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_214_ = 1;
v___x_215_ = l_Lean_Name_toString(v_head_209_, v___x_214_);
v___x_216_ = l_String_quote(v___x_215_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v_a_207_);
lean_ctor_set(v___x_212_, 0, v___x_216_);
v___x_218_ = v___x_212_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_216_);
lean_ctor_set(v_reuseFailAlloc_220_, 1, v_a_207_);
v___x_218_ = v_reuseFailAlloc_220_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
v_a_206_ = v_tail_210_;
v_a_207_ = v___x_218_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlicesJson(){
_start:
{
lean_object* v___x_226_; lean_object* v_a_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_243_; 
v___x_226_ = l_Lean_ModuleUsage_usageSlices();
v_a_227_ = lean_ctor_get(v___x_226_, 0);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_226_);
if (v_isSharedCheck_243_ == 0)
{
v___x_229_ = v___x_226_;
v_isShared_230_ = v_isSharedCheck_243_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_a_227_);
lean_dec(v___x_226_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_243_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_241_; 
v___x_231_ = ((lean_object*)(l_Lean_ModuleUsage_usageSlicesJson___closed__0));
v___x_232_ = ((lean_object*)(l_Lean_ModuleUsage_usageSlicesJson___closed__1));
v___x_233_ = lean_array_to_list(v_a_227_);
v___x_234_ = lean_box(0);
v___x_235_ = l_List_mapTR_loop___at___00Lean_ModuleUsage_usageSlicesJson_spec__0(v___x_233_, v___x_234_);
v___x_236_ = l_String_intercalate(v___x_232_, v___x_235_);
v___x_237_ = lean_string_append(v___x_231_, v___x_236_);
lean_dec_ref(v___x_236_);
v___x_238_ = ((lean_object*)(l_Lean_ModuleUsage_usageSlicesJson___closed__2));
v___x_239_ = lean_string_append(v___x_237_, v___x_238_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 0, v___x_239_);
v___x_241_ = v___x_229_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_usageSlicesJson___boxed(lean_object* v_a_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lean_ModuleUsage_usageSlicesJson();
return v_res_245_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_UsageSlices(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_initFn_00___x40_Lean_Util_UsageSlices_1945229893____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_usageSlicesRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_UsageSlices_0__Lean_ModuleUsage_usageSlicesRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_UsageSlices(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_UsageSlices(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_UsageSlices(builtin);
}
#ifdef __cplusplus
}
#endif
