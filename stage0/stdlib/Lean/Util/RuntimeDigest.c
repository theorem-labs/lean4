// Lean compiler output
// Module: Lean.Util.RuntimeDigest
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
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_runtime_digest_get();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigestOrUnmatched___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigest_x3f();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigest_x3f___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_ModuleUsage_runtimeMismatchExitCode;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LEAN_RUNTIME_REFUSAL"};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "{\"required\": \""};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\", \"measured\": "};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "}\n"};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_writeRuntimeRefusal___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_writeRuntimeRefusal___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_runtime_sweep();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOk___boxed(lean_object*);
lean_object* lean_runtime_sweep_beside_reads();
LEAN_EXPORT lean_object* l___private_Lean_Util_RuntimeDigest_0__Lean_ModuleUsage_runtimeSweepBesideReadsNative___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOkBesideReads();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOkBesideReads___boxed(lean_object*);
lean_object* lean_runtime_loaded_objects();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_loadedObjects___boxed(lean_object*);
lean_object* lean_runtime_digest_nanos();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigestNanos___boxed(lean_object*);
lean_object* lean_runtime_mapped_code();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_mappedCode___boxed(lean_object*);
lean_object* lean_runtime_mapped_code_sha256(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_mappedCodeSha256___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigestOrUnmatched___boxed(lean_object* v_a_00___x40___internal___hyg_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_runtime_digest_get();
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigest_x3f(){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_runtime_digest_get();
if (lean_obj_tag(v___x_5_) == 0)
{
lean_object* v_a_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_25_; 
v_a_6_ = lean_ctor_get(v___x_5_, 0);
v_isSharedCheck_25_ = !lean_is_exclusive(v___x_5_);
if (v_isSharedCheck_25_ == 0)
{
v___x_8_ = v___x_5_;
v_isShared_9_ = v_isSharedCheck_25_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_a_6_);
lean_dec(v___x_5_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_25_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
if (lean_obj_tag(v_a_6_) == 0)
{
lean_object* v___x_10_; lean_object* v___x_12_; 
lean_dec_ref_known(v_a_6_, 1);
v___x_10_ = lean_box(0);
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 0, v___x_10_);
v___x_12_ = v___x_8_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v___x_10_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
return v___x_12_;
}
}
else
{
lean_object* v_a_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_24_; 
v_a_14_ = lean_ctor_get(v_a_6_, 0);
v_isSharedCheck_24_ = !lean_is_exclusive(v_a_6_);
if (v_isSharedCheck_24_ == 0)
{
v___x_16_ = v_a_6_;
v_isShared_17_ = v_isSharedCheck_24_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_a_14_);
lean_dec(v_a_6_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_24_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v___x_19_; 
if (v_isShared_17_ == 0)
{
v___x_19_ = v___x_16_;
goto v_reusejp_18_;
}
else
{
lean_object* v_reuseFailAlloc_23_; 
v_reuseFailAlloc_23_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_23_, 0, v_a_14_);
v___x_19_ = v_reuseFailAlloc_23_;
goto v_reusejp_18_;
}
v_reusejp_18_:
{
lean_object* v___x_21_; 
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 0, v___x_19_);
v___x_21_ = v___x_8_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v___x_19_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
}
}
}
}
else
{
lean_object* v_a_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_33_; 
v_a_26_ = lean_ctor_get(v___x_5_, 0);
v_isSharedCheck_33_ = !lean_is_exclusive(v___x_5_);
if (v_isSharedCheck_33_ == 0)
{
v___x_28_ = v___x_5_;
v_isShared_29_ = v_isSharedCheck_33_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_a_26_);
lean_dec(v___x_5_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_33_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
lean_object* v___x_31_; 
if (v_isShared_29_ == 0)
{
v___x_31_ = v___x_28_;
goto v_reusejp_30_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v_a_26_);
v___x_31_ = v_reuseFailAlloc_32_;
goto v_reusejp_30_;
}
v_reusejp_30_:
{
return v___x_31_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigest_x3f___boxed(lean_object* v_a_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l_Lean_ModuleUsage_runtimeDigest_x3f();
return v_res_35_;
}
}
static uint32_t _init_l_Lean_ModuleUsage_runtimeMismatchExitCode(void){
_start:
{
uint32_t v___x_36_; 
v___x_36_ = 78;
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal(lean_object* v_required_43_, lean_object* v_measured_x3f_44_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__0));
v___x_47_ = lean_io_getenv(v___x_46_);
if (lean_obj_tag(v___x_47_) == 0)
{
goto v___jp_48_;
}
else
{
lean_object* v_val_51_; lean_object* v___y_53_; lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v_val_51_ = lean_ctor_get(v___x_47_, 0);
lean_inc(v_val_51_);
lean_dec_ref_known(v___x_47_, 1);
v___x_71_ = lean_string_utf8_byte_size(v_val_51_);
v___x_72_ = lean_unsigned_to_nat(0u);
v___x_73_ = lean_nat_dec_eq(v___x_71_, v___x_72_);
if (v___x_73_ == 0)
{
if (lean_obj_tag(v_measured_x3f_44_) == 0)
{
lean_object* v___x_74_; 
v___x_74_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__4));
v___y_53_ = v___x_74_;
goto v___jp_52_;
}
else
{
lean_object* v_val_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_val_75_ = lean_ctor_get(v_measured_x3f_44_, 0);
v___x_76_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__5));
v___x_77_ = lean_string_append(v___x_76_, v_val_75_);
v___x_78_ = lean_string_append(v___x_77_, v___x_76_);
v___y_53_ = v___x_78_;
goto v___jp_52_;
}
}
else
{
lean_dec(v_val_51_);
goto v___jp_48_;
}
v___jp_52_:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_54_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__1));
v___x_55_ = lean_string_append(v___x_54_, v_required_43_);
v___x_56_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__2));
v___x_57_ = lean_string_append(v___x_55_, v___x_56_);
v___x_58_ = lean_string_append(v___x_57_, v___y_53_);
lean_dec_ref(v___y_53_);
v___x_59_ = ((lean_object*)(l_Lean_ModuleUsage_writeRuntimeRefusal___closed__3));
v___x_60_ = lean_string_append(v___x_58_, v___x_59_);
v___x_61_ = l_IO_FS_writeFile(v_val_51_, v___x_60_);
lean_dec_ref(v___x_60_);
lean_dec(v_val_51_);
if (lean_obj_tag(v___x_61_) == 0)
{
return v___x_61_;
}
else
{
lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_69_; 
v_isSharedCheck_69_ = !lean_is_exclusive(v___x_61_);
if (v_isSharedCheck_69_ == 0)
{
lean_object* v_unused_70_; 
v_unused_70_ = lean_ctor_get(v___x_61_, 0);
lean_dec(v_unused_70_);
v___x_63_ = v___x_61_;
v_isShared_64_ = v_isSharedCheck_69_;
goto v_resetjp_62_;
}
else
{
lean_dec(v___x_61_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_69_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_65_ = lean_box(0);
if (v_isShared_64_ == 0)
{
lean_ctor_set_tag(v___x_63_, 0);
lean_ctor_set(v___x_63_, 0, v___x_65_);
v___x_67_ = v___x_63_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
}
v___jp_48_:
{
lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_49_ = lean_box(0);
v___x_50_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
return v___x_50_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal___boxed(lean_object* v_required_79_, lean_object* v_measured_x3f_80_, lean_object* v_a_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Lean_ModuleUsage_writeRuntimeRefusal(v_required_79_, v_measured_x3f_80_);
lean_dec(v_measured_x3f_80_);
lean_dec_ref(v_required_79_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOk___boxed(lean_object* v_a_00___x40___internal___hyg_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = lean_runtime_sweep();
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_RuntimeDigest_0__Lean_ModuleUsage_runtimeSweepBesideReadsNative___boxed(lean_object* v_a_00___x40___internal___hyg_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = lean_runtime_sweep_beside_reads();
return v_res_88_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0(void){
_start:
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_box(0);
v___x_90_ = lean_internal_is_stage0(v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOkBesideReads(){
_start:
{
uint8_t v___x_92_; 
v___x_92_ = lean_uint8_once(&l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0, &l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0_once, _init_l_Lean_ModuleUsage_runtimeSweepOkBesideReads___closed__0);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
v___x_93_ = lean_runtime_sweep_beside_reads();
return v___x_93_;
}
else
{
lean_object* v___x_94_; 
v___x_94_ = lean_runtime_sweep();
return v___x_94_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeSweepOkBesideReads___boxed(lean_object* v_a_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lean_ModuleUsage_runtimeSweepOkBesideReads();
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_loadedObjects___boxed(lean_object* v_a_00___x40___internal___hyg_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = lean_runtime_loaded_objects();
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_runtimeDigestNanos___boxed(lean_object* v_a_00___x40___internal___hyg_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = lean_runtime_digest_nanos();
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_mappedCode___boxed(lean_object* v_a_00___x40___internal___hyg_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = lean_runtime_mapped_code();
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_mappedCodeSha256___boxed(lean_object* v_i_108_, lean_object* v_a_00___x40___internal___hyg_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = lean_runtime_mapped_code_sha256(v_i_108_);
lean_dec(v_i_108_);
return v_res_110_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_RuntimeDigest(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_runtimeMismatchExitCode = _init_l_Lean_ModuleUsage_runtimeMismatchExitCode();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_RuntimeDigest(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_RuntimeDigest(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_RuntimeDigest(builtin);
}
#ifdef __cplusplus
}
#endif
