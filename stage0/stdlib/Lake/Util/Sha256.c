// Lean compiler output
// Module: Lake.Util.Sha256
// Imports: public import Init.System.IO public import Lean.Data.Json import Lake.Util.String import Lean.Util.ModuleUsage.Basic import Lean.Util.ToolchainDigest import Init.Data.String.Length import Init.Data.String.TakeDrop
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
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_usage_sha256(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
uint32_t l_Nat_digitChar(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint8_mod(uint8_t, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_toolchain_file_sha256(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqSha256_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqSha256___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqSha256_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqSha256___closed__0 = (const lean_object*)&l_Lake_instBEqSha256___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqSha256 = (const lean_object*)&l_Lake_instBEqSha256___closed__0_value;
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___closed__0 = (const lean_object*)&l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit(uint32_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Sha256_instToString___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Sha256_instToString___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Sha256_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Sha256_instToString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Sha256_instToString___closed__0 = (const lean_object*)&l_Lake_Sha256_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Sha256_instToString = (const lean_object*)&l_Lake_Sha256_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Sha256_instToJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_Sha256_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Sha256_instToJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Sha256_instToJson___closed__0 = (const lean_object*)&l_Lake_Sha256_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Sha256_instToJson = (const lean_object*)&l_Lake_Sha256_instToJson___closed__0_value;
static const lean_string_object l_Lake_Sha256_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "expected a SHA-256 digest (64 lowercase hexadecimal digits), got "};
static const lean_object* l_Lake_Sha256_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Sha256_fromJson_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_Sha256_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Sha256_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Sha256_instFromJson___closed__0 = (const lean_object*)&l_Lake_Sha256_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Sha256_instFromJson = (const lean_object*)&l_Lake_Sha256_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_sha256Bytes(lean_object*);
LEAN_EXPORT lean_object* l_Lake_sha256Bytes___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_sha256File(lean_object*);
LEAN_EXPORT lean_object* l_Lake_sha256File___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instBEqSha256_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = lean_string_dec_eq(v_x_1_, v_x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqSha256_beq___boxed(lean_object* v_x_4_, lean_object* v_x_5_){
_start:
{
uint8_t v_res_6_; lean_object* v_r_7_; 
v_res_6_ = l_Lake_instBEqSha256_beq(v_x_4_, v_x_5_);
lean_dec_ref(v_x_5_);
lean_dec_ref(v_x_4_);
v_r_7_ = lean_box(v_res_6_);
return v_r_7_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0(uint8_t v_n_10_){
_start:
{
lean_object* v___x_11_; uint32_t v___x_12_; 
v___x_11_ = lean_uint8_to_nat(v_n_10_);
v___x_12_ = l_Nat_digitChar(v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0___boxed(lean_object* v_n_13_){
_start:
{
uint8_t v_n_boxed_14_; uint32_t v_res_15_; lean_object* v_r_16_; 
v_n_boxed_14_ = lean_unbox(v_n_13_);
v_res_15_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0(v_n_boxed_14_);
v_r_16_ = lean_box_uint32(v_res_15_);
return v_r_16_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0(lean_object* v_as_17_, size_t v_i_18_, size_t v_stop_19_, lean_object* v_b_20_){
_start:
{
uint8_t v___x_21_; 
v___x_21_ = lean_usize_dec_eq(v_i_18_, v_stop_19_);
if (v___x_21_ == 0)
{
uint8_t v___x_22_; uint8_t v___x_23_; uint8_t v___x_24_; uint8_t v___x_25_; uint32_t v___x_26_; lean_object* v___x_27_; uint8_t v___x_28_; uint32_t v___x_29_; lean_object* v___x_30_; size_t v___x_31_; size_t v___x_32_; 
v___x_22_ = lean_byte_array_uget(v_as_17_, v_i_18_);
v___x_23_ = 16;
v___x_24_ = 4;
v___x_25_ = lean_uint8_shift_right(v___x_22_, v___x_24_);
v___x_26_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0(v___x_25_);
v___x_27_ = lean_string_push(v_b_20_, v___x_26_);
v___x_28_ = lean_uint8_mod(v___x_22_, v___x_23_);
v___x_29_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___lam__0(v___x_28_);
v___x_30_ = lean_string_push(v___x_27_, v___x_29_);
v___x_31_ = ((size_t)1ULL);
v___x_32_ = lean_usize_add(v_i_18_, v___x_31_);
v_i_18_ = v___x_32_;
v_b_20_ = v___x_30_;
goto _start;
}
else
{
return v_b_20_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0___boxed(lean_object* v_as_34_, lean_object* v_i_35_, lean_object* v_stop_36_, lean_object* v_b_37_){
_start:
{
size_t v_i_boxed_38_; size_t v_stop_boxed_39_; lean_object* v_res_40_; 
v_i_boxed_38_ = lean_unbox_usize(v_i_35_);
lean_dec(v_i_35_);
v_stop_boxed_39_ = lean_unbox_usize(v_stop_36_);
lean_dec(v_stop_36_);
v_res_40_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0(v_as_34_, v_i_boxed_38_, v_stop_boxed_39_, v_b_37_);
lean_dec_ref(v_as_34_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw(lean_object* v_b_42_){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
v___x_43_ = ((lean_object*)(l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___closed__0));
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = lean_byte_array_size(v_b_42_);
v___x_46_ = lean_nat_dec_lt(v___x_44_, v___x_45_);
if (v___x_46_ == 0)
{
return v___x_43_;
}
else
{
size_t v___x_47_; size_t v___x_48_; lean_object* v___x_49_; 
v___x_47_ = ((size_t)0ULL);
v___x_48_ = lean_usize_of_nat(v___x_45_);
v___x_49_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw_spec__0(v_b_42_, v___x_47_, v___x_48_, v___x_43_);
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw___boxed(lean_object* v_b_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw(v_b_50_);
lean_dec_ref(v_b_50_);
return v_res_51_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit(uint32_t v_c_52_){
_start:
{
uint32_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = 48;
v___x_67_ = lean_uint32_dec_le(v___x_66_, v_c_52_);
if (v___x_67_ == 0)
{
goto v___jp_53_;
}
else
{
uint32_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = 57;
v___x_69_ = lean_uint32_dec_le(v_c_52_, v___x_68_);
if (v___x_69_ == 0)
{
goto v___jp_53_;
}
else
{
return v___x_69_;
}
}
v___jp_53_:
{
uint32_t v___x_54_; uint8_t v___x_55_; 
v___x_54_ = 97;
v___x_55_ = lean_uint32_dec_eq(v_c_52_, v___x_54_);
if (v___x_55_ == 0)
{
uint32_t v___x_56_; uint8_t v___x_57_; 
v___x_56_ = 98;
v___x_57_ = lean_uint32_dec_eq(v_c_52_, v___x_56_);
if (v___x_57_ == 0)
{
uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_58_ = 99;
v___x_59_ = lean_uint32_dec_eq(v_c_52_, v___x_58_);
if (v___x_59_ == 0)
{
uint32_t v___x_60_; uint8_t v___x_61_; 
v___x_60_ = 100;
v___x_61_ = lean_uint32_dec_eq(v_c_52_, v___x_60_);
if (v___x_61_ == 0)
{
uint32_t v___x_62_; uint8_t v___x_63_; 
v___x_62_ = 101;
v___x_63_ = lean_uint32_dec_eq(v_c_52_, v___x_62_);
if (v___x_63_ == 0)
{
uint32_t v___x_64_; uint8_t v___x_65_; 
v___x_64_ = 102;
v___x_65_ = lean_uint32_dec_eq(v_c_52_, v___x_64_);
return v___x_65_;
}
else
{
return v___x_63_;
}
}
else
{
return v___x_61_;
}
}
else
{
return v___x_59_;
}
}
else
{
return v___x_57_;
}
}
else
{
return v___x_55_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit___boxed(lean_object* v_c_70_){
_start:
{
uint32_t v_c_boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_c_boxed_71_ = lean_unbox_uint32(v_c_70_);
lean_dec(v_c_70_);
v_res_72_ = l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit(v_c_boxed_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0(lean_object* v_s_74_, lean_object* v_pos_75_){
_start:
{
lean_object* v_str_76_; lean_object* v_startInclusive_77_; lean_object* v_endExclusive_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v_decide_82_; 
v_str_76_ = lean_ctor_get(v_s_74_, 0);
v_startInclusive_77_ = lean_ctor_get(v_s_74_, 1);
v_endExclusive_78_ = lean_ctor_get(v_s_74_, 2);
v___x_79_ = lean_nat_add(v_startInclusive_77_, v_pos_75_);
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = lean_nat_sub(v_endExclusive_78_, v___x_79_);
v_decide_82_ = lean_nat_dec_eq(v___x_80_, v___x_81_);
lean_dec(v___x_81_);
if (v_decide_82_ == 0)
{
uint32_t v___x_83_; uint8_t v___x_84_; 
v___x_83_ = lean_string_utf8_get_fast(v_str_76_, v___x_79_);
v___x_84_ = l___private_Lake_Util_Sha256_0__Lake_Sha256_isLowerHexDigit(v___x_83_);
if (v___x_84_ == 0)
{
lean_dec(v___x_79_);
return v_pos_75_;
}
else
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_85_ = lean_string_utf8_next_fast(v_str_76_, v___x_79_);
v___x_86_ = lean_nat_sub(v___x_85_, v___x_79_);
lean_dec(v___x_79_);
v___x_87_ = lean_nat_add(v_pos_75_, v___x_86_);
lean_dec(v___x_86_);
v___x_88_ = lean_unsigned_to_nat(1u);
v___x_89_ = lean_nat_add(v_pos_75_, v___x_88_);
v___x_90_ = lean_nat_dec_le(v___x_89_, v___x_87_);
lean_dec(v___x_89_);
if (v___x_90_ == 0)
{
lean_dec(v___x_87_);
return v_pos_75_;
}
else
{
lean_dec(v_pos_75_);
v_pos_75_ = v___x_87_;
goto _start;
}
}
}
else
{
lean_dec(v___x_79_);
return v_pos_75_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0___boxed(lean_object* v_s_92_, lean_object* v_pos_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0(v_s_92_, v_pos_93_);
lean_dec_ref(v_s_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lake_Sha256_ofHex_x3f(lean_object* v_s_95_){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_96_ = lean_string_length(v_s_95_);
v___x_97_ = lean_unsigned_to_nat(64u);
v___x_98_ = lean_nat_dec_eq(v___x_96_, v___x_97_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
lean_dec_ref(v_s_95_);
v___x_99_ = lean_box(0);
return v___x_99_;
}
else
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v_decide_104_; 
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_string_utf8_byte_size(v_s_95_);
lean_inc_ref(v_s_95_);
v___x_102_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_102_, 0, v_s_95_);
lean_ctor_set(v___x_102_, 1, v___x_100_);
lean_ctor_set(v___x_102_, 2, v___x_101_);
v___x_103_ = l_String_Slice_Pos_skipWhile___at___00Lake_Sha256_ofHex_x3f_spec__0(v___x_102_, v___x_100_);
lean_dec_ref_known(v___x_102_, 3);
v_decide_104_ = lean_nat_dec_eq(v___x_103_, v___x_101_);
lean_dec(v___x_103_);
if (v_decide_104_ == 0)
{
lean_object* v___x_105_; 
lean_dec_ref(v_s_95_);
v___x_105_ = lean_box(0);
return v___x_105_;
}
else
{
lean_object* v___x_106_; 
v___x_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_106_, 0, v_s_95_);
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Sha256_instToString___lam__0(lean_object* v_self_107_){
_start:
{
lean_inc_ref(v_self_107_);
return v_self_107_;
}
}
LEAN_EXPORT lean_object* l_Lake_Sha256_instToString___lam__0___boxed(lean_object* v_self_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lake_Sha256_instToString___lam__0(v_self_108_);
lean_dec_ref(v_self_108_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Lake_Sha256_instToJson___lam__0(lean_object* v_x_112_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_113_, 0, v_x_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lake_Sha256_fromJson_x3f(lean_object* v_json_117_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = l_Lean_Json_getStr_x3f(v_json_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v_a_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_126_; 
v_a_119_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_126_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_126_ == 0)
{
v___x_121_ = v___x_118_;
v_isShared_122_ = v_isSharedCheck_126_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_a_119_);
lean_dec(v___x_118_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_126_;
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
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_a_119_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
else
{
lean_object* v_a_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_142_; 
v_a_127_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_142_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_142_ == 0)
{
v___x_129_ = v___x_118_;
v_isShared_130_ = v_isSharedCheck_142_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_a_127_);
lean_dec(v___x_118_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_142_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_131_; 
lean_inc(v_a_127_);
v___x_131_ = l_Lake_Sha256_ofHex_x3f(v_a_127_);
if (lean_obj_tag(v___x_131_) == 1)
{
lean_object* v_val_132_; lean_object* v___x_134_; 
lean_dec(v_a_127_);
v_val_132_ = lean_ctor_get(v___x_131_, 0);
lean_inc(v_val_132_);
lean_dec_ref_known(v___x_131_, 1);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 0, v_val_132_);
v___x_134_ = v___x_129_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_val_132_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
else
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_140_; 
lean_dec(v___x_131_);
v___x_136_ = ((lean_object*)(l_Lake_Sha256_fromJson_x3f___closed__0));
v___x_137_ = l_String_quote(v_a_127_);
v___x_138_ = lean_string_append(v___x_136_, v___x_137_);
lean_dec_ref(v___x_137_);
if (v_isShared_130_ == 0)
{
lean_ctor_set_tag(v___x_129_, 0);
lean_ctor_set(v___x_129_, 0, v___x_138_);
v___x_140_ = v___x_129_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v___x_138_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
return v___x_140_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_sha256Bytes(lean_object* v_b_145_){
_start:
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_usage_sha256(v_b_145_);
v___x_147_ = l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw(v___x_146_);
lean_dec_ref(v___x_146_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* l_Lake_sha256Bytes___boxed(lean_object* v_b_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_Lake_sha256Bytes(v_b_148_);
lean_dec_ref(v_b_148_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_Lake_sha256File(lean_object* v_path_150_){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = lean_toolchain_file_sha256(v_path_150_);
if (lean_obj_tag(v___x_152_) == 0)
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_161_; 
v_a_153_ = lean_ctor_get(v___x_152_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_152_);
if (v_isSharedCheck_161_ == 0)
{
v___x_155_ = v___x_152_;
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_152_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = l___private_Lake_Util_Sha256_0__Lake_Sha256_ofRaw(v_a_153_);
lean_dec(v_a_153_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v___x_157_);
v___x_159_ = v___x_155_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
else
{
lean_object* v_a_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_169_; 
v_a_162_ = lean_ctor_get(v___x_152_, 0);
v_isSharedCheck_169_ = !lean_is_exclusive(v___x_152_);
if (v_isSharedCheck_169_ == 0)
{
v___x_164_ = v___x_152_;
v_isShared_165_ = v_isSharedCheck_169_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_a_162_);
lean_dec(v___x_152_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_169_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_167_; 
if (v_isShared_165_ == 0)
{
v___x_167_ = v___x_164_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v_a_162_);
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
LEAN_EXPORT lean_object* l_Lake_sha256File___boxed(lean_object* v_path_170_, lean_object* v_a_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lake_sha256File(v_path_170_);
lean_dec_ref(v_path_170_);
return v_res_172_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Sha256(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Sha256(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Sha256(builtin);
}
#ifdef __cplusplus
}
#endif
