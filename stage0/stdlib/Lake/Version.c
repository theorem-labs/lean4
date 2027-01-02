// Lean compiler output
// Module: Lake.Version
// Imports: public import Init.Prelude import Init.Data.ToString import Init.Data.String.TakeDrop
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
extern uint8_t l_Lean_version_isRelease;
lean_object* l_Lean_githash___redArg();
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_versionString___redArg();
LEAN_EXPORT lean_object* l_Lake_version_major;
LEAN_EXPORT lean_object* l_Lake_version_minor;
LEAN_EXPORT lean_object* l_Lake_version_patch;
LEAN_EXPORT uint8_t l_Lake_version_isRelease;
static const lean_string_object l_Lake_version_specialDesc___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "src"};
static const lean_object* l_Lake_version_specialDesc___redArg___closed__0 = (const lean_object*)&l_Lake_version_specialDesc___redArg___closed__0_value;
static const lean_string_object l_Lake_version_specialDesc___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "src+"};
static const lean_object* l_Lake_version_specialDesc___redArg___closed__1 = (const lean_object*)&l_Lake_version_specialDesc___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_version_specialDesc___redArg();
LEAN_EXPORT lean_object* l_Lake_version_specialDesc___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_version_specialDesc(lean_object*);
static const lean_string_object l_Lake_versionStringCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "5.0.0"};
static const lean_object* l_Lake_versionStringCore___closed__0 = (const lean_object*)&l_Lake_versionStringCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_versionStringCore = (const lean_object*)&l_Lake_versionStringCore___closed__0_value;
static const lean_string_object l_Lake_versionString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_versionString___redArg___closed__0 = (const lean_object*)&l_Lake_versionString___redArg___closed__0_value;
static const lean_string_object l_Lake_versionString___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "5.0.0-"};
static const lean_object* l_Lake_versionString___redArg___closed__1 = (const lean_object*)&l_Lake_versionString___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_versionString___redArg();
LEAN_EXPORT lean_object* l_Lake_versionString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_versionString(lean_object*);
static const lean_string_object l_Lake_uiVersionString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lake version "};
static const lean_object* l_Lake_uiVersionString___redArg___closed__0 = (const lean_object*)&l_Lake_uiVersionString___redArg___closed__0_value;
static const lean_string_object l_Lake_uiVersionString___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " (Lean version "};
static const lean_object* l_Lake_uiVersionString___redArg___closed__1 = (const lean_object*)&l_Lake_uiVersionString___redArg___closed__1_value;
static const lean_string_object l_Lake_uiVersionString___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_uiVersionString___redArg___closed__2 = (const lean_object*)&l_Lake_uiVersionString___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_uiVersionString___redArg();
LEAN_EXPORT lean_object* l_Lake_uiVersionString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_uiVersionString(lean_object*);
static lean_object* _init_l_Lake_version_major(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(5u);
return v___x_1_;
}
}
static lean_object* _init_l_Lake_version_minor(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
}
static lean_object* _init_l_Lake_version_patch(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(0u);
return v___x_3_;
}
}
static uint8_t _init_l_Lake_version_isRelease(void){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = l_Lean_version_isRelease;
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_version_specialDesc___redArg(){
_start:
{
uint8_t v___x_8_; 
v___x_8_ = l_Lean_version_isRelease;
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
v___x_9_ = ((lean_object*)(l_Lake_version_specialDesc___redArg___closed__0));
return v___x_9_;
}
else
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v___x_10_ = l_Lean_githash___redArg();
v___x_11_ = lean_string_utf8_byte_size(v___x_10_);
lean_dec_ref(v___x_10_);
v___x_12_ = lean_unsigned_to_nat(0u);
v___x_13_ = lean_nat_dec_eq(v___x_11_, v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_14_ = ((lean_object*)(l_Lake_version_specialDesc___redArg___closed__1));
v___x_15_ = l_Lean_githash___redArg();
v___x_16_ = lean_unsigned_to_nat(7u);
v___x_17_ = lean_string_utf8_byte_size(v___x_15_);
lean_inc_ref(v___x_15_);
v___x_18_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_18_, 0, v___x_15_);
lean_ctor_set(v___x_18_, 1, v___x_12_);
lean_ctor_set(v___x_18_, 2, v___x_17_);
v___x_19_ = l_String_Slice_Pos_nextn(v___x_18_, v___x_12_, v___x_16_);
lean_dec_ref_known(v___x_18_, 3);
v___x_20_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_20_, 0, v___x_15_);
lean_ctor_set(v___x_20_, 1, v___x_12_);
lean_ctor_set(v___x_20_, 2, v___x_19_);
v___x_21_ = l_String_Slice_toString(v___x_20_);
lean_dec_ref_known(v___x_20_, 3);
v___x_22_ = lean_string_append(v___x_14_, v___x_21_);
lean_dec_ref(v___x_21_);
return v___x_22_;
}
else
{
lean_object* v___x_23_; 
v___x_23_ = ((lean_object*)(l_Lake_version_specialDesc___redArg___closed__0));
return v___x_23_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_version_specialDesc___redArg___boxed(lean_object* v___dummy_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lake_version_specialDesc___redArg();
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lake_version_specialDesc(lean_object* v_x_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lake_version_specialDesc___redArg();
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lake_versionString___redArg(){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v___x_33_ = l_Lake_version_specialDesc___redArg();
v___x_34_ = ((lean_object*)(l_Lake_versionString___redArg___closed__0));
v___x_35_ = lean_string_dec_eq(v___x_33_, v___x_34_);
lean_dec_ref(v___x_33_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_36_ = ((lean_object*)(l_Lake_versionString___redArg___closed__1));
v___x_37_ = l_Lake_version_specialDesc___redArg();
v___x_38_ = lean_string_append(v___x_36_, v___x_37_);
lean_dec_ref(v___x_37_);
return v___x_38_;
}
else
{
lean_object* v___x_39_; 
v___x_39_ = ((lean_object*)(l_Lake_versionStringCore___closed__0));
return v___x_39_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_versionString___redArg___boxed(lean_object* v___dummy_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lake_versionString___redArg();
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_versionString(lean_object* v_x_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lake_versionString___redArg();
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_uiVersionString___redArg(){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_48_ = ((lean_object*)(l_Lake_uiVersionString___redArg___closed__0));
v___x_49_ = l_Lake_versionString___redArg();
v___x_50_ = lean_string_append(v___x_48_, v___x_49_);
lean_dec_ref(v___x_49_);
v___x_51_ = ((lean_object*)(l_Lake_uiVersionString___redArg___closed__1));
v___x_52_ = lean_string_append(v___x_50_, v___x_51_);
v___x_53_ = l_Lean_versionString___redArg();
v___x_54_ = lean_string_append(v___x_52_, v___x_53_);
lean_dec_ref(v___x_53_);
v___x_55_ = ((lean_object*)(l_Lake_uiVersionString___redArg___closed__2));
v___x_56_ = lean_string_append(v___x_54_, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_uiVersionString___redArg___boxed(lean_object* v___dummy_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Lake_uiVersionString___redArg();
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Lake_uiVersionString(lean_object* v_x_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Lake_uiVersionString___redArg();
return v___x_60_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_version_major = _init_l_Lake_version_major();
lean_mark_persistent(l_Lake_version_major);
l_Lake_version_minor = _init_l_Lake_version_minor();
lean_mark_persistent(l_Lake_version_minor);
l_Lake_version_patch = _init_l_Lake_version_patch();
lean_mark_persistent(l_Lake_version_patch);
l_Lake_version_isRelease = _init_l_Lake_version_isRelease();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_Data_ToString(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Version(builtin);
}
#ifdef __cplusplus
}
#endif
