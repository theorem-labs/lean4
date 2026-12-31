// Lean compiler output
// Module: Lake.Build.Usage.SelfCheck
// Imports: public import Lake.Build.Usage.Decide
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
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lake_Usage_compileIdentity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_Question_render(lean_object*);
lean_object* l_Lake_Usage_Answer_text(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lake_Usage_Answerer_answer(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Answer_ofDigest(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_unvouchedDigest;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Admission_check(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lake_Usage_CompileSpec_preload(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Memo_view(lean_object*);
lean_object* l_Lake_Usage_contribSource___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_ContribSource_once(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_CompileSpec_closure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Closure_outside_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Closure_list(lean_object*, lean_object*);
lean_object* l_Lake_Usage_mayBeStrict(lean_object*);
lean_object* l_Lake_Usage_checkClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lake_Usage_Store_readRoots(lean_object*, lean_object*);
lean_object* l_Lake_Usage_loadsRefusal_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_checkNatives(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_Usage_Memo_unvouched_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Memo_wholeClosure(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Answerer_ofClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lake_Usage_Rule_isClosure(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_SelfCheck_ok(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_ok___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_SelfCheck_compare___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_SelfCheck_compare___closed__0 = (const lean_object*)&l_Lake_Usage_SelfCheck_compare___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_SelfCheck_run___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SelfCheck_run___closed__0;
static lean_once_cell_t l_Lake_Usage_SelfCheck_run___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_SelfCheck_run___closed__1;
static const lean_string_object l_Lake_Usage_SelfCheck_run___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "this compile"};
static const lean_object* l_Lake_Usage_SelfCheck_run___closed__2 = (const lean_object*)&l_Lake_Usage_SelfCheck_run___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(17) << 1) | 1))}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_SelfCheck_record_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "searchLoads"};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__1_value;
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__1_value)}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_SelfCheck_record_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__3_value;
static const lean_ctor_object l_Lake_Usage_SelfCheck_record_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__3_value)}};
static const lean_object* l_Lake_Usage_SelfCheck_record_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_SelfCheck_record_x3f___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_SelfCheck_ok(lean_object* v_s_1_){
_start:
{
lean_object* v_misses_2_; lean_object* v_searchLoads_3_; lean_object* v___x_4_; lean_object* v___x_5_; uint8_t v___x_6_; 
v_misses_2_ = lean_ctor_get(v_s_1_, 2);
v_searchLoads_3_ = lean_ctor_get(v_s_1_, 3);
v___x_4_ = lean_array_get_size(v_misses_2_);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_nat_dec_eq(v___x_4_, v___x_5_);
if (v___x_6_ == 0)
{
return v___x_6_;
}
else
{
lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_7_ = lean_array_get_size(v_searchLoads_3_);
v___x_8_ = lean_nat_dec_eq(v___x_7_, v___x_5_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_ok___boxed(lean_object* v_s_9_){
_start:
{
uint8_t v_res_10_; lean_object* v_r_11_; 
v_res_10_ = l_Lake_Usage_SelfCheck_ok(v_s_9_);
lean_dec_ref(v_s_9_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(lean_object* v_answerer_12_, lean_object* v_trace_13_, lean_object* v_as_14_, size_t v_sz_15_, size_t v_i_16_, lean_object* v_b_17_){
_start:
{
lean_object* v_a_20_; uint8_t v___x_24_; 
v___x_24_ = lean_usize_dec_lt(v_i_16_, v_sz_15_);
if (v___x_24_ == 0)
{
lean_dec_ref(v_answerer_12_);
return v_b_17_;
}
else
{
lean_object* v_a_25_; lean_object* v_fst_26_; lean_object* v_snd_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_47_; 
v_a_25_ = lean_array_uget(v_as_14_, v_i_16_);
v_fst_26_ = lean_ctor_get(v_a_25_, 0);
v_snd_27_ = lean_ctor_get(v_a_25_, 1);
v_isSharedCheck_47_ = !lean_is_exclusive(v_a_25_);
if (v_isSharedCheck_47_ == 0)
{
v___x_29_ = v_a_25_;
v_isShared_30_ = v_isSharedCheck_47_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_snd_27_);
lean_inc(v_fst_26_);
lean_dec(v_a_25_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_47_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v___x_31_; lean_object* v_digest_39_; uint8_t v___x_40_; 
lean_inc(v_fst_26_);
lean_inc_ref(v_answerer_12_);
v___x_31_ = l_Lake_Usage_Answerer_answer(v_answerer_12_, v_fst_26_);
v_digest_39_ = lean_ctor_get(v___x_31_, 0);
v___x_40_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_digest_39_, v_snd_27_);
if (v___x_40_ == 0)
{
goto v___jp_32_;
}
else
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_42_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_27_, v___x_41_);
if (v___x_42_ == 0)
{
lean_dec_ref(v___x_31_);
lean_del_object(v___x_29_);
lean_dec(v_snd_27_);
lean_dec(v_fst_26_);
v_a_20_ = v_b_17_;
goto v___jp_19_;
}
else
{
lean_object* v_flags_43_; lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
v_flags_43_ = lean_ctor_get(v_trace_13_, 5);
v___x_44_ = lean_array_get_size(v_flags_43_);
v___x_45_ = lean_unsigned_to_nat(0u);
v___x_46_ = lean_nat_dec_eq(v___x_44_, v___x_45_);
if (v___x_46_ == 0)
{
lean_dec_ref(v___x_31_);
lean_del_object(v___x_29_);
lean_dec(v_snd_27_);
lean_dec(v_fst_26_);
v_a_20_ = v_b_17_;
goto v___jp_19_;
}
else
{
goto v___jp_32_;
}
}
}
v___jp_32_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = l_Lake_Usage_Answer_ofDigest(v_snd_27_);
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 1, v___x_31_);
lean_ctor_set(v___x_29_, 0, v___x_33_);
v___x_35_ = v___x_29_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_38_, 1, v___x_31_);
v___x_35_ = v_reuseFailAlloc_38_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v_fst_26_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
v___x_37_ = lean_array_push(v_b_17_, v___x_36_);
v_a_20_ = v___x_37_;
goto v___jp_19_;
}
}
}
}
v___jp_19_:
{
size_t v___x_21_; size_t v___x_22_; 
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_i_16_, v___x_21_);
v_i_16_ = v___x_22_;
v_b_17_ = v_a_20_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0___boxed(lean_object* v_answerer_48_, lean_object* v_trace_49_, lean_object* v_as_50_, lean_object* v_sz_51_, lean_object* v_i_52_, lean_object* v_b_53_, lean_object* v___y_54_){
_start:
{
size_t v_sz_boxed_55_; size_t v_i_boxed_56_; lean_object* v_res_57_; 
v_sz_boxed_55_ = lean_unbox_usize(v_sz_51_);
lean_dec(v_sz_51_);
v_i_boxed_56_ = lean_unbox_usize(v_i_52_);
lean_dec(v_i_52_);
v_res_57_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(v_answerer_48_, v_trace_49_, v_as_50_, v_sz_boxed_55_, v_i_boxed_56_, v_b_53_);
lean_dec_ref(v_as_50_);
lean_dec_ref(v_trace_49_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare(lean_object* v_trace_60_, lean_object* v_answerer_61_){
_start:
{
lean_object* v_module_63_; lean_object* v_questions_64_; lean_object* v_misses_65_; size_t v_sz_66_; size_t v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v_module_63_ = lean_ctor_get(v_trace_60_, 0);
v_questions_64_ = lean_ctor_get(v_trace_60_, 7);
v_misses_65_ = ((lean_object*)(l_Lake_Usage_SelfCheck_compare___closed__0));
v_sz_66_ = lean_array_size(v_questions_64_);
v___x_67_ = ((size_t)0ULL);
v___x_68_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SelfCheck_compare_spec__0(v_answerer_61_, v_trace_60_, v_questions_64_, v_sz_66_, v___x_67_, v_misses_65_);
v___x_69_ = lean_array_get_size(v_questions_64_);
v___x_70_ = lean_box(0);
lean_inc(v_module_63_);
v___x_71_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_71_, 0, v_module_63_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
lean_ctor_set(v___x_71_, 3, v_misses_65_);
lean_ctor_set(v___x_71_, 4, v___x_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_compare___boxed(lean_object* v_trace_72_, lean_object* v_answerer_73_, lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lake_Usage_SelfCheck_compare(v_trace_72_, v_answerer_73_);
lean_dec_ref(v_trace_72_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0(lean_object* v_val_76_, lean_object* v_store_77_, lean_object* v_val_78_, lean_object* v_files_79_, lean_object* v_val_80_, lean_object* v_spec_81_, lean_object* v___y_82_){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_84_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_84_, 0, v_val_76_);
v___x_85_ = lean_alloc_closure((void*)(l_Lake_Usage_contribSource___boxed), 7, 5);
lean_closure_set(v___x_85_, 0, v_spec_81_);
lean_closure_set(v___x_85_, 1, v_store_77_);
lean_closure_set(v___x_85_, 2, v_val_78_);
lean_closure_set(v___x_85_, 3, v_files_79_);
lean_closure_set(v___x_85_, 4, v___x_84_);
v___x_86_ = l_Lake_Usage_ContribSource_once(v___x_85_, v_val_80_, v___y_82_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___lam__0___boxed(lean_object* v_val_87_, lean_object* v_store_88_, lean_object* v_val_89_, lean_object* v_files_90_, lean_object* v_val_91_, lean_object* v_spec_92_, lean_object* v___y_93_, lean_object* v___y_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_Lake_Usage_SelfCheck_run___lam__0(v_val_87_, v_store_88_, v_val_89_, v_files_90_, v_val_91_, v_spec_92_, v___y_93_);
lean_dec(v_val_91_);
return v_res_95_;
}
}
static lean_object* _init_l_Lake_Usage_SelfCheck_run___closed__0(void){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_96_ = lean_box(0);
v___x_97_ = lean_unsigned_to_nat(16u);
v___x_98_ = lean_mk_array(v___x_97_, v___x_96_);
return v___x_98_;
}
}
static lean_object* _init_l_Lake_Usage_SelfCheck_run___closed__1(void){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_99_ = lean_obj_once(&l_Lake_Usage_SelfCheck_run___closed__0, &l_Lake_Usage_SelfCheck_run___closed__0_once, _init_l_Lake_Usage_SelfCheck_run___closed__0);
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set(v___x_101_, 1, v___x_99_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run(lean_object* v_admission_103_, lean_object* v_spec_104_, lean_object* v_store_105_, lean_object* v_asked_106_, lean_object* v_checks_107_, lean_object* v_searchLoads_108_, lean_object* v_trace_x3f_109_, lean_object* v_files_110_, uint8_t v_bindFiles_111_){
_start:
{
lean_object* v_r_114_; lean_object* v_toolchainRoot_117_; lean_object* v___x_118_; 
v_toolchainRoot_117_ = lean_ctor_get(v_spec_104_, 17);
lean_inc_ref(v_toolchainRoot_117_);
v___x_118_ = l_Lake_Usage_Admission_check(v_admission_103_, v_toolchainRoot_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v_a_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_127_; 
lean_dec_ref(v_files_110_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_checks_107_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
lean_dec_ref(v_spec_104_);
v_a_119_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_127_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_127_ == 0)
{
v___x_121_ = v___x_118_;
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_a_119_);
lean_dec(v___x_118_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v___x_124_; 
if (v_isShared_122_ == 0)
{
v___x_124_ = v___x_121_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v_a_119_);
v___x_124_ = v_reuseFailAlloc_126_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
lean_object* v___x_125_; 
v___x_125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
return v___x_125_;
}
}
}
else
{
lean_object* v_a_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_262_; 
v_a_128_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_262_ == 0)
{
v___x_130_ = v___x_118_;
v_isShared_131_ = v_isSharedCheck_262_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_a_128_);
lean_dec(v___x_118_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_262_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v_memo_138_; lean_object* v___x_139_; lean_object* v_root_140_; lean_object* v_exact_x3f_141_; lean_object* v___f_142_; lean_object* v___x_143_; 
v___x_132_ = lean_box(0);
v___x_133_ = lean_st_mk_ref(v___x_132_);
v___x_134_ = lean_unsigned_to_nat(0u);
v___x_135_ = lean_obj_once(&l_Lake_Usage_SelfCheck_run___closed__1, &l_Lake_Usage_SelfCheck_run___closed__1_once, _init_l_Lake_Usage_SelfCheck_run___closed__1);
v___x_136_ = lean_st_mk_ref(v___x_135_);
lean_inc(v_a_128_);
lean_inc_ref_n(v_store_105_, 2);
lean_inc_ref(v_spec_104_);
v___x_137_ = l_Lake_Usage_CompileSpec_preload(v_spec_104_, v_store_105_, v_a_128_);
v_memo_138_ = lean_ctor_get(v_store_105_, 2);
lean_inc_ref_n(v_memo_138_, 3);
v___x_139_ = l_Lake_Usage_Memo_view(v_memo_138_);
v_root_140_ = lean_ctor_get(v_a_128_, 0);
v_exact_x3f_141_ = lean_ctor_get(v_a_128_, 1);
lean_inc_ref_n(v_exact_x3f_141_, 2);
lean_inc_ref(v_files_110_);
lean_inc(v___x_133_);
v___f_142_ = lean_alloc_closure((void*)(l_Lake_Usage_SelfCheck_run___lam__0___boxed), 8, 5);
lean_closure_set(v___f_142_, 0, v___x_139_);
lean_closure_set(v___f_142_, 1, v_store_105_);
lean_closure_set(v___f_142_, 2, v___x_133_);
lean_closure_set(v___f_142_, 3, v_files_110_);
lean_closure_set(v___f_142_, 4, v___x_136_);
lean_inc_ref(v_root_140_);
v___x_143_ = l_Lake_Usage_CompileSpec_closure(v_spec_104_, v_memo_138_, v_root_140_, v_exact_x3f_141_, v___f_142_);
if (lean_obj_tag(v___x_143_) == 0)
{
lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_243_; 
lean_dec(v___x_133_);
v_a_144_ = lean_ctor_get(v___x_143_, 0);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_143_);
if (v_isSharedCheck_243_ == 0)
{
v___x_146_ = v___x_143_;
v_isShared_147_ = v_isSharedCheck_243_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_dec(v___x_143_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_243_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_fst_148_; lean_object* v_snd_149_; lean_object* v___x_151_; uint8_t v_isShared_152_; uint8_t v_isSharedCheck_242_; 
v_fst_148_ = lean_ctor_get(v_a_144_, 0);
v_snd_149_ = lean_ctor_get(v_a_144_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_a_144_);
if (v_isSharedCheck_242_ == 0)
{
v___x_151_ = v_a_144_;
v_isShared_152_ = v_isSharedCheck_242_;
goto v_resetjp_150_;
}
else
{
lean_inc(v_snd_149_);
lean_inc(v_fst_148_);
lean_dec(v_a_144_);
v___x_151_ = lean_box(0);
v_isShared_152_ = v_isSharedCheck_242_;
goto v_resetjp_150_;
}
v_resetjp_150_:
{
lean_object* v_module_154_; lean_object* v_checked_155_; lean_object* v_misses_156_; lean_object* v___x_170_; 
v___x_170_ = l_Lake_Usage_mayBeStrict(v_fst_148_);
if (lean_obj_tag(v___x_170_) == 0)
{
lean_object* v_a_171_; uint8_t v___x_172_; lean_object* v___x_173_; 
v_a_171_ = lean_ctor_get(v___x_170_, 0);
lean_inc(v_a_171_);
lean_dec_ref_known(v___x_170_, 1);
v___x_172_ = lean_unbox(v_a_171_);
lean_inc_ref(v_store_105_);
lean_inc(v_fst_148_);
v___x_173_ = l_Lake_Usage_checkClosure(v_fst_148_, v_store_105_, v_a_128_, v_snd_149_, v_files_110_, v___x_172_, v_bindFiles_111_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v_a_174_; 
v_a_174_ = lean_ctor_get(v___x_173_, 0);
lean_inc(v_a_174_);
lean_dec_ref_known(v___x_173_, 1);
if (lean_obj_tag(v_a_174_) == 0)
{
lean_object* v_a_175_; 
lean_dec(v_a_171_);
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_checks_107_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
v_a_175_ = lean_ctor_get(v_a_174_, 0);
lean_inc(v_a_175_);
lean_dec_ref_known(v_a_174_, 1);
v_r_114_ = v_a_175_;
goto v___jp_113_;
}
else
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
lean_dec(v_a_174_);
v___x_176_ = ((lean_object*)(l_Lake_Usage_SelfCheck_run___closed__2));
v___x_177_ = l_Lake_Usage_Store_readRoots(v_store_105_, v_fst_148_);
lean_inc(v_fst_148_);
v___x_178_ = l_Lake_Usage_loadsRefusal_x3f(v___x_176_, v_fst_148_, v___x_177_, v_checks_107_);
lean_dec_ref(v___x_177_);
if (lean_obj_tag(v___x_178_) == 1)
{
lean_object* v_val_179_; 
lean_dec(v_a_171_);
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
v_val_179_ = lean_ctor_get(v___x_178_, 0);
lean_inc(v_val_179_);
lean_dec_ref_known(v___x_178_, 1);
v_r_114_ = v_val_179_;
goto v___jp_113_;
}
else
{
uint8_t v___x_180_; lean_object* v___x_181_; 
lean_dec(v___x_178_);
v___x_180_ = lean_unbox(v_a_171_);
lean_dec(v_a_171_);
lean_inc(v_fst_148_);
v___x_181_ = l_Lake_Usage_checkNatives(v_fst_148_, v_store_105_, v_snd_149_, v___x_180_);
if (lean_obj_tag(v___x_181_) == 0)
{
lean_object* v_a_182_; 
v_a_182_ = lean_ctor_get(v___x_181_, 0);
lean_inc(v_a_182_);
lean_dec_ref_known(v___x_181_, 1);
if (lean_obj_tag(v_a_182_) == 0)
{
lean_object* v_a_183_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_asked_106_);
v_a_183_ = lean_ctor_get(v_a_182_, 0);
lean_inc(v_a_183_);
lean_dec_ref_known(v_a_182_, 1);
v_r_114_ = v_a_183_;
goto v___jp_113_;
}
else
{
lean_object* v___x_184_; 
lean_dec(v_a_182_);
lean_inc_ref(v_memo_138_);
v___x_184_ = l_Lake_Usage_Memo_unvouched_x3f(v_memo_138_, v_snd_149_, v_asked_106_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v_a_185_; 
v_a_185_ = lean_ctor_get(v___x_184_, 0);
lean_inc(v_a_185_);
lean_dec_ref_known(v___x_184_, 1);
if (lean_obj_tag(v_a_185_) == 0)
{
lean_object* v_a_186_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
v_a_186_ = lean_ctor_get(v_a_185_, 0);
lean_inc(v_a_186_);
lean_dec_ref_known(v_a_185_, 1);
v_r_114_ = v_a_186_;
goto v___jp_113_;
}
else
{
lean_object* v_a_187_; 
v_a_187_ = lean_ctor_get(v_a_185_, 0);
lean_inc(v_a_187_);
lean_dec_ref_known(v_a_185_, 1);
if (lean_obj_tag(v_a_187_) == 0)
{
if (lean_obj_tag(v_trace_x3f_109_) == 1)
{
lean_object* v_val_188_; lean_object* v___x_189_; 
v_val_188_ = lean_ctor_get(v_trace_x3f_109_, 0);
lean_inc(v_snd_149_);
lean_inc_ref(v_memo_138_);
v___x_189_ = l_Lake_Usage_Memo_wholeClosure(v_memo_138_, v_snd_149_);
if (lean_obj_tag(v___x_189_) == 0)
{
lean_object* v_a_190_; 
v_a_190_ = lean_ctor_get(v___x_189_, 0);
lean_inc(v_a_190_);
lean_dec_ref_known(v___x_189_, 1);
if (lean_obj_tag(v_a_190_) == 0)
{
lean_object* v_a_191_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
v_a_191_ = lean_ctor_get(v_a_190_, 0);
lean_inc(v_a_191_);
lean_dec_ref_known(v_a_190_, 1);
v_r_114_ = v_a_191_;
goto v___jp_113_;
}
else
{
lean_object* v_a_192_; lean_object* v_toolchainGithash_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v_module_196_; lean_object* v_checked_197_; lean_object* v_misses_198_; 
v_a_192_ = lean_ctor_get(v_a_190_, 0);
lean_inc(v_a_192_);
lean_dec_ref_known(v_a_190_, 1);
v_toolchainGithash_193_ = lean_ctor_get(v_fst_148_, 14);
lean_inc_ref(v_toolchainGithash_193_);
lean_dec(v_fst_148_);
lean_inc_ref(v_exact_x3f_141_);
lean_inc(v_snd_149_);
v___x_194_ = l_Lake_Usage_Answerer_ofClosure(v_snd_149_, v_a_192_, v_toolchainGithash_193_, v_memo_138_, v_exact_x3f_141_);
v___x_195_ = l_Lake_Usage_SelfCheck_compare(v_val_188_, v___x_194_);
v_module_196_ = lean_ctor_get(v___x_195_, 0);
lean_inc(v_module_196_);
v_checked_197_ = lean_ctor_get(v___x_195_, 1);
lean_inc(v_checked_197_);
v_misses_198_ = lean_ctor_get(v___x_195_, 2);
lean_inc_ref(v_misses_198_);
lean_dec_ref(v___x_195_);
v_module_154_ = v_module_196_;
v_checked_155_ = v_checked_197_;
v_misses_156_ = v_misses_198_;
goto v___jp_153_;
}
}
else
{
lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_206_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
v_a_199_ = lean_ctor_get(v___x_189_, 0);
v_isSharedCheck_206_ = !lean_is_exclusive(v___x_189_);
if (v_isSharedCheck_206_ == 0)
{
v___x_201_ = v___x_189_;
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v___x_189_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_204_; 
if (v_isShared_202_ == 0)
{
v___x_204_ = v___x_201_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_a_199_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
else
{
lean_object* v_module_207_; lean_object* v___x_208_; 
lean_dec_ref(v_memo_138_);
v_module_207_ = lean_ctor_get(v_fst_148_, 0);
lean_inc(v_module_207_);
lean_dec(v_fst_148_);
v___x_208_ = ((lean_object*)(l_Lake_Usage_SelfCheck_compare___closed__0));
v_module_154_ = v_module_207_;
v_checked_155_ = v___x_134_;
v_misses_156_ = v___x_208_;
goto v___jp_153_;
}
}
else
{
lean_object* v_val_209_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
v_val_209_ = lean_ctor_get(v_a_187_, 0);
lean_inc(v_val_209_);
lean_dec_ref_known(v_a_187_, 1);
v_r_114_ = v_val_209_;
goto v___jp_113_;
}
}
}
else
{
lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_217_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
v_a_210_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_217_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_217_ == 0)
{
v___x_212_ = v___x_184_;
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_210_);
lean_dec(v___x_184_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v___x_215_; 
if (v_isShared_213_ == 0)
{
v___x_215_ = v___x_212_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_a_210_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
}
else
{
lean_object* v_a_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_225_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_asked_106_);
v_a_218_ = lean_ctor_get(v___x_181_, 0);
v_isSharedCheck_225_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_225_ == 0)
{
v___x_220_ = v___x_181_;
v_isShared_221_ = v_isSharedCheck_225_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_a_218_);
lean_dec(v___x_181_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_225_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v___x_223_; 
if (v_isShared_221_ == 0)
{
v___x_223_ = v___x_220_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_a_218_);
v___x_223_ = v_reuseFailAlloc_224_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
return v___x_223_;
}
}
}
}
}
}
else
{
lean_object* v_a_226_; lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_233_; 
lean_dec(v_a_171_);
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_checks_107_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
v_a_226_ = lean_ctor_get(v___x_173_, 0);
v_isSharedCheck_233_ = !lean_is_exclusive(v___x_173_);
if (v_isSharedCheck_233_ == 0)
{
v___x_228_ = v___x_173_;
v_isShared_229_ = v_isSharedCheck_233_;
goto v_resetjp_227_;
}
else
{
lean_inc(v_a_226_);
lean_dec(v___x_173_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_233_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v___x_231_; 
if (v_isShared_229_ == 0)
{
v___x_231_ = v___x_228_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v_a_226_);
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
else
{
lean_object* v_a_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_241_; 
lean_del_object(v___x_151_);
lean_dec(v_snd_149_);
lean_dec(v_fst_148_);
lean_del_object(v___x_146_);
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_del_object(v___x_130_);
lean_dec(v_a_128_);
lean_dec_ref(v_files_110_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_checks_107_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
v_a_234_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_241_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_241_ == 0)
{
v___x_236_ = v___x_170_;
v_isShared_237_ = v_isSharedCheck_241_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_a_234_);
lean_dec(v___x_170_);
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
v___jp_153_:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_160_; 
v___x_157_ = l_Lake_Usage_Closure_outside_x3f(v_snd_149_, v_exact_x3f_141_);
lean_inc(v_snd_149_);
v___x_158_ = l_Lake_Usage_Closure_list(v_snd_149_, v___x_157_);
lean_dec(v___x_157_);
if (v_isShared_152_ == 0)
{
lean_ctor_set(v___x_151_, 1, v___x_158_);
lean_ctor_set(v___x_151_, 0, v_snd_149_);
v___x_160_ = v___x_151_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_169_; 
v_reuseFailAlloc_169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_169_, 0, v_snd_149_);
lean_ctor_set(v_reuseFailAlloc_169_, 1, v___x_158_);
v___x_160_ = v_reuseFailAlloc_169_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_164_; 
v___x_161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_161_, 0, v___x_160_);
v___x_162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_162_, 0, v_module_154_);
lean_ctor_set(v___x_162_, 1, v_checked_155_);
lean_ctor_set(v___x_162_, 2, v_misses_156_);
lean_ctor_set(v___x_162_, 3, v_searchLoads_108_);
lean_ctor_set(v___x_162_, 4, v___x_161_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 0, v___x_162_);
v___x_164_ = v___x_130_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_162_);
v___x_164_ = v_reuseFailAlloc_168_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v___x_166_; 
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_164_);
v___x_166_ = v___x_146_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v___x_164_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_261_; 
lean_dec_ref(v_exact_x3f_141_);
lean_dec_ref(v_memo_138_);
lean_dec(v_a_128_);
lean_dec_ref(v_files_110_);
lean_dec_ref(v_searchLoads_108_);
lean_dec_ref(v_checks_107_);
lean_dec_ref(v_asked_106_);
lean_dec_ref(v_store_105_);
v_a_244_ = lean_ctor_get(v___x_143_, 0);
v_isSharedCheck_261_ = !lean_is_exclusive(v___x_143_);
if (v_isSharedCheck_261_ == 0)
{
v___x_246_ = v___x_143_;
v_isShared_247_ = v_isSharedCheck_261_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_a_244_);
lean_dec(v___x_143_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_261_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___y_250_; 
v___x_248_ = lean_st_ref_get(v___x_133_);
lean_dec(v___x_133_);
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_257_ = lean_box(3);
v___x_258_ = lean_io_error_to_string(v_a_244_);
v___x_259_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_259_, 0, v___x_257_);
lean_ctor_set(v___x_259_, 1, v___x_132_);
lean_ctor_set(v___x_259_, 2, v___x_132_);
lean_ctor_set(v___x_259_, 3, v___x_132_);
lean_ctor_set(v___x_259_, 4, v___x_132_);
lean_ctor_set(v___x_259_, 5, v___x_132_);
lean_ctor_set(v___x_259_, 6, v___x_258_);
v___y_250_ = v___x_259_;
goto v___jp_249_;
}
else
{
lean_object* v_val_260_; 
lean_dec(v_a_244_);
v_val_260_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_val_260_);
lean_dec_ref_known(v___x_248_, 1);
v___y_250_ = v_val_260_;
goto v___jp_249_;
}
v___jp_249_:
{
lean_object* v___x_252_; 
if (v_isShared_131_ == 0)
{
lean_ctor_set_tag(v___x_130_, 0);
lean_ctor_set(v___x_130_, 0, v___y_250_);
v___x_252_ = v___x_130_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___y_250_);
v___x_252_ = v_reuseFailAlloc_256_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
lean_object* v___x_254_; 
if (v_isShared_247_ == 0)
{
lean_ctor_set_tag(v___x_246_, 0);
lean_ctor_set(v___x_246_, 0, v___x_252_);
v___x_254_ = v___x_246_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_252_);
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
}
}
}
v___jp_113_:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_115_, 0, v_r_114_);
v___x_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_run___boxed(lean_object* v_admission_263_, lean_object* v_spec_264_, lean_object* v_store_265_, lean_object* v_asked_266_, lean_object* v_checks_267_, lean_object* v_searchLoads_268_, lean_object* v_trace_x3f_269_, lean_object* v_files_270_, lean_object* v_bindFiles_271_, lean_object* v_a_272_){
_start:
{
uint8_t v_bindFiles_boxed_273_; lean_object* v_res_274_; 
v_bindFiles_boxed_273_ = lean_unbox(v_bindFiles_271_);
v_res_274_ = l_Lake_Usage_SelfCheck_run(v_admission_263_, v_spec_264_, v_store_265_, v_asked_266_, v_checks_267_, v_searchLoads_268_, v_trace_x3f_269_, v_files_270_, v_bindFiles_boxed_273_);
lean_dec(v_trace_x3f_269_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f(lean_object* v_s_283_, lean_object* v_spec_284_){
_start:
{
lean_object* v_module_285_; lean_object* v_checked_286_; lean_object* v_misses_287_; lean_object* v_searchLoads_288_; uint8_t v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v_module_285_ = lean_ctor_get(v_s_283_, 0);
v_checked_286_ = lean_ctor_get(v_s_283_, 1);
v_misses_287_ = lean_ctor_get(v_s_283_, 2);
v_searchLoads_288_ = lean_ctor_get(v_s_283_, 3);
v___x_289_ = 1;
v___x_290_ = l_Lake_Usage_compileIdentity(v_spec_284_);
v___x_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
v___x_292_ = lean_box(0);
v___x_293_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__0));
v___x_294_ = lean_unsigned_to_nat(0u);
v___x_295_ = lean_array_get_size(v_misses_287_);
v___x_296_ = lean_nat_dec_lt(v___x_294_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_297_ = lean_array_get_size(v_searchLoads_288_);
v___x_298_ = lean_nat_dec_lt(v___x_294_, v___x_297_);
if (v___x_298_ == 0)
{
lean_dec_ref_known(v___x_291_, 1);
return v___x_292_;
}
else
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_299_ = lean_array_fget_borrowed(v_searchLoads_288_, v___x_294_);
v___x_300_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__2));
v___x_301_ = ((lean_object*)(l_Lake_Usage_SelfCheck_record_x3f___closed__4));
lean_inc(v___x_299_);
v___x_302_ = l_Lean_Name_toString(v___x_299_, v___x_298_);
v___x_303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_inc(v_checked_286_);
lean_inc(v_module_285_);
v___x_304_ = lean_alloc_ctor(0, 18, 1);
lean_ctor_set(v___x_304_, 0, v_module_285_);
lean_ctor_set(v___x_304_, 1, v___x_291_);
lean_ctor_set(v___x_304_, 2, v___x_292_);
lean_ctor_set(v___x_304_, 3, v___x_293_);
lean_ctor_set(v___x_304_, 4, v___x_300_);
lean_ctor_set(v___x_304_, 5, v___x_301_);
lean_ctor_set(v___x_304_, 6, v___x_303_);
lean_ctor_set(v___x_304_, 7, v___x_292_);
lean_ctor_set(v___x_304_, 8, v___x_292_);
lean_ctor_set(v___x_304_, 9, v___x_292_);
lean_ctor_set(v___x_304_, 10, v___x_292_);
lean_ctor_set(v___x_304_, 11, v___x_294_);
lean_ctor_set(v___x_304_, 12, v_checked_286_);
lean_ctor_set(v___x_304_, 13, v___x_294_);
lean_ctor_set(v___x_304_, 14, v___x_294_);
lean_ctor_set(v___x_304_, 15, v___x_292_);
lean_ctor_set(v___x_304_, 16, v___x_292_);
lean_ctor_set(v___x_304_, 17, v___x_292_);
lean_ctor_set_uint8(v___x_304_, sizeof(void*)*18, v___x_289_);
v___x_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
return v___x_305_;
}
}
else
{
lean_object* v___x_306_; lean_object* v_snd_307_; lean_object* v_snd_308_; lean_object* v_fst_309_; lean_object* v_fst_310_; lean_object* v_provider_x3f_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_306_ = lean_array_fget_borrowed(v_misses_287_, v___x_294_);
v_snd_307_ = lean_ctor_get(v___x_306_, 1);
v_snd_308_ = lean_ctor_get(v_snd_307_, 1);
v_fst_309_ = lean_ctor_get(v___x_306_, 0);
v_fst_310_ = lean_ctor_get(v_snd_307_, 0);
v_provider_x3f_311_ = lean_ctor_get(v_snd_308_, 2);
v___x_312_ = l_Lean_ModuleUsage_Question_render(v_fst_309_);
v___x_313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_313_, 0, v___x_312_);
v___x_314_ = l_Lake_Usage_Answer_text(v_fst_310_);
v___x_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_315_, 0, v___x_314_);
v___x_316_ = l_Lake_Usage_Answer_text(v_snd_308_);
v___x_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
lean_inc(v_checked_286_);
lean_inc(v_provider_x3f_311_);
lean_inc(v_module_285_);
v___x_318_ = lean_alloc_ctor(0, 18, 1);
lean_ctor_set(v___x_318_, 0, v_module_285_);
lean_ctor_set(v___x_318_, 1, v___x_291_);
lean_ctor_set(v___x_318_, 2, v___x_292_);
lean_ctor_set(v___x_318_, 3, v___x_293_);
lean_ctor_set(v___x_318_, 4, v___x_313_);
lean_ctor_set(v___x_318_, 5, v___x_315_);
lean_ctor_set(v___x_318_, 6, v___x_317_);
lean_ctor_set(v___x_318_, 7, v_provider_x3f_311_);
lean_ctor_set(v___x_318_, 8, v___x_292_);
lean_ctor_set(v___x_318_, 9, v___x_292_);
lean_ctor_set(v___x_318_, 10, v___x_292_);
lean_ctor_set(v___x_318_, 11, v___x_294_);
lean_ctor_set(v___x_318_, 12, v_checked_286_);
lean_ctor_set(v___x_318_, 13, v___x_294_);
lean_ctor_set(v___x_318_, 14, v___x_294_);
lean_ctor_set(v___x_318_, 15, v___x_292_);
lean_ctor_set(v___x_318_, 16, v___x_292_);
lean_ctor_set(v___x_318_, 17, v___x_292_);
lean_ctor_set_uint8(v___x_318_, sizeof(void*)*18, v___x_289_);
v___x_319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_319_, 0, v___x_318_);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_record_x3f___boxed(lean_object* v_s_320_, lean_object* v_spec_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l_Lake_Usage_SelfCheck_record_x3f(v_s_320_, v_spec_321_);
lean_dec_ref(v_s_320_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f(lean_object* v_spec_323_, lean_object* v_r_324_){
_start:
{
lean_object* v_rule_325_; lean_object* v_provider_x3f_326_; uint8_t v___x_327_; 
v_rule_325_ = lean_ctor_get(v_r_324_, 0);
v_provider_x3f_326_ = lean_ctor_get(v_r_324_, 5);
v___x_327_ = l_Lake_Usage_Rule_isClosure(v_rule_325_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; 
lean_dec_ref(v_spec_323_);
v___x_328_ = lean_box(0);
return v___x_328_;
}
else
{
lean_object* v_module_329_; uint8_t v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v_module_329_ = lean_ctor_get(v_spec_323_, 0);
lean_inc(v_module_329_);
v___x_330_ = 1;
v___x_331_ = l_Lake_Usage_compileIdentity(v_spec_323_);
v___x_332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_332_, 0, v___x_331_);
v___x_333_ = lean_box(0);
lean_inc(v_rule_325_);
v___x_334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_334_, 0, v_rule_325_);
v___x_335_ = lean_unsigned_to_nat(0u);
lean_inc(v_provider_x3f_326_);
v___x_336_ = lean_alloc_ctor(0, 18, 1);
lean_ctor_set(v___x_336_, 0, v_module_329_);
lean_ctor_set(v___x_336_, 1, v___x_332_);
lean_ctor_set(v___x_336_, 2, v___x_333_);
lean_ctor_set(v___x_336_, 3, v___x_334_);
lean_ctor_set(v___x_336_, 4, v___x_333_);
lean_ctor_set(v___x_336_, 5, v___x_333_);
lean_ctor_set(v___x_336_, 6, v___x_333_);
lean_ctor_set(v___x_336_, 7, v_provider_x3f_326_);
lean_ctor_set(v___x_336_, 8, v___x_333_);
lean_ctor_set(v___x_336_, 9, v___x_333_);
lean_ctor_set(v___x_336_, 10, v___x_333_);
lean_ctor_set(v___x_336_, 11, v___x_335_);
lean_ctor_set(v___x_336_, 12, v___x_335_);
lean_ctor_set(v___x_336_, 13, v___x_335_);
lean_ctor_set(v___x_336_, 14, v___x_335_);
lean_ctor_set(v___x_336_, 15, v___x_333_);
lean_ctor_set(v___x_336_, 16, v___x_333_);
lean_ctor_set(v___x_336_, 17, v___x_333_);
lean_ctor_set_uint8(v___x_336_, sizeof(void*)*18, v___x_330_);
v___x_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
return v___x_337_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SelfCheck_closureRecord_x3f___boxed(lean_object* v_spec_338_, lean_object* v_r_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lake_Usage_SelfCheck_closureRecord_x3f(v_spec_338_, v_r_339_);
lean_dec_ref(v_r_339_);
return v_res_340_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Decide(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Decide(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Decide(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Decide(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_SelfCheck(builtin);
}
#ifdef __cplusplus
}
#endif
