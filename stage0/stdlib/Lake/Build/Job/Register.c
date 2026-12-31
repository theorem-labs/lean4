// Lean compiler output
// Module: Lake.Build.Job.Register
// Imports: public import Lake.Build.Fetch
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_BuildTrace_withoutInputsKeepingStaged(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* lean_get_set_stderr(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* l_ST_Prim_Ref_modifyUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lake_JobResult_prependLog___redArg(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
static const lean_array_object l_Lake_JobState_renew___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_JobState_renew___closed__0 = (const lean_object*)&l_Lake_JobState_renew___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobState_renew(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_renew___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_Job_renew___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_renew___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_renew___redArg___closed__0 = (const lean_object*)&l_Lake_Job_renew___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_renew___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_renew(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_registerJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_registerJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_panic___at___00Lake_ensureJob_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00Lake_ensureJob_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lake_ensureJob_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lake_ensureJob_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ensureJob___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_ensureJob___redArg___closed__0 = (const lean_object*)&l_Lake_ensureJob___redArg___closed__0_value;
static lean_once_cell_t l_Lake_ensureJob___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ensureJob___redArg___closed__1;
static lean_once_cell_t l_Lake_ensureJob___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ensureJob___redArg___closed__2;
static const lean_string_object l_Lake_ensureJob___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "stdout/stderr:\n"};
static const lean_object* l_Lake_ensureJob___redArg___closed__3 = (const lean_object*)&l_Lake_ensureJob___redArg___closed__3_value;
static const lean_string_object l_Lake_ensureJob___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_Lake_ensureJob___redArg___closed__4 = (const lean_object*)&l_Lake_ensureJob___redArg___closed__4_value;
static const lean_string_object l_Lake_ensureJob___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_Lake_ensureJob___redArg___closed__5 = (const lean_object*)&l_Lake_ensureJob___redArg___closed__5_value;
static const lean_string_object l_Lake_ensureJob___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_Lake_ensureJob___redArg___closed__6 = (const lean_object*)&l_Lake_ensureJob___redArg___closed__6_value;
static lean_once_cell_t l_Lake_ensureJob___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ensureJob___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ensureJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRegisterJob(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobState_renew(lean_object* v_s_3_){
_start:
{
lean_object* v_trace_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_17_; 
v_trace_4_ = lean_ctor_get(v_s_3_, 1);
v_isSharedCheck_17_ = !lean_is_exclusive(v_s_3_);
if (v_isSharedCheck_17_ == 0)
{
lean_object* v_unused_18_; lean_object* v_unused_19_; lean_object* v_unused_20_; lean_object* v_unused_21_; 
v_unused_18_ = lean_ctor_get(v_s_3_, 4);
lean_dec(v_unused_18_);
v_unused_19_ = lean_ctor_get(v_s_3_, 3);
lean_dec(v_unused_19_);
v_unused_20_ = lean_ctor_get(v_s_3_, 2);
lean_dec(v_unused_20_);
v_unused_21_ = lean_ctor_get(v_s_3_, 0);
lean_dec(v_unused_21_);
v___x_6_ = v_s_3_;
v_isShared_7_ = v_isSharedCheck_17_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_trace_4_);
lean_dec(v_s_3_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_17_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_15_; 
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = ((lean_object*)(l_Lake_JobState_renew___closed__0));
v___x_10_ = 0;
v___x_11_ = 0;
v___x_12_ = l_Lake_BuildTrace_withoutInputsKeepingStaged(v_trace_4_);
v___x_13_ = lean_unsigned_to_nat(8u);
if (v_isShared_7_ == 0)
{
lean_ctor_set(v___x_6_, 4, v___x_8_);
lean_ctor_set(v___x_6_, 3, v___x_13_);
lean_ctor_set(v___x_6_, 2, v___x_8_);
lean_ctor_set(v___x_6_, 1, v___x_12_);
lean_ctor_set(v___x_6_, 0, v___x_9_);
v___x_15_ = v___x_6_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v___x_9_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v___x_12_);
lean_ctor_set(v_reuseFailAlloc_16_, 2, v___x_8_);
lean_ctor_set(v_reuseFailAlloc_16_, 3, v___x_13_);
lean_ctor_set(v_reuseFailAlloc_16_, 4, v___x_8_);
v___x_15_ = v_reuseFailAlloc_16_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*5, v___x_10_);
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*5 + 1, v___x_11_);
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*5 + 2, v___x_11_);
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*5 + 3, v___x_11_);
return v___x_15_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_renew___redArg___lam__0(lean_object* v_x_22_){
_start:
{
if (lean_obj_tag(v_x_22_) == 0)
{
lean_object* v_a_23_; lean_object* v_a_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_49_; 
v_a_23_ = lean_ctor_get(v_x_22_, 1);
v_a_24_ = lean_ctor_get(v_x_22_, 0);
v_isSharedCheck_49_ = !lean_is_exclusive(v_x_22_);
if (v_isSharedCheck_49_ == 0)
{
v___x_26_ = v_x_22_;
v_isShared_27_ = v_isSharedCheck_49_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_a_23_);
lean_inc(v_a_24_);
lean_dec(v_x_22_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_49_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v_trace_28_; lean_object* v___x_30_; uint8_t v_isShared_31_; uint8_t v_isSharedCheck_44_; 
v_trace_28_ = lean_ctor_get(v_a_23_, 1);
v_isSharedCheck_44_ = !lean_is_exclusive(v_a_23_);
if (v_isSharedCheck_44_ == 0)
{
lean_object* v_unused_45_; lean_object* v_unused_46_; lean_object* v_unused_47_; lean_object* v_unused_48_; 
v_unused_45_ = lean_ctor_get(v_a_23_, 4);
lean_dec(v_unused_45_);
v_unused_46_ = lean_ctor_get(v_a_23_, 3);
lean_dec(v_unused_46_);
v_unused_47_ = lean_ctor_get(v_a_23_, 2);
lean_dec(v_unused_47_);
v_unused_48_ = lean_ctor_get(v_a_23_, 0);
lean_dec(v_unused_48_);
v___x_30_ = v_a_23_;
v_isShared_31_ = v_isSharedCheck_44_;
goto v_resetjp_29_;
}
else
{
lean_inc(v_trace_28_);
lean_dec(v_a_23_);
v___x_30_ = lean_box(0);
v_isShared_31_ = v_isSharedCheck_44_;
goto v_resetjp_29_;
}
v_resetjp_29_:
{
lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; uint8_t v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_39_; 
v___x_32_ = lean_unsigned_to_nat(0u);
v___x_33_ = ((lean_object*)(l_Lake_JobState_renew___closed__0));
v___x_34_ = 0;
v___x_35_ = 0;
v___x_36_ = l_Lake_BuildTrace_withoutInputsKeepingStaged(v_trace_28_);
v___x_37_ = lean_unsigned_to_nat(8u);
if (v_isShared_31_ == 0)
{
lean_ctor_set(v___x_30_, 4, v___x_32_);
lean_ctor_set(v___x_30_, 3, v___x_37_);
lean_ctor_set(v___x_30_, 2, v___x_32_);
lean_ctor_set(v___x_30_, 1, v___x_36_);
lean_ctor_set(v___x_30_, 0, v___x_33_);
v___x_39_ = v___x_30_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v___x_33_);
lean_ctor_set(v_reuseFailAlloc_43_, 1, v___x_36_);
lean_ctor_set(v_reuseFailAlloc_43_, 2, v___x_32_);
lean_ctor_set(v_reuseFailAlloc_43_, 3, v___x_37_);
lean_ctor_set(v_reuseFailAlloc_43_, 4, v___x_32_);
v___x_39_ = v_reuseFailAlloc_43_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_41_; 
lean_ctor_set_uint8(v___x_39_, sizeof(void*)*5, v___x_34_);
lean_ctor_set_uint8(v___x_39_, sizeof(void*)*5 + 1, v___x_35_);
lean_ctor_set_uint8(v___x_39_, sizeof(void*)*5 + 2, v___x_35_);
lean_ctor_set_uint8(v___x_39_, sizeof(void*)*5 + 3, v___x_35_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 1, v___x_39_);
v___x_41_ = v___x_26_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_42_; 
v_reuseFailAlloc_42_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_42_, 0, v_a_24_);
lean_ctor_set(v_reuseFailAlloc_42_, 1, v___x_39_);
v___x_41_ = v_reuseFailAlloc_42_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
return v___x_41_;
}
}
}
}
}
else
{
lean_object* v_a_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_76_; 
v_a_50_ = lean_ctor_get(v_x_22_, 1);
v_isSharedCheck_76_ = !lean_is_exclusive(v_x_22_);
if (v_isSharedCheck_76_ == 0)
{
lean_object* v_unused_77_; 
v_unused_77_ = lean_ctor_get(v_x_22_, 0);
lean_dec(v_unused_77_);
v___x_52_ = v_x_22_;
v_isShared_53_ = v_isSharedCheck_76_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_a_50_);
lean_dec(v_x_22_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_76_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
uint8_t v_canceled_54_; lean_object* v_trace_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_71_; 
v_canceled_54_ = lean_ctor_get_uint8(v_a_50_, sizeof(void*)*5 + 2);
v_trace_55_ = lean_ctor_get(v_a_50_, 1);
v_isSharedCheck_71_ = !lean_is_exclusive(v_a_50_);
if (v_isSharedCheck_71_ == 0)
{
lean_object* v_unused_72_; lean_object* v_unused_73_; lean_object* v_unused_74_; lean_object* v_unused_75_; 
v_unused_72_ = lean_ctor_get(v_a_50_, 4);
lean_dec(v_unused_72_);
v_unused_73_ = lean_ctor_get(v_a_50_, 3);
lean_dec(v_unused_73_);
v_unused_74_ = lean_ctor_get(v_a_50_, 2);
lean_dec(v_unused_74_);
v_unused_75_ = lean_ctor_get(v_a_50_, 0);
lean_dec(v_unused_75_);
v___x_57_ = v_a_50_;
v_isShared_58_ = v_isSharedCheck_71_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_trace_55_);
lean_dec(v_a_50_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_71_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v___x_61_; uint8_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_66_; 
v___x_59_ = lean_unsigned_to_nat(0u);
v___x_60_ = ((lean_object*)(l_Lake_JobState_renew___closed__0));
v___x_61_ = 0;
v___x_62_ = 0;
v___x_63_ = l_Lake_BuildTrace_withoutInputsKeepingStaged(v_trace_55_);
v___x_64_ = lean_unsigned_to_nat(8u);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 4, v___x_59_);
lean_ctor_set(v___x_57_, 3, v___x_64_);
lean_ctor_set(v___x_57_, 2, v___x_59_);
lean_ctor_set(v___x_57_, 1, v___x_63_);
lean_ctor_set(v___x_57_, 0, v___x_60_);
v___x_66_ = v___x_57_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_60_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_70_, 2, v___x_59_);
lean_ctor_set(v_reuseFailAlloc_70_, 3, v___x_64_);
lean_ctor_set(v_reuseFailAlloc_70_, 4, v___x_59_);
lean_ctor_set_uint8(v_reuseFailAlloc_70_, sizeof(void*)*5 + 2, v_canceled_54_);
v___x_66_ = v_reuseFailAlloc_70_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
lean_object* v___x_68_; 
lean_ctor_set_uint8(v___x_66_, sizeof(void*)*5, v___x_61_);
lean_ctor_set_uint8(v___x_66_, sizeof(void*)*5 + 1, v___x_62_);
lean_ctor_set_uint8(v___x_66_, sizeof(void*)*5 + 3, v___x_62_);
if (v_isShared_53_ == 0)
{
lean_ctor_set(v___x_52_, 1, v___x_66_);
lean_ctor_set(v___x_52_, 0, v___x_59_);
v___x_68_ = v___x_52_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v___x_59_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v___x_66_);
v___x_68_ = v_reuseFailAlloc_69_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
return v___x_68_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_renew___redArg(lean_object* v_self_79_){
_start:
{
lean_object* v_task_80_; lean_object* v_kind_81_; lean_object* v_caption_82_; uint8_t v_optional_83_; lean_object* v___x_85_; uint8_t v_isShared_86_; uint8_t v_isSharedCheck_94_; 
v_task_80_ = lean_ctor_get(v_self_79_, 0);
v_kind_81_ = lean_ctor_get(v_self_79_, 1);
v_caption_82_ = lean_ctor_get(v_self_79_, 2);
v_optional_83_ = lean_ctor_get_uint8(v_self_79_, sizeof(void*)*3);
v_isSharedCheck_94_ = !lean_is_exclusive(v_self_79_);
if (v_isSharedCheck_94_ == 0)
{
v___x_85_ = v_self_79_;
v_isShared_86_ = v_isSharedCheck_94_;
goto v_resetjp_84_;
}
else
{
lean_inc(v_caption_82_);
lean_inc(v_kind_81_);
lean_inc(v_task_80_);
lean_dec(v_self_79_);
v___x_85_ = lean_box(0);
v_isShared_86_ = v_isSharedCheck_94_;
goto v_resetjp_84_;
}
v_resetjp_84_:
{
lean_object* v___f_87_; lean_object* v___x_88_; uint8_t v___x_89_; lean_object* v___x_90_; lean_object* v___x_92_; 
v___f_87_ = ((lean_object*)(l_Lake_Job_renew___redArg___closed__0));
v___x_88_ = lean_unsigned_to_nat(8u);
v___x_89_ = 1;
v___x_90_ = lean_task_map(v___f_87_, v_task_80_, v___x_88_, v___x_89_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 0, v___x_90_);
v___x_92_ = v___x_85_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_93_; 
v_reuseFailAlloc_93_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_93_, 0, v___x_90_);
lean_ctor_set(v_reuseFailAlloc_93_, 1, v_kind_81_);
lean_ctor_set(v_reuseFailAlloc_93_, 2, v_caption_82_);
lean_ctor_set_uint8(v_reuseFailAlloc_93_, sizeof(void*)*3, v_optional_83_);
v___x_92_ = v_reuseFailAlloc_93_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
return v___x_92_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_renew(lean_object* v_00_u03b1_95_, lean_object* v_self_96_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lake_Job_renew___redArg(v_self_96_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__0(lean_object* v_job_98_, lean_object* v_x_99_){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_100_ = l_Lake_Job_toOpaque___redArg(v_job_98_);
v___x_101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set(v___x_101_, 1, v_x_99_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__1(lean_object* v_job_102_, lean_object* v_toPure_103_, lean_object* v_____r_104_){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = l_Lake_Job_renew___redArg(v_job_102_);
v___x_106_ = lean_apply_2(v_toPure_103_, lean_box(0), v___x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___lam__2(lean_object* v___f_107_, lean_object* v_inst_108_, lean_object* v_toBind_109_, lean_object* v___f_110_, lean_object* v_____do__lift_111_){
_start:
{
lean_object* v_registeredJobs_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v_registeredJobs_112_ = lean_ctor_get(v_____do__lift_111_, 5);
lean_inc(v_registeredJobs_112_);
lean_dec_ref(v_____do__lift_111_);
v___x_113_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyUnsafe___boxed), 5, 4);
lean_closure_set(v___x_113_, 0, lean_box(0));
lean_closure_set(v___x_113_, 1, lean_box(0));
lean_closure_set(v___x_113_, 2, v_registeredJobs_112_);
lean_closure_set(v___x_113_, 3, v___f_107_);
v___x_114_ = lean_apply_2(v_inst_108_, lean_box(0), v___x_113_);
v___x_115_ = lean_apply_4(v_toBind_109_, lean_box(0), lean_box(0), v___x_114_, v___f_110_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg(lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_inst_118_, lean_object* v_caption_119_, lean_object* v_job_120_, uint8_t v_optional_121_){
_start:
{
lean_object* v_toApplicative_122_; lean_object* v_task_123_; lean_object* v_kind_124_; lean_object* v___x_126_; uint8_t v_isShared_127_; uint8_t v_isSharedCheck_137_; 
v_toApplicative_122_ = lean_ctor_get(v_inst_116_, 0);
lean_inc_ref(v_toApplicative_122_);
v_task_123_ = lean_ctor_get(v_job_120_, 0);
v_kind_124_ = lean_ctor_get(v_job_120_, 1);
v_isSharedCheck_137_ = !lean_is_exclusive(v_job_120_);
if (v_isSharedCheck_137_ == 0)
{
lean_object* v_unused_138_; 
v_unused_138_ = lean_ctor_get(v_job_120_, 2);
lean_dec(v_unused_138_);
v___x_126_ = v_job_120_;
v_isShared_127_ = v_isSharedCheck_137_;
goto v_resetjp_125_;
}
else
{
lean_inc(v_kind_124_);
lean_inc(v_task_123_);
lean_dec(v_job_120_);
v___x_126_ = lean_box(0);
v_isShared_127_ = v_isSharedCheck_137_;
goto v_resetjp_125_;
}
v_resetjp_125_:
{
lean_object* v_toBind_128_; lean_object* v_toPure_129_; lean_object* v_job_131_; 
v_toBind_128_ = lean_ctor_get(v_inst_116_, 1);
lean_inc(v_toBind_128_);
lean_dec_ref(v_inst_116_);
v_toPure_129_ = lean_ctor_get(v_toApplicative_122_, 1);
lean_inc(v_toPure_129_);
lean_dec_ref(v_toApplicative_122_);
if (v_isShared_127_ == 0)
{
lean_ctor_set(v___x_126_, 2, v_caption_119_);
v_job_131_ = v___x_126_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_136_; 
v_reuseFailAlloc_136_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_136_, 0, v_task_123_);
lean_ctor_set(v_reuseFailAlloc_136_, 1, v_kind_124_);
lean_ctor_set(v_reuseFailAlloc_136_, 2, v_caption_119_);
v_job_131_ = v_reuseFailAlloc_136_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
lean_object* v___f_132_; lean_object* v___f_133_; lean_object* v___f_134_; lean_object* v___x_135_; 
lean_ctor_set_uint8(v_job_131_, sizeof(void*)*3, v_optional_121_);
lean_inc_ref(v_job_131_);
v___f_132_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__0), 2, 1);
lean_closure_set(v___f_132_, 0, v_job_131_);
v___f_133_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__1), 3, 2);
lean_closure_set(v___f_133_, 0, v_job_131_);
lean_closure_set(v___f_133_, 1, v_toPure_129_);
lean_inc(v_toBind_128_);
v___f_134_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__2), 5, 4);
lean_closure_set(v___f_134_, 0, v___f_132_);
lean_closure_set(v___f_134_, 1, v_inst_117_);
lean_closure_set(v___f_134_, 2, v_toBind_128_);
lean_closure_set(v___f_134_, 3, v___f_133_);
v___x_135_ = lean_apply_4(v_toBind_128_, lean_box(0), lean_box(0), v_inst_118_, v___f_134_);
return v___x_135_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___redArg___boxed(lean_object* v_inst_139_, lean_object* v_inst_140_, lean_object* v_inst_141_, lean_object* v_caption_142_, lean_object* v_job_143_, lean_object* v_optional_144_){
_start:
{
uint8_t v_optional_boxed_145_; lean_object* v_res_146_; 
v_optional_boxed_145_ = lean_unbox(v_optional_144_);
v_res_146_ = l_Lake_registerJob___redArg(v_inst_139_, v_inst_140_, v_inst_141_, v_caption_142_, v_job_143_, v_optional_boxed_145_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob(lean_object* v_m_147_, lean_object* v_00_u03b1_148_, lean_object* v_inst_149_, lean_object* v_inst_150_, lean_object* v_inst_151_, lean_object* v_caption_152_, lean_object* v_job_153_, uint8_t v_optional_154_){
_start:
{
lean_object* v_toApplicative_155_; lean_object* v_task_156_; lean_object* v_kind_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_170_; 
v_toApplicative_155_ = lean_ctor_get(v_inst_149_, 0);
lean_inc_ref(v_toApplicative_155_);
v_task_156_ = lean_ctor_get(v_job_153_, 0);
v_kind_157_ = lean_ctor_get(v_job_153_, 1);
v_isSharedCheck_170_ = !lean_is_exclusive(v_job_153_);
if (v_isSharedCheck_170_ == 0)
{
lean_object* v_unused_171_; 
v_unused_171_ = lean_ctor_get(v_job_153_, 2);
lean_dec(v_unused_171_);
v___x_159_ = v_job_153_;
v_isShared_160_ = v_isSharedCheck_170_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_kind_157_);
lean_inc(v_task_156_);
lean_dec(v_job_153_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_170_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v_toBind_161_; lean_object* v_toPure_162_; lean_object* v_job_164_; 
v_toBind_161_ = lean_ctor_get(v_inst_149_, 1);
lean_inc(v_toBind_161_);
lean_dec_ref(v_inst_149_);
v_toPure_162_ = lean_ctor_get(v_toApplicative_155_, 1);
lean_inc(v_toPure_162_);
lean_dec_ref(v_toApplicative_155_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 2, v_caption_152_);
v_job_164_ = v___x_159_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_169_; 
v_reuseFailAlloc_169_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_169_, 0, v_task_156_);
lean_ctor_set(v_reuseFailAlloc_169_, 1, v_kind_157_);
lean_ctor_set(v_reuseFailAlloc_169_, 2, v_caption_152_);
v_job_164_ = v_reuseFailAlloc_169_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___f_167_; lean_object* v___x_168_; 
lean_ctor_set_uint8(v_job_164_, sizeof(void*)*3, v_optional_154_);
lean_inc_ref(v_job_164_);
v___f_165_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__0), 2, 1);
lean_closure_set(v___f_165_, 0, v_job_164_);
v___f_166_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__1), 3, 2);
lean_closure_set(v___f_166_, 0, v_job_164_);
lean_closure_set(v___f_166_, 1, v_toPure_162_);
lean_inc(v_toBind_161_);
v___f_167_ = lean_alloc_closure((void*)(l_Lake_registerJob___redArg___lam__2), 5, 4);
lean_closure_set(v___f_167_, 0, v___f_165_);
lean_closure_set(v___f_167_, 1, v_inst_150_);
lean_closure_set(v___f_167_, 2, v_toBind_161_);
lean_closure_set(v___f_167_, 3, v___f_166_);
v___x_168_ = lean_apply_4(v_toBind_161_, lean_box(0), lean_box(0), v_inst_151_, v___f_167_);
return v___x_168_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_registerJob___boxed(lean_object* v_m_172_, lean_object* v_00_u03b1_173_, lean_object* v_inst_174_, lean_object* v_inst_175_, lean_object* v_inst_176_, lean_object* v_caption_177_, lean_object* v_job_178_, lean_object* v_optional_179_){
_start:
{
uint8_t v_optional_boxed_180_; lean_object* v_res_181_; 
v_optional_boxed_180_ = lean_unbox(v_optional_179_);
v_res_181_ = l_Lake_registerJob(v_m_172_, v_00_u03b1_173_, v_inst_174_, v_inst_175_, v_inst_176_, v_caption_177_, v_job_178_, v_optional_boxed_180_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lake_ensureJob_spec__0(lean_object* v_msg_183_){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = ((lean_object*)(l_panic___at___00Lake_ensureJob_spec__0___closed__0));
v___x_185_ = lean_panic_fn_borrowed(v___x_184_, v_msg_183_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__0(lean_object* v___x_186_, lean_object* v_x_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_Lake_JobResult_prependLog___redArg(v___x_186_, v_x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__1(lean_object* v_val_189_, lean_object* v_val_190_, lean_object* v_a_x3f_191_, lean_object* v___y_192_){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_194_ = lean_get_set_stdout(v_val_189_);
lean_dec_ref(v___x_194_);
v___x_195_ = lean_box(0);
v___x_196_ = lean_get_set_stderr(v_val_190_);
lean_dec_ref(v___x_196_);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_195_);
lean_ctor_set(v___x_197_, 1, v___y_192_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__1___boxed(lean_object* v_val_198_, lean_object* v_val_199_, lean_object* v_a_x3f_200_, lean_object* v___y_201_, lean_object* v___y_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lake_ensureJob___redArg___lam__1(v_val_198_, v_val_199_, v_a_x3f_200_, v___y_201_);
lean_dec(v_a_x3f_200_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__2(lean_object* v_a_204_, lean_object* v_____r_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_213_, 0, v_a_204_);
lean_ctor_set(v___x_213_, 1, v___y_211_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___lam__2___boxed(lean_object* v_a_214_, lean_object* v_____r_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_, lean_object* v___y_219_, lean_object* v___y_220_, lean_object* v___y_221_, lean_object* v___y_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Lake_ensureJob___redArg___lam__2(v_a_214_, v_____r_215_, v___y_216_, v___y_217_, v___y_218_, v___y_219_, v___y_220_, v___y_221_);
lean_dec_ref(v___y_220_);
lean_dec(v___y_219_);
lean_dec(v___y_218_);
lean_dec(v___y_217_);
lean_dec_ref(v___y_216_);
return v_res_223_;
}
}
static lean_object* _init_l_Lake_ensureJob___redArg___closed__1(void){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_225_ = ((lean_object*)(l_Lake_ensureJob___redArg___closed__0));
v___x_226_ = l_Lake_BuildTrace_nil(v___x_225_);
return v___x_226_;
}
}
static lean_object* _init_l_Lake_ensureJob___redArg___closed__2(void){
_start:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_227_ = lean_unsigned_to_nat(0u);
v___x_228_ = l_ByteArray_empty;
v___x_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v___x_227_);
return v___x_229_;
}
}
static lean_object* _init_l_Lake_ensureJob___redArg___closed__7(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_234_ = ((lean_object*)(l_Lake_ensureJob___redArg___closed__6));
v___x_235_ = lean_unsigned_to_nat(46u);
v___x_236_ = lean_unsigned_to_nat(193u);
v___x_237_ = ((lean_object*)(l_Lake_ensureJob___redArg___closed__5));
v___x_238_ = ((lean_object*)(l_Lake_ensureJob___redArg___closed__4));
v___x_239_ = l_mkPanicMessageWithDecl(v___x_238_, v___x_237_, v___x_236_, v___x_235_, v___x_234_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg(lean_object* v_inst_240_, lean_object* v_x_241_, lean_object* v_a_242_, lean_object* v_a_243_, lean_object* v_a_244_, lean_object* v_a_245_, lean_object* v_a_246_, lean_object* v_a_247_){
_start:
{
lean_object* v_iniPos_249_; lean_object* v_a_251_; lean_object* v___y_269_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_iniPos_249_ = lean_array_get_size(v_a_247_);
v___x_300_ = lean_unsigned_to_nat(0u);
v___x_301_ = lean_obj_once(&l_Lake_ensureJob___redArg___closed__2, &l_Lake_ensureJob___redArg___closed__2_once, _init_l_Lake_ensureJob___redArg___closed__2);
v___x_302_ = lean_st_mk_ref(v___x_301_);
lean_inc(v___x_302_);
v___x_303_ = l_IO_FS_Stream_ofBuffer(v___x_302_);
lean_inc_ref(v___x_303_);
v___x_304_ = lean_get_set_stdout(v___x_303_);
v___x_305_ = lean_get_set_stderr(v___x_303_);
lean_inc_ref(v_a_246_);
lean_inc(v_a_245_);
lean_inc(v_a_244_);
lean_inc(v_a_243_);
lean_inc_ref(v_a_242_);
v___x_306_ = lean_apply_7(v_x_241_, v_a_242_, v_a_243_, v_a_244_, v_a_245_, v_a_246_, v_a_247_, lean_box(0));
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v_a_307_; lean_object* v_a_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v_a_311_; lean_object* v___x_312_; lean_object* v___y_314_; lean_object* v_data_329_; uint8_t v___x_330_; 
v_a_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc_n(v_a_307_, 2);
v_a_308_ = lean_ctor_get(v___x_306_, 1);
lean_inc(v_a_308_);
lean_dec_ref_known(v___x_306_, 2);
v___x_309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_309_, 0, v_a_307_);
v___x_310_ = l_Lake_ensureJob___redArg___lam__1(v___x_304_, v___x_305_, v___x_309_, v_a_308_);
lean_dec_ref_known(v___x_309_, 1);
v_a_311_ = lean_ctor_get(v___x_310_, 1);
lean_inc(v_a_311_);
lean_dec_ref(v___x_310_);
v___x_312_ = lean_st_ref_get(v___x_302_);
lean_dec(v___x_302_);
v_data_329_ = lean_ctor_get(v___x_312_, 0);
lean_inc_ref(v_data_329_);
lean_dec(v___x_312_);
v___x_330_ = lean_string_validate_utf8(v_data_329_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; 
lean_dec_ref(v_data_329_);
v___x_331_ = lean_obj_once(&l_Lake_ensureJob___redArg___closed__7, &l_Lake_ensureJob___redArg___closed__7_once, _init_l_Lake_ensureJob___redArg___closed__7);
v___x_332_ = l_panic___at___00Lake_ensureJob_spec__0(v___x_331_);
v___y_314_ = v___x_332_;
goto v___jp_313_;
}
else
{
lean_object* v___x_333_; 
v___x_333_ = lean_string_from_utf8_unchecked(v_data_329_);
v___y_314_ = v___x_333_;
goto v___jp_313_;
}
v___jp_313_:
{
lean_object* v___x_315_; uint8_t v___x_316_; 
v___x_315_ = lean_string_utf8_byte_size(v___y_314_);
v___x_316_ = lean_nat_dec_eq(v___x_315_, v___x_300_);
if (v___x_316_ == 0)
{
lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_317_ = ((lean_object*)(l_Lake_ensureJob___redArg___closed__3));
v___x_318_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_318_, 0, v___y_314_);
lean_ctor_set(v___x_318_, 1, v___x_300_);
lean_ctor_set(v___x_318_, 2, v___x_315_);
v___x_319_ = l_String_Slice_trimAscii(v___x_318_);
v___x_320_ = l_String_Slice_toString(v___x_319_);
lean_dec_ref(v___x_319_);
v___x_321_ = lean_string_append(v___x_317_, v___x_320_);
lean_dec_ref(v___x_320_);
v___x_322_ = 1;
v___x_323_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_323_, 0, v___x_321_);
lean_ctor_set_uint8(v___x_323_, sizeof(void*)*1, v___x_322_);
v___x_324_ = lean_box(0);
v___x_325_ = lean_array_push(v_a_311_, v___x_323_);
v___x_326_ = l_Lake_ensureJob___redArg___lam__2(v_a_307_, v___x_324_, v_a_242_, v_a_243_, v_a_244_, v_a_245_, v_a_246_, v___x_325_);
lean_dec_ref(v_a_242_);
v___y_269_ = v___x_326_;
goto v___jp_268_;
}
else
{
lean_object* v___x_327_; lean_object* v___x_328_; 
lean_dec_ref(v___y_314_);
v___x_327_ = lean_box(0);
v___x_328_ = l_Lake_ensureJob___redArg___lam__2(v_a_307_, v___x_327_, v_a_242_, v_a_243_, v_a_244_, v_a_245_, v_a_246_, v_a_311_);
lean_dec_ref(v_a_242_);
v___y_269_ = v___x_328_;
goto v___jp_268_;
}
}
}
else
{
lean_object* v_a_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_a_337_; 
lean_dec(v___x_302_);
lean_dec_ref(v_a_242_);
v_a_334_ = lean_ctor_get(v___x_306_, 1);
lean_inc(v_a_334_);
lean_dec_ref_known(v___x_306_, 2);
v___x_335_ = lean_box(0);
v___x_336_ = l_Lake_ensureJob___redArg___lam__1(v___x_304_, v___x_305_, v___x_335_, v_a_334_);
v_a_337_ = lean_ctor_get(v___x_336_, 1);
lean_inc(v_a_337_);
lean_dec_ref(v___x_336_);
v_a_251_ = v_a_337_;
goto v___jp_250_;
}
v___jp_250_:
{
lean_object* v_cancelTk_x3f_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; uint8_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v_cancelTk_x3f_252_ = lean_ctor_get(v_a_246_, 13);
lean_inc_ref(v_a_251_);
v___x_253_ = l_Array_shrink___redArg(v_a_251_, v_iniPos_249_);
v___x_254_ = lean_array_get_size(v_a_251_);
v___x_255_ = l_Array_extract___redArg(v_a_251_, v_iniPos_249_, v___x_254_);
lean_dec_ref(v_a_251_);
v___x_256_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_252_, v___x_255_);
v___x_257_ = lean_unsigned_to_nat(0u);
v___x_258_ = 0;
v___x_259_ = 0;
v___x_260_ = lean_obj_once(&l_Lake_ensureJob___redArg___closed__1, &l_Lake_ensureJob___redArg___closed__1_once, _init_l_Lake_ensureJob___redArg___closed__1);
v___x_261_ = lean_unsigned_to_nat(8u);
v___x_262_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_262_, 0, v___x_255_);
lean_ctor_set(v___x_262_, 1, v___x_260_);
lean_ctor_set(v___x_262_, 2, v___x_257_);
lean_ctor_set(v___x_262_, 3, v___x_261_);
lean_ctor_set(v___x_262_, 4, v___x_257_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*5, v___x_258_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*5 + 1, v___x_259_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*5 + 2, v___x_256_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*5 + 3, v___x_259_);
v___x_263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_257_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = lean_task_pure(v___x_263_);
v___x_265_ = ((lean_object*)(l_panic___at___00Lake_ensureJob_spec__0___closed__0));
v___x_266_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_266_, 0, v___x_264_);
lean_ctor_set(v___x_266_, 1, v_inst_240_);
lean_ctor_set(v___x_266_, 2, v___x_265_);
lean_ctor_set_uint8(v___x_266_, sizeof(void*)*3, v___x_259_);
v___x_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_266_);
lean_ctor_set(v___x_267_, 1, v___x_253_);
return v___x_267_;
}
v___jp_268_:
{
if (lean_obj_tag(v___y_269_) == 0)
{
lean_object* v_a_270_; lean_object* v_a_271_; lean_object* v___x_272_; uint8_t v___x_273_; 
v_a_270_ = lean_ctor_get(v___y_269_, 0);
lean_inc(v_a_270_);
v_a_271_ = lean_ctor_get(v___y_269_, 1);
v___x_272_ = lean_array_get_size(v_a_271_);
v___x_273_ = lean_nat_dec_lt(v_iniPos_249_, v___x_272_);
if (v___x_273_ == 0)
{
lean_dec(v_a_270_);
lean_dec(v_inst_240_);
return v___y_269_;
}
else
{
lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_296_; 
lean_inc(v_a_271_);
v_isSharedCheck_296_ = !lean_is_exclusive(v___y_269_);
if (v_isSharedCheck_296_ == 0)
{
lean_object* v_unused_297_; lean_object* v_unused_298_; 
v_unused_297_ = lean_ctor_get(v___y_269_, 1);
lean_dec(v_unused_297_);
v_unused_298_ = lean_ctor_get(v___y_269_, 0);
lean_dec(v_unused_298_);
v___x_275_ = v___y_269_;
v_isShared_276_ = v_isSharedCheck_296_;
goto v_resetjp_274_;
}
else
{
lean_dec(v___y_269_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_296_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v_task_277_; lean_object* v_caption_278_; uint8_t v_optional_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_294_; 
v_task_277_ = lean_ctor_get(v_a_270_, 0);
v_caption_278_ = lean_ctor_get(v_a_270_, 2);
v_optional_279_ = lean_ctor_get_uint8(v_a_270_, sizeof(void*)*3);
v_isSharedCheck_294_ = !lean_is_exclusive(v_a_270_);
if (v_isSharedCheck_294_ == 0)
{
lean_object* v_unused_295_; 
v_unused_295_ = lean_ctor_get(v_a_270_, 1);
lean_dec(v_unused_295_);
v___x_281_ = v_a_270_;
v_isShared_282_ = v_isSharedCheck_294_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_caption_278_);
lean_inc(v_task_277_);
lean_dec(v_a_270_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_294_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___f_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_289_; 
lean_inc(v_a_271_);
v___x_283_ = l_Array_shrink___redArg(v_a_271_, v_iniPos_249_);
v___x_284_ = l_Array_extract___redArg(v_a_271_, v_iniPos_249_, v___x_272_);
lean_dec(v_a_271_);
v___f_285_ = lean_alloc_closure((void*)(l_Lake_ensureJob___redArg___lam__0), 2, 1);
lean_closure_set(v___f_285_, 0, v___x_284_);
v___x_286_ = lean_unsigned_to_nat(8u);
v___x_287_ = lean_task_map(v___f_285_, v_task_277_, v___x_286_, v___x_273_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 1, v_inst_240_);
lean_ctor_set(v___x_281_, 0, v___x_287_);
v___x_289_ = v___x_281_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_287_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_inst_240_);
lean_ctor_set(v_reuseFailAlloc_293_, 2, v_caption_278_);
lean_ctor_set_uint8(v_reuseFailAlloc_293_, sizeof(void*)*3, v_optional_279_);
v___x_289_ = v_reuseFailAlloc_293_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
lean_object* v___x_291_; 
if (v_isShared_276_ == 0)
{
lean_ctor_set(v___x_275_, 1, v___x_283_);
lean_ctor_set(v___x_275_, 0, v___x_289_);
v___x_291_ = v___x_275_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v___x_289_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v___x_283_);
v___x_291_ = v_reuseFailAlloc_292_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
return v___x_291_;
}
}
}
}
}
}
else
{
lean_object* v_a_299_; 
v_a_299_ = lean_ctor_get(v___y_269_, 1);
lean_inc(v_a_299_);
lean_dec_ref_known(v___y_269_, 2);
v_a_251_ = v_a_299_;
goto v___jp_250_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___redArg___boxed(lean_object* v_inst_338_, lean_object* v_x_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lake_ensureJob___redArg(v_inst_338_, v_x_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_, v_a_345_);
lean_dec_ref(v_a_344_);
lean_dec(v_a_343_);
lean_dec(v_a_342_);
lean_dec(v_a_341_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob(lean_object* v_00_u03b1_348_, lean_object* v_inst_349_, lean_object* v_x_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_, lean_object* v_a_356_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = l_Lake_ensureJob___redArg(v_inst_349_, v_x_350_, v_a_351_, v_a_352_, v_a_353_, v_a_354_, v_a_355_, v_a_356_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l_Lake_ensureJob___boxed(lean_object* v_00_u03b1_359_, lean_object* v_inst_360_, lean_object* v_x_361_, lean_object* v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_Lake_ensureJob(v_00_u03b1_359_, v_inst_360_, v_x_361_, v_a_362_, v_a_363_, v_a_364_, v_a_365_, v_a_366_, v_a_367_);
lean_dec_ref(v_a_366_);
lean_dec(v_a_365_);
lean_dec(v_a_364_);
lean_dec(v_a_363_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___redArg(lean_object* v_inst_370_, lean_object* v_caption_371_, lean_object* v_x_372_, uint8_t v_optional_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_, lean_object* v_a_379_){
_start:
{
lean_object* v___x_381_; lean_object* v_a_382_; lean_object* v_a_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_406_; 
v___x_381_ = l_Lake_ensureJob___redArg(v_inst_370_, v_x_372_, v_a_374_, v_a_375_, v_a_376_, v_a_377_, v_a_378_, v_a_379_);
v_a_382_ = lean_ctor_get(v___x_381_, 0);
v_a_383_ = lean_ctor_get(v___x_381_, 1);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_381_);
if (v_isSharedCheck_406_ == 0)
{
v___x_385_ = v___x_381_;
v_isShared_386_ = v_isSharedCheck_406_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_a_383_);
lean_inc(v_a_382_);
lean_dec(v___x_381_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_406_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v_task_387_; lean_object* v_kind_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_404_; 
v_task_387_ = lean_ctor_get(v_a_382_, 0);
v_kind_388_ = lean_ctor_get(v_a_382_, 1);
v_isSharedCheck_404_ = !lean_is_exclusive(v_a_382_);
if (v_isSharedCheck_404_ == 0)
{
lean_object* v_unused_405_; 
v_unused_405_ = lean_ctor_get(v_a_382_, 2);
lean_dec(v_unused_405_);
v___x_390_ = v_a_382_;
v_isShared_391_ = v_isSharedCheck_404_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_kind_388_);
lean_inc(v_task_387_);
lean_dec(v_a_382_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_404_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v_registeredJobs_392_; lean_object* v_job_394_; 
v_registeredJobs_392_ = lean_ctor_get(v_a_378_, 5);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 2, v_caption_371_);
v_job_394_ = v___x_390_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_task_387_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_kind_388_);
lean_ctor_set(v_reuseFailAlloc_403_, 2, v_caption_371_);
v_job_394_ = v_reuseFailAlloc_403_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_401_; 
lean_ctor_set_uint8(v_job_394_, sizeof(void*)*3, v_optional_373_);
v___x_395_ = lean_st_ref_take(v_registeredJobs_392_);
lean_inc_ref(v_job_394_);
v___x_396_ = l_Lake_Job_toOpaque___redArg(v_job_394_);
v___x_397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
lean_ctor_set(v___x_397_, 1, v___x_395_);
v___x_398_ = lean_st_ref_put(v_registeredJobs_392_, v___x_397_);
v___x_399_ = l_Lake_Job_renew___redArg(v_job_394_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 0, v___x_399_);
v___x_401_ = v___x_385_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v___x_399_);
lean_ctor_set(v_reuseFailAlloc_402_, 1, v_a_383_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___redArg___boxed(lean_object* v_inst_407_, lean_object* v_caption_408_, lean_object* v_x_409_, lean_object* v_optional_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_, lean_object* v_a_415_, lean_object* v_a_416_, lean_object* v_a_417_){
_start:
{
uint8_t v_optional_boxed_418_; lean_object* v_res_419_; 
v_optional_boxed_418_ = lean_unbox(v_optional_410_);
v_res_419_ = l_Lake_withRegisterJob___redArg(v_inst_407_, v_caption_408_, v_x_409_, v_optional_boxed_418_, v_a_411_, v_a_412_, v_a_413_, v_a_414_, v_a_415_, v_a_416_);
lean_dec_ref(v_a_415_);
lean_dec(v_a_414_);
lean_dec(v_a_413_);
lean_dec(v_a_412_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRegisterJob(lean_object* v_00_u03b1_420_, lean_object* v_inst_421_, lean_object* v_caption_422_, lean_object* v_x_423_, uint8_t v_optional_424_, lean_object* v_a_425_, lean_object* v_a_426_, lean_object* v_a_427_, lean_object* v_a_428_, lean_object* v_a_429_, lean_object* v_a_430_){
_start:
{
lean_object* v___x_432_; lean_object* v_a_433_; lean_object* v_a_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_457_; 
v___x_432_ = l_Lake_ensureJob___redArg(v_inst_421_, v_x_423_, v_a_425_, v_a_426_, v_a_427_, v_a_428_, v_a_429_, v_a_430_);
v_a_433_ = lean_ctor_get(v___x_432_, 0);
v_a_434_ = lean_ctor_get(v___x_432_, 1);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_457_ == 0)
{
v___x_436_ = v___x_432_;
v_isShared_437_ = v_isSharedCheck_457_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_a_434_);
lean_inc(v_a_433_);
lean_dec(v___x_432_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_457_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v_task_438_; lean_object* v_kind_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_455_; 
v_task_438_ = lean_ctor_get(v_a_433_, 0);
v_kind_439_ = lean_ctor_get(v_a_433_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v_a_433_);
if (v_isSharedCheck_455_ == 0)
{
lean_object* v_unused_456_; 
v_unused_456_ = lean_ctor_get(v_a_433_, 2);
lean_dec(v_unused_456_);
v___x_441_ = v_a_433_;
v_isShared_442_ = v_isSharedCheck_455_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_kind_439_);
lean_inc(v_task_438_);
lean_dec(v_a_433_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_455_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v_registeredJobs_443_; lean_object* v_job_445_; 
v_registeredJobs_443_ = lean_ctor_get(v_a_429_, 5);
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 2, v_caption_422_);
v_job_445_ = v___x_441_;
goto v_reusejp_444_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_task_438_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_kind_439_);
lean_ctor_set(v_reuseFailAlloc_454_, 2, v_caption_422_);
v_job_445_ = v_reuseFailAlloc_454_;
goto v_reusejp_444_;
}
v_reusejp_444_:
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_452_; 
lean_ctor_set_uint8(v_job_445_, sizeof(void*)*3, v_optional_424_);
v___x_446_ = lean_st_ref_take(v_registeredJobs_443_);
lean_inc_ref(v_job_445_);
v___x_447_ = l_Lake_Job_toOpaque___redArg(v_job_445_);
v___x_448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
lean_ctor_set(v___x_448_, 1, v___x_446_);
v___x_449_ = lean_st_ref_put(v_registeredJobs_443_, v___x_448_);
v___x_450_ = l_Lake_Job_renew___redArg(v_job_445_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_450_);
v___x_452_ = v___x_436_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_450_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_a_434_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withRegisterJob___boxed(lean_object* v_00_u03b1_458_, lean_object* v_inst_459_, lean_object* v_caption_460_, lean_object* v_x_461_, lean_object* v_optional_462_, lean_object* v_a_463_, lean_object* v_a_464_, lean_object* v_a_465_, lean_object* v_a_466_, lean_object* v_a_467_, lean_object* v_a_468_, lean_object* v_a_469_){
_start:
{
uint8_t v_optional_boxed_470_; lean_object* v_res_471_; 
v_optional_boxed_470_ = lean_unbox(v_optional_462_);
v_res_471_ = l_Lake_withRegisterJob(v_00_u03b1_458_, v_inst_459_, v_caption_460_, v_x_461_, v_optional_boxed_470_, v_a_463_, v_a_464_, v_a_465_, v_a_466_, v_a_467_, v_a_468_);
lean_dec_ref(v_a_467_);
lean_dec(v_a_466_);
lean_dec(v_a_465_);
lean_dec(v_a_464_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___redArg(lean_object* v_caption_472_, lean_object* v_job_473_, lean_object* v_a_474_, lean_object* v_a_475_){
_start:
{
lean_object* v_task_477_; lean_object* v_kind_478_; lean_object* v_caption_479_; lean_object* v___x_480_; lean_object* v___x_481_; uint8_t v___x_482_; 
v_task_477_ = lean_ctor_get(v_job_473_, 0);
v_kind_478_ = lean_ctor_get(v_job_473_, 1);
v_caption_479_ = lean_ctor_get(v_job_473_, 2);
v___x_480_ = lean_string_utf8_byte_size(v_caption_479_);
v___x_481_ = lean_unsigned_to_nat(0u);
v___x_482_ = lean_nat_dec_eq(v___x_480_, v___x_481_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; 
lean_dec_ref(v_caption_472_);
v___x_483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_483_, 0, v_job_473_);
lean_ctor_set(v___x_483_, 1, v_a_475_);
return v___x_483_;
}
else
{
lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_498_; 
lean_inc(v_kind_478_);
lean_inc_ref(v_task_477_);
v_isSharedCheck_498_ = !lean_is_exclusive(v_job_473_);
if (v_isSharedCheck_498_ == 0)
{
lean_object* v_unused_499_; lean_object* v_unused_500_; lean_object* v_unused_501_; 
v_unused_499_ = lean_ctor_get(v_job_473_, 2);
lean_dec(v_unused_499_);
v_unused_500_ = lean_ctor_get(v_job_473_, 1);
lean_dec(v_unused_500_);
v_unused_501_ = lean_ctor_get(v_job_473_, 0);
lean_dec(v_unused_501_);
v___x_485_ = v_job_473_;
v_isShared_486_ = v_isSharedCheck_498_;
goto v_resetjp_484_;
}
else
{
lean_dec(v_job_473_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_498_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v_registeredJobs_487_; uint8_t v___x_488_; lean_object* v_job_490_; 
v_registeredJobs_487_ = lean_ctor_get(v_a_474_, 5);
v___x_488_ = 0;
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 2, v_caption_472_);
v_job_490_ = v___x_485_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_task_477_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v_kind_478_);
lean_ctor_set(v_reuseFailAlloc_497_, 2, v_caption_472_);
v_job_490_ = v_reuseFailAlloc_497_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
lean_ctor_set_uint8(v_job_490_, sizeof(void*)*3, v___x_488_);
v___x_491_ = lean_st_ref_take(v_registeredJobs_487_);
lean_inc_ref(v_job_490_);
v___x_492_ = l_Lake_Job_toOpaque___redArg(v_job_490_);
v___x_493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
lean_ctor_set(v___x_493_, 1, v___x_491_);
v___x_494_ = lean_st_ref_put(v_registeredJobs_487_, v___x_493_);
v___x_495_ = l_Lake_Job_renew___redArg(v_job_490_);
v___x_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
lean_ctor_set(v___x_496_, 1, v_a_475_);
return v___x_496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___redArg___boxed(lean_object* v_caption_502_, lean_object* v_job_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Lake_maybeRegisterJob___redArg(v_caption_502_, v_job_503_, v_a_504_, v_a_505_);
lean_dec_ref(v_a_504_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob(lean_object* v_00_u03b1_508_, lean_object* v_caption_509_, lean_object* v_job_510_, lean_object* v_a_511_, lean_object* v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_){
_start:
{
lean_object* v_task_518_; lean_object* v_kind_519_; lean_object* v_caption_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint8_t v___x_523_; 
v_task_518_ = lean_ctor_get(v_job_510_, 0);
v_kind_519_ = lean_ctor_get(v_job_510_, 1);
v_caption_520_ = lean_ctor_get(v_job_510_, 2);
v___x_521_ = lean_string_utf8_byte_size(v_caption_520_);
v___x_522_ = lean_unsigned_to_nat(0u);
v___x_523_ = lean_nat_dec_eq(v___x_521_, v___x_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; 
lean_dec_ref(v_caption_509_);
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v_job_510_);
lean_ctor_set(v___x_524_, 1, v_a_516_);
return v___x_524_;
}
else
{
lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_539_; 
lean_inc(v_kind_519_);
lean_inc_ref(v_task_518_);
v_isSharedCheck_539_ = !lean_is_exclusive(v_job_510_);
if (v_isSharedCheck_539_ == 0)
{
lean_object* v_unused_540_; lean_object* v_unused_541_; lean_object* v_unused_542_; 
v_unused_540_ = lean_ctor_get(v_job_510_, 2);
lean_dec(v_unused_540_);
v_unused_541_ = lean_ctor_get(v_job_510_, 1);
lean_dec(v_unused_541_);
v_unused_542_ = lean_ctor_get(v_job_510_, 0);
lean_dec(v_unused_542_);
v___x_526_ = v_job_510_;
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
else
{
lean_dec(v_job_510_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v_registeredJobs_528_; uint8_t v___x_529_; lean_object* v_job_531_; 
v_registeredJobs_528_ = lean_ctor_get(v_a_515_, 5);
v___x_529_ = 0;
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 2, v_caption_509_);
v_job_531_ = v___x_526_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_task_518_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v_kind_519_);
lean_ctor_set(v_reuseFailAlloc_538_, 2, v_caption_509_);
v_job_531_ = v_reuseFailAlloc_538_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
lean_ctor_set_uint8(v_job_531_, sizeof(void*)*3, v___x_529_);
v___x_532_ = lean_st_ref_take(v_registeredJobs_528_);
lean_inc_ref(v_job_531_);
v___x_533_ = l_Lake_Job_toOpaque___redArg(v_job_531_);
v___x_534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
lean_ctor_set(v___x_534_, 1, v___x_532_);
v___x_535_ = lean_st_ref_put(v_registeredJobs_528_, v___x_534_);
v___x_536_ = l_Lake_Job_renew___redArg(v_job_531_);
v___x_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_537_, 0, v___x_536_);
lean_ctor_set(v___x_537_, 1, v_a_516_);
return v___x_537_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_maybeRegisterJob___boxed(lean_object* v_00_u03b1_543_, lean_object* v_caption_544_, lean_object* v_job_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_, lean_object* v_a_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lake_maybeRegisterJob(v_00_u03b1_543_, v_caption_544_, v_job_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, v_a_551_);
lean_dec_ref(v_a_550_);
lean_dec(v_a_549_);
lean_dec(v_a_548_);
lean_dec(v_a_547_);
lean_dec_ref(v_a_546_);
return v_res_553_;
}
}
lean_object* runtime_initialize_Lake_Build_Fetch(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Job_Register(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Fetch(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Job_Register(builtin);
}
#ifdef __cplusplus
}
#endif
