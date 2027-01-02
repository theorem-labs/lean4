// Lean compiler output
// Module: Lean.Meta.Tactic.Simp.KeyedReads
// Imports: public import Lean.Meta.Tactic.Simp.Attr import Lean.Util.UsedByChecks import all Lean.ScopedEnvExtension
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
extern lean_object* l_Lean_Meta_Simp_instInhabitedSimprocs_default;
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_Meta_Simp_simprocExtension;
lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_noteTreeKeyed___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_simpExtension;
extern lean_object* l_Lean_Meta_instInhabitedSimpTheorems_default;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg(lean_object* v_ext_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v_ext_6_; lean_object* v_toEnvExtension_7_; lean_object* v_env_8_; lean_object* v_name_9_; lean_object* v_asyncMode_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_4_ = l_Lean_Meta_instInhabitedSimpTheorems_default;
v___x_5_ = lean_st_ref_get(v_a_2_);
v_ext_6_ = lean_ctor_get(v_ext_1_, 1);
v_toEnvExtension_7_ = lean_ctor_get(v_ext_6_, 0);
v_env_8_ = lean_ctor_get(v___x_5_, 0);
lean_inc_ref(v_env_8_);
lean_dec(v___x_5_);
v_name_9_ = lean_ctor_get(v_ext_6_, 1);
v_asyncMode_10_ = lean_ctor_get(v_toEnvExtension_7_, 2);
v___x_11_ = 0;
v___x_12_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(v___x_4_, v_ext_1_, v_env_8_, v_asyncMode_10_, v___x_11_);
v___x_13_ = l_Lean_noteTreeKeyed___redArg(v_name_9_, v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg___boxed(lean_object* v_ext_15_, lean_object* v_a_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg(v_ext_15_, v_a_16_);
lean_dec(v_a_16_);
lean_dec_ref(v_ext_15_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey(lean_object* v_ext_19_, lean_object* v_a_20_, lean_object* v_a_21_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg(v_ext_19_, v_a_21_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___boxed(lean_object* v_ext_24_, lean_object* v_a_25_, lean_object* v_a_26_, lean_object* v_a_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey(v_ext_24_, v_a_25_, v_a_26_);
lean_dec(v_a_26_);
lean_dec_ref(v_a_25_);
lean_dec_ref(v_ext_24_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg(lean_object* v_a_29_){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = l_Lean_Meta_simpExtension;
v___x_32_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_SimpExtension_getTheoremsByKey___redArg(v___x_31_, v_a_29_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg___boxed(lean_object* v_a_33_, lean_object* v_a_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg(v_a_33_);
lean_dec(v_a_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey(lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___redArg(v_a_37_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey___boxed(lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_getSimpTheoremsByKey(v_a_40_, v_a_41_);
lean_dec(v_a_41_);
lean_dec_ref(v_a_40_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(lean_object* v_a_44_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v_env_48_; lean_object* v___x_49_; lean_object* v_ext_50_; lean_object* v_toEnvExtension_51_; lean_object* v_name_52_; lean_object* v_asyncMode_53_; uint8_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_46_ = l_Lean_Meta_Simp_instInhabitedSimprocs_default;
v___x_47_ = lean_st_ref_get(v_a_44_);
v_env_48_ = lean_ctor_get(v___x_47_, 0);
lean_inc_ref(v_env_48_);
lean_dec(v___x_47_);
v___x_49_ = l_Lean_Meta_Simp_simprocExtension;
v_ext_50_ = lean_ctor_get(v___x_49_, 1);
v_toEnvExtension_51_ = lean_ctor_get(v_ext_50_, 0);
v_name_52_ = lean_ctor_get(v_ext_50_, 1);
v_asyncMode_53_ = lean_ctor_get(v_toEnvExtension_51_, 2);
v___x_54_ = 0;
v___x_55_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(v___x_46_, v___x_49_, v_env_48_, v_asyncMode_53_, v___x_54_);
v___x_56_ = l_Lean_noteTreeKeyed___redArg(v_name_52_, v___x_55_);
v___x_57_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg___boxed(lean_object* v_a_58_, lean_object* v_a_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(v_a_58_);
lean_dec(v_a_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey(lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___redArg(v_a_62_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey___boxed(lean_object* v_a_65_, lean_object* v_a_66_, lean_object* v_a_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l___private_Lean_Meta_Tactic_Simp_KeyedReads_0__Lean_Meta_Simp_getSimprocsByKey(v_a_65_, v_a_66_);
lean_dec(v_a_66_);
lean_dec_ref(v_a_65_);
return v_res_68_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_Attr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* runtime_initialize_Lean_ScopedEnvExtension(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Simp_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Simp_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Simp_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Simp_Attr(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* initialize_Lean_ScopedEnvExtension(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Simp_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Simp_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Simp_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Simp_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Simp_KeyedReads(builtin);
}
#ifdef __cplusplus
}
#endif
