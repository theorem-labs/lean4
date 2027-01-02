// Lean compiler output
// Module: Lake.Build.Usage.DecisionFile
// Imports: public import Lake.Build.Usage.Contracts public import Lean.Data.NameMap.Basic import Lean.Data.Json.Parser import Lean.Data.Json.Printer import Init.Data.Range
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_Usage_DecisionRecord_fromJson_x3f(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_Usage_instBEqRecordKind_beq(uint8_t, uint8_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lake_Usage_DecisionRoute_toJson(lean_object*);
uint8_t l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(lean_object*, lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "it is not UTF-8"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "it is not JSON ("};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__2_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "DECISION.json: it names no build"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_DecisionFile_ofBytes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_DecisionFile_ofBytes___closed__0 = (const lean_object*)&l_Lake_Usage_DecisionFile_ofBytes___closed__0_value;
static const lean_ctor_object l_Lake_Usage_DecisionFile_ofBytes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_DecisionFile_ofBytes___closed__0_value),((lean_object*)&l_Lake_Usage_DecisionFile_ofBytes___closed__0_value)}};
static const lean_object* l_Lake_Usage_DecisionFile_ofBytes___closed__1 = (const lean_object*)&l_Lake_Usage_DecisionFile_ofBytes___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_ofBytes(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_ofBytes___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lines "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " to "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " cannot be read: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "line "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_DecisionFile_unreadableText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_DecisionFile_unreadableText___closed__0 = (const lean_object*)&l_Lake_Usage_DecisionFile_unreadableText___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_unreadableText(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_unreadableText___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "keep"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__0_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_keeps(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_runtimes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_runtimes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg(lean_object* v_bytes_1_, lean_object* v_range_2_, lean_object* v_b_3_, lean_object* v_i_4_){
_start:
{
lean_object* v_stop_5_; lean_object* v_step_6_; lean_object* v_a_8_; uint8_t v___x_11_; 
v_stop_5_ = lean_ctor_get(v_range_2_, 1);
v_step_6_ = lean_ctor_get(v_range_2_, 2);
v___x_11_ = lean_nat_dec_lt(v_i_4_, v_stop_5_);
if (v___x_11_ == 0)
{
lean_dec(v_i_4_);
return v_b_3_;
}
else
{
lean_object* v_fst_12_; lean_object* v_snd_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_38_; 
v_fst_12_ = lean_ctor_get(v_b_3_, 0);
v_snd_13_ = lean_ctor_get(v_b_3_, 1);
v_isSharedCheck_38_ = !lean_is_exclusive(v_b_3_);
if (v_isSharedCheck_38_ == 0)
{
v___x_15_ = v_b_3_;
v_isShared_16_ = v_isSharedCheck_38_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_snd_13_);
lean_inc(v_fst_12_);
lean_dec(v_b_3_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_38_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_17_; uint8_t v___y_19_; lean_object* v___x_31_; uint8_t v___x_32_; 
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_31_ = lean_byte_array_size(v_bytes_1_);
v___x_32_ = lean_nat_dec_lt(v_i_4_, v___x_31_);
if (v___x_32_ == 0)
{
uint8_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_33_ = 0;
v___x_34_ = lean_box(v___x_33_);
v___x_35_ = l_outOfBounds___redArg(v___x_34_);
lean_dec(v___x_34_);
v___x_36_ = lean_unbox(v___x_35_);
lean_dec(v___x_35_);
v___y_19_ = v___x_36_;
goto v___jp_18_;
}
else
{
uint8_t v___x_37_; 
v___x_37_ = lean_byte_array_fget(v_bytes_1_, v_i_4_);
v___y_19_ = v___x_37_;
goto v___jp_18_;
}
v___jp_18_:
{
uint8_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 10;
v___x_21_ = lean_uint8_dec_eq(v___y_19_, v___x_20_);
if (v___x_21_ == 0)
{
lean_object* v___x_23_; 
if (v_isShared_16_ == 0)
{
v___x_23_ = v___x_15_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v_fst_12_);
lean_ctor_set(v_reuseFailAlloc_24_, 1, v_snd_13_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
v_a_8_ = v___x_23_;
goto v___jp_7_;
}
}
else
{
lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_29_; 
v___x_25_ = l_ByteArray_extract(v_bytes_1_, v_snd_13_, v_i_4_);
v___x_26_ = lean_array_push(v_fst_12_, v___x_25_);
v___x_27_ = lean_nat_add(v_i_4_, v___x_17_);
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 1, v___x_27_);
lean_ctor_set(v___x_15_, 0, v___x_26_);
v___x_29_ = v___x_15_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v___x_26_);
lean_ctor_set(v_reuseFailAlloc_30_, 1, v___x_27_);
v___x_29_ = v_reuseFailAlloc_30_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
v_a_8_ = v___x_29_;
goto v___jp_7_;
}
}
}
}
}
v___jp_7_:
{
lean_object* v___x_9_; 
v___x_9_ = lean_nat_add(v_i_4_, v_step_6_);
lean_dec(v_i_4_);
v_b_3_ = v_a_8_;
v_i_4_ = v___x_9_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg___boxed(lean_object* v_bytes_39_, lean_object* v_range_40_, lean_object* v_b_41_, lean_object* v_i_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg(v_bytes_39_, v_range_40_, v_b_41_, v_i_42_);
lean_dec_ref(v_range_40_);
lean_dec_ref(v_bytes_39_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines(lean_object* v_bytes_49_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v_fst_56_; lean_object* v_snd_57_; uint8_t v___x_58_; 
v___x_50_ = lean_unsigned_to_nat(0u);
v___x_51_ = lean_byte_array_size(v_bytes_49_);
v___x_52_ = lean_unsigned_to_nat(1u);
v___x_53_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_53_, 0, v___x_50_);
lean_ctor_set(v___x_53_, 1, v___x_51_);
lean_ctor_set(v___x_53_, 2, v___x_52_);
v___x_54_ = ((lean_object*)(l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___closed__1));
v___x_55_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg(v_bytes_49_, v___x_53_, v___x_54_, v___x_50_);
lean_dec_ref_known(v___x_53_, 3);
v_fst_56_ = lean_ctor_get(v___x_55_, 0);
lean_inc(v_fst_56_);
v_snd_57_ = lean_ctor_get(v___x_55_, 1);
lean_inc(v_snd_57_);
lean_dec_ref(v___x_55_);
v___x_58_ = lean_nat_dec_lt(v_snd_57_, v___x_51_);
if (v___x_58_ == 0)
{
lean_dec(v_snd_57_);
return v_fst_56_;
}
else
{
lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_59_ = l_ByteArray_extract(v_bytes_49_, v_snd_57_, v___x_51_);
v___x_60_ = lean_array_push(v_fst_56_, v___x_59_);
return v___x_60_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines___boxed(lean_object* v_bytes_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines(v_bytes_61_);
lean_dec_ref(v_bytes_61_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0(lean_object* v_bytes_63_, lean_object* v_range_64_, lean_object* v_b_65_, lean_object* v_i_66_, lean_object* v_hs_67_, lean_object* v_hl_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___redArg(v_bytes_63_, v_range_64_, v_b_65_, v_i_66_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0___boxed(lean_object* v_bytes_70_, lean_object* v_range_71_, lean_object* v_b_72_, lean_object* v_i_73_, lean_object* v_hs_74_, lean_object* v_hl_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines_spec__0(v_bytes_70_, v_range_71_, v_b_72_, v_i_73_, v_hs_74_, v_hl_75_);
lean_dec_ref(v_range_71_);
lean_dec_ref(v_bytes_70_);
return v_res_76_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0(lean_object* v_val_77_, lean_object* v_as_78_, size_t v_i_79_, size_t v_stop_80_){
_start:
{
uint8_t v___x_81_; 
v___x_81_ = lean_usize_dec_eq(v_i_79_, v_stop_80_);
if (v___x_81_ == 0)
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_82_ = lean_array_uget_borrowed(v_as_78_, v_i_79_);
v___x_83_ = l_Lake_Usage_DecisionRoute_toJson(v___x_82_);
v___x_84_ = l_Lake_Usage_DecisionRoute_toJson(v_val_77_);
v___x_85_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v___x_83_, v___x_84_);
lean_dec(v___x_84_);
lean_dec(v___x_83_);
if (v___x_85_ == 0)
{
size_t v___x_86_; size_t v___x_87_; 
v___x_86_ = ((size_t)1ULL);
v___x_87_ = lean_usize_add(v_i_79_, v___x_86_);
v_i_79_ = v___x_87_;
goto _start;
}
else
{
return v___x_85_;
}
}
else
{
uint8_t v___x_89_; 
v___x_89_ = 0;
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0___boxed(lean_object* v_val_90_, lean_object* v_as_91_, lean_object* v_i_92_, lean_object* v_stop_93_){
_start:
{
size_t v_i_boxed_94_; size_t v_stop_boxed_95_; uint8_t v_res_96_; lean_object* v_r_97_; 
v_i_boxed_94_ = lean_unbox_usize(v_i_92_);
lean_dec(v_i_92_);
v_stop_boxed_95_ = lean_unbox_usize(v_stop_93_);
lean_dec(v_stop_93_);
v_res_96_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0(v_val_90_, v_as_91_, v_i_boxed_94_, v_stop_boxed_95_);
lean_dec_ref(v_as_91_);
lean_dec(v_val_90_);
v_r_97_ = lean_box(v_res_96_);
return v_r_97_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add(lean_object* v_b_98_, lean_object* v_l_99_){
_start:
{
lean_object* v___y_101_; lean_object* v___y_102_; lean_object* v_record_113_; uint8_t v_record_114_; lean_object* v_module_115_; lean_object* v_route_116_; lean_object* v___y_118_; 
v_record_113_ = lean_ctor_get(v_l_99_, 0);
v_record_114_ = lean_ctor_get_uint8(v_record_113_, sizeof(void*)*19);
v_module_115_ = lean_ctor_get(v_record_113_, 0);
lean_inc(v_module_115_);
v_route_116_ = lean_ctor_get(v_record_113_, 16);
if (lean_obj_tag(v_route_116_) == 0)
{
lean_object* v_routes_124_; 
v_routes_124_ = lean_ctor_get(v_b_98_, 2);
lean_inc_ref(v_routes_124_);
v___y_118_ = v_routes_124_;
goto v___jp_117_;
}
else
{
lean_object* v_val_125_; lean_object* v_routes_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v_val_125_ = lean_ctor_get(v_route_116_, 0);
v_routes_126_ = lean_ctor_get(v_b_98_, 2);
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_array_get_size(v_routes_126_);
v___x_129_ = lean_nat_dec_lt(v___x_127_, v___x_128_);
if (v___x_129_ == 0)
{
lean_object* v___x_130_; 
lean_inc(v_val_125_);
lean_inc_ref(v_routes_126_);
v___x_130_ = lean_array_push(v_routes_126_, v_val_125_);
v___y_118_ = v___x_130_;
goto v___jp_117_;
}
else
{
if (v___x_129_ == 0)
{
lean_object* v___x_131_; 
lean_inc(v_val_125_);
lean_inc_ref(v_routes_126_);
v___x_131_ = lean_array_push(v_routes_126_, v_val_125_);
v___y_118_ = v___x_131_;
goto v___jp_117_;
}
else
{
size_t v___x_132_; size_t v___x_133_; uint8_t v___x_134_; 
v___x_132_ = ((size_t)0ULL);
v___x_133_ = lean_usize_of_nat(v___x_128_);
v___x_134_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add_spec__0(v_val_125_, v_routes_126_, v___x_132_, v___x_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; 
lean_inc(v_val_125_);
lean_inc_ref(v_routes_126_);
v___x_135_ = lean_array_push(v_routes_126_, v_val_125_);
v___y_118_ = v___x_135_;
goto v___jp_117_;
}
else
{
lean_inc_ref(v_routes_126_);
v___y_118_ = v_routes_126_;
goto v___jp_117_;
}
}
}
}
v___jp_100_:
{
lean_object* v_build_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_110_; 
v_build_103_ = lean_ctor_get(v_b_98_, 0);
v_isSharedCheck_110_ = !lean_is_exclusive(v_b_98_);
if (v_isSharedCheck_110_ == 0)
{
lean_object* v_unused_111_; lean_object* v_unused_112_; 
v_unused_111_ = lean_ctor_get(v_b_98_, 2);
lean_dec(v_unused_111_);
v_unused_112_ = lean_ctor_get(v_b_98_, 1);
lean_dec(v_unused_112_);
v___x_105_ = v_b_98_;
v_isShared_106_ = v_isSharedCheck_110_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_build_103_);
lean_dec(v_b_98_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_110_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_108_; 
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v___y_101_);
lean_ctor_set(v___x_105_, 1, v___y_102_);
v___x_108_ = v___x_105_;
goto v_reusejp_107_;
}
else
{
lean_object* v_reuseFailAlloc_109_; 
v_reuseFailAlloc_109_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_109_, 0, v_build_103_);
lean_ctor_set(v_reuseFailAlloc_109_, 1, v___y_102_);
lean_ctor_set(v_reuseFailAlloc_109_, 2, v___y_101_);
v___x_108_ = v_reuseFailAlloc_109_;
goto v_reusejp_107_;
}
v_reusejp_107_:
{
return v___x_108_;
}
}
}
v___jp_117_:
{
uint8_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 0;
v___x_120_ = l_Lake_Usage_instBEqRecordKind_beq(v_record_114_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v_last_121_; 
lean_dec(v_module_115_);
lean_dec_ref(v_l_99_);
v_last_121_ = lean_ctor_get(v_b_98_, 1);
lean_inc(v_last_121_);
v___y_101_ = v___y_118_;
v___y_102_ = v_last_121_;
goto v___jp_100_;
}
else
{
lean_object* v_last_122_; lean_object* v___x_123_; 
v_last_122_ = lean_ctor_get(v_b_98_, 1);
lean_inc(v_last_122_);
v___x_123_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_module_115_, v_l_99_, v_last_122_);
v___y_101_ = v___y_118_;
v___y_102_ = v___x_123_;
goto v___jp_100_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0(lean_object* v_val_136_, lean_object* v_as_137_, lean_object* v_j_138_){
_start:
{
lean_object* v___x_139_; uint8_t v___x_140_; 
v___x_139_ = lean_array_get_size(v_as_137_);
v___x_140_ = lean_nat_dec_lt(v_j_138_, v___x_139_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; 
lean_dec(v_j_138_);
v___x_141_ = lean_box(0);
return v___x_141_;
}
else
{
lean_object* v___x_142_; lean_object* v_build_143_; uint8_t v___x_144_; 
v___x_142_ = lean_array_fget_borrowed(v_as_137_, v_j_138_);
v_build_143_ = lean_ctor_get(v___x_142_, 0);
v___x_144_ = lean_string_dec_eq(v_build_143_, v_val_136_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = lean_unsigned_to_nat(1u);
v___x_146_ = lean_nat_add(v_j_138_, v___x_145_);
lean_dec(v_j_138_);
v_j_138_ = v___x_146_;
goto _start;
}
else
{
lean_object* v___x_148_; 
v___x_148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_148_, 0, v_j_138_);
return v___x_148_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0___boxed(lean_object* v_val_149_, lean_object* v_as_150_, lean_object* v_j_151_){
_start:
{
lean_object* v_res_152_; 
v_res_152_ = l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0(v_val_149_, v_as_150_, v_j_151_);
lean_dec_ref(v_as_150_);
lean_dec_ref(v_val_149_);
return v_res_152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1(lean_object* v_as_159_, size_t v_sz_160_, size_t v_i_161_, lean_object* v_b_162_){
_start:
{
lean_object* v_a_164_; uint8_t v___x_168_; 
v___x_168_ = lean_usize_dec_lt(v_i_161_, v_sz_160_);
if (v___x_168_ == 0)
{
return v_b_162_;
}
else
{
lean_object* v_a_169_; lean_object* v_fst_170_; lean_object* v_snd_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_244_; 
v_a_169_ = lean_array_uget(v_as_159_, v_i_161_);
v_fst_170_ = lean_ctor_get(v_a_169_, 0);
v_snd_171_ = lean_ctor_get(v_a_169_, 1);
v_isSharedCheck_244_ = !lean_is_exclusive(v_a_169_);
if (v_isSharedCheck_244_ == 0)
{
v___x_173_ = v_a_169_;
v_isShared_174_ = v_isSharedCheck_244_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_snd_171_);
lean_inc(v_fst_170_);
lean_dec(v_a_169_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_244_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v_a_176_; uint8_t v___x_192_; 
v___x_192_ = lean_string_validate_utf8(v_fst_170_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; 
lean_dec(v_fst_170_);
v___x_193_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__0));
v_a_176_ = v___x_193_;
goto v___jp_175_;
}
else
{
lean_object* v___x_194_; lean_object* v___x_195_; 
lean_inc(v_fst_170_);
v___x_194_ = lean_string_from_utf8_unchecked(v_fst_170_);
v___x_195_ = l_Lean_Json_parse(v___x_194_);
if (lean_obj_tag(v___x_195_) == 0)
{
lean_object* v_a_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
lean_dec(v_fst_170_);
v_a_196_ = lean_ctor_get(v___x_195_, 0);
lean_inc(v_a_196_);
lean_dec_ref_known(v___x_195_, 1);
v___x_197_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__1));
v___x_198_ = lean_string_append(v___x_197_, v_a_196_);
lean_dec(v_a_196_);
v___x_199_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__2));
v___x_200_ = lean_string_append(v___x_198_, v___x_199_);
v_a_176_ = v___x_200_;
goto v___jp_175_;
}
else
{
lean_object* v_a_201_; lean_object* v___x_202_; 
v_a_201_ = lean_ctor_get(v___x_195_, 0);
lean_inc_n(v_a_201_, 2);
lean_dec_ref_known(v___x_195_, 1);
v___x_202_ = l_Lake_Usage_DecisionRecord_fromJson_x3f(v_a_201_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v_a_203_; 
lean_dec(v_a_201_);
lean_dec(v_fst_170_);
v_a_203_ = lean_ctor_get(v___x_202_, 0);
lean_inc(v_a_203_);
lean_dec_ref_known(v___x_202_, 1);
v_a_176_ = v_a_203_;
goto v___jp_175_;
}
else
{
lean_object* v_a_204_; lean_object* v_build_205_; 
v_a_204_ = lean_ctor_get(v___x_202_, 0);
lean_inc(v_a_204_);
lean_dec_ref_known(v___x_202_, 1);
v_build_205_ = lean_ctor_get(v_a_204_, 17);
if (lean_obj_tag(v_build_205_) == 1)
{
lean_object* v_val_206_; lean_object* v_builds_207_; lean_object* v_unreadable_208_; lean_object* v___x_210_; uint8_t v_isShared_211_; uint8_t v_isSharedCheck_242_; 
lean_del_object(v___x_173_);
v_val_206_ = lean_ctor_get(v_build_205_, 0);
v_builds_207_ = lean_ctor_get(v_b_162_, 0);
v_unreadable_208_ = lean_ctor_get(v_b_162_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_b_162_);
if (v_isSharedCheck_242_ == 0)
{
v___x_210_ = v_b_162_;
v_isShared_211_ = v_isSharedCheck_242_;
goto v_resetjp_209_;
}
else
{
lean_inc(v_unreadable_208_);
lean_inc(v_builds_207_);
lean_dec(v_b_162_);
v___x_210_ = lean_box(0);
v_isShared_211_ = v_isSharedCheck_242_;
goto v_resetjp_209_;
}
v_resetjp_209_:
{
lean_object* v___y_213_; lean_object* v___y_218_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___y_231_; 
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = l_Array_findIdx_x3f_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__0(v_val_206_, v_builds_207_, v___x_228_);
if (lean_obj_tag(v___x_229_) == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_238_ = lean_box(1);
v___x_239_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__3));
lean_inc(v_val_206_);
v___x_240_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_240_, 0, v_val_206_);
lean_ctor_set(v___x_240_, 1, v___x_238_);
lean_ctor_set(v___x_240_, 2, v___x_239_);
lean_inc_ref(v_builds_207_);
v___x_241_ = lean_array_push(v_builds_207_, v___x_240_);
v___y_231_ = v___x_241_;
goto v___jp_230_;
}
else
{
lean_inc_ref(v_builds_207_);
v___y_231_ = v_builds_207_;
goto v___jp_230_;
}
v___jp_212_:
{
lean_object* v___x_215_; 
if (v_isShared_211_ == 0)
{
lean_ctor_set(v___x_210_, 0, v___y_213_);
v___x_215_ = v___x_210_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___y_213_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v_unreadable_208_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
v_a_164_ = v___x_215_;
goto v___jp_163_;
}
}
v___jp_217_:
{
lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_221_ = lean_array_get_size(v___y_218_);
v___x_222_ = lean_nat_dec_lt(v___y_220_, v___x_221_);
if (v___x_222_ == 0)
{
lean_dec(v___y_220_);
lean_dec_ref(v___y_219_);
v___y_213_ = v___y_218_;
goto v___jp_212_;
}
else
{
lean_object* v_v_223_; lean_object* v___x_224_; lean_object* v_xs_x27_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v_v_223_ = lean_array_fget(v___y_218_, v___y_220_);
v___x_224_ = lean_box(0);
v_xs_x27_225_ = lean_array_fset(v___y_218_, v___y_220_, v___x_224_);
v___x_226_ = l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_BuildDecisions_add(v_v_223_, v___y_219_);
v___x_227_ = lean_array_fset(v_xs_x27_225_, v___y_220_, v___x_226_);
lean_dec(v___y_220_);
v___y_213_ = v___x_227_;
goto v___jp_212_;
}
}
v___jp_230_:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_232_ = lean_unsigned_to_nat(1u);
v___x_233_ = lean_nat_add(v_snd_171_, v___x_232_);
lean_dec(v_snd_171_);
v___x_234_ = l_Lake_sha256Bytes(v_fst_170_);
lean_dec(v_fst_170_);
v___x_235_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_235_, 0, v_a_204_);
lean_ctor_set(v___x_235_, 1, v_a_201_);
lean_ctor_set(v___x_235_, 2, v___x_233_);
lean_ctor_set(v___x_235_, 3, v___x_234_);
if (lean_obj_tag(v___x_229_) == 0)
{
lean_object* v___x_236_; 
v___x_236_ = lean_array_get_size(v_builds_207_);
lean_dec_ref(v_builds_207_);
v___y_218_ = v___y_231_;
v___y_219_ = v___x_235_;
v___y_220_ = v___x_236_;
goto v___jp_217_;
}
else
{
lean_object* v_val_237_; 
lean_dec_ref(v_builds_207_);
v_val_237_ = lean_ctor_get(v___x_229_, 0);
lean_inc(v_val_237_);
lean_dec_ref_known(v___x_229_, 1);
v___y_218_ = v___y_231_;
v___y_219_ = v___x_235_;
v___y_220_ = v_val_237_;
goto v___jp_217_;
}
}
}
}
else
{
lean_object* v___x_243_; 
lean_dec(v_a_204_);
lean_dec(v_a_201_);
lean_dec(v_fst_170_);
v___x_243_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__4));
v_a_176_ = v___x_243_;
goto v___jp_175_;
}
}
}
}
v___jp_175_:
{
lean_object* v_builds_177_; lean_object* v_unreadable_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_191_; 
v_builds_177_ = lean_ctor_get(v_b_162_, 0);
v_unreadable_178_ = lean_ctor_get(v_b_162_, 1);
v_isSharedCheck_191_ = !lean_is_exclusive(v_b_162_);
if (v_isSharedCheck_191_ == 0)
{
v___x_180_ = v_b_162_;
v_isShared_181_ = v_isSharedCheck_191_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_unreadable_178_);
lean_inc(v_builds_177_);
lean_dec(v_b_162_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_191_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_185_; 
v___x_182_ = lean_unsigned_to_nat(1u);
v___x_183_ = lean_nat_add(v_snd_171_, v___x_182_);
lean_dec(v_snd_171_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 1, v_a_176_);
lean_ctor_set(v___x_173_, 0, v___x_183_);
v___x_185_ = v___x_173_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_183_);
lean_ctor_set(v_reuseFailAlloc_190_, 1, v_a_176_);
v___x_185_ = v_reuseFailAlloc_190_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
lean_object* v___x_186_; lean_object* v___x_188_; 
v___x_186_ = lean_array_push(v_unreadable_178_, v___x_185_);
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 1, v___x_186_);
v___x_188_ = v___x_180_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_builds_177_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v___x_186_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
v_a_164_ = v___x_188_;
goto v___jp_163_;
}
}
}
}
}
}
v___jp_163_:
{
size_t v___x_165_; size_t v___x_166_; 
v___x_165_ = ((size_t)1ULL);
v___x_166_ = lean_usize_add(v_i_161_, v___x_165_);
v_i_161_ = v___x_166_;
v_b_162_ = v_a_164_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___boxed(lean_object* v_as_245_, lean_object* v_sz_246_, lean_object* v_i_247_, lean_object* v_b_248_){
_start:
{
size_t v_sz_boxed_249_; size_t v_i_boxed_250_; lean_object* v_res_251_; 
v_sz_boxed_249_ = lean_unbox_usize(v_sz_246_);
lean_dec(v_sz_246_);
v_i_boxed_250_ = lean_unbox_usize(v_i_247_);
lean_dec(v_i_247_);
v_res_251_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1(v_as_245_, v_sz_boxed_249_, v_i_boxed_250_, v_b_248_);
lean_dec_ref(v_as_245_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_ofBytes(lean_object* v_bytes_256_){
_start:
{
lean_object* v___x_257_; lean_object* v_file_258_; lean_object* v___x_259_; lean_object* v___x_260_; size_t v_sz_261_; size_t v___x_262_; lean_object* v___x_263_; 
v___x_257_ = lean_unsigned_to_nat(0u);
v_file_258_ = ((lean_object*)(l_Lake_Usage_DecisionFile_ofBytes___closed__1));
v___x_259_ = l___private_Lake_Build_Usage_DecisionFile_0__Lake_Usage_splitLines(v_bytes_256_);
v___x_260_ = l_Array_zipIdx___redArg(v___x_259_, v___x_257_);
v_sz_261_ = lean_array_size(v___x_260_);
v___x_262_ = ((size_t)0ULL);
v___x_263_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1(v___x_260_, v_sz_261_, v___x_262_, v_file_258_);
lean_dec_ref(v___x_260_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_ofBytes___boxed(lean_object* v_bytes_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l_Lake_Usage_DecisionFile_ofBytes(v_bytes_264_);
lean_dec_ref(v_bytes_264_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1(lean_object* v_as_266_, size_t v_i_267_, size_t v_stop_268_, lean_object* v_b_269_){
_start:
{
lean_object* v___y_271_; uint8_t v___x_275_; 
v___x_275_ = lean_usize_dec_eq(v_i_267_, v_stop_268_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; lean_object* v_fst_277_; lean_object* v_snd_278_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v___x_276_ = lean_array_uget_borrowed(v_as_266_, v_i_267_);
v_fst_277_ = lean_ctor_get(v___x_276_, 0);
v_snd_278_ = lean_ctor_get(v___x_276_, 1);
v___x_282_ = lean_array_get_size(v_b_269_);
v___x_283_ = lean_unsigned_to_nat(1u);
v___x_284_ = lean_nat_sub(v___x_282_, v___x_283_);
v___x_285_ = lean_nat_dec_lt(v___x_284_, v___x_282_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec(v___x_284_);
lean_inc(v___x_276_);
lean_inc(v_fst_277_);
v___x_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_286_, 0, v_fst_277_);
lean_ctor_set(v___x_286_, 1, v___x_276_);
v___x_287_ = lean_array_push(v_b_269_, v___x_286_);
v___y_271_ = v___x_287_;
goto v___jp_270_;
}
else
{
lean_object* v___x_288_; lean_object* v_snd_289_; lean_object* v_fst_290_; lean_object* v_fst_291_; lean_object* v_snd_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_304_; 
v___x_288_ = lean_array_fget_borrowed(v_b_269_, v___x_284_);
lean_dec(v___x_284_);
v_snd_289_ = lean_ctor_get(v___x_288_, 1);
lean_inc(v_snd_289_);
v_fst_290_ = lean_ctor_get(v___x_288_, 0);
v_fst_291_ = lean_ctor_get(v_snd_289_, 0);
v_snd_292_ = lean_ctor_get(v_snd_289_, 1);
v_isSharedCheck_304_ = !lean_is_exclusive(v_snd_289_);
if (v_isSharedCheck_304_ == 0)
{
v___x_294_ = v_snd_289_;
v_isShared_295_ = v_isSharedCheck_304_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_snd_292_);
lean_inc(v_fst_291_);
lean_dec(v_snd_289_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_304_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_296_ = lean_nat_add(v_fst_291_, v___x_283_);
lean_dec(v_fst_291_);
v___x_297_ = lean_nat_dec_eq(v___x_296_, v_fst_277_);
lean_dec(v___x_296_);
if (v___x_297_ == 0)
{
lean_del_object(v___x_294_);
lean_dec(v_snd_292_);
goto v___jp_279_;
}
else
{
uint8_t v___x_298_; 
v___x_298_ = lean_string_dec_eq(v_snd_292_, v_snd_278_);
lean_dec(v_snd_292_);
if (v___x_298_ == 0)
{
lean_del_object(v___x_294_);
goto v___jp_279_;
}
else
{
lean_object* v___x_299_; lean_object* v___x_301_; 
lean_inc(v_fst_290_);
v___x_299_ = lean_array_pop(v_b_269_);
lean_inc(v___x_276_);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 1, v___x_276_);
lean_ctor_set(v___x_294_, 0, v_fst_290_);
v___x_301_ = v___x_294_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v_fst_290_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v___x_276_);
v___x_301_ = v_reuseFailAlloc_303_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_302_; 
v___x_302_ = lean_array_push(v___x_299_, v___x_301_);
v___y_271_ = v___x_302_;
goto v___jp_270_;
}
}
}
}
}
v___jp_279_:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
lean_inc(v___x_276_);
lean_inc(v_fst_277_);
v___x_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_280_, 0, v_fst_277_);
lean_ctor_set(v___x_280_, 1, v___x_276_);
v___x_281_ = lean_array_push(v_b_269_, v___x_280_);
v___y_271_ = v___x_281_;
goto v___jp_270_;
}
}
else
{
return v_b_269_;
}
v___jp_270_:
{
size_t v___x_272_; size_t v___x_273_; 
v___x_272_ = ((size_t)1ULL);
v___x_273_ = lean_usize_add(v_i_267_, v___x_272_);
v_i_267_ = v___x_273_;
v_b_269_ = v___y_271_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1___boxed(lean_object* v_as_305_, lean_object* v_i_306_, lean_object* v_stop_307_, lean_object* v_b_308_){
_start:
{
size_t v_i_boxed_309_; size_t v_stop_boxed_310_; lean_object* v_res_311_; 
v_i_boxed_309_ = lean_unbox_usize(v_i_306_);
lean_dec(v_i_306_);
v_stop_boxed_310_ = lean_unbox_usize(v_stop_307_);
lean_dec(v_stop_307_);
v_res_311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1(v_as_305_, v_i_boxed_309_, v_stop_boxed_310_, v_b_308_);
lean_dec_ref(v_as_305_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0(size_t v_sz_316_, size_t v_i_317_, lean_object* v_bs_318_){
_start:
{
uint8_t v___x_319_; 
v___x_319_ = lean_usize_dec_lt(v_i_317_, v_sz_316_);
if (v___x_319_ == 0)
{
return v_bs_318_;
}
else
{
lean_object* v_v_320_; lean_object* v_snd_321_; lean_object* v_fst_322_; lean_object* v_fst_323_; lean_object* v_snd_324_; lean_object* v___x_325_; lean_object* v_bs_x27_326_; lean_object* v___y_328_; uint8_t v___x_333_; 
v_v_320_ = lean_array_uget_borrowed(v_bs_318_, v_i_317_);
v_snd_321_ = lean_ctor_get(v_v_320_, 1);
v_fst_322_ = lean_ctor_get(v_v_320_, 0);
lean_inc(v_fst_322_);
v_fst_323_ = lean_ctor_get(v_snd_321_, 0);
lean_inc(v_fst_323_);
v_snd_324_ = lean_ctor_get(v_snd_321_, 1);
lean_inc(v_snd_324_);
v___x_325_ = lean_unsigned_to_nat(0u);
v_bs_x27_326_ = lean_array_uset(v_bs_318_, v_i_317_, v___x_325_);
v___x_333_ = lean_nat_dec_eq(v_fst_322_, v_fst_323_);
if (v___x_333_ == 0)
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_334_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__0));
v___x_335_ = l_Nat_reprFast(v_fst_322_);
v___x_336_ = lean_string_append(v___x_334_, v___x_335_);
lean_dec_ref(v___x_335_);
v___x_337_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__1));
v___x_338_ = lean_string_append(v___x_336_, v___x_337_);
v___x_339_ = l_Nat_reprFast(v_fst_323_);
v___x_340_ = lean_string_append(v___x_338_, v___x_339_);
lean_dec_ref(v___x_339_);
v___x_341_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__2));
v___x_342_ = lean_string_append(v___x_340_, v___x_341_);
v___x_343_ = lean_string_append(v___x_342_, v_snd_324_);
lean_dec(v_snd_324_);
v___y_328_ = v___x_343_;
goto v___jp_327_;
}
else
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
lean_dec(v_fst_323_);
v___x_344_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__3));
v___x_345_ = l_Nat_reprFast(v_fst_322_);
v___x_346_ = lean_string_append(v___x_344_, v___x_345_);
lean_dec_ref(v___x_345_);
v___x_347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___closed__2));
v___x_348_ = lean_string_append(v___x_346_, v___x_347_);
v___x_349_ = lean_string_append(v___x_348_, v_snd_324_);
lean_dec(v_snd_324_);
v___y_328_ = v___x_349_;
goto v___jp_327_;
}
v___jp_327_:
{
size_t v___x_329_; size_t v___x_330_; lean_object* v___x_331_; 
v___x_329_ = ((size_t)1ULL);
v___x_330_ = lean_usize_add(v_i_317_, v___x_329_);
v___x_331_ = lean_array_uset(v_bs_x27_326_, v_i_317_, v___y_328_);
v_i_317_ = v___x_330_;
v_bs_318_ = v___x_331_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0___boxed(lean_object* v_sz_350_, lean_object* v_i_351_, lean_object* v_bs_352_){
_start:
{
size_t v_sz_boxed_353_; size_t v_i_boxed_354_; lean_object* v_res_355_; 
v_sz_boxed_353_ = lean_unbox_usize(v_sz_350_);
lean_dec(v_sz_350_);
v_i_boxed_354_ = lean_unbox_usize(v_i_351_);
lean_dec(v_i_351_);
v_res_355_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0(v_sz_boxed_353_, v_i_boxed_354_, v_bs_352_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_unreadableText(lean_object* v_file_358_){
_start:
{
lean_object* v___y_360_; lean_object* v_unreadable_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; uint8_t v___x_368_; 
v_unreadable_364_ = lean_ctor_get(v_file_358_, 1);
v___x_365_ = lean_unsigned_to_nat(0u);
v___x_366_ = ((lean_object*)(l_Lake_Usage_DecisionFile_unreadableText___closed__0));
v___x_367_ = lean_array_get_size(v_unreadable_364_);
v___x_368_ = lean_nat_dec_lt(v___x_365_, v___x_367_);
if (v___x_368_ == 0)
{
v___y_360_ = v___x_366_;
goto v___jp_359_;
}
else
{
size_t v___x_369_; size_t v___x_370_; lean_object* v___x_371_; 
v___x_369_ = ((size_t)0ULL);
v___x_370_ = lean_usize_of_nat(v___x_367_);
v___x_371_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_DecisionFile_unreadableText_spec__1(v_unreadable_364_, v___x_369_, v___x_370_, v___x_366_);
v___y_360_ = v___x_371_;
goto v___jp_359_;
}
v___jp_359_:
{
size_t v_sz_361_; size_t v___x_362_; lean_object* v___x_363_; 
v_sz_361_ = lean_array_size(v___y_360_);
v___x_362_ = ((size_t)0ULL);
v___x_363_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_DecisionFile_unreadableText_spec__0(v_sz_361_, v___x_362_, v___y_360_);
return v___x_363_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DecisionFile_unreadableText___boxed(lean_object* v_file_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lake_Usage_DecisionFile_unreadableText(v_file_372_);
lean_dec_ref(v_file_372_);
return v_res_373_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0(lean_object* v_x_374_, lean_object* v_x_375_){
_start:
{
if (lean_obj_tag(v_x_374_) == 0)
{
if (lean_obj_tag(v_x_375_) == 0)
{
uint8_t v___x_376_; 
v___x_376_ = 1;
return v___x_376_;
}
else
{
uint8_t v___x_377_; 
v___x_377_ = 0;
return v___x_377_;
}
}
else
{
if (lean_obj_tag(v_x_375_) == 0)
{
uint8_t v___x_378_; 
v___x_378_ = 0;
return v___x_378_;
}
else
{
lean_object* v_val_379_; lean_object* v_val_380_; uint8_t v___x_381_; 
v_val_379_ = lean_ctor_get(v_x_374_, 0);
v_val_380_ = lean_ctor_get(v_x_375_, 0);
v___x_381_ = lean_string_dec_eq(v_val_379_, v_val_380_);
return v___x_381_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0___boxed(lean_object* v_x_382_, lean_object* v_x_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0(v_x_382_, v_x_383_);
lean_dec(v_x_383_);
lean_dec(v_x_382_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1(lean_object* v_init_389_, lean_object* v_x_390_){
_start:
{
if (lean_obj_tag(v_x_390_) == 0)
{
lean_object* v_v_391_; lean_object* v_record_392_; lean_object* v_k_393_; lean_object* v_l_394_; lean_object* v_r_395_; lean_object* v_verdict_396_; lean_object* v___x_397_; lean_object* v___x_398_; uint8_t v___x_399_; 
v_v_391_ = lean_ctor_get(v_x_390_, 2);
lean_inc(v_v_391_);
v_record_392_ = lean_ctor_get(v_v_391_, 0);
v_k_393_ = lean_ctor_get(v_x_390_, 1);
lean_inc(v_k_393_);
v_l_394_ = lean_ctor_get(v_x_390_, 3);
lean_inc(v_l_394_);
v_r_395_ = lean_ctor_get(v_x_390_, 4);
lean_inc(v_r_395_);
lean_dec_ref_known(v_x_390_, 5);
v_verdict_396_ = lean_ctor_get(v_record_392_, 2);
v___x_397_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1(v_init_389_, v_l_394_);
v___x_398_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1___closed__1));
v___x_399_ = l_instBEqOption_beq___at___00Lake_Usage_BuildDecisions_keeps_spec__0(v_verdict_396_, v___x_398_);
if (v___x_399_ == 0)
{
lean_dec(v_k_393_);
lean_dec(v_v_391_);
v_init_389_ = v___x_397_;
v_x_390_ = v_r_395_;
goto _start;
}
else
{
lean_object* v___x_401_; 
v___x_401_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_393_, v_v_391_, v___x_397_);
v_init_389_ = v___x_401_;
v_x_390_ = v_r_395_;
goto _start;
}
}
else
{
return v_init_389_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_keeps(lean_object* v_b_403_){
_start:
{
lean_object* v_last_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v_last_404_ = lean_ctor_get(v_b_403_, 1);
lean_inc(v_last_404_);
lean_dec_ref(v_b_403_);
v___x_405_ = lean_box(1);
v___x_406_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1(v___x_405_, v_last_404_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1(lean_object* v_init_407_, lean_object* v_t_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_BuildDecisions_keeps_spec__1_spec__1(v_init_407_, v_t_408_);
return v___x_409_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0(lean_object* v_a_410_, lean_object* v_as_411_, size_t v_i_412_, size_t v_stop_413_){
_start:
{
uint8_t v___x_414_; 
v___x_414_ = lean_usize_dec_eq(v_i_412_, v_stop_413_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; uint8_t v___x_416_; 
v___x_415_ = lean_array_uget_borrowed(v_as_411_, v_i_412_);
v___x_416_ = l_Lake_instBEqSha256_beq(v_a_410_, v___x_415_);
if (v___x_416_ == 0)
{
size_t v___x_417_; size_t v___x_418_; 
v___x_417_ = ((size_t)1ULL);
v___x_418_ = lean_usize_add(v_i_412_, v___x_417_);
v_i_412_ = v___x_418_;
goto _start;
}
else
{
return v___x_416_;
}
}
else
{
uint8_t v___x_420_; 
v___x_420_ = 0;
return v___x_420_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0___boxed(lean_object* v_a_421_, lean_object* v_as_422_, lean_object* v_i_423_, lean_object* v_stop_424_){
_start:
{
size_t v_i_boxed_425_; size_t v_stop_boxed_426_; uint8_t v_res_427_; lean_object* v_r_428_; 
v_i_boxed_425_ = lean_unbox_usize(v_i_423_);
lean_dec(v_i_423_);
v_stop_boxed_426_ = lean_unbox_usize(v_stop_424_);
lean_dec(v_stop_424_);
v_res_427_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0(v_a_421_, v_as_422_, v_i_boxed_425_, v_stop_boxed_426_);
lean_dec_ref(v_as_422_);
lean_dec_ref(v_a_421_);
v_r_428_ = lean_box(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0(lean_object* v_as_429_, lean_object* v_a_430_){
_start:
{
lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_431_ = lean_unsigned_to_nat(0u);
v___x_432_ = lean_array_get_size(v_as_429_);
v___x_433_ = lean_nat_dec_lt(v___x_431_, v___x_432_);
if (v___x_433_ == 0)
{
return v___x_433_;
}
else
{
size_t v___x_434_; size_t v___x_435_; uint8_t v___x_436_; 
v___x_434_ = ((size_t)0ULL);
v___x_435_ = lean_usize_of_nat(v___x_432_);
v___x_436_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0_spec__0(v_a_430_, v_as_429_, v___x_434_, v___x_435_);
return v___x_436_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0___boxed(lean_object* v_as_437_, lean_object* v_a_438_){
_start:
{
uint8_t v_res_439_; lean_object* v_r_440_; 
v_res_439_ = l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0(v_as_437_, v_a_438_);
lean_dec_ref(v_a_438_);
lean_dec_ref(v_as_437_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2(lean_object* v_as_441_, size_t v_i_442_, size_t v_stop_443_, lean_object* v_b_444_){
_start:
{
lean_object* v___y_446_; uint8_t v___x_450_; 
v___x_450_ = lean_usize_dec_eq(v_i_442_, v_stop_443_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_451_ = lean_array_uget_borrowed(v_as_441_, v_i_442_);
v___x_452_ = l_Array_contains___at___00Lake_Usage_BuildDecisions_runtimes_spec__0(v_b_444_, v___x_451_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; 
lean_inc(v___x_451_);
v___x_453_ = lean_array_push(v_b_444_, v___x_451_);
v___y_446_ = v___x_453_;
goto v___jp_445_;
}
else
{
v___y_446_ = v_b_444_;
goto v___jp_445_;
}
}
else
{
return v_b_444_;
}
v___jp_445_:
{
size_t v___x_447_; size_t v___x_448_; 
v___x_447_ = ((size_t)1ULL);
v___x_448_ = lean_usize_add(v_i_442_, v___x_447_);
v_i_442_ = v___x_448_;
v_b_444_ = v___y_446_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2___boxed(lean_object* v_as_454_, lean_object* v_i_455_, lean_object* v_stop_456_, lean_object* v_b_457_){
_start:
{
size_t v_i_boxed_458_; size_t v_stop_boxed_459_; lean_object* v_res_460_; 
v_i_boxed_458_ = lean_unbox_usize(v_i_455_);
lean_dec(v_i_455_);
v_stop_boxed_459_ = lean_unbox_usize(v_stop_456_);
lean_dec(v_stop_456_);
v_res_460_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2(v_as_454_, v_i_boxed_458_, v_stop_boxed_459_, v_b_457_);
lean_dec_ref(v_as_454_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2(lean_object* v_as_461_, size_t v_i_462_, size_t v_stop_463_, lean_object* v_b_464_){
_start:
{
lean_object* v___y_466_; uint8_t v___x_470_; 
v___x_470_ = lean_usize_dec_eq(v_i_462_, v_stop_463_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; 
v___x_471_ = lean_array_uget_borrowed(v_as_461_, v_i_462_);
if (lean_obj_tag(v___x_471_) == 0)
{
v___y_466_ = v_b_464_;
goto v___jp_465_;
}
else
{
lean_object* v_runtime_472_; lean_object* v___x_473_; 
v_runtime_472_ = lean_ctor_get(v___x_471_, 3);
lean_inc_ref(v_runtime_472_);
v___x_473_ = lean_array_push(v_b_464_, v_runtime_472_);
v___y_466_ = v___x_473_;
goto v___jp_465_;
}
}
else
{
return v_b_464_;
}
v___jp_465_:
{
size_t v___x_467_; size_t v___x_468_; 
v___x_467_ = ((size_t)1ULL);
v___x_468_ = lean_usize_add(v_i_462_, v___x_467_);
v_i_462_ = v___x_468_;
v_b_464_ = v___y_466_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2___boxed(lean_object* v_as_474_, lean_object* v_i_475_, lean_object* v_stop_476_, lean_object* v_b_477_){
_start:
{
size_t v_i_boxed_478_; size_t v_stop_boxed_479_; lean_object* v_res_480_; 
v_i_boxed_478_ = lean_unbox_usize(v_i_475_);
lean_dec(v_i_475_);
v_stop_boxed_479_ = lean_unbox_usize(v_stop_476_);
lean_dec(v_stop_476_);
v_res_480_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2(v_as_474_, v_i_boxed_478_, v_stop_boxed_479_, v_b_477_);
lean_dec_ref(v_as_474_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1(lean_object* v_as_483_, lean_object* v_start_484_, lean_object* v_stop_485_){
_start:
{
lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_486_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___closed__0));
v___x_487_ = lean_nat_dec_lt(v_start_484_, v_stop_485_);
if (v___x_487_ == 0)
{
return v___x_486_;
}
else
{
lean_object* v___x_488_; uint8_t v___x_489_; 
v___x_488_ = lean_array_get_size(v_as_483_);
v___x_489_ = lean_nat_dec_le(v_stop_485_, v___x_488_);
if (v___x_489_ == 0)
{
uint8_t v___x_490_; 
v___x_490_ = lean_nat_dec_lt(v_start_484_, v___x_488_);
if (v___x_490_ == 0)
{
return v___x_486_;
}
else
{
size_t v___x_491_; size_t v___x_492_; lean_object* v___x_493_; 
v___x_491_ = lean_usize_of_nat(v_start_484_);
v___x_492_ = lean_usize_of_nat(v___x_488_);
v___x_493_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2(v_as_483_, v___x_491_, v___x_492_, v___x_486_);
return v___x_493_;
}
}
else
{
size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; 
v___x_494_ = lean_usize_of_nat(v_start_484_);
v___x_495_ = lean_usize_of_nat(v_stop_485_);
v___x_496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1_spec__2(v_as_483_, v___x_494_, v___x_495_, v___x_486_);
return v___x_496_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___boxed(lean_object* v_as_497_, lean_object* v_start_498_, lean_object* v_stop_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1(v_as_497_, v_start_498_, v_stop_499_);
lean_dec(v_stop_499_);
lean_dec(v_start_498_);
lean_dec_ref(v_as_497_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_runtimes(lean_object* v_b_501_, lean_object* v_module_502_){
_start:
{
lean_object* v_last_503_; lean_object* v_routes_504_; lean_object* v___y_506_; lean_object* v___x_519_; 
v_last_503_ = lean_ctor_get(v_b_501_, 1);
v_routes_504_ = lean_ctor_get(v_b_501_, 2);
v___x_519_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_last_503_, v_module_502_);
if (lean_obj_tag(v___x_519_) == 0)
{
goto v___jp_517_;
}
else
{
lean_object* v_val_520_; lean_object* v_record_521_; lean_object* v_route_522_; 
v_val_520_ = lean_ctor_get(v___x_519_, 0);
lean_inc(v_val_520_);
lean_dec_ref_known(v___x_519_, 1);
v_record_521_ = lean_ctor_get(v_val_520_, 0);
lean_inc_ref(v_record_521_);
lean_dec(v_val_520_);
v_route_522_ = lean_ctor_get(v_record_521_, 16);
lean_inc(v_route_522_);
lean_dec_ref(v_record_521_);
if (lean_obj_tag(v_route_522_) == 0)
{
goto v___jp_517_;
}
else
{
lean_object* v_val_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_val_523_ = lean_ctor_get(v_route_522_, 0);
lean_inc(v_val_523_);
lean_dec_ref_known(v_route_522_, 1);
v___x_524_ = lean_unsigned_to_nat(1u);
v___x_525_ = lean_mk_empty_array_with_capacity(v___x_524_);
v___x_526_ = lean_array_push(v___x_525_, v_val_523_);
v___y_506_ = v___x_526_;
goto v___jp_505_;
}
}
v___jp_505_:
{
lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v_named_510_; lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_507_ = l_Array_append___redArg(v___y_506_, v_routes_504_);
v___x_508_ = lean_unsigned_to_nat(0u);
v___x_509_ = lean_array_get_size(v___x_507_);
v_named_510_ = l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1(v___x_507_, v___x_508_, v___x_509_);
lean_dec_ref(v___x_507_);
v___x_511_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_BuildDecisions_runtimes_spec__1___closed__0));
v___x_512_ = lean_array_get_size(v_named_510_);
v___x_513_ = lean_nat_dec_lt(v___x_508_, v___x_512_);
if (v___x_513_ == 0)
{
lean_dec_ref(v_named_510_);
return v___x_511_;
}
else
{
size_t v___x_514_; size_t v___x_515_; lean_object* v___x_516_; 
v___x_514_ = ((size_t)0ULL);
v___x_515_ = lean_usize_of_nat(v___x_512_);
v___x_516_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_BuildDecisions_runtimes_spec__2(v_named_510_, v___x_514_, v___x_515_, v___x_511_);
lean_dec_ref(v_named_510_);
return v___x_516_;
}
}
v___jp_517_:
{
lean_object* v___x_518_; 
v___x_518_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_DecisionFile_ofBytes_spec__1___closed__3));
v___y_506_ = v___x_518_;
goto v___jp_505_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BuildDecisions_runtimes___boxed(lean_object* v_b_527_, lean_object* v_module_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Lake_Usage_BuildDecisions_runtimes(v_b_527_, v_module_528_);
lean_dec(v_module_528_);
lean_dec_ref(v_b_527_);
return v_res_529_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_DecisionFile(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Printer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_DecisionFile(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* initialize_Init_Data_Range(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_DecisionFile(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Printer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_DecisionFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_DecisionFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_DecisionFile(builtin);
}
#ifdef __cplusplus
}
#endif
