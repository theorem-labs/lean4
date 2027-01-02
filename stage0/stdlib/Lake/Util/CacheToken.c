// Lean compiler output
// Module: Lake.Util.CacheToken
// Imports: public import Lake.Util.Log import Lake.Util.IO import Lake.Util.Proc import Lake.Util.TrustedFile import Std.Sync.Mutex import Init.Data.String.TakeDrop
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_IO_FS_Handle_flush___boxed(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_IO_FS_Handle_putStrLn___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_getDefaultTokenScript_x3f();
lean_object* l_Lake_checkTrustedFile(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
uint8_t l_Lake_waitUntil___redArg(lean_object*, lean_object*);
lean_object* lean_io_process_child_kill(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_IO_FS_withTempFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_CacheToken_cmdVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_CACHE_TOKEN_CMD"};
static const lean_object* l_Lake_CacheToken_cmdVar___closed__0 = (const lean_object*)&l_Lake_CacheToken_cmdVar___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_CacheToken_cmdVar = (const lean_object*)&l_Lake_CacheToken_cmdVar___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_maxAgeMs;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_failureAgeMs;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitMs;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitFailureAgeMs;
static const lean_ctor_object l_Lake_CacheToken_instInhabitedState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_CacheToken_instInhabitedState_default___closed__0 = (const lean_object*)&l_Lake_CacheToken_instInhabitedState_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_CacheToken_instInhabitedState_default = (const lean_object*)&l_Lake_CacheToken_instInhabitedState_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_instInhabitedState = (const lean_object*)&l_Lake_CacheToken_instInhabitedState_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached;
LEAN_EXPORT uint8_t l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar(uint32_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_failed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_failed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_timedOut_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_timedOut_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "failed to run `LAKE_CACHE_TOKEN_CMD`: "};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__0 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__1 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__1_value;
static const lean_array_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__2 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__2_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "`LAKE_CACHE_TOKEN_CMD` printed no token within 60 seconds; Lake stopped it"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__3 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__3_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__3_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__4 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__4_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__4_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__5 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__5_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "`LAKE_CACHE_TOKEN_CMD` exited with code "};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__6 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__6_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "`LAKE_CACHE_TOKEN_CMD` printed something that is not a bearer token"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__7 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__7_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__7_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__8 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__8_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__8_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__9 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__9_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "`LAKE_CACHE_TOKEN_CMD` printed no token"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__10 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__10_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__10_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__11 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__11_value;
static const lean_ctor_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__11_value)}};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__12 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "the token script of Lake's usage-store defaults is not trusted now: "};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "/bin/bash"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--noprofile"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__2 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--norc"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__3 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__3_value;
static lean_once_cell_t l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4;
static lean_once_cell_t l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "sh"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__6 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__6_value;
static const lean_string_object l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__7 = (const lean_object*)&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__7_value;
static lean_once_cell_t l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8;
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f();
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_CacheToken_get_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "no token command"};
static const lean_object* l_Lake_CacheToken_get_x3f___lam__1___closed__0 = (const lean_object*)&l_Lake_CacheToken_get_x3f___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_CacheToken_get_x3f___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_CacheToken_get_x3f___lam__1___closed__0_value)}};
static const lean_object* l_Lake_CacheToken_get_x3f___lam__1___closed__1 = (const lean_object*)&l_Lake_CacheToken_get_x3f___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_CacheToken_get_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheToken_get_x3f___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_CacheToken_get_x3f___closed__0 = (const lean_object*)&l_Lake_CacheToken_get_x3f___closed__0_value;
static const lean_closure_object l_Lake_CacheToken_get_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_CacheToken_get_x3f___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_CacheToken_get_x3f___closed__0_value)} };
static const lean_object* l_Lake_CacheToken_get_x3f___closed__1 = (const lean_object*)&l_Lake_CacheToken_get_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_CacheToken_refused___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "the service refused a new token from `LAKE_CACHE_TOKEN_CMD` (HTTP 401)"};
static const lean_object* l_Lake_CacheToken_refused___lam__0___closed__0 = (const lean_object*)&l_Lake_CacheToken_refused___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_renew(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_renew___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_CacheToken_curlHeaderLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "header = \"Authorization: Bearer "};
static const lean_object* l_Lake_CacheToken_curlHeaderLine___closed__0 = (const lean_object*)&l_Lake_CacheToken_curlHeaderLine___closed__0_value;
static const lean_string_object l_Lake_CacheToken_curlHeaderLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lake_CacheToken_curlHeaderLine___closed__1 = (const lean_object*)&l_Lake_CacheToken_curlHeaderLine___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_CacheToken_curlHeaderLine(lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_curlHeaderLine___boxed(lean_object*);
static const lean_string_object l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--config"};
static const lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__0 = (const lean_object*)&l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_CacheToken_withCurlArgs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_CacheToken_withCurlArgs___redArg___closed__0 = (const lean_object*)&l_Lake_CacheToken_withCurlArgs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_maxAgeMs(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(2700000u);
return v___x_3_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_failureAgeMs(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(60000u);
return v___x_4_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitMs(void){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(60000u);
return v___x_5_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitFailureAgeMs(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(300000u);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_12_ = ((lean_object*)(l_Lake_CacheToken_instInhabitedState_default___closed__0));
v___x_13_ = l_Std_Mutex_new___redArg(v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2____boxed(lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2_();
return v_res_16_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar(uint32_t v_c_17_){
_start:
{
uint32_t v___x_43_; uint8_t v___x_44_; 
v___x_43_ = 65;
v___x_44_ = lean_uint32_dec_le(v___x_43_, v_c_17_);
if (v___x_44_ == 0)
{
goto v___jp_38_;
}
else
{
uint32_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = 90;
v___x_46_ = lean_uint32_dec_le(v_c_17_, v___x_45_);
if (v___x_46_ == 0)
{
goto v___jp_38_;
}
else
{
return v___x_46_;
}
}
v___jp_18_:
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 45;
v___x_20_ = lean_uint32_dec_eq(v_c_17_, v___x_19_);
if (v___x_20_ == 0)
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 46;
v___x_22_ = lean_uint32_dec_eq(v_c_17_, v___x_21_);
if (v___x_22_ == 0)
{
uint32_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 95;
v___x_24_ = lean_uint32_dec_eq(v_c_17_, v___x_23_);
if (v___x_24_ == 0)
{
uint32_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = 126;
v___x_26_ = lean_uint32_dec_eq(v_c_17_, v___x_25_);
if (v___x_26_ == 0)
{
uint32_t v___x_27_; uint8_t v___x_28_; 
v___x_27_ = 43;
v___x_28_ = lean_uint32_dec_eq(v_c_17_, v___x_27_);
if (v___x_28_ == 0)
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 47;
v___x_30_ = lean_uint32_dec_eq(v_c_17_, v___x_29_);
if (v___x_30_ == 0)
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 61;
v___x_32_ = lean_uint32_dec_eq(v_c_17_, v___x_31_);
return v___x_32_;
}
else
{
return v___x_30_;
}
}
else
{
return v___x_28_;
}
}
else
{
return v___x_26_;
}
}
else
{
return v___x_24_;
}
}
else
{
return v___x_22_;
}
}
else
{
return v___x_20_;
}
}
v___jp_33_:
{
uint32_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = 48;
v___x_35_ = lean_uint32_dec_le(v___x_34_, v_c_17_);
if (v___x_35_ == 0)
{
goto v___jp_18_;
}
else
{
uint32_t v___x_36_; uint8_t v___x_37_; 
v___x_36_ = 57;
v___x_37_ = lean_uint32_dec_le(v_c_17_, v___x_36_);
if (v___x_37_ == 0)
{
goto v___jp_18_;
}
else
{
return v___x_37_;
}
}
}
v___jp_38_:
{
uint32_t v___x_39_; uint8_t v___x_40_; 
v___x_39_ = 97;
v___x_40_ = lean_uint32_dec_le(v___x_39_, v_c_17_);
if (v___x_40_ == 0)
{
goto v___jp_33_;
}
else
{
uint32_t v___x_41_; uint8_t v___x_42_; 
v___x_41_ = 122;
v___x_42_ = lean_uint32_dec_le(v_c_17_, v___x_41_);
if (v___x_42_ == 0)
{
goto v___jp_33_;
}
else
{
return v___x_42_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar___boxed(lean_object* v_c_47_){
_start:
{
uint32_t v_c_boxed_48_; uint8_t v_res_49_; lean_object* v_r_50_; 
v_c_boxed_48_ = lean_unbox_uint32(v_c_47_);
lean_dec(v_c_47_);
v_res_49_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar(v_c_boxed_48_);
v_r_50_ = lean_box(v_res_49_);
return v_r_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorIdx___impl(lean_object* v_x_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = lean_obj_tag_nat(v_x_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorIdx___impl___boxed(lean_object* v_x_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorIdx___impl(v_x_53_);
lean_dec_ref(v_x_53_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(lean_object* v_t_55_, lean_object* v_k_56_){
_start:
{
lean_object* v_message_57_; lean_object* v___x_58_; 
v_message_57_ = lean_ctor_get(v_t_55_, 0);
lean_inc_ref(v_message_57_);
lean_dec_ref(v_t_55_);
v___x_58_ = lean_apply_1(v_k_56_, v_message_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim(lean_object* v_motive_59_, lean_object* v_ctorIdx_60_, lean_object* v_t_61_, lean_object* v_h_62_, lean_object* v_k_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(v_t_61_, v_k_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___boxed(lean_object* v_motive_65_, lean_object* v_ctorIdx_66_, lean_object* v_t_67_, lean_object* v_h_68_, lean_object* v_k_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim(v_motive_65_, v_ctorIdx_66_, v_t_67_, v_h_68_, v_k_69_);
lean_dec(v_ctorIdx_66_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_failed_elim___redArg(lean_object* v_t_71_, lean_object* v_failed_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(v_t_71_, v_failed_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_failed_elim(lean_object* v_motive_74_, lean_object* v_t_75_, lean_object* v_h_76_, lean_object* v_failed_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(v_t_75_, v_failed_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_timedOut_elim___redArg(lean_object* v_t_79_, lean_object* v_timedOut_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(v_t_79_, v_timedOut_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_timedOut_elim(lean_object* v_motive_82_, lean_object* v_t_83_, lean_object* v_h_84_, lean_object* v_timedOut_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_RunError_ctorElim___redArg(v_t_83_, v_timedOut_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg(lean_object* v_x_87_){
_start:
{
if (lean_obj_tag(v_x_87_) == 0)
{
lean_object* v_a_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_96_; 
v_a_89_ = lean_ctor_get(v_x_87_, 0);
v_isSharedCheck_96_ = !lean_is_exclusive(v_x_87_);
if (v_isSharedCheck_96_ == 0)
{
v___x_91_ = v_x_87_;
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_a_89_);
lean_dec(v_x_87_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_94_; 
if (v_isShared_92_ == 0)
{
lean_ctor_set_tag(v___x_91_, 1);
v___x_94_ = v___x_91_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v_a_89_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
else
{
lean_object* v_a_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_104_; 
v_a_97_ = lean_ctor_get(v_x_87_, 0);
v_isSharedCheck_104_ = !lean_is_exclusive(v_x_87_);
if (v_isSharedCheck_104_ == 0)
{
v___x_99_ = v_x_87_;
v_isShared_100_ = v_isSharedCheck_104_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_a_97_);
lean_dec(v_x_87_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_104_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v___x_102_; 
if (v_isShared_100_ == 0)
{
lean_ctor_set_tag(v___x_99_, 0);
v___x_102_ = v___x_99_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v_a_97_);
v___x_102_ = v_reuseFailAlloc_103_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
return v___x_102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg___boxed(lean_object* v_x_105_, lean_object* v___y_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg(v_x_105_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0(lean_object* v_00_u03b1_108_, lean_object* v_x_109_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg(v_x_109_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___boxed(lean_object* v_00_u03b1_112_, lean_object* v_x_113_, lean_object* v___y_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0(v_00_u03b1_112_, v_x_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0(lean_object* v_stdout_116_, lean_object* v___x_117_, lean_object* v_a_118_){
_start:
{
lean_object* v_a_121_; lean_object* v___x_123_; 
v___x_123_ = l_IO_FS_Handle_readToEnd(v_stdout_116_);
if (lean_obj_tag(v___x_123_) == 0)
{
lean_object* v_a_124_; lean_object* v___x_125_; 
v_a_124_ = lean_ctor_get(v___x_123_, 0);
lean_inc(v_a_124_);
lean_dec_ref_known(v___x_123_, 1);
v___x_125_ = lean_io_process_child_wait(v___x_117_, v_a_118_);
if (lean_obj_tag(v___x_125_) == 0)
{
lean_object* v_a_126_; lean_object* v___x_128_; uint8_t v_isShared_129_; uint8_t v_isSharedCheck_134_; 
v_a_126_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_134_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_134_ == 0)
{
v___x_128_ = v___x_125_;
v_isShared_129_ = v_isSharedCheck_134_;
goto v_resetjp_127_;
}
else
{
lean_inc(v_a_126_);
lean_dec(v___x_125_);
v___x_128_ = lean_box(0);
v_isShared_129_ = v_isSharedCheck_134_;
goto v_resetjp_127_;
}
v_resetjp_127_:
{
lean_object* v___x_130_; lean_object* v___x_132_; 
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v_a_124_);
lean_ctor_set(v___x_130_, 1, v_a_126_);
if (v_isShared_129_ == 0)
{
lean_ctor_set_tag(v___x_128_, 1);
lean_ctor_set(v___x_128_, 0, v___x_130_);
v___x_132_ = v___x_128_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v___x_130_);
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
lean_object* v_a_135_; 
lean_dec(v_a_124_);
v_a_135_ = lean_ctor_get(v___x_125_, 0);
lean_inc(v_a_135_);
lean_dec_ref_known(v___x_125_, 1);
v_a_121_ = v_a_135_;
goto v___jp_120_;
}
}
else
{
lean_object* v_a_136_; 
v_a_136_ = lean_ctor_get(v___x_123_, 0);
lean_inc(v_a_136_);
lean_dec_ref_known(v___x_123_, 1);
v_a_121_ = v_a_136_;
goto v___jp_120_;
}
v___jp_120_:
{
lean_object* v___x_122_; 
v___x_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_122_, 0, v_a_121_);
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0___boxed(lean_object* v_stdout_137_, lean_object* v___x_138_, lean_object* v_a_139_, lean_object* v___y_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0(v_stdout_137_, v___x_138_, v_a_139_);
lean_dec_ref(v_a_139_);
lean_dec_ref(v___x_138_);
lean_dec(v_stdout_137_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1(lean_object* v_s_142_, lean_object* v_pos_143_){
_start:
{
lean_object* v_str_144_; lean_object* v_startInclusive_145_; lean_object* v_endExclusive_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v_decide_150_; 
v_str_144_ = lean_ctor_get(v_s_142_, 0);
v_startInclusive_145_ = lean_ctor_get(v_s_142_, 1);
v_endExclusive_146_ = lean_ctor_get(v_s_142_, 2);
v___x_147_ = lean_nat_add(v_startInclusive_145_, v_pos_143_);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_nat_sub(v_endExclusive_146_, v___x_147_);
v_decide_150_ = lean_nat_dec_eq(v___x_148_, v___x_149_);
lean_dec(v___x_149_);
if (v_decide_150_ == 0)
{
uint32_t v___x_151_; uint8_t v___x_152_; 
v___x_151_ = lean_string_utf8_get_fast(v_str_144_, v___x_147_);
v___x_152_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_isTokenChar(v___x_151_);
if (v___x_152_ == 0)
{
lean_dec(v___x_147_);
return v_pos_143_;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_153_ = lean_string_utf8_next_fast(v_str_144_, v___x_147_);
v___x_154_ = lean_nat_sub(v___x_153_, v___x_147_);
lean_dec(v___x_147_);
v___x_155_ = lean_nat_add(v_pos_143_, v___x_154_);
lean_dec(v___x_154_);
v___x_156_ = lean_unsigned_to_nat(1u);
v___x_157_ = lean_nat_add(v_pos_143_, v___x_156_);
v___x_158_ = lean_nat_dec_le(v___x_157_, v___x_155_);
lean_dec(v___x_157_);
if (v___x_158_ == 0)
{
lean_dec(v___x_155_);
return v_pos_143_;
}
else
{
lean_dec(v_pos_143_);
v_pos_143_ = v___x_155_;
goto _start;
}
}
}
else
{
lean_dec(v___x_147_);
return v_pos_143_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1___boxed(lean_object* v_s_160_, lean_object* v_pos_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1(v_s_160_, v_pos_161_);
lean_dec_ref(v_s_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run(lean_object* v_prog_186_, lean_object* v_args_187_){
_start:
{
lean_object* v_a_190_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; 
v___x_196_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__1));
v___x_197_ = lean_box(0);
v___x_198_ = lean_unsigned_to_nat(0u);
v___x_199_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__2));
v___x_200_ = 1;
v___x_201_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_201_, 0, v___x_196_);
lean_ctor_set(v___x_201_, 1, v_prog_186_);
lean_ctor_set(v___x_201_, 2, v_args_187_);
lean_ctor_set(v___x_201_, 3, v___x_197_);
lean_ctor_set(v___x_201_, 4, v___x_199_);
lean_ctor_set_uint8(v___x_201_, sizeof(void*)*5, v___x_200_);
lean_ctor_set_uint8(v___x_201_, sizeof(void*)*5 + 1, v___x_200_);
v___x_202_ = 0;
v___x_203_ = l_Lake_spawnProc(v___x_201_, v___x_202_);
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v_a_204_; lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_279_; 
v_a_204_ = lean_ctor_get(v___x_203_, 0);
v_isSharedCheck_279_ = !lean_is_exclusive(v___x_203_);
if (v_isSharedCheck_279_ == 0)
{
v___x_206_ = v___x_203_;
v_isShared_207_ = v_isSharedCheck_279_;
goto v_resetjp_205_;
}
else
{
lean_inc(v_a_204_);
lean_dec(v___x_203_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_279_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
lean_object* v___x_208_; lean_object* v_stdout_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___f_212_; lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_221_; 
v___x_208_ = lean_io_mono_ms_now();
v_stdout_209_ = lean_ctor_get(v_a_204_, 1);
v___x_210_ = lean_unsigned_to_nat(60000u);
v___x_211_ = lean_nat_add(v___x_208_, v___x_210_);
lean_dec(v___x_208_);
lean_inc(v_a_204_);
lean_inc(v_stdout_209_);
v___f_212_ = lean_alloc_closure((void*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___lam__0___boxed), 4, 3);
lean_closure_set(v___f_212_, 0, v_stdout_209_);
lean_closure_set(v___f_212_, 1, v___x_196_);
lean_closure_set(v___f_212_, 2, v_a_204_);
v___x_213_ = lean_unsigned_to_nat(9u);
v___x_214_ = lean_io_as_task(v___f_212_, v___x_213_);
v___x_221_ = l_Lake_waitUntil___redArg(v___x_214_, v___x_211_);
lean_dec(v___x_211_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; 
lean_del_object(v___x_206_);
v___x_222_ = lean_io_process_child_kill(v___x_196_, v_a_204_);
lean_dec(v_a_204_);
lean_dec_ref(v___x_222_);
goto v___jp_215_;
}
else
{
lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_275_; 
v_isSharedCheck_275_ = !lean_is_exclusive(v_a_204_);
if (v_isSharedCheck_275_ == 0)
{
lean_object* v_unused_276_; lean_object* v_unused_277_; lean_object* v_unused_278_; 
v_unused_276_ = lean_ctor_get(v_a_204_, 2);
lean_dec(v_unused_276_);
v_unused_277_ = lean_ctor_get(v_a_204_, 1);
lean_dec(v_unused_277_);
v_unused_278_ = lean_ctor_get(v_a_204_, 0);
lean_dec(v_unused_278_);
v___x_224_ = v_a_204_;
v_isShared_225_ = v_isSharedCheck_275_;
goto v_resetjp_223_;
}
else
{
lean_dec(v_a_204_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_275_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_task_get_own(v___x_214_);
v___x_227_ = l_MonadExcept_ofExcept___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__0___redArg(v___x_226_);
if (lean_obj_tag(v___x_227_) == 0)
{
lean_object* v_a_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_273_; 
v_a_228_ = lean_ctor_get(v___x_227_, 0);
v_isSharedCheck_273_ = !lean_is_exclusive(v___x_227_);
if (v_isSharedCheck_273_ == 0)
{
v___x_230_ = v___x_227_;
v_isShared_231_ = v_isSharedCheck_273_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_a_228_);
lean_dec(v___x_227_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_273_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v_fst_232_; lean_object* v_snd_233_; uint32_t v___x_234_; uint32_t v___x_235_; uint8_t v___x_236_; 
v_fst_232_ = lean_ctor_get(v_a_228_, 0);
lean_inc(v_fst_232_);
v_snd_233_ = lean_ctor_get(v_a_228_, 1);
lean_inc(v_snd_233_);
lean_dec(v_a_228_);
v___x_234_ = 0;
v___x_235_ = lean_unbox_uint32(v_snd_233_);
v___x_236_ = lean_uint32_dec_eq(v___x_235_, v___x_234_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; uint32_t v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_243_; 
lean_dec(v_fst_232_);
lean_del_object(v___x_224_);
v___x_237_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__6));
v___x_238_ = lean_unbox_uint32(v_snd_233_);
lean_dec(v_snd_233_);
v___x_239_ = lean_uint32_to_nat(v___x_238_);
v___x_240_ = l_Nat_reprFast(v___x_239_);
v___x_241_ = lean_string_append(v___x_237_, v___x_240_);
lean_dec_ref(v___x_240_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 0, v___x_241_);
v___x_243_ = v___x_230_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_241_);
v___x_243_ = v_reuseFailAlloc_247_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
lean_object* v___x_245_; 
if (v_isShared_207_ == 0)
{
lean_ctor_set(v___x_206_, 0, v___x_243_);
v___x_245_ = v___x_206_;
goto v_reusejp_244_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v___x_243_);
v___x_245_ = v_reuseFailAlloc_246_;
goto v_reusejp_244_;
}
v_reusejp_244_:
{
return v___x_245_;
}
}
}
else
{
lean_object* v___x_248_; lean_object* v___x_250_; 
lean_dec(v_snd_233_);
lean_del_object(v___x_206_);
v___x_248_ = lean_string_utf8_byte_size(v_fst_232_);
if (v_isShared_225_ == 0)
{
lean_ctor_set(v___x_224_, 2, v___x_248_);
lean_ctor_set(v___x_224_, 1, v___x_198_);
lean_ctor_set(v___x_224_, 0, v_fst_232_);
v___x_250_ = v___x_224_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v_fst_232_);
lean_ctor_set(v_reuseFailAlloc_272_, 1, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_272_, 2, v___x_248_);
v___x_250_ = v_reuseFailAlloc_272_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
lean_object* v___x_251_; lean_object* v_str_252_; lean_object* v_startInclusive_253_; lean_object* v_endExclusive_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_271_; 
v___x_251_ = l_String_Slice_trimAscii(v___x_250_);
v_str_252_ = lean_ctor_get(v___x_251_, 0);
v_startInclusive_253_ = lean_ctor_get(v___x_251_, 1);
v_endExclusive_254_ = lean_ctor_get(v___x_251_, 2);
v_isSharedCheck_271_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_271_ == 0)
{
v___x_256_ = v___x_251_;
v_isShared_257_ = v_isSharedCheck_271_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_endExclusive_254_);
lean_inc(v_startInclusive_253_);
lean_inc(v_str_252_);
lean_dec(v___x_251_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_271_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_258_ = lean_string_utf8_extract_fast(v_str_252_, v_startInclusive_253_, v_endExclusive_254_);
lean_dec(v_endExclusive_254_);
lean_dec(v_startInclusive_253_);
lean_dec_ref(v_str_252_);
v___x_259_ = lean_string_utf8_byte_size(v___x_258_);
v___x_260_ = lean_nat_dec_eq(v___x_259_, v___x_198_);
if (v___x_260_ == 0)
{
lean_object* v___x_262_; 
lean_inc_ref(v___x_258_);
if (v_isShared_257_ == 0)
{
lean_ctor_set(v___x_256_, 2, v___x_259_);
lean_ctor_set(v___x_256_, 1, v___x_198_);
lean_ctor_set(v___x_256_, 0, v___x_258_);
v___x_262_ = v___x_256_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v___x_258_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_269_, 2, v___x_259_);
v___x_262_ = v_reuseFailAlloc_269_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_263_; uint8_t v_decide_264_; 
v___x_263_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_CacheToken_0__Lake_CacheToken_run_spec__1(v___x_262_, v___x_198_);
lean_dec_ref(v___x_262_);
v_decide_264_ = lean_nat_dec_eq(v___x_263_, v___x_259_);
lean_dec(v___x_263_);
if (v_decide_264_ == 0)
{
lean_object* v___x_265_; 
lean_dec_ref(v___x_258_);
lean_del_object(v___x_230_);
v___x_265_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__9));
return v___x_265_;
}
else
{
lean_object* v___x_267_; 
if (v_isShared_231_ == 0)
{
lean_ctor_set_tag(v___x_230_, 1);
lean_ctor_set(v___x_230_, 0, v___x_258_);
v___x_267_ = v___x_230_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_258_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
else
{
lean_object* v___x_270_; 
lean_dec_ref(v___x_258_);
lean_del_object(v___x_256_);
lean_del_object(v___x_230_);
v___x_270_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__12));
return v___x_270_;
}
}
}
}
}
}
else
{
lean_object* v_a_274_; 
lean_del_object(v___x_224_);
lean_del_object(v___x_206_);
v_a_274_ = lean_ctor_get(v___x_227_, 0);
lean_inc(v_a_274_);
lean_dec_ref_known(v___x_227_, 1);
v_a_190_ = v_a_274_;
goto v___jp_189_;
}
}
}
v___jp_215_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; uint8_t v___x_219_; lean_object* v___x_220_; 
v___x_216_ = lean_io_mono_ms_now();
v___x_217_ = lean_unsigned_to_nat(1000u);
v___x_218_ = lean_nat_add(v___x_216_, v___x_217_);
lean_dec(v___x_216_);
v___x_219_ = l_Lake_waitUntil___redArg(v___x_214_, v___x_218_);
lean_dec(v___x_218_);
lean_dec_ref(v___x_214_);
v___x_220_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__5));
return v___x_220_;
}
}
}
else
{
lean_object* v_a_280_; 
v_a_280_ = lean_ctor_get(v___x_203_, 0);
lean_inc(v_a_280_);
lean_dec_ref_known(v___x_203_, 1);
v_a_190_ = v_a_280_;
goto v___jp_189_;
}
v___jp_189_:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_191_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___closed__0));
v___x_192_ = lean_io_error_to_string(v_a_190_);
v___x_193_ = lean_string_append(v___x_191_, v___x_192_);
lean_dec_ref(v___x_192_);
v___x_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
v___x_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
return v___x_195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run___boxed(lean_object* v_prog_281_, lean_object* v_args_282_, lean_object* v_a_283_){
_start:
{
lean_object* v_res_284_; 
v_res_284_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run(v_prog_281_, v_args_282_);
return v_res_284_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4(void){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_289_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__2));
v___x_290_ = lean_unsigned_to_nat(3u);
v___x_291_ = lean_mk_empty_array_with_capacity(v___x_290_);
v___x_292_ = lean_array_push(v___x_291_, v___x_289_);
return v___x_292_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_293_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__3));
v___x_294_ = lean_obj_once(&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4, &l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4_once, _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__4);
v___x_295_ = lean_array_push(v___x_294_, v___x_293_);
return v___x_295_;
}
}
static lean_object* _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_298_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__7));
v___x_299_ = lean_unsigned_to_nat(2u);
v___x_300_ = lean_mk_empty_array_with_capacity(v___x_299_);
v___x_301_ = lean_array_push(v___x_300_, v___x_298_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f(){
_start:
{
lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_348_ = ((lean_object*)(l_Lake_CacheToken_cmdVar___closed__0));
v___x_349_ = lean_io_getenv(v___x_348_);
if (lean_obj_tag(v___x_349_) == 1)
{
lean_object* v_val_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_370_; 
v_val_350_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_370_ == 0)
{
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_370_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_val_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_370_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v_startInclusive_358_; lean_object* v_endExclusive_359_; lean_object* v___x_360_; uint8_t v___x_361_; 
v___x_354_ = lean_unsigned_to_nat(0u);
v___x_355_ = lean_string_utf8_byte_size(v_val_350_);
lean_inc(v_val_350_);
v___x_356_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_356_, 0, v_val_350_);
lean_ctor_set(v___x_356_, 1, v___x_354_);
lean_ctor_set(v___x_356_, 2, v___x_355_);
v___x_357_ = l_String_Slice_trimAscii(v___x_356_);
v_startInclusive_358_ = lean_ctor_get(v___x_357_, 1);
lean_inc(v_startInclusive_358_);
v_endExclusive_359_ = lean_ctor_get(v___x_357_, 2);
lean_inc(v_endExclusive_359_);
lean_dec_ref(v___x_357_);
v___x_360_ = lean_nat_sub(v_endExclusive_359_, v_startInclusive_358_);
lean_dec(v_startInclusive_358_);
lean_dec(v_endExclusive_359_);
v___x_361_ = lean_nat_dec_eq(v___x_360_, v___x_354_);
lean_dec(v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_362_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__6));
v___x_363_ = lean_obj_once(&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8, &l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8_once, _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__8);
v___x_364_ = lean_array_push(v___x_363_, v_val_350_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v___x_362_);
lean_ctor_set(v___x_365_, 1, v___x_364_);
v___x_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_366_);
v___x_368_ = v___x_352_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
else
{
lean_del_object(v___x_352_);
lean_dec(v_val_350_);
goto v___jp_303_;
}
}
}
else
{
lean_dec(v___x_349_);
goto v___jp_303_;
}
v___jp_303_:
{
lean_object* v___x_304_; 
v___x_304_ = l_Lake_getDefaultTokenScript_x3f();
if (lean_obj_tag(v___x_304_) == 1)
{
lean_object* v_val_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_346_; 
v_val_305_ = lean_ctor_get(v___x_304_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_304_);
if (v_isSharedCheck_346_ == 0)
{
v___x_307_ = v___x_304_;
v_isShared_308_ = v_isSharedCheck_346_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_val_305_);
lean_dec(v___x_304_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_346_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v_path_309_; lean_object* v_roots_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_345_; 
v_path_309_ = lean_ctor_get(v_val_305_, 0);
v_roots_310_ = lean_ctor_get(v_val_305_, 1);
v_isSharedCheck_345_ = !lean_is_exclusive(v_val_305_);
if (v_isSharedCheck_345_ == 0)
{
v___x_312_ = v_val_305_;
v_isShared_313_ = v_isSharedCheck_345_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_roots_310_);
lean_inc(v_path_309_);
lean_dec(v_val_305_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_345_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; 
lean_inc_ref(v_path_309_);
v___x_314_ = l_Lake_checkTrustedFile(v_path_309_, v_roots_310_);
lean_dec_ref(v_roots_310_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_327_; 
lean_del_object(v___x_312_);
lean_dec_ref(v_path_309_);
v_a_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_327_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_327_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_327_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_327_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_322_; 
v___x_319_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__0));
v___x_320_ = lean_string_append(v___x_319_, v_a_315_);
lean_dec(v_a_315_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_320_);
v___x_322_ = v___x_317_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_320_);
v___x_322_ = v_reuseFailAlloc_326_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
lean_object* v___x_324_; 
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 0, v___x_322_);
v___x_324_ = v___x_307_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
else
{
lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_343_; 
v_isSharedCheck_343_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_343_ == 0)
{
lean_object* v_unused_344_; 
v_unused_344_ = lean_ctor_get(v___x_314_, 0);
lean_dec(v_unused_344_);
v___x_329_ = v___x_314_;
v_isShared_330_ = v_isSharedCheck_343_;
goto v_resetjp_328_;
}
else
{
lean_dec(v___x_314_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_343_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_335_; 
v___x_331_ = ((lean_object*)(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__1));
v___x_332_ = lean_obj_once(&l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5, &l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5_once, _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___closed__5);
v___x_333_ = lean_array_push(v___x_332_, v_path_309_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 1, v___x_333_);
lean_ctor_set(v___x_312_, 0, v___x_331_);
v___x_335_ = v___x_312_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_331_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v___x_333_);
v___x_335_ = v_reuseFailAlloc_342_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
lean_object* v___x_337_; 
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 0, v___x_335_);
v___x_337_ = v___x_329_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_335_);
v___x_337_ = v_reuseFailAlloc_341_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
lean_object* v___x_339_; 
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 0, v___x_337_);
v___x_339_ = v___x_307_;
goto v_reusejp_338_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_337_);
v___x_339_ = v_reuseFailAlloc_340_;
goto v_reusejp_338_;
}
v_reusejp_338_:
{
return v___x_339_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_347_; 
lean_dec(v___x_304_);
v___x_347_ = lean_box(0);
return v___x_347_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f___boxed(lean_object* v_a_371_){
_start:
{
lean_object* v_res_372_; 
v_res_372_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f();
return v_res_372_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg(lean_object* v_mutex_373_, lean_object* v_k_374_, lean_object* v___y_375_){
_start:
{
lean_object* v_ref_377_; lean_object* v_mutex_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v_ref_377_ = lean_ctor_get(v_mutex_373_, 0);
lean_inc(v_ref_377_);
v_mutex_378_ = lean_ctor_get(v_mutex_373_, 1);
lean_inc(v_mutex_378_);
lean_dec_ref(v_mutex_373_);
v___x_379_ = lean_io_basemutex_lock(v_mutex_378_);
v___x_380_ = lean_apply_3(v_k_374_, v_ref_377_, v___y_375_, lean_box(0));
v___x_381_ = lean_io_basemutex_unlock(v_mutex_378_);
lean_dec(v_mutex_378_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg___boxed(lean_object* v_mutex_382_, lean_object* v_k_383_, lean_object* v___y_384_, lean_object* v___y_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg(v_mutex_382_, v_k_383_, v___y_384_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0(lean_object* v_00_u03b1_387_, lean_object* v_00_u03b2_388_, lean_object* v_mutex_389_, lean_object* v_k_390_, lean_object* v___y_391_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg(v_mutex_389_, v_k_390_, v___y_391_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___boxed(lean_object* v_00_u03b1_394_, lean_object* v_00_u03b2_395_, lean_object* v_mutex_396_, lean_object* v_k_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0(v_00_u03b1_394_, v_00_u03b2_395_, v_mutex_396_, v_k_397_, v___y_398_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__0(lean_object* v___y_401_){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = lean_io_mono_ms_now();
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v___y_401_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__0___boxed(lean_object* v___y_405_, lean_object* v___y_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lake_CacheToken_get_x3f___lam__0(v___y_405_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__1(lean_object* v___f_411_, lean_object* v___y_412_, lean_object* v___y_413_){
_start:
{
lean_object* v_message_416_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___x_428_; 
lean_inc_ref(v___f_411_);
v___x_428_ = lean_apply_2(v___f_411_, v___y_413_, lean_box(0));
if (lean_obj_tag(v___x_428_) == 0)
{
lean_object* v_a_429_; lean_object* v_a_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_561_; 
v_a_429_ = lean_ctor_get(v___x_428_, 0);
v_a_430_ = lean_ctor_get(v___x_428_, 1);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_428_);
if (v_isSharedCheck_561_ == 0)
{
v___x_432_ = v___x_428_;
v_isShared_433_ = v_isSharedCheck_561_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_a_430_);
lean_inc(v_a_429_);
lean_dec(v___x_428_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_561_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
lean_object* v___y_435_; lean_object* v___y_436_; lean_object* v___x_515_; lean_object* v_token_x3f_516_; lean_object* v_failure_x3f_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_560_; 
v___x_515_ = lean_st_ref_get(v___y_412_);
v_token_x3f_516_ = lean_ctor_get(v___x_515_, 0);
v_failure_x3f_517_ = lean_ctor_get(v___x_515_, 1);
v_isSharedCheck_560_ = !lean_is_exclusive(v___x_515_);
if (v_isSharedCheck_560_ == 0)
{
v___x_519_ = v___x_515_;
v_isShared_520_ = v_isSharedCheck_560_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_failure_x3f_517_);
lean_inc(v_token_x3f_516_);
lean_dec(v___x_515_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_560_;
goto v_resetjp_518_;
}
v___jp_434_:
{
lean_object* v___x_437_; 
v___x_437_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_command_x3f();
if (lean_obj_tag(v___x_437_) == 1)
{
lean_object* v_val_438_; lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_510_; 
v_val_438_ = lean_ctor_get(v___x_437_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_437_);
if (v_isSharedCheck_510_ == 0)
{
v___x_440_ = v___x_437_;
v_isShared_441_ = v_isSharedCheck_510_;
goto v_resetjp_439_;
}
else
{
lean_inc(v_val_438_);
lean_dec(v___x_437_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_510_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
if (lean_obj_tag(v_val_438_) == 0)
{
lean_object* v_a_442_; 
lean_del_object(v___x_440_);
lean_del_object(v___x_432_);
lean_dec(v_a_429_);
lean_dec_ref(v___f_411_);
v_a_442_ = lean_ctor_get(v_val_438_, 0);
lean_inc(v_a_442_);
lean_dec_ref_known(v_val_438_, 1);
v_message_416_ = v_a_442_;
v___y_417_ = v___y_435_;
v___y_418_ = v___y_436_;
goto v___jp_415_;
}
else
{
lean_object* v_a_443_; lean_object* v_fst_444_; lean_object* v_snd_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_509_; 
v_a_443_ = lean_ctor_get(v_val_438_, 0);
lean_inc(v_a_443_);
lean_dec_ref_known(v_val_438_, 1);
v_fst_444_ = lean_ctor_get(v_a_443_, 0);
v_snd_445_ = lean_ctor_get(v_a_443_, 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_443_);
if (v_isSharedCheck_509_ == 0)
{
v___x_447_ = v_a_443_;
v_isShared_448_ = v_isSharedCheck_509_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_snd_445_);
lean_inc(v_fst_444_);
lean_dec(v_a_443_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_509_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_449_; 
v___x_449_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_run(v_fst_444_, v_snd_445_);
if (lean_obj_tag(v___x_449_) == 0)
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_488_; 
lean_del_object(v___x_432_);
lean_dec(v_a_429_);
v_a_450_ = lean_ctor_get(v___x_449_, 0);
v_isSharedCheck_488_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_488_ == 0)
{
v___x_452_ = v___x_449_;
v_isShared_453_ = v_isSharedCheck_488_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_449_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_488_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
if (lean_obj_tag(v_a_450_) == 0)
{
lean_object* v_message_454_; 
lean_del_object(v___x_452_);
lean_del_object(v___x_447_);
lean_del_object(v___x_440_);
lean_dec_ref(v___f_411_);
v_message_454_ = lean_ctor_get(v_a_450_, 0);
lean_inc_ref(v_message_454_);
lean_dec_ref_known(v_a_450_, 1);
v_message_416_ = v_message_454_;
v___y_417_ = v___y_435_;
v___y_418_ = v___y_436_;
goto v___jp_415_;
}
else
{
lean_object* v_message_455_; lean_object* v___x_456_; 
v_message_455_ = lean_ctor_get(v_a_450_, 0);
lean_inc_ref(v_message_455_);
lean_dec_ref_known(v_a_450_, 1);
v___x_456_ = lean_apply_2(v___f_411_, v___y_436_, lean_box(0));
if (lean_obj_tag(v___x_456_) == 0)
{
lean_object* v_a_457_; lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_478_; 
v_a_457_ = lean_ctor_get(v___x_456_, 0);
v_a_458_ = lean_ctor_get(v___x_456_, 1);
v_isSharedCheck_478_ = !lean_is_exclusive(v___x_456_);
if (v_isSharedCheck_478_ == 0)
{
v___x_460_ = v___x_456_;
v_isShared_461_ = v_isSharedCheck_478_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_inc(v_a_457_);
lean_dec(v___x_456_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_478_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_466_; 
v___x_462_ = lean_unsigned_to_nat(300000u);
lean_inc_ref(v_message_455_);
v___x_463_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_463_, 0, v_message_455_);
lean_ctor_set(v___x_463_, 1, v_a_457_);
lean_ctor_set(v___x_463_, 2, v___x_462_);
v___x_464_ = lean_box(0);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_463_);
v___x_466_ = v___x_440_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_463_);
v___x_466_ = v_reuseFailAlloc_477_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
lean_object* v___x_468_; 
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 1, v___x_466_);
lean_ctor_set(v___x_447_, 0, v___x_464_);
v___x_468_ = v___x_447_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v___x_464_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v___x_466_);
v___x_468_ = v_reuseFailAlloc_476_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
lean_object* v___x_469_; lean_object* v___x_471_; 
v___x_469_ = lean_st_ref_swap(v___y_435_, v___x_468_);
lean_dec(v___x_469_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v_message_455_);
v___x_471_ = v___x_452_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_message_455_);
v___x_471_ = v_reuseFailAlloc_475_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
lean_object* v___x_473_; 
if (v_isShared_461_ == 0)
{
lean_ctor_set(v___x_460_, 0, v___x_471_);
v___x_473_ = v___x_460_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v___x_471_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_a_458_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
}
}
else
{
lean_object* v_a_479_; lean_object* v_a_480_; lean_object* v___x_482_; uint8_t v_isShared_483_; uint8_t v_isSharedCheck_487_; 
lean_dec_ref(v_message_455_);
lean_del_object(v___x_452_);
lean_del_object(v___x_447_);
lean_del_object(v___x_440_);
v_a_479_ = lean_ctor_get(v___x_456_, 0);
v_a_480_ = lean_ctor_get(v___x_456_, 1);
v_isSharedCheck_487_ = !lean_is_exclusive(v___x_456_);
if (v_isSharedCheck_487_ == 0)
{
v___x_482_ = v___x_456_;
v_isShared_483_ = v_isSharedCheck_487_;
goto v_resetjp_481_;
}
else
{
lean_inc(v_a_480_);
lean_inc(v_a_479_);
lean_dec(v___x_456_);
v___x_482_ = lean_box(0);
v_isShared_483_ = v_isSharedCheck_487_;
goto v_resetjp_481_;
}
v_resetjp_481_:
{
lean_object* v___x_485_; 
if (v_isShared_483_ == 0)
{
v___x_485_ = v___x_482_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v_a_479_);
lean_ctor_set(v_reuseFailAlloc_486_, 1, v_a_480_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
}
}
}
else
{
lean_object* v_a_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_508_; 
lean_dec_ref(v___f_411_);
v_a_489_ = lean_ctor_get(v___x_449_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_508_ == 0)
{
v___x_491_ = v___x_449_;
v_isShared_492_ = v_isSharedCheck_508_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_a_489_);
lean_dec(v___x_449_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_508_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
lean_object* v___x_494_; 
lean_inc(v_a_489_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 1, v_a_429_);
lean_ctor_set(v___x_447_, 0, v_a_489_);
v___x_494_ = v___x_447_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_489_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v_a_429_);
v___x_494_ = v_reuseFailAlloc_507_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
lean_object* v___x_496_; 
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_494_);
v___x_496_ = v___x_440_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_494_);
v___x_496_ = v_reuseFailAlloc_506_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_501_; 
v___x_497_ = lean_box(0);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_496_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v___x_499_ = lean_st_ref_swap(v___y_435_, v___x_498_);
lean_dec(v___x_499_);
if (v_isShared_492_ == 0)
{
v___x_501_ = v___x_491_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_a_489_);
v___x_501_ = v_reuseFailAlloc_505_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
lean_object* v___x_503_; 
if (v_isShared_433_ == 0)
{
lean_ctor_set(v___x_432_, 1, v___y_436_);
lean_ctor_set(v___x_432_, 0, v___x_501_);
v___x_503_ = v___x_432_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_501_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v___y_436_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_511_; lean_object* v___x_513_; 
lean_dec(v___x_437_);
lean_dec(v_a_429_);
lean_dec_ref(v___f_411_);
v___x_511_ = ((lean_object*)(l_Lake_CacheToken_get_x3f___lam__1___closed__1));
if (v_isShared_433_ == 0)
{
lean_ctor_set(v___x_432_, 1, v___y_436_);
lean_ctor_set(v___x_432_, 0, v___x_511_);
v___x_513_ = v___x_432_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v___x_511_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v___y_436_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
}
v_resetjp_518_:
{
lean_object* v___y_522_; lean_object* v___y_523_; 
if (lean_obj_tag(v_token_x3f_516_) == 1)
{
lean_object* v_val_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_559_; 
v_val_540_ = lean_ctor_get(v_token_x3f_516_, 0);
v_isSharedCheck_559_ = !lean_is_exclusive(v_token_x3f_516_);
if (v_isSharedCheck_559_ == 0)
{
v___x_542_ = v_token_x3f_516_;
v_isShared_543_ = v_isSharedCheck_559_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_val_540_);
lean_dec(v_token_x3f_516_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_559_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v_token_544_; lean_object* v_startedAt_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_558_; 
v_token_544_ = lean_ctor_get(v_val_540_, 0);
v_startedAt_545_ = lean_ctor_get(v_val_540_, 1);
v_isSharedCheck_558_ = !lean_is_exclusive(v_val_540_);
if (v_isSharedCheck_558_ == 0)
{
v___x_547_ = v_val_540_;
v_isShared_548_ = v_isSharedCheck_558_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_startedAt_545_);
lean_inc(v_token_544_);
lean_dec(v_val_540_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_558_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_549_; lean_object* v___x_550_; uint8_t v___x_551_; 
v___x_549_ = lean_nat_sub(v_a_429_, v_startedAt_545_);
lean_dec(v_startedAt_545_);
v___x_550_ = lean_unsigned_to_nat(2700000u);
v___x_551_ = lean_nat_dec_lt(v___x_549_, v___x_550_);
lean_dec(v___x_549_);
if (v___x_551_ == 0)
{
lean_del_object(v___x_547_);
lean_dec_ref(v_token_544_);
lean_del_object(v___x_542_);
v___y_522_ = v___y_412_;
v___y_523_ = v_a_430_;
goto v___jp_521_;
}
else
{
lean_object* v___x_553_; 
lean_del_object(v___x_519_);
lean_dec(v_failure_x3f_517_);
lean_del_object(v___x_432_);
lean_dec(v_a_429_);
lean_dec_ref(v___f_411_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 0, v_token_544_);
v___x_553_ = v___x_542_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_token_544_);
v___x_553_ = v_reuseFailAlloc_557_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
lean_object* v___x_555_; 
if (v_isShared_548_ == 0)
{
lean_ctor_set(v___x_547_, 1, v_a_430_);
lean_ctor_set(v___x_547_, 0, v___x_553_);
v___x_555_ = v___x_547_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v___x_553_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_a_430_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
}
}
}
}
else
{
lean_dec(v_token_x3f_516_);
v___y_522_ = v___y_412_;
v___y_523_ = v_a_430_;
goto v___jp_521_;
}
v___jp_521_:
{
if (lean_obj_tag(v_failure_x3f_517_) == 1)
{
lean_object* v_val_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_539_; 
v_val_524_ = lean_ctor_get(v_failure_x3f_517_, 0);
v_isSharedCheck_539_ = !lean_is_exclusive(v_failure_x3f_517_);
if (v_isSharedCheck_539_ == 0)
{
v___x_526_ = v_failure_x3f_517_;
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_val_524_);
lean_dec(v_failure_x3f_517_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v_message_528_; lean_object* v_endedAt_529_; lean_object* v_ageMs_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v_message_528_ = lean_ctor_get(v_val_524_, 0);
lean_inc_ref(v_message_528_);
v_endedAt_529_ = lean_ctor_get(v_val_524_, 1);
lean_inc(v_endedAt_529_);
v_ageMs_530_ = lean_ctor_get(v_val_524_, 2);
lean_inc(v_ageMs_530_);
lean_dec(v_val_524_);
v___x_531_ = lean_nat_sub(v_a_429_, v_endedAt_529_);
lean_dec(v_endedAt_529_);
v___x_532_ = lean_nat_dec_lt(v___x_531_, v_ageMs_530_);
lean_dec(v_ageMs_530_);
lean_dec(v___x_531_);
if (v___x_532_ == 0)
{
lean_dec_ref(v_message_528_);
lean_del_object(v___x_526_);
lean_del_object(v___x_519_);
v___y_435_ = v___y_522_;
v___y_436_ = v___y_523_;
goto v___jp_434_;
}
else
{
lean_object* v___x_534_; 
lean_del_object(v___x_432_);
lean_dec(v_a_429_);
lean_dec_ref(v___f_411_);
if (v_isShared_527_ == 0)
{
lean_ctor_set_tag(v___x_526_, 0);
lean_ctor_set(v___x_526_, 0, v_message_528_);
v___x_534_ = v___x_526_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_message_528_);
v___x_534_ = v_reuseFailAlloc_538_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
lean_object* v___x_536_; 
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 1, v___y_523_);
lean_ctor_set(v___x_519_, 0, v___x_534_);
v___x_536_ = v___x_519_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v___x_534_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v___y_523_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
}
}
else
{
lean_del_object(v___x_519_);
lean_dec(v_failure_x3f_517_);
v___y_435_ = v___y_522_;
v___y_436_ = v___y_523_;
goto v___jp_434_;
}
}
}
}
}
else
{
lean_object* v_a_562_; lean_object* v_a_563_; lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_570_; 
lean_dec_ref(v___f_411_);
v_a_562_ = lean_ctor_get(v___x_428_, 0);
v_a_563_ = lean_ctor_get(v___x_428_, 1);
v_isSharedCheck_570_ = !lean_is_exclusive(v___x_428_);
if (v_isSharedCheck_570_ == 0)
{
v___x_565_ = v___x_428_;
v_isShared_566_ = v_isSharedCheck_570_;
goto v_resetjp_564_;
}
else
{
lean_inc(v_a_563_);
lean_inc(v_a_562_);
lean_dec(v___x_428_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_570_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
lean_object* v___x_568_; 
if (v_isShared_566_ == 0)
{
v___x_568_ = v___x_565_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v_a_562_);
lean_ctor_set(v_reuseFailAlloc_569_, 1, v_a_563_);
v___x_568_ = v_reuseFailAlloc_569_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
return v___x_568_;
}
}
}
v___jp_415_:
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_419_ = lean_io_mono_ms_now();
v___x_420_ = lean_box(0);
v___x_421_ = lean_unsigned_to_nat(60000u);
lean_inc_ref(v_message_416_);
v___x_422_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_422_, 0, v_message_416_);
lean_ctor_set(v___x_422_, 1, v___x_419_);
lean_ctor_set(v___x_422_, 2, v___x_421_);
v___x_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_423_, 0, v___x_422_);
v___x_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_420_);
lean_ctor_set(v___x_424_, 1, v___x_423_);
v___x_425_ = lean_st_ref_swap(v___y_417_, v___x_424_);
lean_dec(v___x_425_);
v___x_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_426_, 0, v_message_416_);
v___x_427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_426_);
lean_ctor_set(v___x_427_, 1, v___y_418_);
return v___x_427_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___lam__1___boxed(lean_object* v___f_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Lake_CacheToken_get_x3f___lam__1(v___f_571_, v___y_572_, v___y_573_);
lean_dec(v___y_572_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f(lean_object* v_a_579_){
_start:
{
lean_object* v___f_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___f_581_ = ((lean_object*)(l_Lake_CacheToken_get_x3f___closed__1));
v___x_582_ = ((lean_object*)(l_Lake_CacheToken_cmdVar___closed__0));
v___x_583_ = lean_io_getenv(v___x_582_);
v___x_584_ = l_Lake_getDefaultTokenScript_x3f();
if (lean_obj_tag(v___x_583_) == 0)
{
goto v___jp_629_;
}
else
{
lean_object* v_val_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v_startInclusive_637_; lean_object* v_endExclusive_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v_val_632_ = lean_ctor_get(v___x_583_, 0);
lean_inc(v_val_632_);
lean_dec_ref_known(v___x_583_, 1);
v___x_633_ = lean_unsigned_to_nat(0u);
v___x_634_ = lean_string_utf8_byte_size(v_val_632_);
v___x_635_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_635_, 0, v_val_632_);
lean_ctor_set(v___x_635_, 1, v___x_633_);
lean_ctor_set(v___x_635_, 2, v___x_634_);
v___x_636_ = l_String_Slice_trimAscii(v___x_635_);
v_startInclusive_637_ = lean_ctor_get(v___x_636_, 1);
lean_inc(v_startInclusive_637_);
v_endExclusive_638_ = lean_ctor_get(v___x_636_, 2);
lean_inc(v_endExclusive_638_);
lean_dec_ref(v___x_636_);
v___x_639_ = lean_nat_sub(v_endExclusive_638_, v_startInclusive_637_);
lean_dec(v_startInclusive_637_);
lean_dec(v_endExclusive_638_);
v___x_640_ = lean_nat_dec_eq(v___x_639_, v___x_633_);
lean_dec(v___x_639_);
if (v___x_640_ == 0)
{
lean_dec(v___x_584_);
goto v___jp_585_;
}
else
{
goto v___jp_629_;
}
}
v___jp_585_:
{
lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_586_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached;
v___x_587_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_get_x3f_spec__0___redArg(v___x_586_, v___f_581_, v_a_579_);
if (lean_obj_tag(v___x_587_) == 0)
{
lean_object* v_a_588_; 
v_a_588_ = lean_ctor_get(v___x_587_, 0);
lean_inc(v_a_588_);
if (lean_obj_tag(v_a_588_) == 0)
{
lean_object* v_a_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_601_; 
v_a_589_ = lean_ctor_get(v___x_587_, 1);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_587_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; 
v_unused_602_ = lean_ctor_get(v___x_587_, 0);
lean_dec(v_unused_602_);
v___x_591_ = v___x_587_;
v_isShared_592_ = v_isSharedCheck_601_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_a_589_);
lean_dec(v___x_587_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_601_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v_a_593_; uint8_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_599_; 
v_a_593_ = lean_ctor_get(v_a_588_, 0);
lean_inc(v_a_593_);
lean_dec_ref_known(v_a_588_, 1);
v___x_594_ = 3;
v___x_595_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_595_, 0, v_a_593_);
lean_ctor_set_uint8(v___x_595_, sizeof(void*)*1, v___x_594_);
v___x_596_ = lean_array_get_size(v_a_589_);
v___x_597_ = lean_array_push(v_a_589_, v___x_595_);
if (v_isShared_592_ == 0)
{
lean_ctor_set_tag(v___x_591_, 1);
lean_ctor_set(v___x_591_, 1, v___x_597_);
lean_ctor_set(v___x_591_, 0, v___x_596_);
v___x_599_ = v___x_591_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v___x_596_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v___x_597_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
else
{
lean_object* v_a_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_618_; 
v_a_603_ = lean_ctor_get(v___x_587_, 1);
v_isSharedCheck_618_ = !lean_is_exclusive(v___x_587_);
if (v_isSharedCheck_618_ == 0)
{
lean_object* v_unused_619_; 
v_unused_619_ = lean_ctor_get(v___x_587_, 0);
lean_dec(v_unused_619_);
v___x_605_ = v___x_587_;
v_isShared_606_ = v_isSharedCheck_618_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_a_603_);
lean_dec(v___x_587_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_618_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v_a_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_617_; 
v_a_607_ = lean_ctor_get(v_a_588_, 0);
v_isSharedCheck_617_ = !lean_is_exclusive(v_a_588_);
if (v_isSharedCheck_617_ == 0)
{
v___x_609_ = v_a_588_;
v_isShared_610_ = v_isSharedCheck_617_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_a_607_);
lean_dec(v_a_588_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_617_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_612_; 
if (v_isShared_610_ == 0)
{
v___x_612_ = v___x_609_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v_a_607_);
v___x_612_ = v_reuseFailAlloc_616_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
lean_object* v___x_614_; 
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 0, v___x_612_);
v___x_614_ = v___x_605_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v___x_612_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_a_603_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
}
}
}
else
{
lean_object* v_a_620_; lean_object* v_a_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_628_; 
v_a_620_ = lean_ctor_get(v___x_587_, 0);
v_a_621_ = lean_ctor_get(v___x_587_, 1);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_587_);
if (v_isSharedCheck_628_ == 0)
{
v___x_623_ = v___x_587_;
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_a_621_);
lean_inc(v_a_620_);
lean_dec(v___x_587_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_628_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_626_; 
if (v_isShared_624_ == 0)
{
v___x_626_ = v___x_623_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_a_620_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_a_621_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
v___jp_629_:
{
if (lean_obj_tag(v___x_584_) == 0)
{
lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_630_ = lean_box(0);
v___x_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v_a_579_);
return v___x_631_;
}
else
{
lean_dec_ref_known(v___x_584_, 1);
goto v___jp_585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_get_x3f___boxed(lean_object* v_a_641_, lean_object* v_a_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = l_Lake_CacheToken_get_x3f(v_a_641_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(lean_object* v_mutex_644_, lean_object* v_k_645_){
_start:
{
lean_object* v_ref_647_; lean_object* v_mutex_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
v_ref_647_ = lean_ctor_get(v_mutex_644_, 0);
lean_inc(v_ref_647_);
v_mutex_648_ = lean_ctor_get(v_mutex_644_, 1);
lean_inc(v_mutex_648_);
lean_dec_ref(v_mutex_644_);
v___x_649_ = lean_io_basemutex_lock(v_mutex_648_);
v___x_650_ = lean_apply_2(v_k_645_, v_ref_647_, lean_box(0));
v___x_651_ = lean_io_basemutex_unlock(v_mutex_648_);
lean_dec(v_mutex_648_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg___boxed(lean_object* v_mutex_652_, lean_object* v_k_653_, lean_object* v___y_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(v_mutex_652_, v_k_653_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0(lean_object* v_00_u03b1_656_, lean_object* v_00_u03b2_657_, lean_object* v_mutex_658_, lean_object* v_k_659_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(v_mutex_658_, v_k_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___boxed(lean_object* v_00_u03b1_662_, lean_object* v_00_u03b2_663_, lean_object* v_mutex_664_, lean_object* v_k_665_, lean_object* v___y_666_){
_start:
{
lean_object* v_res_667_; 
v_res_667_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0(v_00_u03b1_662_, v_00_u03b2_663_, v_mutex_664_, v_k_665_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___lam__0(lean_object* v_token_668_, lean_object* v___y_669_){
_start:
{
lean_object* v___x_671_; lean_object* v_token_x3f_674_; 
v___x_671_ = lean_st_ref_get(v___y_669_);
v_token_x3f_674_ = lean_ctor_get(v___x_671_, 0);
if (lean_obj_tag(v_token_x3f_674_) == 0)
{
lean_dec(v___x_671_);
goto v___jp_672_;
}
else
{
lean_object* v_val_675_; lean_object* v_failure_x3f_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_688_; 
v_val_675_ = lean_ctor_get(v_token_x3f_674_, 0);
lean_inc(v_val_675_);
v_failure_x3f_676_ = lean_ctor_get(v___x_671_, 1);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_671_);
if (v_isSharedCheck_688_ == 0)
{
lean_object* v_unused_689_; 
v_unused_689_ = lean_ctor_get(v___x_671_, 0);
lean_dec(v_unused_689_);
v___x_678_ = v___x_671_;
v_isShared_679_ = v_isSharedCheck_688_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_failure_x3f_676_);
lean_dec(v___x_671_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_688_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v_token_680_; uint8_t v___x_681_; 
v_token_680_ = lean_ctor_get(v_val_675_, 0);
lean_inc_ref(v_token_680_);
lean_dec(v_val_675_);
v___x_681_ = lean_string_dec_eq(v_token_680_, v_token_668_);
lean_dec_ref(v_token_680_);
if (v___x_681_ == 0)
{
lean_del_object(v___x_678_);
lean_dec(v_failure_x3f_676_);
goto v___jp_672_;
}
else
{
lean_object* v___x_682_; lean_object* v___x_684_; 
v___x_682_ = lean_box(0);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 0, v___x_682_);
v___x_684_ = v___x_678_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_682_);
lean_ctor_set(v_reuseFailAlloc_687_, 1, v_failure_x3f_676_);
v___x_684_ = v_reuseFailAlloc_687_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_box(0);
v___x_686_ = lean_st_ref_swap(v___y_669_, v___x_684_);
lean_dec(v___x_686_);
return v___x_685_;
}
}
}
}
v___jp_672_:
{
lean_object* v___x_673_; 
v___x_673_ = lean_box(0);
return v___x_673_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___lam__0___boxed(lean_object* v_token_690_, lean_object* v___y_691_, lean_object* v___y_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = l_Lake_CacheToken_invalidate___lam__0(v_token_690_, v___y_691_);
lean_dec(v___y_691_);
lean_dec_ref(v_token_690_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate(lean_object* v_token_694_){
_start:
{
lean_object* v___f_696_; lean_object* v___x_697_; lean_object* v___x_698_; 
v___f_696_ = lean_alloc_closure((void*)(l_Lake_CacheToken_invalidate___lam__0___boxed), 3, 1);
lean_closure_set(v___f_696_, 0, v_token_694_);
v___x_697_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached;
v___x_698_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(v___x_697_, v___f_696_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_invalidate___boxed(lean_object* v_token_699_, lean_object* v_a_700_){
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Lake_CacheToken_invalidate(v_token_699_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___lam__0(lean_object* v_token_703_, lean_object* v___y_704_){
_start:
{
lean_object* v___x_706_; lean_object* v_token_x3f_717_; 
v___x_706_ = lean_st_ref_get(v___y_704_);
v_token_x3f_717_ = lean_ctor_get(v___x_706_, 0);
lean_inc(v_token_x3f_717_);
lean_dec(v___x_706_);
if (lean_obj_tag(v_token_x3f_717_) == 0)
{
goto v___jp_707_;
}
else
{
lean_object* v_val_718_; lean_object* v_token_719_; uint8_t v___x_720_; 
v_val_718_ = lean_ctor_get(v_token_x3f_717_, 0);
lean_inc(v_val_718_);
lean_dec_ref_known(v_token_x3f_717_, 1);
v_token_719_ = lean_ctor_get(v_val_718_, 0);
lean_inc_ref(v_token_719_);
lean_dec(v_val_718_);
v___x_720_ = lean_string_dec_eq(v_token_719_, v_token_703_);
lean_dec_ref(v_token_719_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; 
v___x_721_ = lean_box(0);
return v___x_721_;
}
else
{
goto v___jp_707_;
}
}
v___jp_707_:
{
lean_object* v_msg_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
v_msg_708_ = ((lean_object*)(l_Lake_CacheToken_refused___lam__0___closed__0));
v___x_709_ = lean_io_mono_ms_now();
v___x_710_ = lean_box(0);
v___x_711_ = lean_unsigned_to_nat(60000u);
v___x_712_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_712_, 0, v_msg_708_);
lean_ctor_set(v___x_712_, 1, v___x_709_);
lean_ctor_set(v___x_712_, 2, v___x_711_);
v___x_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_713_, 0, v___x_712_);
v___x_714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_714_, 0, v___x_710_);
lean_ctor_set(v___x_714_, 1, v___x_713_);
v___x_715_ = lean_box(0);
v___x_716_ = lean_st_ref_swap(v___y_704_, v___x_714_);
lean_dec(v___x_716_);
return v___x_715_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___lam__0___boxed(lean_object* v_token_722_, lean_object* v___y_723_, lean_object* v___y_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l_Lake_CacheToken_refused___lam__0(v_token_722_, v___y_723_);
lean_dec(v___y_723_);
lean_dec_ref(v_token_722_);
return v_res_725_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused(lean_object* v_token_726_){
_start:
{
lean_object* v___f_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v___f_728_ = lean_alloc_closure((void*)(l_Lake_CacheToken_refused___lam__0___boxed), 3, 1);
lean_closure_set(v___f_728_, 0, v_token_726_);
v___x_729_ = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached;
v___x_730_ = l_Std_Mutex_atomically___at___00Lake_CacheToken_invalidate_spec__0___redArg(v___x_729_, v___f_728_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_refused___boxed(lean_object* v_token_731_, lean_object* v_a_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Lake_CacheToken_refused(v_token_731_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_renew(lean_object* v_token_734_, lean_object* v_a_735_){
_start:
{
lean_object* v___x_737_; lean_object* v___x_738_; 
v___x_737_ = l_Lake_CacheToken_invalidate(v_token_734_);
v___x_738_ = l_Lake_CacheToken_get_x3f(v_a_735_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_renew___boxed(lean_object* v_token_739_, lean_object* v_a_740_, lean_object* v_a_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Lake_CacheToken_renew(v_token_739_, v_a_740_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_curlHeaderLine(lean_object* v_token_745_){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_746_ = ((lean_object*)(l_Lake_CacheToken_curlHeaderLine___closed__0));
v___x_747_ = lean_string_append(v___x_746_, v_token_745_);
v___x_748_ = ((lean_object*)(l_Lake_CacheToken_curlHeaderLine___closed__1));
v___x_749_ = lean_string_append(v___x_747_, v___x_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_curlHeaderLine___boxed(lean_object* v_token_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Lake_CacheToken_curlHeaderLine(v_token_750_);
lean_dec_ref(v_token_750_);
return v_res_751_;
}
}
static lean_object* _init_l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_753_ = ((lean_object*)(l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__0));
v___x_754_ = lean_unsigned_to_nat(2u);
v___x_755_ = lean_mk_empty_array_with_capacity(v___x_754_);
v___x_756_ = lean_array_push(v___x_755_, v___x_753_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__0(lean_object* v_path_757_, lean_object* v_act_758_, lean_object* v_____r_759_){
_start:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_760_ = lean_obj_once(&l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1, &l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1_once, _init_l_Lake_CacheToken_withCurlArgs___redArg___lam__0___closed__1);
v___x_761_ = lean_array_push(v___x_760_, v_path_757_);
v___x_762_ = lean_apply_1(v_act_758_, v___x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__1(lean_object* v_h_763_, lean_object* v_inst_764_, lean_object* v_toBind_765_, lean_object* v___f_766_, lean_object* v_____r_767_){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_768_ = lean_alloc_closure((void*)(l_IO_FS_Handle_flush___boxed), 2, 1);
lean_closure_set(v___x_768_, 0, v_h_763_);
v___x_769_ = lean_apply_2(v_inst_764_, lean_box(0), v___x_768_);
v___x_770_ = lean_apply_4(v_toBind_765_, lean_box(0), lean_box(0), v___x_769_, v___f_766_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__2(lean_object* v_act_771_, lean_object* v_inst_772_, lean_object* v_toBind_773_, lean_object* v_val_774_, lean_object* v_h_775_, lean_object* v_path_776_){
_start:
{
lean_object* v___f_777_; lean_object* v___f_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; 
v___f_777_ = lean_alloc_closure((void*)(l_Lake_CacheToken_withCurlArgs___redArg___lam__0), 3, 2);
lean_closure_set(v___f_777_, 0, v_path_776_);
lean_closure_set(v___f_777_, 1, v_act_771_);
lean_inc(v_toBind_773_);
lean_inc(v_inst_772_);
lean_inc(v_h_775_);
v___f_778_ = lean_alloc_closure((void*)(l_Lake_CacheToken_withCurlArgs___redArg___lam__1), 5, 4);
lean_closure_set(v___f_778_, 0, v_h_775_);
lean_closure_set(v___f_778_, 1, v_inst_772_);
lean_closure_set(v___f_778_, 2, v_toBind_773_);
lean_closure_set(v___f_778_, 3, v___f_777_);
v___x_779_ = l_Lake_CacheToken_curlHeaderLine(v_val_774_);
v___x_780_ = lean_alloc_closure((void*)(l_IO_FS_Handle_putStrLn___boxed), 3, 2);
lean_closure_set(v___x_780_, 0, v_h_775_);
lean_closure_set(v___x_780_, 1, v___x_779_);
v___x_781_ = lean_apply_2(v_inst_772_, lean_box(0), v___x_780_);
v___x_782_ = lean_apply_4(v_toBind_773_, lean_box(0), lean_box(0), v___x_781_, v___f_778_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg___lam__2___boxed(lean_object* v_act_783_, lean_object* v_inst_784_, lean_object* v_toBind_785_, lean_object* v_val_786_, lean_object* v_h_787_, lean_object* v_path_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Lake_CacheToken_withCurlArgs___redArg___lam__2(v_act_783_, v_inst_784_, v_toBind_785_, v_val_786_, v_h_787_, v_path_788_);
lean_dec_ref(v_val_786_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs___redArg(lean_object* v_inst_792_, lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_token_x3f_795_, lean_object* v_act_796_){
_start:
{
if (lean_obj_tag(v_token_x3f_795_) == 1)
{
lean_object* v_toBind_797_; lean_object* v_val_798_; lean_object* v___f_799_; lean_object* v___x_800_; 
v_toBind_797_ = lean_ctor_get(v_inst_792_, 1);
v_val_798_ = lean_ctor_get(v_token_x3f_795_, 0);
lean_inc(v_val_798_);
lean_dec_ref_known(v_token_x3f_795_, 1);
lean_inc(v_toBind_797_);
lean_inc(v_inst_794_);
v___f_799_ = lean_alloc_closure((void*)(l_Lake_CacheToken_withCurlArgs___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_799_, 0, v_act_796_);
lean_closure_set(v___f_799_, 1, v_inst_794_);
lean_closure_set(v___f_799_, 2, v_toBind_797_);
lean_closure_set(v___f_799_, 3, v_val_798_);
v___x_800_ = l_IO_FS_withTempFile___redArg(v_inst_792_, v_inst_793_, v_inst_794_, v___f_799_);
return v___x_800_;
}
else
{
lean_object* v___x_801_; lean_object* v___x_802_; 
lean_dec(v_token_x3f_795_);
lean_dec(v_inst_794_);
lean_dec(v_inst_793_);
lean_dec_ref(v_inst_792_);
v___x_801_ = ((lean_object*)(l_Lake_CacheToken_withCurlArgs___redArg___closed__0));
v___x_802_ = lean_apply_1(v_act_796_, v___x_801_);
return v___x_802_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_CacheToken_withCurlArgs(lean_object* v_m_803_, lean_object* v_00_u03b1_804_, lean_object* v_inst_805_, lean_object* v_inst_806_, lean_object* v_inst_807_, lean_object* v_token_x3f_808_, lean_object* v_act_809_){
_start:
{
if (lean_obj_tag(v_token_x3f_808_) == 1)
{
lean_object* v_toBind_810_; lean_object* v_val_811_; lean_object* v___f_812_; lean_object* v___x_813_; 
v_toBind_810_ = lean_ctor_get(v_inst_805_, 1);
v_val_811_ = lean_ctor_get(v_token_x3f_808_, 0);
lean_inc(v_val_811_);
lean_dec_ref_known(v_token_x3f_808_, 1);
lean_inc(v_toBind_810_);
lean_inc(v_inst_807_);
v___f_812_ = lean_alloc_closure((void*)(l_Lake_CacheToken_withCurlArgs___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_812_, 0, v_act_809_);
lean_closure_set(v___f_812_, 1, v_inst_807_);
lean_closure_set(v___f_812_, 2, v_toBind_810_);
lean_closure_set(v___f_812_, 3, v_val_811_);
v___x_813_ = l_IO_FS_withTempFile___redArg(v_inst_805_, v_inst_806_, v_inst_807_, v___f_812_);
return v___x_813_;
}
else
{
lean_object* v___x_814_; lean_object* v___x_815_; 
lean_dec(v_token_x3f_808_);
lean_dec(v_inst_807_);
lean_dec(v_inst_806_);
lean_dec_ref(v_inst_805_);
v___x_814_ = ((lean_object*)(l_Lake_CacheToken_withCurlArgs___redArg___closed__0));
v___x_815_ = lean_apply_1(v_act_809_, v___x_814_);
return v___x_815_;
}
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_TrustedFile(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_CacheToken(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Util_CacheToken_0__Lake_CacheToken_maxAgeMs = _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_maxAgeMs();
lean_mark_persistent(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_maxAgeMs);
l___private_Lake_Util_CacheToken_0__Lake_CacheToken_failureAgeMs = _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_failureAgeMs();
lean_mark_persistent(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_failureAgeMs);
l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitMs = _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitMs();
lean_mark_persistent(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitMs);
l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitFailureAgeMs = _init_l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitFailureAgeMs();
lean_mark_persistent(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_timeLimitFailureAgeMs);
res = l___private_Lake_Util_CacheToken_0__Lake_CacheToken_initFn_00___x40_Lake_Util_CacheToken_3206265565____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_CacheToken_0__Lake_CacheToken_cached);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_CacheToken(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_TrustedFile(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_CacheToken(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_TrustedFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_CacheToken(builtin);
}
#ifdef __cplusplus
}
#endif
