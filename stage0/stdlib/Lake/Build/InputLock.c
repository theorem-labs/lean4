// Lean compiler output
// Module: Lake.Build.InputLock
// Imports: public import Lake.Build.Job.Monad import Lake.Config.InstallPath import Lake.Config.Monad import Lake.Util.IO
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
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_envToBool_x3f(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* lean_io_mono_ms_now();
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* l_Lake_Job_cancelJob___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lake_eprintlnProcess(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_st_ref_get(lean_object*);
static const lean_string_object l_Lake_Cache_inputLockFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "locks"};
static const lean_object* l_Lake_Cache_inputLockFile___closed__0 = (const lean_object*)&l_Lake_Cache_inputLockFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_inputLockFile(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Cache_inputLockFile___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_isBuildLockDisabled___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_NO_BUILD_LOCK"};
static const lean_object* l_Lake_isBuildLockDisabled___closed__0 = (const lean_object*)&l_Lake_isBuildLockDisabled___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_isBuildLockDisabled();
LEAN_EXPORT lean_object* l_Lake_isBuildLockDisabled___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_release(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_release___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_InputLock_waited(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_waited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_inputLockWarned;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_InputLock_0__Lake_lockInputFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "w"};
static const lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___closed__0 = (const lean_object*)&l___private_Lake_Build_InputLock_0__Lake_lockInputFile___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n  "};
static const lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__0_value;
static const lean_string_object l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__2 = (const lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3;
static lean_once_cell_t l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "waited "};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__0_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__1 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__1_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = " s for another Lake process to build this input ("};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__2 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__2_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__3 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__3_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__4 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__4_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__5 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__5_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "could not lock '"};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__6 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__6_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__7 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__7_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "; building without the input lock"};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__8 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__8_value;
static const lean_string_object l_Lake_acquireInputLock_x3f___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "warning: "};
static const lean_object* l_Lake_acquireInputLock_x3f___redArg___closed__9 = (const lean_object*)&l_Lake_acquireInputLock_x3f___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___redArg(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Cache_withServiceOutputLock___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "service-outputs"};
static const lean_object* l_Lake_Cache_withServiceOutputLock___redArg___closed__0 = (const lean_object*)&l_Lake_Cache_withServiceOutputLock___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_inputLockFile(lean_object* v_cache_2_, lean_object* v_scope_3_, uint64_t v_inputHash_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_5_ = ((lean_object*)(l_Lake_Cache_inputLockFile___closed__0));
v___x_6_ = l_Lake_joinRelative(v_cache_2_, v___x_5_);
v___x_7_ = l_Lake_joinRelative(v___x_6_, v_scope_3_);
v___x_8_ = l_Lake_lowerHexUInt64(v_inputHash_4_);
v___x_9_ = l_Lake_joinRelative(v___x_7_, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_inputLockFile___boxed(lean_object* v_cache_10_, lean_object* v_scope_11_, lean_object* v_inputHash_12_){
_start:
{
uint64_t v_inputHash_boxed_13_; lean_object* v_res_14_; 
v_inputHash_boxed_13_ = lean_unbox_uint64(v_inputHash_12_);
lean_dec_ref(v_inputHash_12_);
v_res_14_ = l_Lake_Cache_inputLockFile(v_cache_10_, v_scope_11_, v_inputHash_boxed_13_);
return v_res_14_;
}
}
LEAN_EXPORT uint8_t l_Lake_isBuildLockDisabled(){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_17_ = ((lean_object*)(l_Lake_isBuildLockDisabled___closed__0));
v___x_18_ = lean_io_getenv(v___x_17_);
if (lean_obj_tag(v___x_18_) == 0)
{
goto v___jp_19_;
}
else
{
lean_object* v_val_21_; lean_object* v___x_22_; 
v_val_21_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_val_21_);
lean_dec_ref_known(v___x_18_, 1);
v___x_22_ = l_Lake_envToBool_x3f(v_val_21_);
if (lean_obj_tag(v___x_22_) == 0)
{
goto v___jp_19_;
}
else
{
lean_object* v_val_23_; uint8_t v___x_24_; 
v_val_23_ = lean_ctor_get(v___x_22_, 0);
lean_inc(v_val_23_);
lean_dec_ref_known(v___x_22_, 1);
v___x_24_ = lean_unbox(v_val_23_);
lean_dec(v_val_23_);
return v___x_24_;
}
}
v___jp_19_:
{
uint8_t v___x_20_; 
v___x_20_ = 0;
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_isBuildLockDisabled___boxed(lean_object* v_a_25_){
_start:
{
uint8_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = l_Lake_isBuildLockDisabled();
v_r_27_ = lean_box(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_release(lean_object* v_lock_28_){
_start:
{
lean_object* v_handle_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v_handle_30_ = lean_ctor_get(v_lock_28_, 0);
v___x_31_ = lean_box(0);
v___x_32_ = lean_io_prim_handle_unlock(v_handle_30_);
lean_dec_ref(v___x_32_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_release___boxed(lean_object* v_lock_33_, lean_object* v_a_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l_Lake_InputLock_release(v_lock_33_);
lean_dec_ref(v_lock_33_);
return v_res_35_;
}
}
LEAN_EXPORT uint8_t l_Lake_InputLock_waited(lean_object* v_lock_36_){
_start:
{
lean_object* v_file_38_; uint64_t v_sizeAtLock_39_; lean_object* v___x_40_; 
v_file_38_ = lean_ctor_get(v_lock_36_, 1);
v_sizeAtLock_39_ = lean_ctor_get_uint64(v_lock_36_, sizeof(void*)*2);
v___x_40_ = lean_io_metadata(v_file_38_);
if (lean_obj_tag(v___x_40_) == 0)
{
lean_object* v_a_41_; uint64_t v_byteSize_42_; uint8_t v___x_43_; 
v_a_41_ = lean_ctor_get(v___x_40_, 0);
lean_inc(v_a_41_);
lean_dec_ref_known(v___x_40_, 1);
v_byteSize_42_ = lean_ctor_get_uint64(v_a_41_, sizeof(void*)*3);
lean_dec(v_a_41_);
v___x_43_ = lean_uint64_dec_lt(v_sizeAtLock_39_, v_byteSize_42_);
return v___x_43_;
}
else
{
uint8_t v___x_44_; 
lean_dec_ref_known(v___x_40_, 1);
v___x_44_ = 0;
return v___x_44_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_waited___boxed(lean_object* v_lock_45_, lean_object* v_a_46_){
_start:
{
uint8_t v_res_47_; lean_object* v_r_48_; 
v_res_47_ = l_Lake_InputLock_waited(v_lock_45_);
lean_dec_ref(v_lock_45_);
v_r_48_ = lean_box(v_res_47_);
return v_r_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___redArg(lean_object* v_lock_49_, lean_object* v_a_50_, lean_object* v_a_51_){
_start:
{
lean_object* v___y_54_; uint8_t v___x_57_; 
v___x_57_ = l_Lake_InputLock_waited(v_lock_49_);
if (v___x_57_ == 0)
{
v___y_54_ = v_a_51_;
goto v___jp_53_;
}
else
{
lean_object* v_usage_58_; lean_object* v_checkpointNow_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v_usage_58_ = lean_ctor_get(v_a_50_, 18);
v_checkpointNow_59_ = lean_ctor_get(v_usage_58_, 14);
v___x_60_ = lean_st_ref_get(v_checkpointNow_59_);
v___x_61_ = lean_apply_1(v___x_60_, lean_box(0));
v___y_54_ = v_a_51_;
goto v___jp_53_;
}
v___jp_53_:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = l_Lake_InputLock_release(v_lock_49_);
v___x_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
lean_ctor_set(v___x_56_, 1, v___y_54_);
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___redArg___boxed(lean_object* v_lock_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lake_InputLock_releasePublishing___redArg(v_lock_62_, v_a_63_, v_a_64_);
lean_dec_ref(v_a_63_);
lean_dec_ref(v_lock_62_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing(lean_object* v_lock_67_, lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lake_InputLock_releasePublishing___redArg(v_lock_67_, v_a_72_, v_a_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputLock_releasePublishing___boxed(lean_object* v_lock_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lake_InputLock_releasePublishing(v_lock_76_, v_a_77_, v_a_78_, v_a_79_, v_a_80_, v_a_81_, v_a_82_);
lean_dec_ref(v_a_81_);
lean_dec(v_a_80_);
lean_dec(v_a_79_);
lean_dec(v_a_78_);
lean_dec_ref(v_a_77_);
lean_dec_ref(v_lock_76_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_86_ = 0;
v___x_87_ = lean_box(v___x_86_);
v___x_88_ = lean_st_mk_ref(v___x_87_);
v___x_89_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2____boxed(lean_object* v_a_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2_();
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg(lean_object* v_e_92_){
_start:
{
if (lean_obj_tag(v_e_92_) == 0)
{
lean_object* v_a_94_; lean_object* v___x_96_; uint8_t v_isShared_97_; uint8_t v_isSharedCheck_103_; 
v_a_94_ = lean_ctor_get(v_e_92_, 0);
v_isSharedCheck_103_ = !lean_is_exclusive(v_e_92_);
if (v_isSharedCheck_103_ == 0)
{
v___x_96_ = v_e_92_;
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
else
{
lean_inc(v_a_94_);
lean_dec(v_e_92_);
v___x_96_ = lean_box(0);
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
v_resetjp_95_:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_101_; 
v___x_98_ = lean_io_error_to_string(v_a_94_);
v___x_99_ = lean_mk_io_user_error(v___x_98_);
if (v_isShared_97_ == 0)
{
lean_ctor_set_tag(v___x_96_, 1);
lean_ctor_set(v___x_96_, 0, v___x_99_);
v___x_101_ = v___x_96_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v___x_99_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
else
{
lean_object* v_a_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_111_; 
v_a_104_ = lean_ctor_get(v_e_92_, 0);
v_isSharedCheck_111_ = !lean_is_exclusive(v_e_92_);
if (v_isSharedCheck_111_ == 0)
{
v___x_106_ = v_e_92_;
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_a_104_);
lean_dec(v_e_92_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v___x_109_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set_tag(v___x_106_, 0);
v___x_109_ = v___x_106_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v_a_104_);
v___x_109_ = v_reuseFailAlloc_110_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
return v___x_109_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg___boxed(lean_object* v_e_112_, lean_object* v_a_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg(v_e_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0(lean_object* v_00_u03b1_115_, lean_object* v_e_116_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg(v_e_116_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___boxed(lean_object* v_00_u03b1_119_, lean_object* v_e_120_, lean_object* v_a_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0(v_00_u03b1_119_, v_e_120_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0(lean_object* v_a_123_, uint8_t v___x_124_){
_start:
{
lean_object* v___x_126_; 
v___x_126_ = lean_io_prim_handle_lock(v_a_123_, v___x_124_);
if (lean_obj_tag(v___x_126_) == 0)
{
lean_object* v_a_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_134_; 
v_a_127_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_134_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_134_ == 0)
{
v___x_129_ = v___x_126_;
v_isShared_130_ = v_isSharedCheck_134_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_a_127_);
lean_dec(v___x_126_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_134_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_132_; 
if (v_isShared_130_ == 0)
{
lean_ctor_set_tag(v___x_129_, 1);
v___x_132_ = v___x_129_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v_a_127_);
v___x_132_ = v_reuseFailAlloc_133_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
return v___x_132_;
}
}
}
else
{
lean_object* v_a_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_142_; 
v_a_135_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_142_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_142_ == 0)
{
v___x_137_ = v___x_126_;
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_a_135_);
lean_dec(v___x_126_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
lean_ctor_set_tag(v___x_137_, 0);
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_a_135_);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0___boxed(lean_object* v_a_143_, lean_object* v___x_144_, lean_object* v___y_145_){
_start:
{
uint8_t v___x_1080__boxed_146_; lean_object* v_res_147_; 
v___x_1080__boxed_146_ = lean_unbox(v___x_144_);
v_res_147_ = l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0(v_a_143_, v___x_1080__boxed_146_);
lean_dec(v_a_143_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile(lean_object* v_file_149_){
_start:
{
lean_object* v___x_151_; 
lean_inc_ref(v_file_149_);
v___x_151_ = l_Lake_createParentDirs(v_file_149_);
if (lean_obj_tag(v___x_151_) == 0)
{
uint8_t v___x_152_; lean_object* v___x_153_; 
lean_dec_ref_known(v___x_151_, 1);
v___x_152_ = 4;
v___x_153_ = lean_io_prim_handle_mk(v_file_149_, v___x_152_);
if (lean_obj_tag(v___x_153_) == 0)
{
lean_object* v_a_154_; uint8_t v___x_155_; lean_object* v___x_156_; lean_object* v___f_157_; lean_object* v___x_196_; 
v_a_154_ = lean_ctor_get(v___x_153_, 0);
lean_inc_n(v_a_154_, 2);
lean_dec_ref_known(v___x_153_, 1);
v___x_155_ = 1;
v___x_156_ = lean_box(v___x_155_);
v___f_157_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputLock_0__Lake_lockInputFile___lam__0___boxed), 3, 2);
lean_closure_set(v___f_157_, 0, v_a_154_);
lean_closure_set(v___f_157_, 1, v___x_156_);
v___x_196_ = lean_io_prim_handle_try_lock(v_a_154_, v___x_155_);
if (lean_obj_tag(v___x_196_) == 0)
{
lean_object* v_a_197_; uint8_t v___x_198_; 
v_a_197_ = lean_ctor_get(v___x_196_, 0);
lean_inc(v_a_197_);
lean_dec_ref_known(v___x_196_, 1);
v___x_198_ = lean_unbox(v_a_197_);
lean_dec(v_a_197_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_199_ = ((lean_object*)(l___private_Lake_Build_InputLock_0__Lake_lockInputFile___closed__0));
v___x_200_ = lean_io_prim_handle_put_str(v_a_154_, v___x_199_);
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v___x_201_; 
lean_dec_ref_known(v___x_200_, 1);
v___x_201_ = lean_io_prim_handle_flush(v_a_154_);
lean_dec_ref(v___x_201_);
goto v___jp_158_;
}
else
{
lean_dec_ref_known(v___x_200_, 1);
goto v___jp_158_;
}
}
else
{
lean_object* v___x_202_; 
lean_dec_ref(v___f_157_);
v___x_202_ = lean_io_metadata(v_file_149_);
lean_dec_ref(v_file_149_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v_a_203_; lean_object* v___x_205_; uint8_t v_isShared_206_; uint8_t v_isSharedCheck_215_; 
v_a_203_ = lean_ctor_get(v___x_202_, 0);
v_isSharedCheck_215_ = !lean_is_exclusive(v___x_202_);
if (v_isSharedCheck_215_ == 0)
{
v___x_205_ = v___x_202_;
v_isShared_206_ = v_isSharedCheck_215_;
goto v_resetjp_204_;
}
else
{
lean_inc(v_a_203_);
lean_dec(v___x_202_);
v___x_205_ = lean_box(0);
v_isShared_206_ = v_isSharedCheck_215_;
goto v_resetjp_204_;
}
v_resetjp_204_:
{
uint64_t v_byteSize_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_213_; 
v_byteSize_207_ = lean_ctor_get_uint64(v_a_203_, sizeof(void*)*3);
lean_dec(v_a_203_);
v___x_208_ = lean_box(0);
v___x_209_ = lean_box_uint64(v_byteSize_207_);
v___x_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_208_);
lean_ctor_set(v___x_210_, 1, v___x_209_);
v___x_211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_211_, 0, v_a_154_);
lean_ctor_set(v___x_211_, 1, v___x_210_);
if (v_isShared_206_ == 0)
{
lean_ctor_set(v___x_205_, 0, v___x_211_);
v___x_213_ = v___x_205_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_211_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
}
else
{
lean_object* v_a_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_223_; 
lean_dec(v_a_154_);
v_a_216_ = lean_ctor_get(v___x_202_, 0);
v_isSharedCheck_223_ = !lean_is_exclusive(v___x_202_);
if (v_isSharedCheck_223_ == 0)
{
v___x_218_ = v___x_202_;
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_a_216_);
lean_dec(v___x_202_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_221_; 
if (v_isShared_219_ == 0)
{
v___x_221_ = v___x_218_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_a_216_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
}
}
}
else
{
lean_object* v_a_224_; lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_231_; 
lean_dec_ref(v___f_157_);
lean_dec(v_a_154_);
lean_dec_ref(v_file_149_);
v_a_224_ = lean_ctor_get(v___x_196_, 0);
v_isSharedCheck_231_ = !lean_is_exclusive(v___x_196_);
if (v_isSharedCheck_231_ == 0)
{
v___x_226_ = v___x_196_;
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
else
{
lean_inc(v_a_224_);
lean_dec(v___x_196_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
lean_object* v___x_229_; 
if (v_isShared_227_ == 0)
{
v___x_229_ = v___x_226_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v_a_224_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
return v___x_229_;
}
}
}
v___jp_158_:
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_159_ = lean_io_mono_ms_now();
v___x_160_ = lean_unsigned_to_nat(9u);
v___x_161_ = lean_io_as_task(v___f_157_, v___x_160_);
v___x_162_ = lean_io_wait(v___x_161_);
v___x_163_ = l_IO_ofExcept___at___00__private_Lake_Build_InputLock_0__Lake_lockInputFile_spec__0___redArg(v___x_162_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec_ref_known(v___x_163_, 1);
v___x_164_ = lean_io_mono_ms_now();
v___x_165_ = lean_io_metadata(v_file_149_);
lean_dec_ref(v_file_149_);
if (lean_obj_tag(v___x_165_) == 0)
{
lean_object* v_a_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_179_; 
v_a_166_ = lean_ctor_get(v___x_165_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_165_);
if (v_isSharedCheck_179_ == 0)
{
v___x_168_ = v___x_165_;
v_isShared_169_ = v_isSharedCheck_179_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_a_166_);
lean_dec(v___x_165_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_179_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
uint64_t v_byteSize_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_177_; 
v_byteSize_170_ = lean_ctor_get_uint64(v_a_166_, sizeof(void*)*3);
lean_dec(v_a_166_);
v___x_171_ = lean_nat_sub(v___x_164_, v___x_159_);
lean_dec(v___x_159_);
lean_dec(v___x_164_);
v___x_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
v___x_173_ = lean_box_uint64(v_byteSize_170_);
v___x_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_174_, 0, v___x_172_);
lean_ctor_set(v___x_174_, 1, v___x_173_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v_a_154_);
lean_ctor_set(v___x_175_, 1, v___x_174_);
if (v_isShared_169_ == 0)
{
lean_ctor_set(v___x_168_, 0, v___x_175_);
v___x_177_ = v___x_168_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_175_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
else
{
lean_object* v_a_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_187_; 
lean_dec(v___x_164_);
lean_dec(v___x_159_);
lean_dec(v_a_154_);
v_a_180_ = lean_ctor_get(v___x_165_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v___x_165_);
if (v_isSharedCheck_187_ == 0)
{
v___x_182_ = v___x_165_;
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_a_180_);
lean_dec(v___x_165_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_185_; 
if (v_isShared_183_ == 0)
{
v___x_185_ = v___x_182_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_a_180_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
}
}
else
{
lean_object* v_a_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_195_; 
lean_dec(v___x_159_);
lean_dec(v_a_154_);
lean_dec_ref(v_file_149_);
v_a_188_ = lean_ctor_get(v___x_163_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_163_);
if (v_isSharedCheck_195_ == 0)
{
v___x_190_ = v___x_163_;
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_a_188_);
lean_dec(v___x_163_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_193_; 
if (v_isShared_191_ == 0)
{
v___x_193_ = v___x_190_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_a_188_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
else
{
lean_object* v_a_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_239_; 
lean_dec_ref(v_file_149_);
v_a_232_ = lean_ctor_get(v___x_153_, 0);
v_isSharedCheck_239_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_239_ == 0)
{
v___x_234_ = v___x_153_;
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_a_232_);
lean_dec(v___x_153_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v___x_237_; 
if (v_isShared_235_ == 0)
{
v___x_237_ = v___x_234_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v_a_232_);
v___x_237_ = v_reuseFailAlloc_238_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
return v___x_237_;
}
}
}
}
else
{
lean_object* v_a_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_247_; 
lean_dec_ref(v_file_149_);
v_a_240_ = lean_ctor_get(v___x_151_, 0);
v_isSharedCheck_247_ = !lean_is_exclusive(v___x_151_);
if (v_isSharedCheck_247_ == 0)
{
v___x_242_ = v___x_151_;
v_isShared_243_ = v_isSharedCheck_247_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_a_240_);
lean_dec(v___x_151_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_247_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_245_; 
if (v_isShared_243_ == 0)
{
v___x_245_ = v___x_242_;
goto v_reusejp_244_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v_a_240_);
v___x_245_ = v_reuseFailAlloc_246_;
goto v_reusejp_244_;
}
v_reusejp_244_:
{
return v___x_245_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputLock_0__Lake_lockInputFile___boxed(lean_object* v_file_248_, lean_object* v_a_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Lake_Build_InputLock_0__Lake_lockInputFile(v_file_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(lean_object* v_s_251_, lean_object* v_replacement_252_, lean_object* v_a_253_, lean_object* v_b_254_){
_start:
{
lean_object* v_it_256_; lean_object* v_startPos_257_; lean_object* v_endPos_258_; lean_object* v_it_267_; 
switch(lean_obj_tag(v_a_253_))
{
case 0:
{
lean_object* v_pos_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_285_; 
v_pos_273_ = lean_ctor_get(v_a_253_, 0);
v_isSharedCheck_285_ = !lean_is_exclusive(v_a_253_);
if (v_isSharedCheck_285_ == 0)
{
v___x_275_ = v_a_253_;
v_isShared_276_ = v_isSharedCheck_285_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_pos_273_);
lean_dec(v_a_253_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_285_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v_startInclusive_277_; lean_object* v_endExclusive_278_; lean_object* v___x_279_; uint8_t v_decide_280_; 
v_startInclusive_277_ = lean_ctor_get(v_s_251_, 1);
v_endExclusive_278_ = lean_ctor_get(v_s_251_, 2);
v___x_279_ = lean_nat_sub(v_endExclusive_278_, v_startInclusive_277_);
v_decide_280_ = lean_nat_dec_eq(v_pos_273_, v___x_279_);
lean_dec(v___x_279_);
if (v_decide_280_ == 0)
{
lean_object* v___x_282_; 
if (v_isShared_276_ == 0)
{
lean_ctor_set_tag(v___x_275_, 1);
v___x_282_ = v___x_275_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_pos_273_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
v_it_267_ = v___x_282_;
goto v___jp_266_;
}
}
else
{
lean_object* v___x_284_; 
lean_del_object(v___x_275_);
lean_dec(v_pos_273_);
v___x_284_ = lean_box(3);
v_it_267_ = v___x_284_;
goto v___jp_266_;
}
}
}
case 1:
{
lean_object* v_pos_286_; lean_object* v___x_288_; uint8_t v_isShared_289_; uint8_t v_isSharedCheck_298_; 
v_pos_286_ = lean_ctor_get(v_a_253_, 0);
v_isSharedCheck_298_ = !lean_is_exclusive(v_a_253_);
if (v_isSharedCheck_298_ == 0)
{
v___x_288_ = v_a_253_;
v_isShared_289_ = v_isSharedCheck_298_;
goto v_resetjp_287_;
}
else
{
lean_inc(v_pos_286_);
lean_dec(v_a_253_);
v___x_288_ = lean_box(0);
v_isShared_289_ = v_isSharedCheck_298_;
goto v_resetjp_287_;
}
v_resetjp_287_:
{
lean_object* v_str_290_; lean_object* v_startInclusive_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_296_; 
v_str_290_ = lean_ctor_get(v_s_251_, 0);
v_startInclusive_291_ = lean_ctor_get(v_s_251_, 1);
v___x_292_ = lean_nat_add(v_startInclusive_291_, v_pos_286_);
v___x_293_ = lean_string_utf8_next_fast(v_str_290_, v___x_292_);
lean_dec(v___x_292_);
v___x_294_ = lean_nat_sub(v___x_293_, v_startInclusive_291_);
lean_inc(v___x_294_);
if (v_isShared_289_ == 0)
{
lean_ctor_set_tag(v___x_288_, 0);
lean_ctor_set(v___x_288_, 0, v___x_294_);
v___x_296_ = v___x_288_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v___x_294_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
v_it_256_ = v___x_296_;
v_startPos_257_ = v_pos_286_;
v_endPos_258_ = v___x_294_;
goto v___jp_255_;
}
}
}
case 2:
{
lean_object* v_needle_299_; lean_object* v_table_300_; lean_object* v_stackPos_301_; lean_object* v_needlePos_302_; lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_363_; 
v_needle_299_ = lean_ctor_get(v_a_253_, 0);
v_table_300_ = lean_ctor_get(v_a_253_, 1);
v_stackPos_301_ = lean_ctor_get(v_a_253_, 2);
v_needlePos_302_ = lean_ctor_get(v_a_253_, 3);
v_isSharedCheck_363_ = !lean_is_exclusive(v_a_253_);
if (v_isSharedCheck_363_ == 0)
{
v___x_304_ = v_a_253_;
v_isShared_305_ = v_isSharedCheck_363_;
goto v_resetjp_303_;
}
else
{
lean_inc(v_needlePos_302_);
lean_inc(v_stackPos_301_);
lean_inc(v_table_300_);
lean_inc(v_needle_299_);
lean_dec(v_a_253_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_363_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
lean_object* v_str_306_; lean_object* v_startInclusive_307_; lean_object* v_endExclusive_308_; lean_object* v_str_309_; lean_object* v_startInclusive_310_; lean_object* v_endExclusive_311_; lean_object* v_basePos_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; uint8_t v___x_316_; 
v_str_306_ = lean_ctor_get(v_needle_299_, 0);
v_startInclusive_307_ = lean_ctor_get(v_needle_299_, 1);
v_endExclusive_308_ = lean_ctor_get(v_needle_299_, 2);
v_str_309_ = lean_ctor_get(v_s_251_, 0);
v_startInclusive_310_ = lean_ctor_get(v_s_251_, 1);
v_endExclusive_311_ = lean_ctor_get(v_s_251_, 2);
v_basePos_312_ = lean_nat_sub(v_stackPos_301_, v_needlePos_302_);
v___x_313_ = lean_nat_sub(v_endExclusive_308_, v_startInclusive_307_);
v___x_314_ = lean_nat_add(v_basePos_312_, v___x_313_);
v___x_315_ = lean_nat_sub(v_endExclusive_311_, v_startInclusive_310_);
v___x_316_ = lean_nat_dec_le(v___x_314_, v___x_315_);
lean_dec(v___x_314_);
if (v___x_316_ == 0)
{
lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; 
lean_dec(v___x_313_);
lean_del_object(v___x_304_);
lean_dec(v_needlePos_302_);
lean_dec(v_stackPos_301_);
lean_dec_ref(v_table_300_);
lean_dec_ref(v_needle_299_);
v___x_317_ = lean_unsigned_to_nat(1u);
v___x_318_ = lean_nat_add(v_basePos_312_, v___x_317_);
v___x_319_ = lean_nat_dec_le(v___x_318_, v___x_315_);
lean_dec(v___x_318_);
if (v___x_319_ == 0)
{
lean_dec(v___x_315_);
lean_dec(v_basePos_312_);
lean_dec_ref(v_s_251_);
return v_b_254_;
}
else
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = l_String_Slice_pos_x21(v_s_251_, v_basePos_312_);
lean_dec(v_basePos_312_);
v___x_321_ = lean_box(3);
v_it_256_ = v___x_321_;
v_startPos_257_ = v___x_320_;
v_endPos_258_ = v___x_315_;
goto v___jp_255_;
}
}
else
{
lean_object* v___x_322_; uint8_t v_stackByte_323_; lean_object* v___x_324_; uint8_t v_patByte_325_; uint8_t v___x_326_; 
lean_dec(v___x_315_);
v___x_322_ = lean_nat_add(v_startInclusive_310_, v_stackPos_301_);
v_stackByte_323_ = lean_string_get_byte_fast(v_str_309_, v___x_322_);
v___x_324_ = lean_nat_add(v_startInclusive_307_, v_needlePos_302_);
v_patByte_325_ = lean_string_get_byte_fast(v_str_306_, v___x_324_);
v___x_326_ = lean_uint8_dec_eq(v_stackByte_323_, v_patByte_325_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; uint8_t v_decide_328_; 
lean_dec(v___x_313_);
v___x_327_ = lean_unsigned_to_nat(0u);
v_decide_328_ = lean_nat_dec_eq(v_needlePos_302_, v___x_327_);
if (v_decide_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v_newNeedlePos_331_; uint8_t v___x_332_; 
v___x_329_ = lean_unsigned_to_nat(1u);
v___x_330_ = lean_nat_sub(v_needlePos_302_, v___x_329_);
lean_dec(v_needlePos_302_);
v_newNeedlePos_331_ = lean_array_fget_borrowed(v_table_300_, v___x_330_);
lean_dec(v___x_330_);
v___x_332_ = lean_nat_dec_eq(v_newNeedlePos_331_, v___x_327_);
if (v___x_332_ == 0)
{
lean_object* v_oldBasePos_333_; lean_object* v___x_334_; lean_object* v_newBasePos_335_; lean_object* v___x_337_; 
lean_inc(v_newNeedlePos_331_);
v_oldBasePos_333_ = l_String_Slice_pos_x21(v_s_251_, v_basePos_312_);
lean_dec(v_basePos_312_);
v___x_334_ = lean_nat_sub(v_stackPos_301_, v_newNeedlePos_331_);
v_newBasePos_335_ = l_String_Slice_pos_x21(v_s_251_, v___x_334_);
lean_dec(v___x_334_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 3, v_newNeedlePos_331_);
v___x_337_ = v___x_304_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_needle_299_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_table_300_);
lean_ctor_set(v_reuseFailAlloc_338_, 2, v_stackPos_301_);
lean_ctor_set(v_reuseFailAlloc_338_, 3, v_newNeedlePos_331_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
v_it_256_ = v___x_337_;
v_startPos_257_ = v_oldBasePos_333_;
v_endPos_258_ = v_newBasePos_335_;
goto v___jp_255_;
}
}
else
{
lean_object* v_basePos_339_; lean_object* v_nextStackPos_340_; lean_object* v___x_342_; 
v_basePos_339_ = l_String_Slice_pos_x21(v_s_251_, v_basePos_312_);
lean_dec(v_basePos_312_);
v_nextStackPos_340_ = l_String_Slice_posGE___redArg(v_s_251_, v_stackPos_301_);
lean_inc(v_nextStackPos_340_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 3, v___x_327_);
lean_ctor_set(v___x_304_, 2, v_nextStackPos_340_);
v___x_342_ = v___x_304_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_needle_299_);
lean_ctor_set(v_reuseFailAlloc_343_, 1, v_table_300_);
lean_ctor_set(v_reuseFailAlloc_343_, 2, v_nextStackPos_340_);
lean_ctor_set(v_reuseFailAlloc_343_, 3, v___x_327_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
v_it_256_ = v___x_342_;
v_startPos_257_ = v_basePos_339_;
v_endPos_258_ = v_nextStackPos_340_;
goto v___jp_255_;
}
}
}
else
{
lean_object* v_basePos_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v_nextStackPos_347_; lean_object* v___x_349_; 
lean_dec(v_basePos_312_);
lean_dec(v_needlePos_302_);
v_basePos_344_ = l_String_Slice_pos_x21(v_s_251_, v_stackPos_301_);
v___x_345_ = lean_unsigned_to_nat(1u);
v___x_346_ = lean_nat_add(v_stackPos_301_, v___x_345_);
lean_dec(v_stackPos_301_);
v_nextStackPos_347_ = l_String_Slice_posGE___redArg(v_s_251_, v___x_346_);
lean_inc(v_nextStackPos_347_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 3, v___x_327_);
lean_ctor_set(v___x_304_, 2, v_nextStackPos_347_);
v___x_349_ = v___x_304_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_needle_299_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v_table_300_);
lean_ctor_set(v_reuseFailAlloc_350_, 2, v_nextStackPos_347_);
lean_ctor_set(v_reuseFailAlloc_350_, 3, v___x_327_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
v_it_256_ = v___x_349_;
v_startPos_257_ = v_basePos_344_;
v_endPos_258_ = v_nextStackPos_347_;
goto v___jp_255_;
}
}
}
else
{
lean_object* v___x_351_; lean_object* v_nextStackPos_352_; lean_object* v_nextNeedlePos_353_; uint8_t v_decide_354_; 
lean_dec(v_basePos_312_);
v___x_351_ = lean_unsigned_to_nat(1u);
v_nextStackPos_352_ = lean_nat_add(v_stackPos_301_, v___x_351_);
lean_dec(v_stackPos_301_);
v_nextNeedlePos_353_ = lean_nat_add(v_needlePos_302_, v___x_351_);
lean_dec(v_needlePos_302_);
v_decide_354_ = lean_nat_dec_eq(v_nextNeedlePos_353_, v___x_313_);
lean_dec(v___x_313_);
if (v_decide_354_ == 0)
{
lean_object* v___x_356_; 
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 3, v_nextNeedlePos_353_);
lean_ctor_set(v___x_304_, 2, v_nextStackPos_352_);
v___x_356_ = v___x_304_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v_needle_299_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v_table_300_);
lean_ctor_set(v_reuseFailAlloc_358_, 2, v_nextStackPos_352_);
lean_ctor_set(v_reuseFailAlloc_358_, 3, v_nextNeedlePos_353_);
v___x_356_ = v_reuseFailAlloc_358_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
v_a_253_ = v___x_356_;
goto _start;
}
}
else
{
lean_object* v___x_359_; lean_object* v___x_361_; 
lean_dec(v_nextNeedlePos_353_);
v___x_359_ = lean_unsigned_to_nat(0u);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 3, v___x_359_);
lean_ctor_set(v___x_304_, 2, v_nextStackPos_352_);
v___x_361_ = v___x_304_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_needle_299_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v_table_300_);
lean_ctor_set(v_reuseFailAlloc_362_, 2, v_nextStackPos_352_);
lean_ctor_set(v_reuseFailAlloc_362_, 3, v___x_359_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
v_it_267_ = v___x_361_;
goto v___jp_266_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_251_);
return v_b_254_;
}
}
v___jp_255_:
{
lean_object* v___x_259_; lean_object* v_str_260_; lean_object* v_startInclusive_261_; lean_object* v_endExclusive_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
lean_inc_ref(v_s_251_);
v___x_259_ = l_String_Slice_slice_x21(v_s_251_, v_startPos_257_, v_endPos_258_);
lean_dec(v_endPos_258_);
lean_dec(v_startPos_257_);
v_str_260_ = lean_ctor_get(v___x_259_, 0);
lean_inc_ref(v_str_260_);
v_startInclusive_261_ = lean_ctor_get(v___x_259_, 1);
lean_inc(v_startInclusive_261_);
v_endExclusive_262_ = lean_ctor_get(v___x_259_, 2);
lean_inc(v_endExclusive_262_);
lean_dec_ref(v___x_259_);
v___x_263_ = lean_string_utf8_extract_fast(v_str_260_, v_startInclusive_261_, v_endExclusive_262_);
lean_dec(v_endExclusive_262_);
lean_dec(v_startInclusive_261_);
lean_dec_ref(v_str_260_);
v___x_264_ = lean_string_append(v_b_254_, v___x_263_);
lean_dec_ref(v___x_263_);
v_a_253_ = v_it_256_;
v_b_254_ = v___x_264_;
goto _start;
}
v___jp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_268_ = lean_unsigned_to_nat(0u);
v___x_269_ = lean_string_utf8_byte_size(v_replacement_252_);
v___x_270_ = lean_string_utf8_extract_fast(v_replacement_252_, v___x_268_, v___x_269_);
v___x_271_ = lean_string_append(v_b_254_, v___x_270_);
lean_dec_ref(v___x_270_);
v_a_253_ = v_it_267_;
v_b_254_ = v___x_271_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_s_364_, lean_object* v_replacement_365_, lean_object* v_a_366_, lean_object* v_b_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(v_s_364_, v_replacement_365_, v_a_366_, v_b_367_);
lean_dec_ref(v_replacement_365_);
return v_res_368_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__2));
v___x_376_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_375_);
return v___x_376_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_377_ = lean_unsigned_to_nat(0u);
v___x_378_ = lean_obj_once(&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__3);
v___x_379_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__2));
v___x_380_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
lean_ctor_set(v___x_380_, 1, v___x_378_);
lean_ctor_set(v___x_380_, 2, v___x_377_);
lean_ctor_set(v___x_380_, 3, v___x_377_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg(lean_object* v_s_381_, lean_object* v_replacement_382_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_383_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__1));
v___x_384_ = lean_obj_once(&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4, &l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4_once, _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__4);
v___x_385_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(v_s_381_, v_replacement_382_, v___x_384_, v___x_383_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___boxed(lean_object* v_s_386_, lean_object* v_replacement_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg(v_s_386_, v_replacement_387_);
lean_dec_ref(v_replacement_387_);
return v_res_388_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_394_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__1));
v___x_395_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_394_);
return v___x_395_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_obj_once(&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2, &l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__2);
v___x_398_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__1));
v___x_399_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
lean_ctor_set(v___x_399_, 1, v___x_397_);
lean_ctor_set(v___x_399_, 2, v___x_396_);
lean_ctor_set(v___x_399_, 3, v___x_396_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg(lean_object* v_s_400_, lean_object* v_replacement_401_){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_402_ = ((lean_object*)(l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg___closed__1));
v___x_403_ = lean_obj_once(&l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3, &l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___closed__3);
v___x_404_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(v_s_400_, v_replacement_401_, v___x_403_, v___x_402_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg___boxed(lean_object* v_s_405_, lean_object* v_replacement_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg(v_s_405_, v_replacement_406_);
lean_dec_ref(v_replacement_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___redArg(lean_object* v_scope_418_, uint64_t v_inputHash_419_, lean_object* v_a_420_, lean_object* v_a_421_){
_start:
{
lean_object* v___y_424_; lean_object* v___y_428_; lean_object* v___y_432_; lean_object* v___y_433_; uint8_t v___x_436_; lean_object* v_toBuildConfig_437_; lean_object* v_toContext_438_; lean_object* v_cancelTk_x3f_439_; uint8_t v_a_441_; lean_object* v_a_442_; uint8_t v_noBuild_563_; 
v___x_436_ = l_Lake_isBuildLockDisabled();
v_toBuildConfig_437_ = lean_ctor_get(v_a_420_, 0);
v_toContext_438_ = lean_ctor_get(v_a_420_, 1);
v_cancelTk_x3f_439_ = lean_ctor_get(v_a_420_, 13);
v_noBuild_563_ = lean_ctor_get_uint8(v_toBuildConfig_437_, sizeof(void*)*6 + 2);
if (v_noBuild_563_ == 0)
{
uint8_t v_heldReader_564_; 
v_heldReader_564_ = lean_ctor_get_uint8(v_toBuildConfig_437_, sizeof(void*)*6 + 8);
v_a_441_ = v_heldReader_564_;
v_a_442_ = v_a_421_;
goto v___jp_440_;
}
else
{
v_a_441_ = v_noBuild_563_;
v_a_442_ = v_a_421_;
goto v___jp_440_;
}
v___jp_423_:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_box(0);
v___x_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set(v___x_426_, 1, v___y_424_);
return v___x_426_;
}
v___jp_427_:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_box(0);
v___x_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v___y_428_);
return v___x_430_;
}
v___jp_431_:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_434_, 0, v___y_432_);
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
lean_ctor_set(v___x_435_, 1, v___y_433_);
return v___x_435_;
}
v___jp_440_:
{
if (v___x_436_ == 0)
{
if (v_a_441_ == 0)
{
lean_object* v_log_443_; uint8_t v_action_444_; uint8_t v_wantsRebuild_445_; uint8_t v_canceled_446_; lean_object* v_trace_447_; lean_object* v_buildTime_448_; lean_object* v_slotPrio_449_; lean_object* v_slotWait_450_; uint8_t v_built_451_; lean_object* v_lakeCache_452_; uint8_t v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v_log_443_ = lean_ctor_get(v_a_442_, 0);
v_action_444_ = lean_ctor_get_uint8(v_a_442_, sizeof(void*)*5);
v_wantsRebuild_445_ = lean_ctor_get_uint8(v_a_442_, sizeof(void*)*5 + 1);
v_canceled_446_ = lean_ctor_get_uint8(v_a_442_, sizeof(void*)*5 + 2);
v_trace_447_ = lean_ctor_get(v_a_442_, 1);
v_buildTime_448_ = lean_ctor_get(v_a_442_, 2);
v_slotPrio_449_ = lean_ctor_get(v_a_442_, 3);
v_slotWait_450_ = lean_ctor_get(v_a_442_, 4);
v_built_451_ = lean_ctor_get_uint8(v_a_442_, sizeof(void*)*5 + 3);
v_lakeCache_452_ = lean_ctor_get(v_toContext_438_, 2);
v___x_453_ = 1;
v___x_454_ = ((lean_object*)(l_Lake_Cache_inputLockFile___closed__0));
lean_inc_ref(v_lakeCache_452_);
v___x_455_ = l_Lake_joinRelative(v_lakeCache_452_, v___x_454_);
v___x_456_ = l_Lake_joinRelative(v___x_455_, v_scope_418_);
v___x_457_ = l_Lake_lowerHexUInt64(v_inputHash_419_);
v___x_458_ = l_Lake_joinRelative(v___x_456_, v___x_457_);
lean_inc_ref(v___x_458_);
v___x_459_ = l___private_Lake_Build_InputLock_0__Lake_lockInputFile(v___x_458_);
if (lean_obj_tag(v___x_459_) == 0)
{
lean_object* v_a_460_; lean_object* v_snd_461_; lean_object* v_fst_462_; lean_object* v_fst_463_; lean_object* v_snd_464_; lean_object* v___x_465_; uint64_t v___x_466_; 
v_a_460_ = lean_ctor_get(v___x_459_, 0);
lean_inc(v_a_460_);
lean_dec_ref_known(v___x_459_, 1);
v_snd_461_ = lean_ctor_get(v_a_460_, 1);
lean_inc(v_snd_461_);
v_fst_462_ = lean_ctor_get(v_a_460_, 0);
lean_inc(v_fst_462_);
lean_dec(v_a_460_);
v_fst_463_ = lean_ctor_get(v_snd_461_, 0);
lean_inc(v_fst_463_);
v_snd_464_ = lean_ctor_get(v_snd_461_, 1);
lean_inc(v_snd_464_);
lean_dec(v_snd_461_);
lean_inc_ref(v___x_458_);
v___x_465_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_465_, 0, v_fst_462_);
lean_ctor_set(v___x_465_, 1, v___x_458_);
v___x_466_ = lean_unbox_uint64(v_snd_464_);
lean_dec(v_snd_464_);
lean_ctor_set_uint64(v___x_465_, sizeof(void*)*2, v___x_466_);
if (lean_obj_tag(v_fst_463_) == 1)
{
lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_514_; 
lean_inc(v_slotWait_450_);
lean_inc(v_slotPrio_449_);
lean_inc(v_buildTime_448_);
lean_inc_ref(v_trace_447_);
lean_inc_ref(v_log_443_);
v_isSharedCheck_514_ = !lean_is_exclusive(v_a_442_);
if (v_isSharedCheck_514_ == 0)
{
lean_object* v_unused_515_; lean_object* v_unused_516_; lean_object* v_unused_517_; lean_object* v_unused_518_; lean_object* v_unused_519_; 
v_unused_515_ = lean_ctor_get(v_a_442_, 4);
lean_dec(v_unused_515_);
v_unused_516_ = lean_ctor_get(v_a_442_, 3);
lean_dec(v_unused_516_);
v_unused_517_ = lean_ctor_get(v_a_442_, 2);
lean_dec(v_unused_517_);
v_unused_518_ = lean_ctor_get(v_a_442_, 1);
lean_dec(v_unused_518_);
v_unused_519_ = lean_ctor_get(v_a_442_, 0);
lean_dec(v_unused_519_);
v___x_468_ = v_a_442_;
v_isShared_469_ = v_isSharedCheck_514_;
goto v_resetjp_467_;
}
else
{
lean_dec(v_a_442_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_514_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v_val_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v_val_470_ = lean_ctor_get(v_fst_463_, 0);
lean_inc(v_val_470_);
lean_dec_ref_known(v_fst_463_, 1);
v___x_471_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__0));
v___x_472_ = lean_unsigned_to_nat(1000u);
v___x_473_ = lean_nat_div(v_val_470_, v___x_472_);
v___x_474_ = l_Nat_reprFast(v___x_473_);
v___x_475_ = lean_string_append(v___x_471_, v___x_474_);
lean_dec_ref(v___x_474_);
v___x_476_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__1));
v___x_477_ = lean_string_append(v___x_475_, v___x_476_);
v___x_478_ = lean_nat_mod(v_val_470_, v___x_472_);
lean_dec(v_val_470_);
v___x_479_ = lean_unsigned_to_nat(100u);
v___x_480_ = lean_nat_div(v___x_478_, v___x_479_);
lean_dec(v___x_478_);
v___x_481_ = l_Nat_reprFast(v___x_480_);
v___x_482_ = lean_string_append(v___x_477_, v___x_481_);
lean_dec_ref(v___x_481_);
v___x_483_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__2));
v___x_484_ = lean_string_append(v___x_482_, v___x_483_);
v___x_485_ = lean_string_append(v___x_484_, v___x_458_);
lean_dec_ref(v___x_458_);
v___x_486_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__3));
v___x_487_ = lean_string_append(v___x_485_, v___x_486_);
v___x_488_ = 0;
v___x_489_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_489_, 0, v___x_487_);
lean_ctor_set_uint8(v___x_489_, sizeof(void*)*1, v___x_488_);
v___x_490_ = lean_array_push(v_log_443_, v___x_489_);
if (lean_obj_tag(v_cancelTk_x3f_439_) == 1)
{
lean_object* v_val_491_; uint8_t v___x_492_; 
v_val_491_ = lean_ctor_get(v_cancelTk_x3f_439_, 0);
v___x_492_ = l_IO_CancelToken_isSet(v_val_491_);
if (v___x_492_ == 0)
{
lean_object* v___x_494_; 
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 0, v___x_490_);
v___x_494_ = v___x_468_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_495_, 1, v_trace_447_);
lean_ctor_set(v_reuseFailAlloc_495_, 2, v_buildTime_448_);
lean_ctor_set(v_reuseFailAlloc_495_, 3, v_slotPrio_449_);
lean_ctor_set(v_reuseFailAlloc_495_, 4, v_slotWait_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_495_, sizeof(void*)*5, v_action_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_495_, sizeof(void*)*5 + 1, v_wantsRebuild_445_);
lean_ctor_set_uint8(v_reuseFailAlloc_495_, sizeof(void*)*5 + 2, v_canceled_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_495_, sizeof(void*)*5 + 3, v_built_451_);
v___x_494_ = v_reuseFailAlloc_495_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
v___y_432_ = v___x_465_;
v___y_433_ = v___x_494_;
goto v___jp_431_;
}
}
else
{
lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_496_ = l_Lake_InputLock_release(v___x_465_);
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 0, v___x_490_);
v___x_498_ = v___x_468_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_510_, 1, v_trace_447_);
lean_ctor_set(v_reuseFailAlloc_510_, 2, v_buildTime_448_);
lean_ctor_set(v_reuseFailAlloc_510_, 3, v_slotPrio_449_);
lean_ctor_set(v_reuseFailAlloc_510_, 4, v_slotWait_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_510_, sizeof(void*)*5, v_action_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_510_, sizeof(void*)*5 + 1, v_wantsRebuild_445_);
lean_ctor_set_uint8(v_reuseFailAlloc_510_, sizeof(void*)*5 + 2, v_canceled_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_510_, sizeof(void*)*5 + 3, v_built_451_);
v___x_498_ = v_reuseFailAlloc_510_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_499_; 
v___x_499_ = l_Lake_Job_cancelJob___redArg(v___x_498_);
if (lean_obj_tag(v___x_499_) == 0)
{
lean_object* v_a_500_; 
v_a_500_ = lean_ctor_get(v___x_499_, 1);
lean_inc(v_a_500_);
lean_dec_ref_known(v___x_499_, 2);
v___y_432_ = v___x_465_;
v___y_433_ = v_a_500_;
goto v___jp_431_;
}
else
{
lean_object* v_a_501_; lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_509_; 
lean_dec_ref_known(v___x_465_, 2);
v_a_501_ = lean_ctor_get(v___x_499_, 0);
v_a_502_ = lean_ctor_get(v___x_499_, 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_509_ == 0)
{
v___x_504_ = v___x_499_;
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_inc(v_a_501_);
lean_dec(v___x_499_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_507_; 
if (v_isShared_505_ == 0)
{
v___x_507_ = v___x_504_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_a_501_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v_a_502_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
}
}
}
else
{
lean_object* v___x_512_; 
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 0, v___x_490_);
v___x_512_ = v___x_468_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_513_, 1, v_trace_447_);
lean_ctor_set(v_reuseFailAlloc_513_, 2, v_buildTime_448_);
lean_ctor_set(v_reuseFailAlloc_513_, 3, v_slotPrio_449_);
lean_ctor_set(v_reuseFailAlloc_513_, 4, v_slotWait_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_513_, sizeof(void*)*5, v_action_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_513_, sizeof(void*)*5 + 1, v_wantsRebuild_445_);
lean_ctor_set_uint8(v_reuseFailAlloc_513_, sizeof(void*)*5 + 2, v_canceled_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_513_, sizeof(void*)*5 + 3, v_built_451_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
v___y_432_ = v___x_465_;
v___y_433_ = v___x_512_;
goto v___jp_431_;
}
}
}
}
else
{
lean_dec(v_fst_463_);
lean_dec_ref(v___x_458_);
v___y_432_ = v___x_465_;
v___y_433_ = v_a_442_;
goto v___jp_431_;
}
}
else
{
lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_557_; 
lean_inc(v_slotWait_450_);
lean_inc(v_slotPrio_449_);
lean_inc(v_buildTime_448_);
lean_inc_ref(v_trace_447_);
lean_inc_ref(v_log_443_);
v_isSharedCheck_557_ = !lean_is_exclusive(v_a_442_);
if (v_isSharedCheck_557_ == 0)
{
lean_object* v_unused_558_; lean_object* v_unused_559_; lean_object* v_unused_560_; lean_object* v_unused_561_; lean_object* v_unused_562_; 
v_unused_558_ = lean_ctor_get(v_a_442_, 4);
lean_dec(v_unused_558_);
v_unused_559_ = lean_ctor_get(v_a_442_, 3);
lean_dec(v_unused_559_);
v_unused_560_ = lean_ctor_get(v_a_442_, 2);
lean_dec(v_unused_560_);
v_unused_561_ = lean_ctor_get(v_a_442_, 1);
lean_dec(v_unused_561_);
v_unused_562_ = lean_ctor_get(v_a_442_, 0);
lean_dec(v_unused_562_);
v___x_521_ = v_a_442_;
v_isShared_522_ = v_isSharedCheck_557_;
goto v_resetjp_520_;
}
else
{
lean_dec(v_a_442_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_557_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v_a_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; uint8_t v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v_a_523_ = lean_ctor_get(v___x_459_, 0);
lean_inc(v_a_523_);
lean_dec_ref_known(v___x_459_, 1);
v___x_524_ = lean_io_error_to_string(v_a_523_);
v___x_525_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__4));
v___x_526_ = lean_unsigned_to_nat(0u);
v___x_527_ = lean_string_utf8_byte_size(v___x_524_);
v___x_528_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_528_, 0, v___x_524_);
lean_ctor_set(v___x_528_, 1, v___x_526_);
lean_ctor_set(v___x_528_, 2, v___x_527_);
v___x_529_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg(v___x_528_, v___x_525_);
v___x_530_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__5));
v___x_531_ = lean_string_utf8_byte_size(v___x_529_);
v___x_532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_532_, 0, v___x_529_);
lean_ctor_set(v___x_532_, 1, v___x_526_);
lean_ctor_set(v___x_532_, 2, v___x_531_);
v___x_533_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg(v___x_532_, v___x_530_);
v___x_534_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__6));
v___x_535_ = lean_string_append(v___x_534_, v___x_458_);
lean_dec_ref(v___x_458_);
v___x_536_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__7));
v___x_537_ = lean_string_append(v___x_535_, v___x_536_);
v___x_538_ = lean_string_append(v___x_537_, v___x_533_);
lean_dec_ref(v___x_533_);
v___x_539_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__8));
v___x_540_ = lean_string_append(v___x_538_, v___x_539_);
v___x_541_ = 0;
lean_inc_ref(v___x_540_);
v___x_542_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_542_, 0, v___x_540_);
lean_ctor_set_uint8(v___x_542_, sizeof(void*)*1, v___x_541_);
v___x_543_ = lean_array_push(v_log_443_, v___x_542_);
v___x_544_ = l___private_Lake_Build_InputLock_0__Lake_inputLockWarned;
v___x_545_ = lean_box(v___x_453_);
v___x_546_ = lean_st_ref_swap(v___x_544_, v___x_545_);
v___x_547_ = lean_unbox(v___x_546_);
lean_dec(v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_548_ = ((lean_object*)(l_Lake_acquireInputLock_x3f___redArg___closed__9));
v___x_549_ = lean_string_append(v___x_548_, v___x_540_);
lean_dec_ref(v___x_540_);
v___x_550_ = l_Lake_eprintlnProcess(v___x_549_);
lean_dec_ref(v___x_549_);
if (v_isShared_522_ == 0)
{
lean_ctor_set(v___x_521_, 0, v___x_543_);
v___x_552_ = v___x_521_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v___x_543_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v_trace_447_);
lean_ctor_set(v_reuseFailAlloc_553_, 2, v_buildTime_448_);
lean_ctor_set(v_reuseFailAlloc_553_, 3, v_slotPrio_449_);
lean_ctor_set(v_reuseFailAlloc_553_, 4, v_slotWait_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_553_, sizeof(void*)*5, v_action_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_553_, sizeof(void*)*5 + 1, v_wantsRebuild_445_);
lean_ctor_set_uint8(v_reuseFailAlloc_553_, sizeof(void*)*5 + 2, v_canceled_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_553_, sizeof(void*)*5 + 3, v_built_451_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
v___y_424_ = v___x_552_;
goto v___jp_423_;
}
}
else
{
lean_object* v___x_555_; 
lean_dec_ref(v___x_540_);
if (v_isShared_522_ == 0)
{
lean_ctor_set(v___x_521_, 0, v___x_543_);
v___x_555_ = v___x_521_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v___x_543_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_trace_447_);
lean_ctor_set(v_reuseFailAlloc_556_, 2, v_buildTime_448_);
lean_ctor_set(v_reuseFailAlloc_556_, 3, v_slotPrio_449_);
lean_ctor_set(v_reuseFailAlloc_556_, 4, v_slotWait_450_);
lean_ctor_set_uint8(v_reuseFailAlloc_556_, sizeof(void*)*5, v_action_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_556_, sizeof(void*)*5 + 1, v_wantsRebuild_445_);
lean_ctor_set_uint8(v_reuseFailAlloc_556_, sizeof(void*)*5 + 2, v_canceled_446_);
lean_ctor_set_uint8(v_reuseFailAlloc_556_, sizeof(void*)*5 + 3, v_built_451_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
v___y_424_ = v___x_555_;
goto v___jp_423_;
}
}
}
}
}
else
{
lean_dec_ref(v_scope_418_);
v___y_428_ = v_a_442_;
goto v___jp_427_;
}
}
else
{
lean_dec_ref(v_scope_418_);
v___y_428_ = v_a_442_;
goto v___jp_427_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___redArg___boxed(lean_object* v_scope_565_, lean_object* v_inputHash_566_, lean_object* v_a_567_, lean_object* v_a_568_, lean_object* v_a_569_){
_start:
{
uint64_t v_inputHash_boxed_570_; lean_object* v_res_571_; 
v_inputHash_boxed_570_ = lean_unbox_uint64(v_inputHash_566_);
lean_dec_ref(v_inputHash_566_);
v_res_571_ = l_Lake_acquireInputLock_x3f___redArg(v_scope_565_, v_inputHash_boxed_570_, v_a_567_, v_a_568_);
lean_dec_ref(v_a_567_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f(lean_object* v_scope_572_, uint64_t v_inputHash_573_, lean_object* v_a_574_, lean_object* v_a_575_, lean_object* v_a_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Lake_acquireInputLock_x3f___redArg(v_scope_572_, v_inputHash_573_, v_a_578_, v_a_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lake_acquireInputLock_x3f___boxed(lean_object* v_scope_582_, lean_object* v_inputHash_583_, lean_object* v_a_584_, lean_object* v_a_585_, lean_object* v_a_586_, lean_object* v_a_587_, lean_object* v_a_588_, lean_object* v_a_589_, lean_object* v_a_590_){
_start:
{
uint64_t v_inputHash_boxed_591_; lean_object* v_res_592_; 
v_inputHash_boxed_591_ = lean_unbox_uint64(v_inputHash_583_);
lean_dec_ref(v_inputHash_583_);
v_res_592_ = l_Lake_acquireInputLock_x3f(v_scope_582_, v_inputHash_boxed_591_, v_a_584_, v_a_585_, v_a_586_, v_a_587_, v_a_588_, v_a_589_);
lean_dec_ref(v_a_588_);
lean_dec(v_a_587_);
lean_dec(v_a_586_);
lean_dec(v_a_585_);
lean_dec_ref(v_a_584_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0(lean_object* v_s_593_, lean_object* v_pattern_594_, lean_object* v_replacement_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___redArg(v_s_593_, v_replacement_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0___boxed(lean_object* v_s_597_, lean_object* v_pattern_598_, lean_object* v_replacement_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0(v_s_597_, v_pattern_598_, v_replacement_599_);
lean_dec_ref(v_replacement_599_);
lean_dec_ref(v_pattern_598_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1(lean_object* v_s_601_, lean_object* v_pattern_602_, lean_object* v_replacement_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___redArg(v_s_601_, v_replacement_603_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1___boxed(lean_object* v_s_605_, lean_object* v_pattern_606_, lean_object* v_replacement_607_){
_start:
{
lean_object* v_res_608_; 
v_res_608_ = l_String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__1(v_s_605_, v_pattern_606_, v_replacement_607_);
lean_dec_ref(v_replacement_607_);
lean_dec_ref(v_pattern_606_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0(lean_object* v_s_609_, lean_object* v_replacement_610_, lean_object* v_inst_611_, lean_object* v_R_612_, lean_object* v_a_613_, lean_object* v_b_614_, lean_object* v_c_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___redArg(v_s_609_, v_replacement_610_, v_a_613_, v_b_614_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0___boxed(lean_object* v_s_617_, lean_object* v_replacement_618_, lean_object* v_inst_619_, lean_object* v_R_620_, lean_object* v_a_621_, lean_object* v_b_622_, lean_object* v_c_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lake_acquireInputLock_x3f_spec__0_spec__0(v_s_617_, v_replacement_618_, v_inst_619_, v_R_620_, v_a_621_, v_b_622_, v_c_623_);
lean_dec_ref(v_replacement_618_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___lam__0(lean_object* v___x_625_, lean_object* v_a_x3f_626_, lean_object* v___y_627_){
_start:
{
lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_629_ = l_Lake_InputLock_release(v___x_625_);
v___x_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_629_);
lean_ctor_set(v___x_630_, 1, v___y_627_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___lam__0___boxed(lean_object* v___x_631_, lean_object* v_a_x3f_632_, lean_object* v___y_633_, lean_object* v___y_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Lake_Cache_withServiceOutputLock___redArg___lam__0(v___x_631_, v_a_x3f_632_, v___y_633_);
lean_dec(v_a_x3f_632_);
lean_dec_ref(v___x_631_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg(lean_object* v_cache_637_, lean_object* v_digest_638_, lean_object* v_act_639_, lean_object* v_a_640_, lean_object* v_a_641_, lean_object* v_a_642_, lean_object* v_a_643_, lean_object* v_a_644_, lean_object* v_a_645_){
_start:
{
lean_object* v_a_648_; lean_object* v_a_649_; lean_object* v_log_651_; uint8_t v_action_652_; uint8_t v_wantsRebuild_653_; uint8_t v_canceled_654_; lean_object* v_trace_655_; lean_object* v_buildTime_656_; lean_object* v_slotPrio_657_; lean_object* v_slotWait_658_; uint8_t v_built_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v_file_664_; lean_object* v___x_665_; 
v_log_651_ = lean_ctor_get(v_a_645_, 0);
v_action_652_ = lean_ctor_get_uint8(v_a_645_, sizeof(void*)*5);
v_wantsRebuild_653_ = lean_ctor_get_uint8(v_a_645_, sizeof(void*)*5 + 1);
v_canceled_654_ = lean_ctor_get_uint8(v_a_645_, sizeof(void*)*5 + 2);
v_trace_655_ = lean_ctor_get(v_a_645_, 1);
v_buildTime_656_ = lean_ctor_get(v_a_645_, 2);
v_slotPrio_657_ = lean_ctor_get(v_a_645_, 3);
v_slotWait_658_ = lean_ctor_get(v_a_645_, 4);
v_built_659_ = lean_ctor_get_uint8(v_a_645_, sizeof(void*)*5 + 3);
v___x_660_ = ((lean_object*)(l_Lake_Cache_inputLockFile___closed__0));
v___x_661_ = l_Lake_joinRelative(v_cache_637_, v___x_660_);
v___x_662_ = ((lean_object*)(l_Lake_Cache_withServiceOutputLock___redArg___closed__0));
v___x_663_ = l_Lake_joinRelative(v___x_661_, v___x_662_);
v_file_664_ = l_Lake_joinRelative(v___x_663_, v_digest_638_);
lean_inc_ref(v_file_664_);
v___x_665_ = l___private_Lake_Build_InputLock_0__Lake_lockInputFile(v_file_664_);
if (lean_obj_tag(v___x_665_) == 0)
{
lean_object* v_a_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_696_; 
v_a_666_ = lean_ctor_get(v___x_665_, 0);
v_isSharedCheck_696_ = !lean_is_exclusive(v___x_665_);
if (v_isSharedCheck_696_ == 0)
{
v___x_668_ = v___x_665_;
v_isShared_669_ = v_isSharedCheck_696_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_a_666_);
lean_dec(v___x_665_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_696_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v_snd_670_; lean_object* v_fst_671_; lean_object* v_snd_672_; lean_object* v___x_673_; uint64_t v___x_674_; lean_object* v___x_675_; 
v_snd_670_ = lean_ctor_get(v_a_666_, 1);
lean_inc(v_snd_670_);
v_fst_671_ = lean_ctor_get(v_a_666_, 0);
lean_inc(v_fst_671_);
lean_dec(v_a_666_);
v_snd_672_ = lean_ctor_get(v_snd_670_, 1);
lean_inc(v_snd_672_);
lean_dec(v_snd_670_);
v___x_673_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_673_, 0, v_fst_671_);
lean_ctor_set(v___x_673_, 1, v_file_664_);
v___x_674_ = lean_unbox_uint64(v_snd_672_);
lean_dec(v_snd_672_);
lean_ctor_set_uint64(v___x_673_, sizeof(void*)*2, v___x_674_);
lean_inc_ref(v_a_644_);
lean_inc(v_a_643_);
lean_inc(v_a_642_);
lean_inc(v_a_641_);
v___x_675_ = lean_apply_7(v_act_639_, v_a_640_, v_a_641_, v_a_642_, v_a_643_, v_a_644_, v_a_645_, lean_box(0));
if (lean_obj_tag(v___x_675_) == 0)
{
lean_object* v_a_676_; lean_object* v_a_677_; lean_object* v___x_679_; 
v_a_676_ = lean_ctor_get(v___x_675_, 0);
lean_inc_n(v_a_676_, 2);
v_a_677_ = lean_ctor_get(v___x_675_, 1);
lean_inc(v_a_677_);
lean_dec_ref_known(v___x_675_, 2);
if (v_isShared_669_ == 0)
{
lean_ctor_set_tag(v___x_668_, 1);
lean_ctor_set(v___x_668_, 0, v_a_676_);
v___x_679_ = v___x_668_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_a_676_);
v___x_679_ = v_reuseFailAlloc_690_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
lean_object* v___x_680_; lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_688_; 
v___x_680_ = l_Lake_Cache_withServiceOutputLock___redArg___lam__0(v___x_673_, v___x_679_, v_a_677_);
lean_dec_ref(v___x_679_);
lean_dec_ref_known(v___x_673_, 2);
v_a_681_ = lean_ctor_get(v___x_680_, 1);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_688_ == 0)
{
lean_object* v_unused_689_; 
v_unused_689_ = lean_ctor_get(v___x_680_, 0);
lean_dec(v_unused_689_);
v___x_683_ = v___x_680_;
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_a_681_);
lean_dec(v___x_680_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
lean_ctor_set(v___x_683_, 0, v_a_676_);
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_a_676_);
lean_ctor_set(v_reuseFailAlloc_687_, 1, v_a_681_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
}
else
{
lean_object* v_a_691_; lean_object* v_a_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v_a_695_; 
lean_del_object(v___x_668_);
v_a_691_ = lean_ctor_get(v___x_675_, 0);
lean_inc(v_a_691_);
v_a_692_ = lean_ctor_get(v___x_675_, 1);
lean_inc(v_a_692_);
lean_dec_ref_known(v___x_675_, 2);
v___x_693_ = lean_box(0);
v___x_694_ = l_Lake_Cache_withServiceOutputLock___redArg___lam__0(v___x_673_, v___x_693_, v_a_692_);
lean_dec_ref_known(v___x_673_, 2);
v_a_695_ = lean_ctor_get(v___x_694_, 1);
lean_inc(v_a_695_);
lean_dec_ref(v___x_694_);
v_a_648_ = v_a_691_;
v_a_649_ = v_a_695_;
goto v___jp_647_;
}
}
}
else
{
lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_714_; 
lean_inc(v_slotWait_658_);
lean_inc(v_slotPrio_657_);
lean_inc(v_buildTime_656_);
lean_inc_ref(v_trace_655_);
lean_inc_ref(v_log_651_);
lean_dec_ref(v_file_664_);
lean_dec_ref(v_a_640_);
lean_dec_ref(v_act_639_);
v_isSharedCheck_714_ = !lean_is_exclusive(v_a_645_);
if (v_isSharedCheck_714_ == 0)
{
lean_object* v_unused_715_; lean_object* v_unused_716_; lean_object* v_unused_717_; lean_object* v_unused_718_; lean_object* v_unused_719_; 
v_unused_715_ = lean_ctor_get(v_a_645_, 4);
lean_dec(v_unused_715_);
v_unused_716_ = lean_ctor_get(v_a_645_, 3);
lean_dec(v_unused_716_);
v_unused_717_ = lean_ctor_get(v_a_645_, 2);
lean_dec(v_unused_717_);
v_unused_718_ = lean_ctor_get(v_a_645_, 1);
lean_dec(v_unused_718_);
v_unused_719_ = lean_ctor_get(v_a_645_, 0);
lean_dec(v_unused_719_);
v___x_698_ = v_a_645_;
v_isShared_699_ = v_isSharedCheck_714_;
goto v_resetjp_697_;
}
else
{
lean_dec(v_a_645_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_714_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v_a_700_; lean_object* v_cancelTk_x3f_701_; lean_object* v___x_702_; lean_object* v___x_703_; uint8_t v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; uint8_t v___x_707_; uint8_t v___y_709_; 
v_a_700_ = lean_ctor_get(v___x_665_, 0);
lean_inc(v_a_700_);
lean_dec_ref_known(v___x_665_, 1);
v_cancelTk_x3f_701_ = lean_ctor_get(v_a_644_, 13);
v___x_702_ = lean_array_get_size(v_log_651_);
v___x_703_ = lean_io_error_to_string(v_a_700_);
v___x_704_ = 3;
v___x_705_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_705_, 0, v___x_703_);
lean_ctor_set_uint8(v___x_705_, sizeof(void*)*1, v___x_704_);
v___x_706_ = lean_array_push(v_log_651_, v___x_705_);
v___x_707_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_701_, v___x_706_);
if (v_canceled_654_ == 0)
{
v___y_709_ = v___x_707_;
goto v___jp_708_;
}
else
{
v___y_709_ = v_canceled_654_;
goto v___jp_708_;
}
v___jp_708_:
{
lean_object* v___x_711_; 
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 0, v___x_706_);
v___x_711_ = v___x_698_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v___x_706_);
lean_ctor_set(v_reuseFailAlloc_713_, 1, v_trace_655_);
lean_ctor_set(v_reuseFailAlloc_713_, 2, v_buildTime_656_);
lean_ctor_set(v_reuseFailAlloc_713_, 3, v_slotPrio_657_);
lean_ctor_set(v_reuseFailAlloc_713_, 4, v_slotWait_658_);
lean_ctor_set_uint8(v_reuseFailAlloc_713_, sizeof(void*)*5, v_action_652_);
lean_ctor_set_uint8(v_reuseFailAlloc_713_, sizeof(void*)*5 + 1, v_wantsRebuild_653_);
lean_ctor_set_uint8(v_reuseFailAlloc_713_, sizeof(void*)*5 + 3, v_built_659_);
v___x_711_ = v_reuseFailAlloc_713_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
lean_object* v___x_712_; 
lean_ctor_set_uint8(v___x_711_, sizeof(void*)*5 + 2, v___y_709_);
v___x_712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_702_);
lean_ctor_set(v___x_712_, 1, v___x_711_);
return v___x_712_;
}
}
}
}
v___jp_647_:
{
lean_object* v___x_650_; 
v___x_650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_650_, 0, v_a_648_);
lean_ctor_set(v___x_650_, 1, v_a_649_);
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___redArg___boxed(lean_object* v_cache_720_, lean_object* v_digest_721_, lean_object* v_act_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_, lean_object* v_a_728_, lean_object* v_a_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l_Lake_Cache_withServiceOutputLock___redArg(v_cache_720_, v_digest_721_, v_act_722_, v_a_723_, v_a_724_, v_a_725_, v_a_726_, v_a_727_, v_a_728_);
lean_dec_ref(v_a_727_);
lean_dec(v_a_726_);
lean_dec(v_a_725_);
lean_dec(v_a_724_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock(lean_object* v_00_u03b1_731_, lean_object* v_cache_732_, lean_object* v_digest_733_, lean_object* v_act_734_, lean_object* v_a_735_, lean_object* v_a_736_, lean_object* v_a_737_, lean_object* v_a_738_, lean_object* v_a_739_, lean_object* v_a_740_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Lake_Cache_withServiceOutputLock___redArg(v_cache_732_, v_digest_733_, v_act_734_, v_a_735_, v_a_736_, v_a_737_, v_a_738_, v_a_739_, v_a_740_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_withServiceOutputLock___boxed(lean_object* v_00_u03b1_743_, lean_object* v_cache_744_, lean_object* v_digest_745_, lean_object* v_act_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_, lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_a_752_, lean_object* v_a_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_Lake_Cache_withServiceOutputLock(v_00_u03b1_743_, v_cache_744_, v_digest_745_, v_act_746_, v_a_747_, v_a_748_, v_a_749_, v_a_750_, v_a_751_, v_a_752_);
lean_dec_ref(v_a_751_);
lean_dec(v_a_750_);
lean_dec(v_a_749_);
lean_dec(v_a_748_);
return v_res_754_;
}
}
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_InputLock(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Build_InputLock_0__Lake_initFn_00___x40_Lake_Build_InputLock_935258540____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_InputLock_0__Lake_inputLockWarned = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_InputLock_0__Lake_inputLockWarned);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_InputLock(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_InputLock(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_InputLock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_InputLock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_InputLock(builtin);
}
#ifdef __cplusplus
}
#endif
