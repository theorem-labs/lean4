// Lean compiler output
// Module: Lake.Util.TrustedFile
// Imports: public import Init.System.IO import Init.Data.ToString.Macro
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
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
static const lean_string_object l_Lake_instInhabitedTrustRoots_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_instInhabitedTrustRoots_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedTrustRoots_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedTrustRoots_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedTrustRoots_default = (const lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedTrustRoots = (const lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__1_value;
lean_object* lean_io_read_trusted_file(lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_readTrustedFileCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_readTrustedFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_readTrustedFile___closed__0 = (const lean_object*)&l_Lake_readTrustedFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_readTrustedFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_readTrustedFile___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_checkTrustedFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_checkTrustedFile___closed__0 = (const lean_object*)&l_Lake_checkTrustedFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_checkTrustedFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_checkTrustedFile___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instInhabitedDefaultTokenScript_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedDefaultTokenScript_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedDefaultTokenScript_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedDefaultTokenScript_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedDefaultTokenScript_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedTrustRoots_default___closed__1_value)}};
static const lean_object* l_Lake_instInhabitedDefaultTokenScript_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedDefaultTokenScript_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedDefaultTokenScript_default = (const lean_object*)&l_Lake_instInhabitedDefaultTokenScript_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedDefaultTokenScript = (const lean_object*)&l_Lake_instInhabitedDefaultTokenScript_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_defaultTokenScriptRef;
LEAN_EXPORT lean_object* l_Lake_setDefaultTokenScript(lean_object*);
LEAN_EXPORT lean_object* l_Lake_setDefaultTokenScript___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getDefaultTokenScript_x3f();
LEAN_EXPORT lean_object* l_Lake_getDefaultTokenScript_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_readTrustedFileCore___boxed(lean_object* v_path_12_, lean_object* v_owner_13_, lean_object* v_top_14_, lean_object* v_bytes_15_, lean_object* v_a_00___x40___internal___hyg_16_){
_start:
{
uint32_t v_owner_boxed_17_; uint8_t v_bytes_boxed_18_; lean_object* v_res_19_; 
v_owner_boxed_17_ = lean_unbox_uint32(v_owner_13_);
lean_dec(v_owner_13_);
v_bytes_boxed_18_ = lean_unbox(v_bytes_15_);
v_res_19_ = lean_io_read_trusted_file(v_path_12_, v_owner_boxed_17_, v_top_14_, v_bytes_boxed_18_);
lean_dec_ref(v_top_14_);
lean_dec_ref(v_path_12_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Lake_readTrustedFile(lean_object* v_path_21_, lean_object* v_roots_22_){
_start:
{
uint32_t v_owner_24_; lean_object* v_top_25_; uint8_t v___x_26_; lean_object* v___x_27_; 
v_owner_24_ = lean_ctor_get_uint32(v_roots_22_, sizeof(void*)*1);
v_top_25_ = lean_ctor_get(v_roots_22_, 0);
v___x_26_ = 1;
v___x_27_ = lean_io_read_trusted_file(v_path_21_, v_owner_24_, v_top_25_, v___x_26_);
if (lean_obj_tag(v___x_27_) == 0)
{
lean_object* v_a_28_; 
lean_dec_ref(v_path_21_);
v_a_28_ = lean_ctor_get(v___x_27_, 0);
lean_inc(v_a_28_);
lean_dec_ref_known(v___x_27_, 1);
return v_a_28_;
}
else
{
lean_object* v_a_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_40_; 
v_a_29_ = lean_ctor_get(v___x_27_, 0);
v_isSharedCheck_40_ = !lean_is_exclusive(v___x_27_);
if (v_isSharedCheck_40_ == 0)
{
v___x_31_ = v___x_27_;
v_isShared_32_ = v_isSharedCheck_40_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_a_29_);
lean_dec(v___x_27_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_40_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_38_; 
v___x_33_ = ((lean_object*)(l_Lake_readTrustedFile___closed__0));
v___x_34_ = lean_string_append(v_path_21_, v___x_33_);
v___x_35_ = lean_io_error_to_string(v_a_29_);
v___x_36_ = lean_string_append(v___x_34_, v___x_35_);
lean_dec_ref(v___x_35_);
if (v_isShared_32_ == 0)
{
lean_ctor_set_tag(v___x_31_, 0);
lean_ctor_set(v___x_31_, 0, v___x_36_);
v___x_38_ = v___x_31_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v___x_36_);
v___x_38_ = v_reuseFailAlloc_39_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
return v___x_38_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_readTrustedFile___boxed(lean_object* v_path_41_, lean_object* v_roots_42_, lean_object* v_a_43_){
_start:
{
lean_object* v_res_44_; 
v_res_44_ = l_Lake_readTrustedFile(v_path_41_, v_roots_42_);
lean_dec_ref(v_roots_42_);
return v_res_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_checkTrustedFile(lean_object* v_path_47_, lean_object* v_roots_48_){
_start:
{
uint32_t v_owner_50_; lean_object* v_top_51_; uint8_t v___x_52_; lean_object* v___x_53_; 
v_owner_50_ = lean_ctor_get_uint32(v_roots_48_, sizeof(void*)*1);
v_top_51_ = lean_ctor_get(v_roots_48_, 0);
v___x_52_ = 0;
v___x_53_ = lean_io_read_trusted_file(v_path_47_, v_owner_50_, v_top_51_, v___x_52_);
if (lean_obj_tag(v___x_53_) == 0)
{
lean_object* v_a_54_; 
lean_dec_ref(v_path_47_);
v_a_54_ = lean_ctor_get(v___x_53_, 0);
lean_inc(v_a_54_);
lean_dec_ref_known(v___x_53_, 1);
if (lean_obj_tag(v_a_54_) == 0)
{
lean_object* v_a_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_62_; 
v_a_55_ = lean_ctor_get(v_a_54_, 0);
v_isSharedCheck_62_ = !lean_is_exclusive(v_a_54_);
if (v_isSharedCheck_62_ == 0)
{
v___x_57_ = v_a_54_;
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_a_55_);
lean_dec(v_a_54_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_60_; 
if (v_isShared_58_ == 0)
{
v___x_60_ = v___x_57_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_a_55_);
v___x_60_ = v_reuseFailAlloc_61_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
return v___x_60_;
}
}
}
else
{
lean_object* v___x_63_; 
lean_dec_ref_known(v_a_54_, 1);
v___x_63_ = ((lean_object*)(l_Lake_checkTrustedFile___closed__0));
return v___x_63_;
}
}
else
{
lean_object* v_a_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_75_; 
v_a_64_ = lean_ctor_get(v___x_53_, 0);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_53_);
if (v_isSharedCheck_75_ == 0)
{
v___x_66_ = v___x_53_;
v_isShared_67_ = v_isSharedCheck_75_;
goto v_resetjp_65_;
}
else
{
lean_inc(v_a_64_);
lean_dec(v___x_53_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_75_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_73_; 
v___x_68_ = ((lean_object*)(l_Lake_readTrustedFile___closed__0));
v___x_69_ = lean_string_append(v_path_47_, v___x_68_);
v___x_70_ = lean_io_error_to_string(v_a_64_);
v___x_71_ = lean_string_append(v___x_69_, v___x_70_);
lean_dec_ref(v___x_70_);
if (v_isShared_67_ == 0)
{
lean_ctor_set_tag(v___x_66_, 0);
lean_ctor_set(v___x_66_, 0, v___x_71_);
v___x_73_ = v___x_66_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_checkTrustedFile___boxed(lean_object* v_path_76_, lean_object* v_roots_77_, lean_object* v_a_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Lake_checkTrustedFile(v_path_76_, v_roots_77_);
lean_dec_ref(v_roots_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = lean_box(0);
v___x_88_ = lean_st_mk_ref(v___x_87_);
v___x_89_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2____boxed(lean_object* v_a_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2_();
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Lake_setDefaultTokenScript(lean_object* v_script_x3f_92_){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = l___private_Lake_Util_TrustedFile_0__Lake_defaultTokenScriptRef;
v___x_95_ = lean_box(0);
v___x_96_ = lean_st_ref_swap(v___x_94_, v_script_x3f_92_);
lean_dec(v___x_96_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Lake_setDefaultTokenScript___boxed(lean_object* v_script_x3f_97_, lean_object* v_a_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l_Lake_setDefaultTokenScript(v_script_x3f_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_getDefaultTokenScript_x3f(){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = l___private_Lake_Util_TrustedFile_0__Lake_defaultTokenScriptRef;
v___x_102_ = lean_st_ref_get(v___x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Lake_getDefaultTokenScript_x3f___boxed(lean_object* v_a_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lake_getDefaultTokenScript_x3f();
return v_res_104_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_TrustedFile(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Util_TrustedFile_0__Lake_initFn_00___x40_Lake_Util_TrustedFile_1683905261____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_TrustedFile_0__Lake_defaultTokenScriptRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_TrustedFile_0__Lake_defaultTokenScriptRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_TrustedFile(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_TrustedFile(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_TrustedFile(builtin);
}
#ifdef __cplusplus
}
#endif
