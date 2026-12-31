// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.KeyedReads
// Imports: public import Lean.Meta.Tactic.Grind.Extension import Lean.Util.UsedByChecks import all Lean.ScopedEnvExtension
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
extern lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState_default;
lean_object* l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_noteTreeKeyed___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey(lean_object* v_ext_1_, lean_object* v_env_2_){
_start:
{
lean_object* v_ext_3_; lean_object* v_toEnvExtension_4_; lean_object* v_name_5_; lean_object* v_asyncMode_6_; lean_object* v___x_7_; uint8_t v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v_ext_3_ = lean_ctor_get(v_ext_1_, 1);
v_toEnvExtension_4_ = lean_ctor_get(v_ext_3_, 0);
v_name_5_ = lean_ctor_get(v_ext_3_, 1);
v_asyncMode_6_ = lean_ctor_get(v_toEnvExtension_4_, 2);
v___x_7_ = l_Lean_Meta_Grind_instInhabitedExtensionState_default;
v___x_8_ = 0;
v___x_9_ = l___private_Lean_ScopedEnvExtension_0__Lean_ScopedEnvExtension_getStateRaw___redArg(v___x_7_, v_ext_1_, v_env_2_, v_asyncMode_6_, v___x_8_);
v___x_10_ = l_Lean_noteTreeKeyed___redArg(v_name_5_, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey___boxed(lean_object* v_ext_11_, lean_object* v_env_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l___private_Lean_Meta_Tactic_Grind_KeyedReads_0__Lean_Meta_Grind_Extension_getStateByKey(v_ext_11_, v_env_12_);
lean_dec_ref(v_ext_11_);
return v_res_13_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Extension(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* runtime_initialize_Lean_ScopedEnvExtension(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Extension(builtin);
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
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Extension(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* initialize_Lean_ScopedEnvExtension(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_KeyedReads(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ScopedEnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_KeyedReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_KeyedReads(builtin);
}
#ifdef __cplusplus
}
#endif
