// Lean compiler output
// Module: Lake.Util.ReadBroker
// Imports: public import Lake.Util.Log public import Lake.Util.Url import Lake.Util.IO import Lake.Util.BuildSlots import Lake.Util.Proc import Std.Sync.Mutex import Init.Data.String.TakeDrop import Init.Data.String.Search import Init.Data.String.Legacy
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
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t l_Lake_isTransientFailure(lean_object*, lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_get_line(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_get_x3fInternal___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
uint8_t l_Lake_waitUntil___redArg(lean_object*, lean_object*);
lean_object* lean_io_process_child_kill(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* l_Lake_transferMaxSecs(lean_object*);
lean_object* l_Lake_curlLeadArgs(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_parallelConnectArgs(lean_object*);
lean_object* l_Lake_curlFollowArgs(lean_object*);
lean_object* l_Lake_transferTimeoutArgs(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_CacheToken_curlHeaderLine(lean_object*);
lean_object* lean_io_create_tempfile();
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_lendingWorkers;
lean_object* lean_io_promise_new();
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_wait_any(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lake_uniqueTmpPath(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_Lake_withCacheToken___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
lean_object* lean_io_rename(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Lake_CacheToken_cmdVar;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runSize;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_maxRuns;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_coalesceMs;
static const lean_string_object l_Lake_ReadBroker_instInhabitedOutcome_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_ReadBroker_instInhabitedOutcome_default___closed__0 = (const lean_object*)&l_Lake_ReadBroker_instInhabitedOutcome_default___closed__0_value;
static const lean_ctor_object l_Lake_ReadBroker_instInhabitedOutcome_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_ReadBroker_instInhabitedOutcome_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_ReadBroker_instInhabitedOutcome_default___closed__1 = (const lean_object*)&l_Lake_ReadBroker_instInhabitedOutcome_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_ReadBroker_instInhabitedOutcome_default = (const lean_object*)&l_Lake_ReadBroker_instInhabitedOutcome_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_ReadBroker_instInhabitedOutcome = (const lean_object*)&l_Lake_ReadBroker_instInhabitedOutcome_default___closed__1_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_ReadBroker_instInhabitedState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_ReadBroker_instInhabitedState_default___closed__0 = (const lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__0_value;
static const lean_ctor_object l_Lake_ReadBroker_instInhabitedState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_ReadBroker_instInhabitedState_default___closed__1 = (const lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_ReadBroker_instInhabitedState_default = (const lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__1_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_instInhabitedState = (const lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_state;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_waiters;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__0_value),((lean_object*)&l_Lake_ReadBroker_instInhabitedState_default___closed__0_value)}};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "%{stderr}%{urlnum} %{exitcode} %{http_code} %{errormsg}\n"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut___closed__0 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome___closed__0 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "url = "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "output = "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "curl had not ended after "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " s; Lake stopped it"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "curl exited with code "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__2 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__2_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " without reporting the transfer"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__3 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__3_value;
static const lean_ctor_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 2, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__4 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__4_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-Z"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__5 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__5_value;
static lean_once_cell_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--parallel-max"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__7 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__7_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "128"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__8 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__8_value;
static lean_once_cell_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9;
static lean_once_cell_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__11 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__11_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-w"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__12 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__12_value;
static const lean_array_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__11_value),((lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__12_value),((lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_writeOut___closed__0_value)}};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__13 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__13_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--max-filesize"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__14 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__14_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--max-time"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__15 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__15_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--config"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__16 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__16_value;
static lean_once_cell_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "CURL"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__18 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__18_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "curl"};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__19 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__19_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ReadBroker_send___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "the read broker dropped the read"};
static const lean_object* l_Lake_ReadBroker_send___closed__0 = (const lean_object*)&l_Lake_ReadBroker_send___closed__0_value;
static const lean_ctor_object l_Lake_ReadBroker_send___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_ReadBroker_send___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_ReadBroker_send___closed__1 = (const lean_object*)&l_Lake_ReadBroker_send___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_ReadBroker_send(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_send___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_ReadBroker_instInhabitedMeter_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_ReadBroker_instInhabitedMeter_default___closed__0 = (const lean_object*)&l_Lake_ReadBroker_instInhabitedMeter_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ReadBroker_instInhabitedMeter_default = (const lean_object*)&l_Lake_ReadBroker_instInhabitedMeter_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ReadBroker_instInhabitedMeter = (const lean_object*)&l_Lake_ReadBroker_instInhabitedMeter_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = ": the read failed (curl exit code "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__0 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__0_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "): "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__1 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__1_value;
static const lean_string_object l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": the read got no answer: "};
static const lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__2 = (const lean_object*)&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ReadBroker_getUrl_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "remote-read"};
static const lean_object* l_Lake_ReadBroker_getUrl_x3f___closed__0 = (const lean_object*)&l_Lake_ReadBroker_getUrl_x3f___closed__0_value;
static const lean_string_object l_Lake_ReadBroker_getUrl_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "failed to GET URL, error "};
static const lean_object* l_Lake_ReadBroker_getUrl_x3f___closed__1 = (const lean_object*)&l_Lake_ReadBroker_getUrl_x3f___closed__1_value;
static const lean_string_object l_Lake_ReadBroker_getUrl_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "; received:\n"};
static const lean_object* l_Lake_ReadBroker_getUrl_x3f___closed__2 = (const lean_object*)&l_Lake_ReadBroker_getUrl_x3f___closed__2_value;
static const lean_ctor_object l_Lake_ReadBroker_getUrl_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_ReadBroker_getUrl_x3f___closed__3 = (const lean_object*)&l_Lake_ReadBroker_getUrl_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ReadBroker_download___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = ": the download failed (HTTP "};
static const lean_object* l_Lake_ReadBroker_download___closed__0 = (const lean_object*)&l_Lake_ReadBroker_download___closed__0_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_ReadBroker_download___closed__1 = (const lean_object*)&l_Lake_ReadBroker_download___closed__1_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = ": the server answered the download with a redirect (status "};
static const lean_object* l_Lake_ReadBroker_download___closed__2 = (const lean_object*)&l_Lake_ReadBroker_download___closed__2_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = ") that `curl` could not follow"};
static const lean_object* l_Lake_ReadBroker_download___closed__3 = (const lean_object*)&l_Lake_ReadBroker_download___closed__3_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = ": the server redirected the download (status "};
static const lean_object* l_Lake_ReadBroker_download___closed__4 = (const lean_object*)&l_Lake_ReadBroker_download___closed__4_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "), and a request that carries the token of `"};
static const lean_object* l_Lake_ReadBroker_download___closed__5 = (const lean_object*)&l_Lake_ReadBroker_download___closed__5_value;
static const lean_string_object l_Lake_ReadBroker_download___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` does not follow redirects"};
static const lean_object* l_Lake_ReadBroker_download___closed__6 = (const lean_object*)&l_Lake_ReadBroker_download___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_ReadBroker_download(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ReadBroker_download___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runSize(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(128u);
return v___x_1_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_maxRuns(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(8u);
return v___x_2_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_coalesceMs(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(50u);
return v___x_3_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0(lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
if (lean_obj_tag(v_x_12_) == 0)
{
uint8_t v___x_13_; 
v___x_13_ = 1;
return v___x_13_;
}
else
{
uint8_t v___x_14_; 
v___x_14_ = 0;
return v___x_14_;
}
}
else
{
if (lean_obj_tag(v_x_12_) == 0)
{
uint8_t v___x_15_; 
v___x_15_ = 0;
return v___x_15_;
}
else
{
lean_object* v_val_16_; lean_object* v_val_17_; uint8_t v___x_18_; 
v_val_16_ = lean_ctor_get(v_x_11_, 0);
v_val_17_ = lean_ctor_get(v_x_12_, 0);
v___x_18_ = lean_string_dec_eq(v_val_16_, v_val_17_);
return v___x_18_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0___boxed(lean_object* v_x_19_, lean_object* v_x_20_){
_start:
{
uint8_t v_res_21_; lean_object* v_r_22_; 
v_res_21_ = l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0(v_x_19_, v_x_20_);
lean_dec(v_x_20_);
lean_dec(v_x_19_);
v_r_22_ = lean_box(v_res_21_);
return v_r_22_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun(lean_object* v_a_23_, lean_object* v_b_24_){
_start:
{
lean_object* v_token_x3f_25_; lean_object* v_maxBytes_26_; lean_object* v_limits_27_; lean_object* v_token_x3f_28_; lean_object* v_maxBytes_29_; lean_object* v_limits_30_; uint8_t v___x_31_; 
v_token_x3f_25_ = lean_ctor_get(v_a_23_, 2);
v_maxBytes_26_ = lean_ctor_get(v_a_23_, 3);
v_limits_27_ = lean_ctor_get(v_a_23_, 4);
v_token_x3f_28_ = lean_ctor_get(v_b_24_, 2);
v_maxBytes_29_ = lean_ctor_get(v_b_24_, 3);
v_limits_30_ = lean_ctor_get(v_b_24_, 4);
v___x_31_ = l_instBEqOption_beq___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun_spec__0(v_token_x3f_25_, v_token_x3f_28_);
if (v___x_31_ == 0)
{
return v___x_31_;
}
else
{
uint8_t v___x_32_; 
v___x_32_ = lean_nat_dec_eq(v_maxBytes_26_, v_maxBytes_29_);
if (v___x_32_ == 0)
{
return v___x_32_;
}
else
{
lean_object* v_stallSecs_33_; lean_object* v_stallSecs_34_; uint8_t v___x_35_; 
v_stallSecs_33_ = lean_ctor_get(v_limits_27_, 0);
v_stallSecs_34_ = lean_ctor_get(v_limits_30_, 0);
v___x_35_ = lean_nat_dec_eq(v_stallSecs_33_, v_stallSecs_34_);
return v___x_35_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun___boxed(lean_object* v_a_36_, lean_object* v_b_37_){
_start:
{
uint8_t v_res_38_; lean_object* v_r_39_; 
v_res_38_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun(v_a_36_, v_b_37_);
lean_dec_ref(v_b_37_);
lean_dec_ref(v_a_36_);
v_r_39_ = lean_box(v_res_38_);
return v_r_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((lean_object*)(l_Lake_ReadBroker_instInhabitedState_default___closed__1));
v___x_50_ = l_Std_Mutex_new___redArg(v___x_49_);
v___x_51_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_51_, 0, v___x_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2____boxed(lean_object* v_a_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2_();
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = lean_st_mk_ref(v___x_55_);
v___x_57_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2____boxed(lean_object* v_a_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2_();
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(lean_object* v_mutex_60_, lean_object* v_k_61_){
_start:
{
lean_object* v_ref_63_; lean_object* v_mutex_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_ref_63_ = lean_ctor_get(v_mutex_60_, 0);
lean_inc(v_ref_63_);
v_mutex_64_ = lean_ctor_get(v_mutex_60_, 1);
lean_inc(v_mutex_64_);
lean_dec_ref(v_mutex_60_);
v___x_65_ = lean_io_basemutex_lock(v_mutex_64_);
v___x_66_ = lean_apply_2(v_k_61_, v_ref_63_, lean_box(0));
v___x_67_ = lean_io_basemutex_unlock(v_mutex_64_);
lean_dec(v_mutex_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg___boxed(lean_object* v_mutex_68_, lean_object* v_k_69_, lean_object* v___y_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(v_mutex_68_, v_k_69_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1(lean_object* v_00_u03b1_72_, lean_object* v_00_u03b2_73_, lean_object* v_mutex_74_, lean_object* v_k_75_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(v_mutex_74_, v_k_75_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___boxed(lean_object* v_00_u03b1_78_, lean_object* v_00_u03b2_79_, lean_object* v_mutex_80_, lean_object* v_k_81_, lean_object* v___y_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1(v_00_u03b1_78_, v_00_u03b2_79_, v_mutex_80_, v_k_81_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg(lean_object* v___x_84_, lean_object* v_as_85_, size_t v_sz_86_, size_t v_i_87_, lean_object* v_b_88_){
_start:
{
lean_object* v_a_91_; uint8_t v___x_95_; 
v___x_95_ = lean_usize_dec_lt(v_i_87_, v_sz_86_);
if (v___x_95_ == 0)
{
return v_b_88_;
}
else
{
lean_object* v_fst_96_; lean_object* v_snd_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_115_; 
v_fst_96_ = lean_ctor_get(v_b_88_, 0);
v_snd_97_ = lean_ctor_get(v_b_88_, 1);
v_isSharedCheck_115_ = !lean_is_exclusive(v_b_88_);
if (v_isSharedCheck_115_ == 0)
{
v___x_99_ = v_b_88_;
v_isShared_100_ = v_isSharedCheck_115_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_snd_97_);
lean_inc(v_fst_96_);
lean_dec(v_b_88_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_115_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v_a_101_; lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v_a_101_ = lean_array_uget_borrowed(v_as_85_, v_i_87_);
v___x_107_ = lean_array_get_size(v_fst_96_);
v___x_108_ = lean_unsigned_to_nat(128u);
v___x_109_ = lean_nat_dec_lt(v___x_107_, v___x_108_);
if (v___x_109_ == 0)
{
goto v___jp_102_;
}
else
{
lean_object* v_req_110_; lean_object* v_req_111_; uint8_t v___x_112_; 
v_req_110_ = lean_ctor_get(v_a_101_, 0);
v_req_111_ = lean_ctor_get(v___x_84_, 0);
v___x_112_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_Request_sharesRun(v_req_110_, v_req_111_);
if (v___x_112_ == 0)
{
goto v___jp_102_;
}
else
{
lean_object* v___x_113_; lean_object* v___x_114_; 
lean_del_object(v___x_99_);
lean_inc(v_a_101_);
v___x_113_ = lean_array_push(v_fst_96_, v_a_101_);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v_snd_97_);
v_a_91_ = v___x_114_;
goto v___jp_90_;
}
}
v___jp_102_:
{
lean_object* v___x_103_; lean_object* v___x_105_; 
lean_inc(v_a_101_);
v___x_103_ = lean_array_push(v_snd_97_, v_a_101_);
if (v_isShared_100_ == 0)
{
lean_ctor_set(v___x_99_, 1, v___x_103_);
v___x_105_ = v___x_99_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v_fst_96_);
lean_ctor_set(v_reuseFailAlloc_106_, 1, v___x_103_);
v___x_105_ = v_reuseFailAlloc_106_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
v_a_91_ = v___x_105_;
goto v___jp_90_;
}
}
}
}
v___jp_90_:
{
size_t v___x_92_; size_t v___x_93_; 
v___x_92_ = ((size_t)1ULL);
v___x_93_ = lean_usize_add(v_i_87_, v___x_92_);
v_i_87_ = v___x_93_;
v_b_88_ = v_a_91_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg___boxed(lean_object* v___x_116_, lean_object* v_as_117_, lean_object* v_sz_118_, lean_object* v_i_119_, lean_object* v_b_120_, lean_object* v___y_121_){
_start:
{
size_t v_sz_boxed_122_; size_t v_i_boxed_123_; lean_object* v_res_124_; 
v_sz_boxed_122_ = lean_unbox_usize(v_sz_118_);
lean_dec(v_sz_118_);
v_i_boxed_123_ = lean_unbox_usize(v_i_119_);
lean_dec(v_i_119_);
v_res_124_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg(v___x_116_, v_as_117_, v_sz_boxed_122_, v_i_boxed_123_, v_b_120_);
lean_dec_ref(v_as_117_);
lean_dec_ref(v___x_116_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0(uint8_t v_gathered_127_, lean_object* v___y_128_){
_start:
{
uint8_t v___y_131_; lean_object* v___y_132_; uint8_t v___y_133_; lean_object* v___y_134_; lean_object* v___y_135_; lean_object* v___x_141_; lean_object* v_queue_143_; lean_object* v_runs_144_; uint8_t v_gathering_145_; 
v___x_141_ = lean_st_ref_get(v___y_128_);
if (v_gathered_127_ == 0)
{
lean_object* v_queue_170_; lean_object* v_runs_171_; uint8_t v_gathering_172_; 
v_queue_170_ = lean_ctor_get(v___x_141_, 0);
lean_inc_ref(v_queue_170_);
v_runs_171_ = lean_ctor_get(v___x_141_, 1);
lean_inc(v_runs_171_);
v_gathering_172_ = lean_ctor_get_uint8(v___x_141_, sizeof(void*)*2);
lean_dec(v___x_141_);
v_queue_143_ = v_queue_170_;
v_runs_144_ = v_runs_171_;
v_gathering_145_ = v_gathering_172_;
goto v___jp_142_;
}
else
{
lean_object* v_queue_173_; lean_object* v_runs_174_; uint8_t v___x_175_; 
v_queue_173_ = lean_ctor_get(v___x_141_, 0);
lean_inc_ref(v_queue_173_);
v_runs_174_ = lean_ctor_get(v___x_141_, 1);
lean_inc(v_runs_174_);
lean_dec(v___x_141_);
v___x_175_ = 0;
v_queue_143_ = v_queue_173_;
v_runs_144_ = v_runs_174_;
v_gathering_145_ = v___x_175_;
goto v___jp_142_;
}
v___jp_130_:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_136_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_136_, 0, v___y_134_);
lean_ctor_set(v___x_136_, 1, v___y_135_);
lean_ctor_set_uint8(v___x_136_, sizeof(void*)*2, v___y_133_);
v___x_137_ = lean_st_ref_swap(v___y_128_, v___x_136_);
lean_dec(v___x_137_);
v___x_138_ = lean_box(v___y_131_);
v___x_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_139_, 0, v___y_132_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
v___x_140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_140_, 0, v___x_139_);
return v___x_140_;
}
v___jp_142_:
{
lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_146_ = lean_unsigned_to_nat(0u);
v___x_147_ = lean_array_get_size(v_queue_143_);
v___x_148_ = lean_nat_dec_lt(v___x_146_, v___x_147_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_149_ = lean_unsigned_to_nat(1u);
v___x_150_ = lean_nat_sub(v_runs_144_, v___x_149_);
lean_dec(v_runs_144_);
v___x_151_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_151_, 0, v_queue_143_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
lean_ctor_set_uint8(v___x_151_, sizeof(void*)*2, v_gathering_145_);
v___x_152_ = lean_st_ref_swap(v___y_128_, v___x_151_);
lean_dec(v___x_152_);
v___x_153_ = lean_box(0);
return v___x_153_;
}
else
{
lean_object* v___x_154_; lean_object* v___x_155_; size_t v_sz_156_; size_t v___x_157_; lean_object* v___x_158_; 
v___x_154_ = lean_array_fget(v_queue_143_, v___x_146_);
v___x_155_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___closed__0));
v_sz_156_ = lean_array_size(v_queue_143_);
v___x_157_ = ((size_t)0ULL);
v___x_158_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg(v___x_154_, v_queue_143_, v_sz_156_, v___x_157_, v___x_155_);
lean_dec_ref(v_queue_143_);
lean_dec(v___x_154_);
if (v_gathered_127_ == 0)
{
lean_object* v_fst_159_; lean_object* v_snd_160_; 
v_fst_159_ = lean_ctor_get(v___x_158_, 0);
lean_inc(v_fst_159_);
v_snd_160_ = lean_ctor_get(v___x_158_, 1);
lean_inc(v_snd_160_);
lean_dec_ref(v___x_158_);
v___y_131_ = v_gathered_127_;
v___y_132_ = v_fst_159_;
v___y_133_ = v_gathering_145_;
v___y_134_ = v_snd_160_;
v___y_135_ = v_runs_144_;
goto v___jp_130_;
}
else
{
lean_object* v_fst_161_; lean_object* v_snd_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_fst_161_ = lean_ctor_get(v___x_158_, 0);
lean_inc(v_fst_161_);
v_snd_162_ = lean_ctor_get(v___x_158_, 1);
lean_inc(v_snd_162_);
lean_dec_ref(v___x_158_);
v___x_163_ = lean_array_get_size(v_snd_162_);
v___x_164_ = lean_nat_dec_eq(v___x_163_, v___x_146_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_165_ = lean_unsigned_to_nat(8u);
v___x_166_ = lean_nat_dec_lt(v_runs_144_, v___x_165_);
if (v___x_166_ == 0)
{
v___y_131_ = v___x_166_;
v___y_132_ = v_fst_161_;
v___y_133_ = v_gathering_145_;
v___y_134_ = v_snd_162_;
v___y_135_ = v_runs_144_;
goto v___jp_130_;
}
else
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_unsigned_to_nat(1u);
v___x_168_ = lean_nat_add(v_runs_144_, v___x_167_);
lean_dec(v_runs_144_);
v___y_131_ = v___x_166_;
v___y_132_ = v_fst_161_;
v___y_133_ = v_gathering_145_;
v___y_134_ = v_snd_162_;
v___y_135_ = v___x_168_;
goto v___jp_130_;
}
}
else
{
uint8_t v___x_169_; 
v___x_169_ = 0;
v___y_131_ = v___x_169_;
v___y_132_ = v_fst_161_;
v___y_133_ = v_gathering_145_;
v___y_134_ = v_snd_162_;
v___y_135_ = v_runs_144_;
goto v___jp_130_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___boxed(lean_object* v_gathered_176_, lean_object* v___y_177_, lean_object* v___y_178_){
_start:
{
uint8_t v_gathered_boxed_179_; lean_object* v_res_180_; 
v_gathered_boxed_179_ = lean_unbox(v_gathered_176_);
v_res_180_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0(v_gathered_boxed_179_, v___y_177_);
lean_dec(v___y_177_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take(uint8_t v_gathered_181_){
_start:
{
lean_object* v___x_183_; lean_object* v___f_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_183_ = lean_box(v_gathered_181_);
v___f_184_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___lam__0___boxed), 3, 1);
lean_closure_set(v___f_184_, 0, v___x_183_);
v___x_185_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_state;
v___x_186_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(v___x_185_, v___f_184_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take___boxed(lean_object* v_gathered_187_, lean_object* v_a_188_){
_start:
{
uint8_t v_gathered_boxed_189_; lean_object* v_res_190_; 
v_gathered_boxed_189_ = lean_unbox(v_gathered_187_);
v_res_190_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take(v_gathered_boxed_189_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0(lean_object* v___x_191_, lean_object* v_as_192_, size_t v_sz_193_, size_t v_i_194_, lean_object* v_b_195_, lean_object* v___y_196_){
_start:
{
lean_object* v___x_198_; 
v___x_198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___redArg(v___x_191_, v_as_192_, v_sz_193_, v_i_194_, v_b_195_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0___boxed(lean_object* v___x_199_, lean_object* v_as_200_, lean_object* v_sz_201_, lean_object* v_i_202_, lean_object* v_b_203_, lean_object* v___y_204_, lean_object* v___y_205_){
_start:
{
size_t v_sz_boxed_206_; size_t v_i_boxed_207_; lean_object* v_res_208_; 
v_sz_boxed_206_ = lean_unbox_usize(v_sz_201_);
lean_dec(v_sz_201_);
v_i_boxed_207_ = lean_unbox_usize(v_i_202_);
lean_dec(v_i_202_);
v_res_208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__0(v___x_199_, v_as_200_, v_sz_boxed_206_, v_i_boxed_207_, v_b_203_, v___y_204_);
lean_dec(v___y_204_);
lean_dec_ref(v_as_200_);
lean_dec_ref(v___x_199_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0(lean_object* v_s_211_, lean_object* v_pos_212_){
_start:
{
lean_object* v_str_213_; lean_object* v_startInclusive_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v_decide_218_; 
v_str_213_ = lean_ctor_get(v_s_211_, 0);
v_startInclusive_214_ = lean_ctor_get(v_s_211_, 1);
v___x_215_ = lean_nat_add(v_startInclusive_214_, v_pos_212_);
v___x_216_ = lean_nat_sub(v___x_215_, v_startInclusive_214_);
v___x_217_ = lean_unsigned_to_nat(0u);
v_decide_218_ = lean_nat_dec_eq(v___x_216_, v___x_217_);
if (v_decide_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_227_; uint32_t v___x_228_; uint32_t v___x_229_; uint8_t v___x_230_; 
lean_inc(v_startInclusive_214_);
lean_inc_ref(v_str_213_);
v___x_219_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_219_, 0, v_str_213_);
lean_ctor_set(v___x_219_, 1, v_startInclusive_214_);
lean_ctor_set(v___x_219_, 2, v___x_215_);
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_sub(v___x_216_, v___x_220_);
lean_dec(v___x_216_);
v___x_222_ = l_String_Slice_posLE(v___x_219_, v___x_221_);
lean_dec_ref_known(v___x_219_, 3);
v___x_227_ = lean_nat_add(v_startInclusive_214_, v___x_222_);
v___x_228_ = lean_string_utf8_get_fast(v_str_213_, v___x_227_);
lean_dec(v___x_227_);
v___x_229_ = 32;
v___x_230_ = lean_uint32_dec_eq(v___x_228_, v___x_229_);
if (v___x_230_ == 0)
{
uint32_t v___x_231_; uint8_t v___x_232_; 
v___x_231_ = 9;
v___x_232_ = lean_uint32_dec_eq(v___x_228_, v___x_231_);
if (v___x_232_ == 0)
{
uint32_t v___x_233_; uint8_t v___x_234_; 
v___x_233_ = 13;
v___x_234_ = lean_uint32_dec_eq(v___x_228_, v___x_233_);
if (v___x_234_ == 0)
{
uint32_t v___x_235_; uint8_t v___x_236_; 
v___x_235_ = 10;
v___x_236_ = lean_uint32_dec_eq(v___x_228_, v___x_235_);
if (v___x_236_ == 0)
{
lean_dec(v___x_222_);
return v_pos_212_;
}
else
{
goto v___jp_223_;
}
}
else
{
goto v___jp_223_;
}
}
else
{
goto v___jp_223_;
}
}
else
{
goto v___jp_223_;
}
v___jp_223_:
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = lean_nat_add(v___x_222_, v___x_220_);
v___x_225_ = lean_nat_dec_le(v___x_224_, v_pos_212_);
lean_dec(v___x_224_);
if (v___x_225_ == 0)
{
lean_dec(v___x_222_);
return v_pos_212_;
}
else
{
lean_dec(v_pos_212_);
v_pos_212_ = v___x_222_;
goto _start;
}
}
}
else
{
lean_dec(v___x_216_);
lean_dec(v___x_215_);
return v_pos_212_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0___boxed(lean_object* v_s_237_, lean_object* v_pos_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0(v_s_237_, v_pos_238_);
lean_dec_ref(v_s_237_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome(lean_object* v_line_241_){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_242_ = lean_unsigned_to_nat(0u);
v___x_243_ = lean_string_utf8_byte_size(v_line_241_);
lean_inc_ref(v_line_241_);
v___x_244_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_244_, 0, v_line_241_);
lean_ctor_set(v___x_244_, 1, v___x_242_);
lean_ctor_set(v___x_244_, 2, v___x_243_);
v___x_245_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome_spec__0(v___x_244_, v___x_243_);
lean_dec_ref_known(v___x_244_, 3);
v___x_246_ = lean_string_utf8_extract_fast(v_line_241_, v___x_242_, v___x_245_);
lean_dec(v___x_245_);
lean_dec_ref(v_line_241_);
v___x_247_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome___closed__0));
v___x_248_ = lean_box(0);
v___x_249_ = l_String_splitOnAux(v___x_246_, v___x_247_, v___x_242_, v___x_242_, v___x_242_, v___x_248_);
lean_dec_ref(v___x_246_);
v___x_250_ = l_List_get_x3fInternal___redArg(v___x_249_, v___x_242_);
if (lean_obj_tag(v___x_250_) == 0)
{
lean_object* v___x_251_; 
lean_dec(v___x_249_);
v___x_251_ = lean_box(0);
return v___x_251_;
}
else
{
lean_object* v_val_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v_val_252_ = lean_ctor_get(v___x_250_, 0);
lean_inc(v_val_252_);
lean_dec_ref_known(v___x_250_, 1);
v___x_253_ = lean_string_utf8_byte_size(v_val_252_);
v___x_254_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_254_, 0, v_val_252_);
lean_ctor_set(v___x_254_, 1, v___x_242_);
lean_ctor_set(v___x_254_, 2, v___x_253_);
v___x_255_ = l_String_Slice_toNat_x3f(v___x_254_);
lean_dec_ref_known(v___x_254_, 3);
if (lean_obj_tag(v___x_255_) == 0)
{
lean_object* v___x_256_; 
lean_dec(v___x_249_);
v___x_256_ = lean_box(0);
return v___x_256_;
}
else
{
lean_object* v_val_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v_val_257_ = lean_ctor_get(v___x_255_, 0);
lean_inc(v_val_257_);
lean_dec_ref_known(v___x_255_, 1);
v___x_258_ = lean_unsigned_to_nat(1u);
v___x_259_ = l_List_get_x3fInternal___redArg(v___x_249_, v___x_258_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_260_; 
lean_dec(v_val_257_);
lean_dec(v___x_249_);
v___x_260_ = lean_box(0);
return v___x_260_;
}
else
{
lean_object* v_val_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v_val_261_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_val_261_);
lean_dec_ref_known(v___x_259_, 1);
v___x_262_ = lean_string_utf8_byte_size(v_val_261_);
v___x_263_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_263_, 0, v_val_261_);
lean_ctor_set(v___x_263_, 1, v___x_242_);
lean_ctor_set(v___x_263_, 2, v___x_262_);
v___x_264_ = l_String_Slice_toNat_x3f(v___x_263_);
lean_dec_ref_known(v___x_263_, 3);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; 
lean_dec(v_val_257_);
lean_dec(v___x_249_);
v___x_265_ = lean_box(0);
return v___x_265_;
}
else
{
lean_object* v_val_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v_val_266_ = lean_ctor_get(v___x_264_, 0);
lean_inc(v_val_266_);
lean_dec_ref_known(v___x_264_, 1);
v___x_267_ = lean_unsigned_to_nat(2u);
v___x_268_ = l_List_get_x3fInternal___redArg(v___x_249_, v___x_267_);
if (lean_obj_tag(v___x_268_) == 0)
{
lean_object* v___x_269_; 
lean_dec(v_val_266_);
lean_dec(v_val_257_);
lean_dec(v___x_249_);
v___x_269_ = lean_box(0);
return v___x_269_;
}
else
{
lean_object* v_val_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v_val_270_ = lean_ctor_get(v___x_268_, 0);
lean_inc(v_val_270_);
lean_dec_ref_known(v___x_268_, 1);
v___x_271_ = lean_string_utf8_byte_size(v_val_270_);
v___x_272_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_272_, 0, v_val_270_);
lean_ctor_set(v___x_272_, 1, v___x_242_);
lean_ctor_set(v___x_272_, 2, v___x_271_);
v___x_273_ = l_String_Slice_toNat_x3f(v___x_272_);
lean_dec_ref_known(v___x_272_, 3);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v___x_274_; 
lean_dec(v_val_266_);
lean_dec(v_val_257_);
lean_dec(v___x_249_);
v___x_274_ = lean_box(0);
return v___x_274_;
}
else
{
lean_object* v_val_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_288_; 
v_val_275_ = lean_ctor_get(v___x_273_, 0);
v_isSharedCheck_288_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_288_ == 0)
{
v___x_277_ = v___x_273_;
v_isShared_278_ = v_isSharedCheck_288_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_val_275_);
lean_dec(v___x_273_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_288_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
v___x_279_ = lean_unsigned_to_nat(3u);
v___x_280_ = l_List_drop___redArg(v___x_279_, v___x_249_);
lean_dec(v___x_249_);
v___x_281_ = l_String_intercalate(v___x_247_, v___x_280_);
v___x_282_ = 0;
v___x_283_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_283_, 0, v_val_266_);
lean_ctor_set(v___x_283_, 1, v_val_275_);
lean_ctor_set(v___x_283_, 2, v___x_281_);
lean_ctor_set(v___x_283_, 3, v___x_242_);
lean_ctor_set_uint8(v___x_283_, sizeof(void*)*4, v___x_282_);
v___x_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_284_, 0, v_val_257_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 0, v___x_284_);
v___x_286_ = v___x_277_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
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
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes(lean_object* v_h_289_, lean_object* v_run_290_, lean_object* v_done_291_, lean_object* v_seen_292_){
_start:
{
uint8_t v___x_294_; lean_object* v___x_295_; 
v___x_294_ = 0;
v___x_295_ = lean_io_prim_handle_get_line(v_h_289_);
if (lean_obj_tag(v___x_295_) == 0)
{
lean_object* v_a_296_; lean_object* v___x_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v_a_296_ = lean_ctor_get(v___x_295_, 0);
lean_inc(v_a_296_);
lean_dec_ref_known(v___x_295_, 1);
v___x_297_ = lean_string_utf8_byte_size(v_a_296_);
v___x_298_ = lean_unsigned_to_nat(0u);
v___x_299_ = lean_nat_dec_eq(v___x_297_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; 
v___x_300_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_parseOutcome(v_a_296_);
if (lean_obj_tag(v___x_300_) == 1)
{
lean_object* v_val_301_; lean_object* v_fst_302_; lean_object* v_snd_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v_val_301_ = lean_ctor_get(v___x_300_, 0);
lean_inc(v_val_301_);
lean_dec_ref_known(v___x_300_, 1);
v_fst_302_ = lean_ctor_get(v_val_301_, 0);
lean_inc(v_fst_302_);
v_snd_303_ = lean_ctor_get(v_val_301_, 1);
lean_inc(v_snd_303_);
lean_dec(v_val_301_);
v___x_304_ = lean_array_get_size(v_run_290_);
v___x_305_ = lean_nat_dec_lt(v_fst_302_, v___x_304_);
if (v___x_305_ == 0)
{
lean_dec(v_snd_303_);
lean_dec(v_fst_302_);
goto _start;
}
else
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_307_ = lean_array_fget_borrowed(v_run_290_, v_fst_302_);
v___x_308_ = lean_st_ref_get(v_seen_292_);
v___x_309_ = lean_box(v___x_294_);
v___x_310_ = lean_array_get(v___x_309_, v___x_308_, v_fst_302_);
lean_dec(v___x_308_);
lean_dec(v___x_309_);
v___x_311_ = lean_unbox(v___x_310_);
lean_dec(v___x_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_312_ = lean_st_ref_take(v_seen_292_);
v___x_313_ = lean_box(v___x_305_);
v___x_314_ = lean_array_set(v___x_312_, v_fst_302_, v___x_313_);
lean_dec(v_fst_302_);
v___x_315_ = lean_st_ref_put(v_seen_292_, v___x_314_);
lean_inc_ref(v_done_291_);
lean_inc(v___x_307_);
v___x_316_ = lean_apply_3(v_done_291_, v___x_307_, v_snd_303_, lean_box(0));
goto _start;
}
else
{
lean_dec(v_snd_303_);
lean_dec(v_fst_302_);
goto _start;
}
}
}
else
{
lean_dec(v___x_300_);
goto _start;
}
}
else
{
lean_object* v___x_320_; 
lean_dec(v_a_296_);
lean_dec_ref(v_done_291_);
v___x_320_ = lean_box(0);
return v___x_320_;
}
}
else
{
lean_object* v___x_321_; 
lean_dec_ref_known(v___x_295_, 1);
lean_dec_ref(v_done_291_);
v___x_321_ = lean_box(0);
return v___x_321_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes___boxed(lean_object* v_h_322_, lean_object* v_run_323_, lean_object* v_done_324_, lean_object* v_seen_325_, lean_object* v_a_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes(v_h_322_, v_run_323_, v_done_324_, v_seen_325_);
lean_dec(v_seen_325_);
lean_dec_ref(v_run_323_);
lean_dec(v_h_322_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg(lean_object* v_f_328_){
_start:
{
lean_object* v___x_330_; 
v___x_330_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_330_) == 0)
{
lean_object* v_a_331_; lean_object* v_fst_332_; lean_object* v_snd_333_; lean_object* v_r_334_; 
v_a_331_ = lean_ctor_get(v___x_330_, 0);
lean_inc(v_a_331_);
lean_dec_ref_known(v___x_330_, 1);
v_fst_332_ = lean_ctor_get(v_a_331_, 0);
lean_inc(v_fst_332_);
v_snd_333_ = lean_ctor_get(v_a_331_, 1);
lean_inc_n(v_snd_333_, 2);
lean_dec(v_a_331_);
v_r_334_ = lean_apply_3(v_f_328_, v_fst_332_, v_snd_333_, lean_box(0));
if (lean_obj_tag(v_r_334_) == 0)
{
lean_object* v_a_335_; lean_object* v___x_336_; 
v_a_335_ = lean_ctor_get(v_r_334_, 0);
lean_inc(v_a_335_);
lean_dec_ref_known(v_r_334_, 1);
v___x_336_ = lean_io_remove_file(v_snd_333_);
lean_dec(v_snd_333_);
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_343_; 
v_isSharedCheck_343_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_343_ == 0)
{
lean_object* v_unused_344_; 
v_unused_344_ = lean_ctor_get(v___x_336_, 0);
lean_dec(v_unused_344_);
v___x_338_ = v___x_336_;
v_isShared_339_ = v_isSharedCheck_343_;
goto v_resetjp_337_;
}
else
{
lean_dec(v___x_336_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_343_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_341_; 
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 0, v_a_335_);
v___x_341_ = v___x_338_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v_a_335_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
}
else
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_352_; 
lean_dec(v_a_335_);
v_a_345_ = lean_ctor_get(v___x_336_, 0);
v_isSharedCheck_352_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_352_ == 0)
{
v___x_347_ = v___x_336_;
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v___x_336_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
if (v_isShared_348_ == 0)
{
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_a_345_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
}
else
{
lean_object* v_a_353_; lean_object* v___x_354_; 
v_a_353_ = lean_ctor_get(v_r_334_, 0);
lean_inc(v_a_353_);
lean_dec_ref_known(v_r_334_, 1);
v___x_354_ = lean_io_remove_file(v_snd_333_);
lean_dec(v_snd_333_);
if (lean_obj_tag(v___x_354_) == 0)
{
lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_361_; 
v_isSharedCheck_361_ = !lean_is_exclusive(v___x_354_);
if (v_isSharedCheck_361_ == 0)
{
lean_object* v_unused_362_; 
v_unused_362_ = lean_ctor_get(v___x_354_, 0);
lean_dec(v_unused_362_);
v___x_356_ = v___x_354_;
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
else
{
lean_dec(v___x_354_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
lean_ctor_set_tag(v___x_356_, 1);
lean_ctor_set(v___x_356_, 0, v_a_353_);
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_a_353_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
else
{
lean_object* v_a_363_; lean_object* v___x_365_; uint8_t v_isShared_366_; uint8_t v_isSharedCheck_370_; 
lean_dec(v_a_353_);
v_a_363_ = lean_ctor_get(v___x_354_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_354_);
if (v_isSharedCheck_370_ == 0)
{
v___x_365_ = v___x_354_;
v_isShared_366_ = v_isSharedCheck_370_;
goto v_resetjp_364_;
}
else
{
lean_inc(v_a_363_);
lean_dec(v___x_354_);
v___x_365_ = lean_box(0);
v_isShared_366_ = v_isSharedCheck_370_;
goto v_resetjp_364_;
}
v_resetjp_364_:
{
lean_object* v___x_368_; 
if (v_isShared_366_ == 0)
{
v___x_368_ = v___x_365_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_a_363_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
}
else
{
lean_object* v_a_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_378_; 
lean_dec_ref(v_f_328_);
v_a_371_ = lean_ctor_get(v___x_330_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_330_);
if (v_isSharedCheck_378_ == 0)
{
v___x_373_ = v___x_330_;
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_a_371_);
lean_dec(v___x_330_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v___x_376_; 
if (v_isShared_374_ == 0)
{
v___x_376_ = v___x_373_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_a_371_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg___boxed(lean_object* v_f_379_, lean_object* v___y_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg(v_f_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2(lean_object* v_00_u03b1_382_, lean_object* v_f_383_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg(v_f_383_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___boxed(lean_object* v_00_u03b1_386_, lean_object* v_f_387_, lean_object* v___y_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2(v_00_u03b1_386_, v_f_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1(size_t v_sz_390_, size_t v_i_391_, lean_object* v_bs_392_){
_start:
{
uint8_t v___x_393_; 
v___x_393_ = lean_usize_dec_lt(v_i_391_, v_sz_390_);
if (v___x_393_ == 0)
{
return v_bs_392_;
}
else
{
lean_object* v_v_394_; lean_object* v_req_395_; lean_object* v_url_396_; lean_object* v___x_397_; lean_object* v_bs_x27_398_; size_t v___x_399_; size_t v___x_400_; lean_object* v___x_401_; 
v_v_394_ = lean_array_uget_borrowed(v_bs_392_, v_i_391_);
v_req_395_ = lean_ctor_get(v_v_394_, 0);
v_url_396_ = lean_ctor_get(v_req_395_, 0);
lean_inc_ref(v_url_396_);
v___x_397_ = lean_unsigned_to_nat(0u);
v_bs_x27_398_ = lean_array_uset(v_bs_392_, v_i_391_, v___x_397_);
v___x_399_ = ((size_t)1ULL);
v___x_400_ = lean_usize_add(v_i_391_, v___x_399_);
v___x_401_ = lean_array_uset(v_bs_x27_398_, v_i_391_, v_url_396_);
v_i_391_ = v___x_400_;
v_bs_392_ = v___x_401_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1___boxed(lean_object* v_sz_403_, lean_object* v_i_404_, lean_object* v_bs_405_){
_start:
{
size_t v_sz_boxed_406_; size_t v_i_boxed_407_; lean_object* v_res_408_; 
v_sz_boxed_406_ = lean_unbox_usize(v_sz_403_);
lean_dec(v_sz_403_);
v_i_boxed_407_ = lean_unbox_usize(v_i_404_);
lean_dec(v_i_404_);
v_res_408_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1(v_sz_boxed_406_, v_i_boxed_407_, v_bs_405_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0(lean_object* v_h_411_, lean_object* v_as_412_, size_t v_sz_413_, size_t v_i_414_, lean_object* v_b_415_){
_start:
{
uint8_t v___x_417_; 
v___x_417_ = lean_usize_dec_lt(v_i_414_, v_sz_413_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; 
v___x_418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_418_, 0, v_b_415_);
return v___x_418_;
}
else
{
lean_object* v_a_419_; lean_object* v_req_420_; lean_object* v_url_421_; lean_object* v_out_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v_a_419_ = lean_array_uget_borrowed(v_as_412_, v_i_414_);
v_req_420_ = lean_ctor_get(v_a_419_, 0);
v_url_421_ = lean_ctor_get(v_req_420_, 0);
v_out_422_ = lean_ctor_get(v_req_420_, 1);
v___x_423_ = lean_box(0);
v___x_424_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__0));
lean_inc_ref(v_url_421_);
v___x_425_ = l_String_quote(v_url_421_);
v___x_426_ = lean_string_append(v___x_424_, v___x_425_);
lean_dec_ref(v___x_425_);
v___x_427_ = l_IO_FS_Handle_putStrLn(v_h_411_, v___x_426_);
if (lean_obj_tag(v___x_427_) == 0)
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
lean_dec_ref_known(v___x_427_, 1);
v___x_428_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___closed__1));
lean_inc_ref(v_out_422_);
v___x_429_ = l_String_quote(v_out_422_);
v___x_430_ = lean_string_append(v___x_428_, v___x_429_);
lean_dec_ref(v___x_429_);
v___x_431_ = l_IO_FS_Handle_putStrLn(v_h_411_, v___x_430_);
if (lean_obj_tag(v___x_431_) == 0)
{
size_t v___x_432_; size_t v___x_433_; 
lean_dec_ref_known(v___x_431_, 1);
v___x_432_ = ((size_t)1ULL);
v___x_433_ = lean_usize_add(v_i_414_, v___x_432_);
v_i_414_ = v___x_433_;
v_b_415_ = v___x_423_;
goto _start;
}
else
{
return v___x_431_;
}
}
else
{
return v___x_427_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0___boxed(lean_object* v_h_435_, lean_object* v_as_436_, lean_object* v_sz_437_, lean_object* v_i_438_, lean_object* v_b_439_, lean_object* v___y_440_){
_start:
{
size_t v_sz_boxed_441_; size_t v_i_boxed_442_; lean_object* v_res_443_; 
v_sz_boxed_441_ = lean_unbox_usize(v_sz_437_);
lean_dec(v_sz_437_);
v_i_boxed_442_ = lean_unbox_usize(v_i_438_);
lean_dec(v_i_438_);
v_res_443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0(v_h_435_, v_as_436_, v_sz_boxed_441_, v_i_boxed_442_, v_b_439_);
lean_dec_ref(v_as_436_);
lean_dec(v_h_435_);
return v_res_443_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6(void){
_start:
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_452_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__5));
v___x_453_ = lean_unsigned_to_nat(3u);
v___x_454_ = lean_mk_empty_array_with_capacity(v___x_453_);
v___x_455_ = lean_array_push(v___x_454_, v___x_452_);
return v___x_455_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9(void){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_458_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__7));
v___x_459_ = lean_obj_once(&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6, &l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6_once, _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__6);
v___x_460_ = lean_array_push(v___x_459_, v___x_458_);
return v___x_460_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10(void){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_461_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__8));
v___x_462_ = lean_obj_once(&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9, &l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9_once, _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__9);
v___x_463_ = lean_array_push(v___x_462_, v___x_461_);
return v___x_463_;
}
}
static lean_object* _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17(void){
_start:
{
lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_477_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__14));
v___x_478_ = lean_unsigned_to_nat(6u);
v___x_479_ = lean_mk_empty_array_with_capacity(v___x_478_);
v___x_480_ = lean_array_push(v___x_479_, v___x_477_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0(lean_object* v_req_483_, lean_object* v___x_484_, uint8_t v___x_485_, lean_object* v_run_486_, lean_object* v_done_487_, lean_object* v_seen_488_, lean_object* v_h_489_, lean_object* v_cfg_490_){
_start:
{
lean_object* v___y_493_; uint8_t v___y_494_; lean_object* v___y_495_; lean_object* v___y_496_; lean_object* v___y_497_; lean_object* v___y_537_; lean_object* v___y_538_; lean_object* v_val_539_; lean_object* v_token_x3f_567_; lean_object* v_maxBytes_568_; lean_object* v_limits_569_; 
v_token_x3f_567_ = lean_ctor_get(v_req_483_, 2);
lean_inc(v_token_x3f_567_);
v_maxBytes_568_ = lean_ctor_get(v_req_483_, 3);
lean_inc(v_maxBytes_568_);
v_limits_569_ = lean_ctor_get(v_req_483_, 4);
lean_inc_ref(v_limits_569_);
lean_dec_ref(v_req_483_);
if (lean_obj_tag(v_token_x3f_567_) == 1)
{
lean_object* v_val_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v_val_621_ = lean_ctor_get(v_token_x3f_567_, 0);
v___x_622_ = l_Lake_CacheToken_curlHeaderLine(v_val_621_);
v___x_623_ = l_IO_FS_Handle_putStrLn(v_h_489_, v___x_622_);
if (lean_obj_tag(v___x_623_) == 0)
{
lean_dec_ref_known(v___x_623_, 1);
goto v___jp_570_;
}
else
{
lean_object* v_a_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_631_; 
lean_dec_ref_known(v_token_x3f_567_, 1);
lean_dec_ref(v_limits_569_);
lean_dec(v_maxBytes_568_);
lean_dec_ref(v_cfg_490_);
lean_dec(v_seen_488_);
lean_dec_ref(v_done_487_);
lean_dec_ref(v_run_486_);
v_a_624_ = lean_ctor_get(v___x_623_, 0);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_631_ == 0)
{
v___x_626_ = v___x_623_;
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_a_624_);
lean_dec(v___x_623_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_629_; 
if (v_isShared_627_ == 0)
{
v___x_629_ = v___x_626_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v_a_624_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
return v___x_629_;
}
}
}
}
else
{
goto v___jp_570_;
}
v___jp_492_:
{
lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_498_ = lean_io_wait(v___y_493_);
lean_dec(v___x_498_);
v___x_499_ = lean_io_process_child_wait(v___y_495_, v___y_497_);
lean_dec_ref(v___y_497_);
if (lean_obj_tag(v___x_499_) == 0)
{
if (v___y_494_ == 0)
{
lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_511_; 
v_isSharedCheck_511_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_511_ == 0)
{
lean_object* v_unused_512_; 
v_unused_512_ = lean_ctor_get(v___x_499_, 0);
lean_dec(v_unused_512_);
v___x_501_ = v___x_499_;
v_isShared_502_ = v_isSharedCheck_511_;
goto v_resetjp_500_;
}
else
{
lean_dec(v___x_499_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_511_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_509_; 
v___x_503_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__0));
v___x_504_ = l_Nat_reprFast(v___y_496_);
v___x_505_ = lean_string_append(v___x_503_, v___x_504_);
lean_dec_ref(v___x_504_);
v___x_506_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__1));
v___x_507_ = lean_string_append(v___x_505_, v___x_506_);
if (v_isShared_502_ == 0)
{
lean_ctor_set(v___x_501_, 0, v___x_507_);
v___x_509_ = v___x_501_;
goto v_reusejp_508_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v___x_507_);
v___x_509_ = v_reuseFailAlloc_510_;
goto v_reusejp_508_;
}
v_reusejp_508_:
{
return v___x_509_;
}
}
}
else
{
lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_527_; 
lean_dec(v___y_496_);
v_a_513_ = lean_ctor_get(v___x_499_, 0);
v_isSharedCheck_527_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_527_ == 0)
{
v___x_515_ = v___x_499_;
v_isShared_516_ = v_isSharedCheck_527_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_dec(v___x_499_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_527_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_517_; uint32_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_525_; 
v___x_517_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__2));
v___x_518_ = lean_unbox_uint32(v_a_513_);
lean_dec(v_a_513_);
v___x_519_ = lean_uint32_to_nat(v___x_518_);
v___x_520_ = l_Nat_reprFast(v___x_519_);
v___x_521_ = lean_string_append(v___x_517_, v___x_520_);
lean_dec_ref(v___x_520_);
v___x_522_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__3));
v___x_523_ = lean_string_append(v___x_521_, v___x_522_);
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 0, v___x_523_);
v___x_525_ = v___x_515_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v___x_523_);
v___x_525_ = v_reuseFailAlloc_526_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
return v___x_525_;
}
}
}
}
else
{
lean_object* v_a_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_535_; 
lean_dec(v___y_496_);
v_a_528_ = lean_ctor_get(v___x_499_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_535_ == 0)
{
v___x_530_ = v___x_499_;
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_a_528_);
lean_dec(v___x_499_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v___x_533_; 
if (v_isShared_531_ == 0)
{
v___x_533_ = v___x_530_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_a_528_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
}
}
v___jp_536_:
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_540_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__4));
v___x_541_ = lean_box(0);
v___x_542_ = lean_mk_empty_array_with_capacity(v___x_484_);
v___x_543_ = 0;
v___x_544_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_544_, 0, v___x_540_);
lean_ctor_set(v___x_544_, 1, v_val_539_);
lean_ctor_set(v___x_544_, 2, v___y_538_);
lean_ctor_set(v___x_544_, 3, v___x_541_);
lean_ctor_set(v___x_544_, 4, v___x_542_);
lean_ctor_set_uint8(v___x_544_, sizeof(void*)*5, v___x_485_);
lean_ctor_set_uint8(v___x_544_, sizeof(void*)*5 + 1, v___x_543_);
v___x_545_ = l_Lake_spawnProc(v___x_544_, v___x_485_);
if (lean_obj_tag(v___x_545_) == 0)
{
lean_object* v_a_546_; lean_object* v_stderr_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; uint8_t v___x_557_; 
v_a_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_a_546_);
lean_dec_ref_known(v___x_545_, 1);
v_stderr_547_ = lean_ctor_get(v_a_546_, 2);
lean_inc(v_stderr_547_);
v___x_548_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_readOutcomes___boxed), 5, 4);
lean_closure_set(v___x_548_, 0, v_stderr_547_);
lean_closure_set(v___x_548_, 1, v_run_486_);
lean_closure_set(v___x_548_, 2, v_done_487_);
lean_closure_set(v___x_548_, 3, v_seen_488_);
v___x_549_ = lean_unsigned_to_nat(9u);
v___x_550_ = lean_io_as_task(v___x_548_, v___x_549_);
v___x_551_ = lean_io_mono_ms_now();
v___x_552_ = lean_unsigned_to_nat(10u);
v___x_553_ = lean_nat_add(v___y_537_, v___x_552_);
lean_dec(v___y_537_);
v___x_554_ = lean_unsigned_to_nat(1000u);
v___x_555_ = lean_nat_mul(v___x_553_, v___x_554_);
v___x_556_ = lean_nat_add(v___x_551_, v___x_555_);
lean_dec(v___x_555_);
lean_dec(v___x_551_);
v___x_557_ = l_Lake_waitUntil___redArg(v___x_550_, v___x_556_);
lean_dec(v___x_556_);
if (v___x_557_ == 0)
{
lean_object* v___x_558_; 
v___x_558_ = lean_io_process_child_kill(v___x_540_, v_a_546_);
lean_dec_ref(v___x_558_);
v___y_493_ = v___x_550_;
v___y_494_ = v___x_557_;
v___y_495_ = v___x_540_;
v___y_496_ = v___x_553_;
v___y_497_ = v_a_546_;
goto v___jp_492_;
}
else
{
v___y_493_ = v___x_550_;
v___y_494_ = v___x_557_;
v___y_495_ = v___x_540_;
v___y_496_ = v___x_553_;
v___y_497_ = v_a_546_;
goto v___jp_492_;
}
}
else
{
lean_object* v_a_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_566_; 
lean_dec(v___y_537_);
lean_dec(v_seen_488_);
lean_dec_ref(v_done_487_);
lean_dec_ref(v_run_486_);
v_a_559_ = lean_ctor_get(v___x_545_, 0);
v_isSharedCheck_566_ = !lean_is_exclusive(v___x_545_);
if (v_isSharedCheck_566_ == 0)
{
v___x_561_ = v___x_545_;
v_isShared_562_ = v_isSharedCheck_566_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_a_559_);
lean_dec(v___x_545_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_566_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v___x_564_; 
if (v_isShared_562_ == 0)
{
v___x_564_ = v___x_561_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v_a_559_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
return v___x_564_;
}
}
}
}
v___jp_570_:
{
lean_object* v___x_571_; size_t v_sz_572_; size_t v___x_573_; lean_object* v___x_574_; 
v___x_571_ = lean_box(0);
v_sz_572_ = lean_array_size(v_run_486_);
v___x_573_ = ((size_t)0ULL);
v___x_574_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__0(v_h_489_, v_run_486_, v_sz_572_, v___x_573_, v___x_571_);
if (lean_obj_tag(v___x_574_) == 0)
{
lean_object* v___x_575_; 
lean_dec_ref_known(v___x_574_, 1);
v___x_575_ = lean_io_prim_handle_flush(v_h_489_);
if (lean_obj_tag(v___x_575_) == 0)
{
lean_object* v_stallSecs_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
lean_dec_ref_known(v___x_575_, 1);
v_stallSecs_576_ = lean_ctor_get(v_limits_569_, 0);
lean_inc(v_stallSecs_576_);
lean_dec_ref(v_limits_569_);
v___x_577_ = l_Lake_transferMaxSecs(v_maxBytes_568_);
v___x_578_ = l_Lake_curlLeadArgs(v_token_x3f_567_);
v___x_579_ = lean_obj_once(&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10, &l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10_once, _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__10);
v___x_580_ = l_Array_append___redArg(v___x_578_, v___x_579_);
lean_inc_ref(v_run_486_);
v___x_581_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__1(v_sz_572_, v___x_573_, v_run_486_);
v___x_582_ = l_Lake_parallelConnectArgs(v___x_581_);
lean_dec_ref(v___x_581_);
v___x_583_ = l_Array_append___redArg(v___x_580_, v___x_582_);
lean_dec_ref(v___x_582_);
v___x_584_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__13));
v___x_585_ = l_Array_append___redArg(v___x_583_, v___x_584_);
v___x_586_ = l_Lake_curlFollowArgs(v_token_x3f_567_);
lean_dec(v_token_x3f_567_);
v___x_587_ = l_Array_append___redArg(v___x_585_, v___x_586_);
lean_dec_ref(v___x_586_);
v___x_588_ = l_Lake_transferTimeoutArgs(v_stallSecs_576_);
v___x_589_ = l_Array_append___redArg(v___x_587_, v___x_588_);
lean_dec_ref(v___x_588_);
v___x_590_ = l_Nat_reprFast(v_maxBytes_568_);
v___x_591_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__15));
lean_inc(v___x_577_);
v___x_592_ = l_Nat_reprFast(v___x_577_);
v___x_593_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__16));
v___x_594_ = lean_obj_once(&l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17, &l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17_once, _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__17);
v___x_595_ = lean_array_push(v___x_594_, v___x_590_);
v___x_596_ = lean_array_push(v___x_595_, v___x_591_);
v___x_597_ = lean_array_push(v___x_596_, v___x_592_);
v___x_598_ = lean_array_push(v___x_597_, v___x_593_);
v___x_599_ = lean_array_push(v___x_598_, v_cfg_490_);
v___x_600_ = l_Array_append___redArg(v___x_589_, v___x_599_);
lean_dec_ref(v___x_599_);
v___x_601_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__18));
v___x_602_ = lean_io_getenv(v___x_601_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v___x_603_; 
v___x_603_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___closed__19));
v___y_537_ = v___x_577_;
v___y_538_ = v___x_600_;
v_val_539_ = v___x_603_;
goto v___jp_536_;
}
else
{
lean_object* v_val_604_; 
v_val_604_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_val_604_);
lean_dec_ref_known(v___x_602_, 1);
v___y_537_ = v___x_577_;
v___y_538_ = v___x_600_;
v_val_539_ = v_val_604_;
goto v___jp_536_;
}
}
else
{
lean_object* v_a_605_; lean_object* v___x_607_; uint8_t v_isShared_608_; uint8_t v_isSharedCheck_612_; 
lean_dec_ref(v_limits_569_);
lean_dec(v_maxBytes_568_);
lean_dec(v_token_x3f_567_);
lean_dec_ref(v_cfg_490_);
lean_dec(v_seen_488_);
lean_dec_ref(v_done_487_);
lean_dec_ref(v_run_486_);
v_a_605_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_612_ == 0)
{
v___x_607_ = v___x_575_;
v_isShared_608_ = v_isSharedCheck_612_;
goto v_resetjp_606_;
}
else
{
lean_inc(v_a_605_);
lean_dec(v___x_575_);
v___x_607_ = lean_box(0);
v_isShared_608_ = v_isSharedCheck_612_;
goto v_resetjp_606_;
}
v_resetjp_606_:
{
lean_object* v___x_610_; 
if (v_isShared_608_ == 0)
{
v___x_610_ = v___x_607_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v_a_605_);
v___x_610_ = v_reuseFailAlloc_611_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
return v___x_610_;
}
}
}
}
else
{
lean_object* v_a_613_; lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_620_; 
lean_dec_ref(v_limits_569_);
lean_dec(v_maxBytes_568_);
lean_dec(v_token_x3f_567_);
lean_dec_ref(v_cfg_490_);
lean_dec(v_seen_488_);
lean_dec_ref(v_done_487_);
lean_dec_ref(v_run_486_);
v_a_613_ = lean_ctor_get(v___x_574_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_574_);
if (v_isSharedCheck_620_ == 0)
{
v___x_615_ = v___x_574_;
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
else
{
lean_inc(v_a_613_);
lean_dec(v___x_574_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_620_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v___x_618_; 
if (v_isShared_616_ == 0)
{
v___x_618_ = v___x_615_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_a_613_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___boxed(lean_object* v_req_632_, lean_object* v___x_633_, lean_object* v___x_634_, lean_object* v_run_635_, lean_object* v_done_636_, lean_object* v_seen_637_, lean_object* v_h_638_, lean_object* v_cfg_639_, lean_object* v___y_640_){
_start:
{
uint8_t v___x_3416__boxed_641_; lean_object* v_res_642_; 
v___x_3416__boxed_641_ = lean_unbox(v___x_634_);
v_res_642_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0(v_req_632_, v___x_633_, v___x_3416__boxed_641_, v_run_635_, v_done_636_, v_seen_637_, v_h_638_, v_cfg_639_);
lean_dec(v_h_638_);
lean_dec(v___x_633_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl(lean_object* v_run_643_, lean_object* v_done_644_, lean_object* v_seen_645_){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; uint8_t v___x_649_; 
v___x_647_ = lean_unsigned_to_nat(0u);
v___x_648_ = lean_array_get_size(v_run_643_);
v___x_649_ = lean_nat_dec_lt(v___x_647_, v___x_648_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; 
lean_dec(v_seen_645_);
lean_dec_ref(v_done_644_);
lean_dec_ref(v_run_643_);
v___x_650_ = ((lean_object*)(l_Lake_ReadBroker_instInhabitedOutcome_default___closed__0));
return v___x_650_;
}
else
{
lean_object* v___x_651_; lean_object* v_req_652_; lean_object* v___x_653_; lean_object* v___f_654_; lean_object* v___x_655_; 
v___x_651_ = lean_array_fget_borrowed(v_run_643_, v___x_647_);
v_req_652_ = lean_ctor_get(v___x_651_, 0);
lean_inc_ref(v_req_652_);
v___x_653_ = lean_box(v___x_649_);
v___f_654_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___lam__0___boxed), 9, 6);
lean_closure_set(v___f_654_, 0, v_req_652_);
lean_closure_set(v___f_654_, 1, v___x_647_);
lean_closure_set(v___f_654_, 2, v___x_653_);
lean_closure_set(v___f_654_, 3, v_run_643_);
lean_closure_set(v___f_654_, 4, v_done_644_);
lean_closure_set(v___f_654_, 5, v_seen_645_);
v___x_655_ = l_IO_FS_withTempFile___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl_spec__2___redArg(v___f_654_);
if (lean_obj_tag(v___x_655_) == 0)
{
lean_object* v_a_656_; 
v_a_656_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_a_656_);
lean_dec_ref_known(v___x_655_, 1);
return v_a_656_;
}
else
{
lean_object* v_a_657_; lean_object* v___x_658_; 
v_a_657_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_a_657_);
lean_dec_ref_known(v___x_655_, 1);
v___x_658_ = lean_io_error_to_string(v_a_657_);
return v___x_658_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl___boxed(lean_object* v_run_659_, lean_object* v_done_660_, lean_object* v_seen_661_, lean_object* v_a_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl(v_run_659_, v_done_660_, v_seen_661_);
return v_res_663_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0(lean_object* v_p_664_, lean_object* v___y_665_){
_start:
{
lean_object* v___x_667_; uint8_t v___y_669_; lean_object* v___y_670_; lean_object* v___y_671_; uint8_t v___y_672_; lean_object* v_queue_675_; lean_object* v_runs_676_; uint8_t v_gathering_677_; uint8_t v___y_679_; lean_object* v___y_680_; uint8_t v___y_681_; lean_object* v___y_682_; uint8_t v___y_684_; lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_667_ = lean_st_ref_get(v___y_665_);
v_queue_675_ = lean_ctor_get(v___x_667_, 0);
lean_inc_ref(v_queue_675_);
v_runs_676_ = lean_ctor_get(v___x_667_, 1);
lean_inc(v_runs_676_);
v_gathering_677_ = lean_ctor_get_uint8(v___x_667_, sizeof(void*)*2);
lean_dec(v___x_667_);
v___x_689_ = lean_unsigned_to_nat(8u);
v___x_690_ = lean_nat_dec_lt(v_runs_676_, v___x_689_);
if (v___x_690_ == 0)
{
v___y_684_ = v___x_690_;
goto v___jp_683_;
}
else
{
if (v_gathering_677_ == 0)
{
v___y_684_ = v___x_690_;
goto v___jp_683_;
}
else
{
uint8_t v___x_691_; 
v___x_691_ = 0;
v___y_684_ = v___x_691_;
goto v___jp_683_;
}
}
v___jp_668_:
{
lean_object* v___x_673_; lean_object* v___x_674_; 
v___x_673_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_673_, 0, v___y_671_);
lean_ctor_set(v___x_673_, 1, v___y_670_);
lean_ctor_set_uint8(v___x_673_, sizeof(void*)*2, v___y_672_);
v___x_674_ = lean_st_ref_swap(v___y_665_, v___x_673_);
lean_dec(v___x_674_);
return v___y_669_;
}
v___jp_678_:
{
if (v_gathering_677_ == 0)
{
v___y_669_ = v___y_679_;
v___y_670_ = v___y_682_;
v___y_671_ = v___y_680_;
v___y_672_ = v___y_679_;
goto v___jp_668_;
}
else
{
v___y_669_ = v___y_679_;
v___y_670_ = v___y_682_;
v___y_671_ = v___y_680_;
v___y_672_ = v___y_681_;
goto v___jp_668_;
}
}
v___jp_683_:
{
lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_array_push(v_queue_675_, v_p_664_);
v___x_686_ = 1;
if (v___y_684_ == 0)
{
v___y_679_ = v___y_684_;
v___y_680_ = v___x_685_;
v___y_681_ = v___x_686_;
v___y_682_ = v_runs_676_;
goto v___jp_678_;
}
else
{
lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_687_ = lean_unsigned_to_nat(1u);
v___x_688_ = lean_nat_add(v_runs_676_, v___x_687_);
lean_dec(v_runs_676_);
v___y_679_ = v___y_684_;
v___y_680_ = v___x_685_;
v___y_681_ = v___x_686_;
v___y_682_ = v___x_688_;
goto v___jp_678_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0___boxed(lean_object* v_p_692_, lean_object* v___y_693_, lean_object* v___y_694_){
_start:
{
uint8_t v_res_695_; lean_object* v_r_696_; 
v_res_695_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0(v_p_692_, v___y_693_);
lean_dec(v___y_693_);
v_r_696_ = lean_box(v_res_695_);
return v_r_696_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0___boxed(lean_object* v___x_697_, lean_object* v___x_698_, lean_object* v___y_699_){
_start:
{
uint32_t v___x_2260__boxed_700_; lean_object* v_res_701_; 
v___x_2260__boxed_700_ = lean_unbox_uint32(v___x_697_);
lean_dec(v___x_697_);
v_res_701_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0(v___x_2260__boxed_700_, v___x_698_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(lean_object* v_p_702_, lean_object* v_outcome_703_){
_start:
{
lean_object* v_req_705_; lean_object* v_promise_706_; lean_object* v_tries_707_; lean_object* v_sentAt_708_; lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_744_; 
v_req_705_ = lean_ctor_get(v_p_702_, 0);
v_promise_706_ = lean_ctor_get(v_p_702_, 1);
v_tries_707_ = lean_ctor_get(v_p_702_, 2);
v_sentAt_708_ = lean_ctor_get(v_p_702_, 3);
v_isSharedCheck_744_ = !lean_is_exclusive(v_p_702_);
if (v_isSharedCheck_744_ == 0)
{
lean_object* v_unused_745_; 
v_unused_745_ = lean_ctor_get(v_p_702_, 4);
lean_dec(v_unused_745_);
v___x_710_ = v_p_702_;
v_isShared_711_ = v_isSharedCheck_744_;
goto v_resetjp_709_;
}
else
{
lean_inc(v_sentAt_708_);
lean_inc(v_tries_707_);
lean_inc(v_promise_706_);
lean_inc(v_req_705_);
lean_dec(v_p_702_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_744_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v_delayMs_715_; lean_object* v___x_716_; lean_object* v_exitCode_717_; lean_object* v_code_718_; lean_object* v_transferMs_719_; uint8_t v_answered_720_; uint8_t v___x_721_; 
v___x_712_ = lean_unsigned_to_nat(1000u);
v___x_713_ = lean_unsigned_to_nat(2u);
v___x_714_ = lean_nat_pow(v___x_713_, v_tries_707_);
v_delayMs_715_ = lean_nat_mul(v___x_712_, v___x_714_);
lean_dec(v___x_714_);
v___x_716_ = lean_io_mono_ms_now();
v_exitCode_717_ = lean_ctor_get(v_outcome_703_, 0);
v_code_718_ = lean_ctor_get(v_outcome_703_, 1);
v_transferMs_719_ = lean_ctor_get(v_outcome_703_, 3);
v_answered_720_ = lean_ctor_get_uint8(v_outcome_703_, sizeof(void*)*4);
v___x_721_ = l_Lake_isTransientFailure(v_exitCode_717_, v_code_718_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; 
lean_dec(v___x_716_);
lean_dec(v_delayMs_715_);
lean_del_object(v___x_710_);
lean_dec(v_sentAt_708_);
lean_dec(v_tries_707_);
lean_dec_ref(v_req_705_);
v___x_722_ = lean_io_promise_resolve(v_outcome_703_, v_promise_706_);
lean_dec(v_promise_706_);
return v___x_722_;
}
else
{
lean_object* v_limits_723_; lean_object* v_retries_724_; lean_object* v_retryMaxSecs_725_; uint8_t v___x_726_; 
v_limits_723_ = lean_ctor_get(v_req_705_, 4);
v_retries_724_ = lean_ctor_get(v_limits_723_, 1);
v_retryMaxSecs_725_ = lean_ctor_get(v_limits_723_, 2);
v___x_726_ = lean_nat_dec_lt(v_tries_707_, v_retries_724_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; 
lean_dec(v___x_716_);
lean_dec(v_delayMs_715_);
lean_del_object(v___x_710_);
lean_dec(v_sentAt_708_);
lean_dec(v_tries_707_);
lean_dec_ref(v_req_705_);
v___x_727_ = lean_io_promise_resolve(v_outcome_703_, v_promise_706_);
lean_dec(v_promise_706_);
return v___x_727_;
}
else
{
lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_728_ = lean_nat_mul(v_retryMaxSecs_725_, v___x_712_);
v___x_729_ = lean_nat_add(v___x_716_, v_delayMs_715_);
lean_dec(v___x_716_);
v___x_730_ = lean_nat_sub(v___x_729_, v_sentAt_708_);
lean_dec(v___x_729_);
v___x_731_ = lean_nat_dec_lt(v___x_728_, v___x_730_);
lean_dec(v___x_730_);
lean_dec(v___x_728_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_735_; 
lean_inc(v_transferMs_719_);
lean_dec_ref(v_outcome_703_);
v___x_732_ = lean_unsigned_to_nat(1u);
v___x_733_ = lean_nat_add(v_tries_707_, v___x_732_);
lean_dec(v_tries_707_);
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 4, v_transferMs_719_);
lean_ctor_set(v___x_710_, 2, v___x_733_);
v___x_735_ = v___x_710_;
goto v_reusejp_734_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_req_705_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_promise_706_);
lean_ctor_set(v_reuseFailAlloc_742_, 2, v___x_733_);
lean_ctor_set(v_reuseFailAlloc_742_, 3, v_sentAt_708_);
lean_ctor_set(v_reuseFailAlloc_742_, 4, v_transferMs_719_);
v___x_735_ = v_reuseFailAlloc_742_;
goto v_reusejp_734_;
}
v_reusejp_734_:
{
uint32_t v___x_736_; lean_object* v___x_737_; lean_object* v___f_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; 
lean_ctor_set_uint8(v___x_735_, sizeof(void*)*5, v_answered_720_);
v___x_736_ = lean_uint32_of_nat(v_delayMs_715_);
lean_dec(v_delayMs_715_);
v___x_737_ = lean_box_uint32(v___x_736_);
v___f_738_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0___boxed), 3, 2);
lean_closure_set(v___f_738_, 0, v___x_737_);
lean_closure_set(v___f_738_, 1, v___x_735_);
v___x_739_ = lean_unsigned_to_nat(9u);
v___x_740_ = lean_box(0);
v___x_741_ = lean_io_as_task(v___f_738_, v___x_739_);
lean_dec_ref(v___x_741_);
return v___x_740_;
}
}
else
{
lean_object* v___x_743_; 
lean_dec(v_delayMs_715_);
lean_del_object(v___x_710_);
lean_dec(v_sentAt_708_);
lean_dec(v_tries_707_);
lean_dec_ref(v_req_705_);
v___x_743_ = lean_io_promise_resolve(v_outcome_703_, v_promise_706_);
lean_dec(v_promise_706_);
return v___x_743_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0(lean_object* v_val_746_, lean_object* v_p_747_, lean_object* v_outcome_748_){
_start:
{
lean_object* v___x_750_; lean_object* v_exitCode_751_; lean_object* v_code_752_; lean_object* v_message_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_770_; 
v___x_750_ = lean_io_mono_ms_now();
v_exitCode_751_ = lean_ctor_get(v_outcome_748_, 0);
v_code_752_ = lean_ctor_get(v_outcome_748_, 1);
v_message_753_ = lean_ctor_get(v_outcome_748_, 2);
v_isSharedCheck_770_ = !lean_is_exclusive(v_outcome_748_);
if (v_isSharedCheck_770_ == 0)
{
lean_object* v_unused_771_; 
v_unused_771_ = lean_ctor_get(v_outcome_748_, 3);
lean_dec(v_unused_771_);
v___x_755_ = v_outcome_748_;
v_isShared_756_ = v_isSharedCheck_770_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_message_753_);
lean_inc(v_code_752_);
lean_inc(v_exitCode_751_);
lean_dec(v_outcome_748_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_770_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v_transferMs_757_; uint8_t v_answered_758_; lean_object* v___x_759_; lean_object* v___x_760_; uint8_t v___y_762_; 
v_transferMs_757_ = lean_ctor_get(v_p_747_, 4);
v_answered_758_ = lean_ctor_get_uint8(v_p_747_, sizeof(void*)*5);
v___x_759_ = lean_nat_sub(v___x_750_, v_val_746_);
lean_dec(v___x_750_);
v___x_760_ = lean_nat_add(v_transferMs_757_, v___x_759_);
lean_dec(v___x_759_);
if (v_answered_758_ == 0)
{
lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_767_ = lean_unsigned_to_nat(0u);
v___x_768_ = lean_nat_dec_eq(v_code_752_, v___x_767_);
if (v___x_768_ == 0)
{
uint8_t v___x_769_; 
v___x_769_ = 1;
v___y_762_ = v___x_769_;
goto v___jp_761_;
}
else
{
v___y_762_ = v_answered_758_;
goto v___jp_761_;
}
}
else
{
v___y_762_ = v_answered_758_;
goto v___jp_761_;
}
v___jp_761_:
{
lean_object* v___x_764_; 
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 3, v___x_760_);
v___x_764_ = v___x_755_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_exitCode_751_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v_code_752_);
lean_ctor_set(v_reuseFailAlloc_766_, 2, v_message_753_);
lean_ctor_set(v_reuseFailAlloc_766_, 3, v___x_760_);
v___x_764_ = v_reuseFailAlloc_766_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
lean_object* v___x_765_; 
lean_ctor_set_uint8(v___x_764_, sizeof(void*)*4, v___y_762_);
v___x_765_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(v_p_747_, v___x_764_);
return v___x_765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0___boxed(lean_object* v_val_772_, lean_object* v_p_773_, lean_object* v_outcome_774_, lean_object* v___y_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0(v_val_772_, v_p_773_, v_outcome_774_);
lean_dec(v_val_772_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2(lean_object* v_val_777_, lean_object* v_val_778_, lean_object* v_as_779_, size_t v_sz_780_, size_t v_i_781_, lean_object* v_b_782_){
_start:
{
lean_object* v_a_785_; uint8_t v___x_789_; 
v___x_789_ = lean_usize_dec_lt(v_i_781_, v_sz_780_);
if (v___x_789_ == 0)
{
lean_dec_ref(v_val_778_);
return v_b_782_;
}
else
{
lean_object* v_a_790_; lean_object* v_fst_791_; lean_object* v_snd_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v_a_790_ = lean_array_uget_borrowed(v_as_779_, v_i_781_);
v_fst_791_ = lean_ctor_get(v_a_790_, 0);
v_snd_792_ = lean_ctor_get(v_a_790_, 1);
v___x_793_ = lean_box(0);
v___x_794_ = lean_unbox(v_snd_792_);
if (v___x_794_ == 0)
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v_transferMs_798_; uint8_t v_answered_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_795_ = lean_unsigned_to_nat(28u);
v___x_796_ = lean_unsigned_to_nat(0u);
v___x_797_ = lean_io_mono_ms_now();
v_transferMs_798_ = lean_ctor_get(v_fst_791_, 4);
v_answered_799_ = lean_ctor_get_uint8(v_fst_791_, sizeof(void*)*5);
v___x_800_ = lean_nat_sub(v___x_797_, v_val_777_);
lean_dec(v___x_797_);
v___x_801_ = lean_nat_add(v_transferMs_798_, v___x_800_);
lean_dec(v___x_800_);
lean_inc_ref(v_val_778_);
v___x_802_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_802_, 0, v___x_795_);
lean_ctor_set(v___x_802_, 1, v___x_796_);
lean_ctor_set(v___x_802_, 2, v_val_778_);
lean_ctor_set(v___x_802_, 3, v___x_801_);
lean_ctor_set_uint8(v___x_802_, sizeof(void*)*4, v_answered_799_);
lean_inc(v_fst_791_);
v___x_803_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(v_fst_791_, v___x_802_);
v_a_785_ = v___x_793_;
goto v___jp_784_;
}
else
{
v_a_785_ = v___x_793_;
goto v___jp_784_;
}
}
v___jp_784_:
{
size_t v___x_786_; size_t v___x_787_; 
v___x_786_ = ((size_t)1ULL);
v___x_787_ = lean_usize_add(v_i_781_, v___x_786_);
v_i_781_ = v___x_787_;
v_b_782_ = v_a_785_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2(lean_object* v_val_804_, lean_object* v_val_805_, lean_object* v_as_806_, size_t v_sz_807_, size_t v_i_808_, lean_object* v_b_809_){
_start:
{
lean_object* v_a_812_; uint8_t v___x_816_; 
v___x_816_ = lean_usize_dec_lt(v_i_808_, v_sz_807_);
if (v___x_816_ == 0)
{
lean_dec_ref(v_val_804_);
return v_b_809_;
}
else
{
lean_object* v_a_817_; lean_object* v_fst_818_; lean_object* v_snd_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v_a_817_ = lean_array_uget_borrowed(v_as_806_, v_i_808_);
v_fst_818_ = lean_ctor_get(v_a_817_, 0);
v_snd_819_ = lean_ctor_get(v_a_817_, 1);
v___x_820_ = lean_box(0);
v___x_821_ = lean_unbox(v_snd_819_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v_transferMs_825_; uint8_t v_answered_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_822_ = lean_unsigned_to_nat(28u);
v___x_823_ = lean_unsigned_to_nat(0u);
v___x_824_ = lean_io_mono_ms_now();
v_transferMs_825_ = lean_ctor_get(v_fst_818_, 4);
v_answered_826_ = lean_ctor_get_uint8(v_fst_818_, sizeof(void*)*5);
v___x_827_ = lean_nat_sub(v___x_824_, v_val_805_);
lean_dec(v___x_824_);
v___x_828_ = lean_nat_add(v_transferMs_825_, v___x_827_);
lean_dec(v___x_827_);
lean_inc_ref(v_val_804_);
v___x_829_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_829_, 0, v___x_822_);
lean_ctor_set(v___x_829_, 1, v___x_823_);
lean_ctor_set(v___x_829_, 2, v_val_804_);
lean_ctor_set(v___x_829_, 3, v___x_828_);
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*4, v_answered_826_);
lean_inc(v_fst_818_);
v___x_830_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(v_fst_818_, v___x_829_);
v_a_812_ = v___x_820_;
goto v___jp_811_;
}
else
{
v_a_812_ = v___x_820_;
goto v___jp_811_;
}
}
v___jp_811_:
{
size_t v___x_813_; size_t v___x_814_; lean_object* v___x_815_; 
v___x_813_ = ((size_t)1ULL);
v___x_814_ = lean_usize_add(v_i_808_, v___x_813_);
v___x_815_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2(v_val_805_, v_val_804_, v_as_806_, v_sz_807_, v___x_814_, v_a_812_);
return v___x_815_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop(uint8_t v_gathered_831_){
_start:
{
lean_object* v___y_834_; 
if (v_gathered_831_ == 0)
{
goto v___jp_850_;
}
else
{
uint32_t v___x_863_; lean_object* v___x_864_; 
v___x_863_ = 50;
v___x_864_ = l_IO_sleep(v___x_863_);
goto v___jp_850_;
}
v___jp_833_:
{
lean_object* v___x_835_; uint8_t v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___f_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; size_t v_sz_846_; size_t v___x_847_; lean_object* v___x_848_; 
v___x_835_ = lean_array_get_size(v___y_834_);
v___x_836_ = 0;
v___x_837_ = lean_box(v___x_836_);
v___x_838_ = lean_mk_array(v___x_835_, v___x_837_);
v___x_839_ = lean_st_mk_ref(v___x_838_);
v___x_840_ = lean_io_mono_ms_now();
lean_inc(v___x_840_);
v___f_841_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___lam__0___boxed), 4, 1);
lean_closure_set(v___f_841_, 0, v___x_840_);
lean_inc(v___x_839_);
lean_inc_ref(v___y_834_);
v___x_842_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runCurl(v___y_834_, v___f_841_, v___x_839_);
v___x_843_ = lean_st_ref_get(v___x_839_);
lean_dec(v___x_839_);
v___x_844_ = l_Array_zip___redArg(v___y_834_, v___x_843_);
lean_dec(v___x_843_);
lean_dec_ref(v___y_834_);
v___x_845_ = lean_box(0);
v_sz_846_ = lean_array_size(v___x_844_);
v___x_847_ = ((size_t)0ULL);
v___x_848_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2(v___x_842_, v___x_840_, v___x_844_, v_sz_846_, v___x_847_, v___x_845_);
lean_dec_ref(v___x_844_);
lean_dec(v___x_840_);
v_gathered_831_ = v___x_836_;
goto _start;
}
v___jp_850_:
{
lean_object* v___x_851_; 
v___x_851_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take(v_gathered_831_);
if (lean_obj_tag(v___x_851_) == 1)
{
lean_object* v_val_852_; lean_object* v_snd_853_; uint8_t v___x_854_; 
v_val_852_ = lean_ctor_get(v___x_851_, 0);
lean_inc(v_val_852_);
lean_dec_ref_known(v___x_851_, 1);
v_snd_853_ = lean_ctor_get(v_val_852_, 1);
v___x_854_ = lean_unbox(v_snd_853_);
if (v___x_854_ == 0)
{
lean_object* v_fst_855_; 
v_fst_855_ = lean_ctor_get(v_val_852_, 0);
lean_inc(v_fst_855_);
lean_dec(v_val_852_);
v___y_834_ = v_fst_855_;
goto v___jp_833_;
}
else
{
lean_object* v_fst_856_; uint8_t v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v_fst_856_ = lean_ctor_get(v_val_852_, 0);
lean_inc(v_fst_856_);
lean_dec(v_val_852_);
v___x_857_ = 0;
v___x_858_ = lean_box(v___x_857_);
v___x_859_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___boxed), 2, 1);
lean_closure_set(v___x_859_, 0, v___x_858_);
v___x_860_ = lean_unsigned_to_nat(9u);
v___x_861_ = lean_io_as_task(v___x_859_, v___x_860_);
lean_dec_ref(v___x_861_);
v___y_834_ = v_fst_856_;
goto v___jp_833_;
}
}
else
{
lean_object* v___x_862_; 
lean_dec(v___x_851_);
v___x_862_ = lean_box(0);
return v___x_862_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___boxed(lean_object* v_gathered_865_, lean_object* v_a_866_){
_start:
{
uint8_t v_gathered_boxed_867_; lean_object* v_res_868_; 
v_gathered_boxed_867_ = lean_unbox(v_gathered_865_);
v_res_868_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop(v_gathered_boxed_867_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue(lean_object* v_p_869_){
_start:
{
lean_object* v___f_871_; lean_object* v___x_872_; lean_object* v___x_873_; uint8_t v___x_874_; 
v___f_871_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___lam__0___boxed), 3, 1);
lean_closure_set(v___f_871_, 0, v_p_869_);
v___x_872_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_state;
v___x_873_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_take_spec__1___redArg(v___x_872_, v___f_871_);
v___x_874_ = lean_unbox(v___x_873_);
if (v___x_874_ == 0)
{
lean_object* v___x_875_; 
lean_dec(v___x_873_);
v___x_875_ = lean_box(0);
return v___x_875_;
}
else
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_876_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop___boxed), 2, 1);
lean_closure_set(v___x_876_, 0, v___x_873_);
v___x_877_ = lean_unsigned_to_nat(9u);
v___x_878_ = lean_box(0);
v___x_879_ = lean_io_as_task(v___x_876_, v___x_877_);
lean_dec_ref(v___x_879_);
return v___x_878_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___lam__0(uint32_t v___x_880_, lean_object* v___x_881_){
_start:
{
lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_883_ = l_IO_sleep(v___x_880_);
v___x_884_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue(v___x_881_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue___boxed(lean_object* v_p_885_, lean_object* v_a_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue(v_p_885_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2___boxed(lean_object* v_val_888_, lean_object* v_val_889_, lean_object* v_as_890_, lean_object* v_sz_891_, lean_object* v_i_892_, lean_object* v_b_893_, lean_object* v___y_894_){
_start:
{
size_t v_sz_boxed_895_; size_t v_i_boxed_896_; lean_object* v_res_897_; 
v_sz_boxed_895_ = lean_unbox_usize(v_sz_891_);
lean_dec(v_sz_891_);
v_i_boxed_896_ = lean_unbox_usize(v_i_892_);
lean_dec(v_i_892_);
v_res_897_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2_spec__2(v_val_888_, v_val_889_, v_as_890_, v_sz_boxed_895_, v_i_boxed_896_, v_b_893_);
lean_dec_ref(v_as_890_);
lean_dec(v_val_888_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2___boxed(lean_object* v_val_898_, lean_object* v_val_899_, lean_object* v_as_900_, lean_object* v_sz_901_, lean_object* v_i_902_, lean_object* v_b_903_, lean_object* v___y_904_){
_start:
{
size_t v_sz_boxed_905_; size_t v_i_boxed_906_; lean_object* v_res_907_; 
v_sz_boxed_905_ = lean_unbox_usize(v_sz_901_);
lean_dec(v_sz_901_);
v_i_boxed_906_ = lean_unbox_usize(v_i_902_);
lean_dec(v_i_902_);
v_res_907_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runLoop_spec__2(v_val_898_, v_val_899_, v_as_900_, v_sz_boxed_905_, v_i_boxed_906_, v_b_903_);
lean_dec_ref(v_as_900_);
lean_dec(v_val_899_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish___boxed(lean_object* v_p_908_, lean_object* v_outcome_909_, lean_object* v_a_910_){
_start:
{
lean_object* v_res_911_; 
v_res_911_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_finish(v_p_908_, v_outcome_909_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_send(lean_object* v_req_917_){
_start:
{
lean_object* v___x_919_; uint8_t v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; uint8_t v___x_926_; lean_object* v_outcome_x3f_928_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v_fst_936_; lean_object* v_snd_937_; lean_object* v___x_949_; uint8_t v___x_950_; 
v___x_919_ = l_Lake_lendingWorkers;
v___x_920_ = 1;
v___x_921_ = lean_box(v___x_920_);
v___x_922_ = lean_st_ref_swap(v___x_919_, v___x_921_);
lean_dec(v___x_922_);
v___x_923_ = lean_io_promise_new();
v___x_924_ = lean_io_mono_ms_now();
v___x_925_ = lean_unsigned_to_nat(0u);
v___x_926_ = 0;
lean_inc(v___x_923_);
v___x_931_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_931_, 0, v_req_917_);
lean_ctor_set(v___x_931_, 1, v___x_923_);
lean_ctor_set(v___x_931_, 2, v___x_925_);
lean_ctor_set(v___x_931_, 3, v___x_924_);
lean_ctor_set(v___x_931_, 4, v___x_925_);
lean_ctor_set_uint8(v___x_931_, sizeof(void*)*5, v___x_926_);
v___x_932_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_enqueue(v___x_931_);
v___x_933_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_waiters;
v___x_934_ = lean_st_ref_take(v___x_933_);
v___x_949_ = lean_unsigned_to_nat(1024u);
v___x_950_ = lean_nat_dec_lt(v___x_934_, v___x_949_);
if (v___x_950_ == 0)
{
v_fst_936_ = v___x_926_;
v_snd_937_ = v___x_934_;
goto v___jp_935_;
}
else
{
lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_951_ = lean_unsigned_to_nat(1u);
v___x_952_ = lean_nat_add(v___x_934_, v___x_951_);
lean_dec(v___x_934_);
v_fst_936_ = v___x_920_;
v_snd_937_ = v___x_952_;
goto v___jp_935_;
}
v___jp_927_:
{
if (lean_obj_tag(v_outcome_x3f_928_) == 0)
{
lean_object* v___x_929_; 
v___x_929_ = ((lean_object*)(l_Lake_ReadBroker_send___closed__1));
return v___x_929_;
}
else
{
lean_object* v_val_930_; 
v_val_930_ = lean_ctor_get(v_outcome_x3f_928_, 0);
lean_inc(v_val_930_);
lean_dec_ref_known(v_outcome_x3f_928_, 1);
return v_val_930_;
}
}
v___jp_935_:
{
lean_object* v___x_938_; 
v___x_938_ = lean_st_ref_put(v___x_933_, v_snd_937_);
if (v_fst_936_ == 0)
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; 
v___x_939_ = lean_io_promise_result_opt(v___x_923_);
lean_dec(v___x_923_);
v___x_940_ = lean_box(0);
v___x_941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_941_, 0, v___x_939_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
v___x_942_ = lean_io_wait_any(v___x_941_);
lean_dec_ref_known(v___x_941_, 2);
v_outcome_x3f_928_ = v___x_942_;
goto v___jp_927_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_943_ = lean_io_promise_result_opt(v___x_923_);
lean_dec(v___x_923_);
v___x_944_ = lean_io_wait(v___x_943_);
v___x_945_ = lean_st_ref_take(v___x_933_);
v___x_946_ = lean_unsigned_to_nat(1u);
v___x_947_ = lean_nat_sub(v___x_945_, v___x_946_);
lean_dec(v___x_945_);
v___x_948_ = lean_st_ref_put(v___x_933_, v___x_947_);
v_outcome_x3f_928_ = v___x_944_;
goto v___jp_927_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_send___boxed(lean_object* v_req_953_, lean_object* v_a_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Lake_ReadBroker_send(v_req_953_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0(lean_object* v_url_961_, lean_object* v_out_962_, lean_object* v_maxBytes_963_, lean_object* v_limits_964_, lean_object* v_meter_965_, lean_object* v_token_x3f_966_, lean_object* v___y_967_){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v_transferMs_972_; uint8_t v_answered_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_1004_; 
v___x_969_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_969_, 0, v_url_961_);
lean_ctor_set(v___x_969_, 1, v_out_962_);
lean_ctor_set(v___x_969_, 2, v_token_x3f_966_);
lean_ctor_set(v___x_969_, 3, v_maxBytes_963_);
lean_ctor_set(v___x_969_, 4, v_limits_964_);
v___x_970_ = l_Lake_ReadBroker_send(v___x_969_);
v___x_971_ = lean_st_ref_take(v_meter_965_);
v_transferMs_972_ = lean_ctor_get(v___x_971_, 0);
v_answered_973_ = lean_ctor_get_uint8(v___x_971_, sizeof(void*)*1);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_971_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_975_ = v___x_971_;
v_isShared_976_ = v_isSharedCheck_1004_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_transferMs_972_);
lean_dec(v___x_971_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_1004_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v_exitCode_977_; lean_object* v_code_978_; lean_object* v_transferMs_979_; uint8_t v_answered_980_; lean_object* v___y_982_; lean_object* v___x_986_; uint8_t v___y_988_; 
v_exitCode_977_ = lean_ctor_get(v___x_970_, 0);
v_code_978_ = lean_ctor_get(v___x_970_, 1);
lean_inc(v_code_978_);
v_transferMs_979_ = lean_ctor_get(v___x_970_, 3);
v_answered_980_ = lean_ctor_get_uint8(v___x_970_, sizeof(void*)*4);
v___x_986_ = lean_nat_add(v_transferMs_972_, v_transferMs_979_);
lean_dec(v_transferMs_972_);
if (v_answered_973_ == 0)
{
v___y_988_ = v_answered_980_;
goto v___jp_987_;
}
else
{
v___y_988_ = v_answered_973_;
goto v___jp_987_;
}
v___jp_981_:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_983_ = lean_st_ref_put(v_meter_965_, v___y_982_);
v___x_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_984_, 0, v_code_978_);
lean_ctor_set(v___x_984_, 1, v___x_970_);
v___x_985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_985_, 0, v___x_984_);
lean_ctor_set(v___x_985_, 1, v___y_967_);
return v___x_985_;
}
v___jp_987_:
{
lean_object* v___x_989_; uint8_t v___x_990_; 
v___x_989_ = lean_unsigned_to_nat(5u);
v___x_990_ = lean_nat_dec_eq(v_exitCode_977_, v___x_989_);
if (v___x_990_ == 0)
{
lean_object* v___x_991_; uint8_t v___x_992_; 
v___x_991_ = lean_unsigned_to_nat(6u);
v___x_992_ = lean_nat_dec_eq(v_exitCode_977_, v___x_991_);
if (v___x_992_ == 0)
{
lean_object* v___x_993_; uint8_t v___x_994_; lean_object* v___x_996_; 
v___x_993_ = lean_unsigned_to_nat(7u);
v___x_994_ = lean_nat_dec_eq(v_exitCode_977_, v___x_993_);
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_986_);
v___x_996_ = v___x_975_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v___x_986_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
lean_ctor_set_uint8(v___x_996_, sizeof(void*)*1, v___y_988_);
lean_ctor_set_uint8(v___x_996_, sizeof(void*)*1 + 1, v___x_994_);
v___y_982_ = v___x_996_;
goto v___jp_981_;
}
}
else
{
lean_object* v___x_999_; 
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_986_);
v___x_999_ = v___x_975_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_986_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
lean_ctor_set_uint8(v___x_999_, sizeof(void*)*1, v___y_988_);
lean_ctor_set_uint8(v___x_999_, sizeof(void*)*1 + 1, v___x_992_);
v___y_982_ = v___x_999_;
goto v___jp_981_;
}
}
}
else
{
lean_object* v___x_1002_; 
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_986_);
v___x_1002_ = v___x_975_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_986_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
lean_ctor_set_uint8(v___x_1002_, sizeof(void*)*1, v___y_988_);
lean_ctor_set_uint8(v___x_1002_, sizeof(void*)*1 + 1, v___x_990_);
v___y_982_ = v___x_1002_;
goto v___jp_981_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0___boxed(lean_object* v_url_1005_, lean_object* v_out_1006_, lean_object* v_maxBytes_1007_, lean_object* v_limits_1008_, lean_object* v_meter_1009_, lean_object* v_token_x3f_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0(v_url_1005_, v_out_1006_, v_maxBytes_1007_, v_limits_1008_, v_meter_1009_, v_token_x3f_1010_, v___y_1011_);
lean_dec(v_meter_1009_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken(lean_object* v_url_1017_, lean_object* v_out_1018_, uint8_t v_cacheToken_1019_, lean_object* v_maxBytes_1020_, lean_object* v_limits_1021_, lean_object* v_meter_1022_, lean_object* v_a_1023_){
_start:
{
lean_object* v___f_1025_; lean_object* v___x_1026_; 
lean_inc_ref_n(v_url_1017_, 2);
v___f_1025_ = lean_alloc_closure((void*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___lam__0___boxed), 8, 5);
lean_closure_set(v___f_1025_, 0, v_url_1017_);
lean_closure_set(v___f_1025_, 1, v_out_1018_);
lean_closure_set(v___f_1025_, 2, v_maxBytes_1020_);
lean_closure_set(v___f_1025_, 3, v_limits_1021_);
lean_closure_set(v___f_1025_, 4, v_meter_1022_);
v___x_1026_ = l_Lake_withCacheToken___redArg(v_url_1017_, v_cacheToken_1019_, v___f_1025_, v_a_1023_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_object* v_a_1027_; lean_object* v_snd_1028_; lean_object* v_fst_1029_; lean_object* v_a_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1067_; 
v_a_1027_ = lean_ctor_get(v___x_1026_, 0);
v_snd_1028_ = lean_ctor_get(v_a_1027_, 1);
lean_inc(v_snd_1028_);
v_fst_1029_ = lean_ctor_get(v_snd_1028_, 0);
v_a_1030_ = lean_ctor_get(v___x_1026_, 1);
v_isSharedCheck_1067_ = !lean_is_exclusive(v___x_1026_);
if (v_isSharedCheck_1067_ == 0)
{
lean_object* v_unused_1068_; 
v_unused_1068_ = lean_ctor_get(v___x_1026_, 0);
lean_dec(v_unused_1068_);
v___x_1032_ = v___x_1026_;
v_isShared_1033_ = v_isSharedCheck_1067_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_a_1030_);
lean_dec(v___x_1026_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1067_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v_exitCode_1034_; lean_object* v_code_1035_; lean_object* v_message_1036_; lean_object* v___x_1037_; uint8_t v___x_1038_; 
v_exitCode_1034_ = lean_ctor_get(v_fst_1029_, 0);
v_code_1035_ = lean_ctor_get(v_fst_1029_, 1);
v_message_1036_ = lean_ctor_get(v_fst_1029_, 2);
v___x_1037_ = lean_unsigned_to_nat(0u);
v___x_1038_ = lean_nat_dec_eq(v_exitCode_1034_, v___x_1037_);
if (v___x_1038_ == 0)
{
lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1051_; 
lean_inc_ref(v_message_1036_);
lean_inc(v_exitCode_1034_);
lean_dec(v_snd_1028_);
v___x_1039_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__0));
v___x_1040_ = lean_string_append(v_url_1017_, v___x_1039_);
v___x_1041_ = l_Nat_reprFast(v_exitCode_1034_);
v___x_1042_ = lean_string_append(v___x_1040_, v___x_1041_);
lean_dec_ref(v___x_1041_);
v___x_1043_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__1));
v___x_1044_ = lean_string_append(v___x_1042_, v___x_1043_);
v___x_1045_ = lean_string_append(v___x_1044_, v_message_1036_);
lean_dec_ref(v_message_1036_);
v___x_1046_ = 3;
v___x_1047_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1047_, 0, v___x_1045_);
lean_ctor_set_uint8(v___x_1047_, sizeof(void*)*1, v___x_1046_);
v___x_1048_ = lean_array_get_size(v_a_1030_);
v___x_1049_ = lean_array_push(v_a_1030_, v___x_1047_);
if (v_isShared_1033_ == 0)
{
lean_ctor_set_tag(v___x_1032_, 1);
lean_ctor_set(v___x_1032_, 1, v___x_1049_);
lean_ctor_set(v___x_1032_, 0, v___x_1048_);
v___x_1051_ = v___x_1032_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v___x_1048_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
else
{
uint8_t v___x_1053_; 
v___x_1053_ = lean_nat_dec_eq(v_code_1035_, v___x_1037_);
if (v___x_1053_ == 0)
{
lean_object* v___x_1055_; 
lean_dec_ref(v_url_1017_);
if (v_isShared_1033_ == 0)
{
lean_ctor_set(v___x_1032_, 0, v_snd_1028_);
v___x_1055_ = v___x_1032_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v_snd_1028_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v_a_1030_);
v___x_1055_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
return v___x_1055_;
}
}
else
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; uint8_t v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1065_; 
lean_inc_ref(v_message_1036_);
lean_dec(v_snd_1028_);
v___x_1057_ = ((lean_object*)(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___closed__2));
v___x_1058_ = lean_string_append(v_url_1017_, v___x_1057_);
v___x_1059_ = lean_string_append(v___x_1058_, v_message_1036_);
lean_dec_ref(v_message_1036_);
v___x_1060_ = 3;
v___x_1061_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1061_, 0, v___x_1059_);
lean_ctor_set_uint8(v___x_1061_, sizeof(void*)*1, v___x_1060_);
v___x_1062_ = lean_array_get_size(v_a_1030_);
v___x_1063_ = lean_array_push(v_a_1030_, v___x_1061_);
if (v_isShared_1033_ == 0)
{
lean_ctor_set_tag(v___x_1032_, 1);
lean_ctor_set(v___x_1032_, 1, v___x_1063_);
lean_ctor_set(v___x_1032_, 0, v___x_1062_);
v___x_1065_ = v___x_1032_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v___x_1062_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v___x_1063_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
}
}
}
else
{
lean_object* v_a_1069_; lean_object* v_a_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1077_; 
lean_dec_ref(v_url_1017_);
v_a_1069_ = lean_ctor_get(v___x_1026_, 0);
v_a_1070_ = lean_ctor_get(v___x_1026_, 1);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1026_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1072_ = v___x_1026_;
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_a_1070_);
lean_inc(v_a_1069_);
lean_dec(v___x_1026_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1075_; 
if (v_isShared_1073_ == 0)
{
v___x_1075_ = v___x_1072_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_a_1069_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v_a_1070_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken___boxed(lean_object* v_url_1078_, lean_object* v_out_1079_, lean_object* v_cacheToken_1080_, lean_object* v_maxBytes_1081_, lean_object* v_limits_1082_, lean_object* v_meter_1083_, lean_object* v_a_1084_, lean_object* v_a_1085_){
_start:
{
uint8_t v_cacheToken_boxed_1086_; lean_object* v_res_1087_; 
v_cacheToken_boxed_1086_ = lean_unbox(v_cacheToken_1080_);
v_res_1087_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken(v_url_1078_, v_out_1079_, v_cacheToken_boxed_1086_, v_maxBytes_1081_, v_limits_1082_, v_meter_1083_, v_a_1084_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__0(lean_object* v_r_1088_, lean_object* v___y_1089_){
_start:
{
lean_object* v___x_1091_; 
v___x_1091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1091_, 0, v_r_1088_);
lean_ctor_set(v___x_1091_, 1, v___y_1089_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__0___boxed(lean_object* v_r_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l_Lake_ReadBroker_getUrl_x3f___lam__0(v_r_1092_, v___y_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__1(lean_object* v_a_1096_, lean_object* v___y_1097_){
_start:
{
lean_object* v_val_1100_; lean_object* v___x_1102_; 
v___x_1102_ = l_Lake_removeFileIfExists(v_a_1096_);
if (lean_obj_tag(v___x_1102_) == 0)
{
lean_object* v_a_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1110_; 
v_a_1103_ = lean_ctor_get(v___x_1102_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v___x_1102_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1105_ = v___x_1102_;
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_a_1103_);
lean_dec(v___x_1102_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v___x_1108_; 
if (v_isShared_1106_ == 0)
{
lean_ctor_set_tag(v___x_1105_, 1);
v___x_1108_ = v___x_1105_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_a_1103_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
v_val_1100_ = v___x_1108_;
goto v___jp_1099_;
}
}
}
else
{
lean_object* v_a_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1118_; 
v_a_1111_ = lean_ctor_get(v___x_1102_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1102_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1113_ = v___x_1102_;
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_a_1111_);
lean_dec(v___x_1102_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1118_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1116_; 
if (v_isShared_1114_ == 0)
{
lean_ctor_set_tag(v___x_1113_, 0);
v___x_1116_ = v___x_1113_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v_a_1111_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
v_val_1100_ = v___x_1116_;
goto v___jp_1099_;
}
}
}
v___jp_1099_:
{
lean_object* v___x_1101_; 
v___x_1101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1101_, 0, v_val_1100_);
lean_ctor_set(v___x_1101_, 1, v___y_1097_);
return v___x_1101_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___lam__1___boxed(lean_object* v_a_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Lake_ReadBroker_getUrl_x3f___lam__1(v_a_1119_, v___y_1120_);
lean_dec_ref(v_a_1119_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f(lean_object* v_url_1128_, lean_object* v_tmpDir_1129_, uint8_t v_cacheToken_1130_, lean_object* v_maxFileSize_1131_, lean_object* v_limits_1132_, lean_object* v_meter_1133_, lean_object* v_a_1134_){
_start:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v_a_1140_; lean_object* v___y_1143_; lean_object* v___x_1145_; 
v___x_1136_ = ((lean_object*)(l_Lake_ReadBroker_getUrl_x3f___closed__0));
v___x_1137_ = l_System_FilePath_join(v_tmpDir_1129_, v___x_1136_);
v___x_1138_ = lean_array_get_size(v_a_1134_);
v___x_1145_ = l_Lake_uniqueTmpPath(v___x_1137_);
if (lean_obj_tag(v___x_1145_) == 0)
{
lean_object* v_a_1146_; lean_object* v_a_1148_; lean_object* v_a_1152_; lean_object* v_a_1153_; lean_object* v___x_1158_; 
v_a_1146_ = lean_ctor_get(v___x_1145_, 0);
lean_inc_n(v_a_1146_, 2);
lean_dec_ref_known(v___x_1145_, 1);
v___x_1158_ = l_Lake_createParentDirs(v_a_1146_);
if (lean_obj_tag(v___x_1158_) == 0)
{
lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1207_; 
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1158_);
if (v_isSharedCheck_1207_ == 0)
{
lean_object* v_unused_1208_; 
v_unused_1208_ = lean_ctor_get(v___x_1158_, 0);
lean_dec(v_unused_1208_);
v___x_1160_ = v___x_1158_;
v_isShared_1161_ = v_isSharedCheck_1207_;
goto v_resetjp_1159_;
}
else
{
lean_dec(v___x_1158_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1207_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1162_; 
lean_inc(v_a_1146_);
v___x_1162_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken(v_url_1128_, v_a_1146_, v_cacheToken_1130_, v_maxFileSize_1131_, v_limits_1132_, v_meter_1133_, v_a_1134_);
if (lean_obj_tag(v___x_1162_) == 0)
{
lean_object* v_a_1163_; lean_object* v_a_1164_; lean_object* v_fst_1165_; lean_object* v___x_1166_; 
v_a_1163_ = lean_ctor_get(v___x_1162_, 0);
lean_inc(v_a_1163_);
v_a_1164_ = lean_ctor_get(v___x_1162_, 1);
lean_inc(v_a_1164_);
lean_dec_ref_known(v___x_1162_, 2);
v_fst_1165_ = lean_ctor_get(v_a_1163_, 0);
lean_inc(v_fst_1165_);
lean_dec(v_a_1163_);
v___x_1166_ = l_IO_FS_readFile(v_a_1146_);
if (lean_obj_tag(v___x_1166_) == 0)
{
lean_object* v_a_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1200_; 
v_a_1167_ = lean_ctor_get(v___x_1166_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v___x_1166_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1169_ = v___x_1166_;
v_isShared_1170_ = v_isSharedCheck_1200_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_a_1167_);
lean_dec(v___x_1166_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1200_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v_code_1171_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v_code_1171_ = lean_ctor_get(v_fst_1165_, 1);
lean_inc(v_code_1171_);
lean_dec(v_fst_1165_);
v___x_1172_ = lean_unsigned_to_nat(200u);
v___x_1173_ = lean_nat_dec_eq(v_code_1171_, v___x_1172_);
if (v___x_1173_ == 0)
{
lean_object* v___x_1174_; uint8_t v___x_1175_; 
lean_del_object(v___x_1169_);
lean_del_object(v___x_1160_);
v___x_1174_ = lean_unsigned_to_nat(404u);
v___x_1175_ = lean_nat_dec_eq(v_code_1171_, v___x_1174_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1176_ = ((lean_object*)(l_Lake_ReadBroker_getUrl_x3f___closed__1));
v___x_1177_ = l_Nat_reprFast(v_code_1171_);
v___x_1178_ = lean_string_append(v___x_1176_, v___x_1177_);
lean_dec_ref(v___x_1177_);
v___x_1179_ = ((lean_object*)(l_Lake_ReadBroker_getUrl_x3f___closed__2));
v___x_1180_ = lean_string_append(v___x_1178_, v___x_1179_);
v___x_1181_ = lean_string_append(v___x_1180_, v_a_1167_);
lean_dec(v_a_1167_);
v___x_1182_ = 3;
v___x_1183_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1183_, 0, v___x_1181_);
lean_ctor_set_uint8(v___x_1183_, sizeof(void*)*1, v___x_1182_);
v___x_1184_ = lean_array_push(v_a_1164_, v___x_1183_);
v_a_1148_ = v___x_1184_;
goto v___jp_1147_;
}
else
{
lean_object* v___x_1185_; 
lean_dec(v_code_1171_);
lean_dec(v_a_1167_);
v___x_1185_ = ((lean_object*)(l_Lake_ReadBroker_getUrl_x3f___closed__3));
v_a_1152_ = v___x_1185_;
v_a_1153_ = v_a_1164_;
goto v___jp_1151_;
}
}
else
{
lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v_str_1190_; lean_object* v_startInclusive_1191_; lean_object* v_endExclusive_1192_; lean_object* v___x_1193_; lean_object* v___x_1195_; 
lean_dec(v_code_1171_);
v___x_1186_ = lean_unsigned_to_nat(0u);
v___x_1187_ = lean_string_utf8_byte_size(v_a_1167_);
v___x_1188_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1188_, 0, v_a_1167_);
lean_ctor_set(v___x_1188_, 1, v___x_1186_);
lean_ctor_set(v___x_1188_, 2, v___x_1187_);
v___x_1189_ = l_String_Slice_trimAscii(v___x_1188_);
v_str_1190_ = lean_ctor_get(v___x_1189_, 0);
lean_inc_ref(v_str_1190_);
v_startInclusive_1191_ = lean_ctor_get(v___x_1189_, 1);
lean_inc(v_startInclusive_1191_);
v_endExclusive_1192_ = lean_ctor_get(v___x_1189_, 2);
lean_inc(v_endExclusive_1192_);
lean_dec_ref(v___x_1189_);
v___x_1193_ = lean_string_utf8_extract_fast(v_str_1190_, v_startInclusive_1191_, v_endExclusive_1192_);
lean_dec(v_endExclusive_1192_);
lean_dec(v_startInclusive_1191_);
lean_dec_ref(v_str_1190_);
if (v_isShared_1170_ == 0)
{
lean_ctor_set_tag(v___x_1169_, 1);
lean_ctor_set(v___x_1169_, 0, v___x_1193_);
v___x_1195_ = v___x_1169_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v___x_1193_);
v___x_1195_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
lean_object* v___x_1197_; 
if (v_isShared_1161_ == 0)
{
lean_ctor_set(v___x_1160_, 0, v___x_1195_);
v___x_1197_ = v___x_1160_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
v_a_1152_ = v___x_1197_;
v_a_1153_ = v_a_1164_;
goto v___jp_1151_;
}
}
}
}
}
else
{
lean_object* v_a_1201_; lean_object* v___x_1202_; uint8_t v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
lean_dec(v_fst_1165_);
lean_del_object(v___x_1160_);
v_a_1201_ = lean_ctor_get(v___x_1166_, 0);
lean_inc(v_a_1201_);
lean_dec_ref_known(v___x_1166_, 1);
v___x_1202_ = lean_io_error_to_string(v_a_1201_);
v___x_1203_ = 3;
v___x_1204_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1204_, 0, v___x_1202_);
lean_ctor_set_uint8(v___x_1204_, sizeof(void*)*1, v___x_1203_);
v___x_1205_ = lean_array_push(v_a_1164_, v___x_1204_);
v_a_1148_ = v___x_1205_;
goto v___jp_1147_;
}
}
else
{
lean_object* v_a_1206_; 
lean_del_object(v___x_1160_);
v_a_1206_ = lean_ctor_get(v___x_1162_, 1);
lean_inc(v_a_1206_);
lean_dec_ref_known(v___x_1162_, 2);
v_a_1148_ = v_a_1206_;
goto v___jp_1147_;
}
}
}
else
{
lean_object* v_a_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_dec(v_a_1146_);
lean_dec(v_meter_1133_);
lean_dec_ref(v_limits_1132_);
lean_dec(v_maxFileSize_1131_);
lean_dec_ref(v_url_1128_);
v_a_1209_ = lean_ctor_get(v___x_1158_, 0);
lean_inc(v_a_1209_);
lean_dec_ref_known(v___x_1158_, 1);
v___x_1210_ = lean_io_error_to_string(v_a_1209_);
v___x_1211_ = 3;
v___x_1212_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1212_, 0, v___x_1210_);
lean_ctor_set_uint8(v___x_1212_, sizeof(void*)*1, v___x_1211_);
v___x_1213_ = lean_array_push(v_a_1134_, v___x_1212_);
v_a_1140_ = v___x_1213_;
goto v___jp_1139_;
}
v___jp_1147_:
{
lean_object* v___x_1149_; lean_object* v_a_1150_; 
v___x_1149_ = l_Lake_ReadBroker_getUrl_x3f___lam__1(v_a_1146_, v_a_1148_);
lean_dec(v_a_1146_);
v_a_1150_ = lean_ctor_get(v___x_1149_, 1);
lean_inc(v_a_1150_);
lean_dec_ref(v___x_1149_);
v_a_1140_ = v_a_1150_;
goto v___jp_1139_;
}
v___jp_1151_:
{
lean_object* v___x_1154_; lean_object* v_a_1155_; lean_object* v_a_1156_; lean_object* v___x_1157_; 
v___x_1154_ = l_Lake_ReadBroker_getUrl_x3f___lam__1(v_a_1146_, v_a_1153_);
lean_dec(v_a_1146_);
v_a_1155_ = lean_ctor_get(v___x_1154_, 1);
lean_inc(v_a_1155_);
lean_dec_ref(v___x_1154_);
v_a_1156_ = lean_ctor_get(v_a_1152_, 0);
lean_inc(v_a_1156_);
lean_dec_ref(v_a_1152_);
v___x_1157_ = l_Lake_ReadBroker_getUrl_x3f___lam__0(v_a_1156_, v_a_1155_);
v___y_1143_ = v___x_1157_;
goto v___jp_1142_;
}
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1215_; uint8_t v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
lean_dec(v_meter_1133_);
lean_dec_ref(v_limits_1132_);
lean_dec(v_maxFileSize_1131_);
lean_dec_ref(v_url_1128_);
v_a_1214_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_a_1214_);
lean_dec_ref_known(v___x_1145_, 1);
v___x_1215_ = lean_io_error_to_string(v_a_1214_);
v___x_1216_ = 3;
v___x_1217_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1217_, 0, v___x_1215_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*1, v___x_1216_);
v___x_1218_ = lean_array_push(v_a_1134_, v___x_1217_);
v_a_1140_ = v___x_1218_;
goto v___jp_1139_;
}
v___jp_1139_:
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1141_, 0, v___x_1138_);
lean_ctor_set(v___x_1141_, 1, v_a_1140_);
return v___x_1141_;
}
v___jp_1142_:
{
if (lean_obj_tag(v___y_1143_) == 0)
{
return v___y_1143_;
}
else
{
lean_object* v_a_1144_; 
v_a_1144_ = lean_ctor_get(v___y_1143_, 1);
lean_inc(v_a_1144_);
lean_dec_ref_known(v___y_1143_, 2);
v_a_1140_ = v_a_1144_;
goto v___jp_1139_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_getUrl_x3f___boxed(lean_object* v_url_1219_, lean_object* v_tmpDir_1220_, lean_object* v_cacheToken_1221_, lean_object* v_maxFileSize_1222_, lean_object* v_limits_1223_, lean_object* v_meter_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_){
_start:
{
uint8_t v_cacheToken_boxed_1227_; lean_object* v_res_1228_; 
v_cacheToken_boxed_1227_ = lean_unbox(v_cacheToken_1221_);
v_res_1228_ = l_Lake_ReadBroker_getUrl_x3f(v_url_1219_, v_tmpDir_1220_, v_cacheToken_boxed_1227_, v_maxFileSize_1222_, v_limits_1223_, v_meter_1224_, v_a_1225_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_download(lean_object* v_url_1236_, lean_object* v_file_1237_, uint8_t v_cacheToken_1238_, lean_object* v_maxFileSize_1239_, lean_object* v_limits_1240_, lean_object* v_check_1241_, lean_object* v_meter_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v_a_1246_; lean_object* v_a_1247_; lean_object* v___x_1249_; 
lean_inc_ref(v_file_1237_);
v___x_1249_ = l_Lake_createParentDirs(v_file_1237_);
if (lean_obj_tag(v___x_1249_) == 0)
{
lean_object* v___x_1250_; 
lean_dec_ref_known(v___x_1249_, 1);
lean_inc_ref(v_file_1237_);
v___x_1250_ = l_Lake_uniqueTmpPath(v_file_1237_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_object* v_a_1251_; lean_object* v_a_1253_; lean_object* v_a_1254_; lean_object* v___x_1257_; 
v_a_1251_ = lean_ctor_get(v___x_1250_, 0);
lean_inc_n(v_a_1251_, 2);
lean_dec_ref_known(v___x_1250_, 1);
lean_inc_ref(v_url_1236_);
v___x_1257_ = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_sendWithToken(v_url_1236_, v_a_1251_, v_cacheToken_1238_, v_maxFileSize_1239_, v_limits_1240_, v_meter_1242_, v_a_1243_);
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v_a_1258_; lean_object* v_fst_1259_; lean_object* v_a_1260_; lean_object* v_snd_1261_; lean_object* v_code_1262_; lean_object* v___x_1302_; uint8_t v___x_1303_; 
v_a_1258_ = lean_ctor_get(v___x_1257_, 0);
lean_inc(v_a_1258_);
v_fst_1259_ = lean_ctor_get(v_a_1258_, 0);
lean_inc(v_fst_1259_);
v_a_1260_ = lean_ctor_get(v___x_1257_, 1);
lean_inc(v_a_1260_);
lean_dec_ref_known(v___x_1257_, 2);
v_snd_1261_ = lean_ctor_get(v_a_1258_, 1);
lean_inc(v_snd_1261_);
lean_dec(v_a_1258_);
v_code_1262_ = lean_ctor_get(v_fst_1259_, 1);
lean_inc(v_code_1262_);
lean_dec(v_fst_1259_);
v___x_1302_ = lean_unsigned_to_nat(300u);
v___x_1303_ = lean_nat_dec_le(v___x_1302_, v_code_1262_);
if (v___x_1303_ == 0)
{
lean_dec(v_snd_1261_);
goto v___jp_1263_;
}
else
{
lean_object* v___x_1304_; uint8_t v___x_1305_; 
v___x_1304_ = lean_unsigned_to_nat(400u);
v___x_1305_ = lean_nat_dec_lt(v_code_1262_, v___x_1304_);
if (v___x_1305_ == 0)
{
lean_dec(v_snd_1261_);
goto v___jp_1263_;
}
else
{
uint8_t v___x_1306_; 
lean_dec_ref(v_check_1241_);
lean_dec_ref(v_file_1237_);
v___x_1306_ = lean_unbox(v_snd_1261_);
lean_dec(v_snd_1261_);
if (v___x_1306_ == 0)
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
v___x_1307_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__2));
v___x_1308_ = lean_string_append(v_url_1236_, v___x_1307_);
v___x_1309_ = l_Nat_reprFast(v_code_1262_);
v___x_1310_ = lean_string_append(v___x_1308_, v___x_1309_);
lean_dec_ref(v___x_1309_);
v___x_1311_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__3));
v___x_1312_ = lean_string_append(v___x_1310_, v___x_1311_);
v___x_1313_ = 3;
v___x_1314_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1314_, 0, v___x_1312_);
lean_ctor_set_uint8(v___x_1314_, sizeof(void*)*1, v___x_1313_);
v___x_1315_ = lean_array_get_size(v_a_1260_);
v___x_1316_ = lean_array_push(v_a_1260_, v___x_1314_);
v_a_1253_ = v___x_1315_;
v_a_1254_ = v___x_1316_;
goto v___jp_1252_;
}
else
{
lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; uint8_t v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1317_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__4));
v___x_1318_ = lean_string_append(v_url_1236_, v___x_1317_);
v___x_1319_ = l_Nat_reprFast(v_code_1262_);
v___x_1320_ = lean_string_append(v___x_1318_, v___x_1319_);
lean_dec_ref(v___x_1319_);
v___x_1321_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__5));
v___x_1322_ = lean_string_append(v___x_1320_, v___x_1321_);
v___x_1323_ = l_Lake_CacheToken_cmdVar;
v___x_1324_ = lean_string_append(v___x_1322_, v___x_1323_);
v___x_1325_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__6));
v___x_1326_ = lean_string_append(v___x_1324_, v___x_1325_);
v___x_1327_ = 3;
v___x_1328_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1328_, 0, v___x_1326_);
lean_ctor_set_uint8(v___x_1328_, sizeof(void*)*1, v___x_1327_);
v___x_1329_ = lean_array_get_size(v_a_1260_);
v___x_1330_ = lean_array_push(v_a_1260_, v___x_1328_);
v_a_1253_ = v___x_1329_;
v_a_1254_ = v___x_1330_;
goto v___jp_1252_;
}
}
}
v___jp_1263_:
{
lean_object* v___x_1264_; uint8_t v___x_1265_; 
v___x_1264_ = lean_unsigned_to_nat(200u);
v___x_1265_ = lean_nat_dec_eq(v_code_1262_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; uint8_t v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
lean_dec_ref(v_check_1241_);
lean_dec_ref(v_file_1237_);
v___x_1266_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__0));
v___x_1267_ = lean_string_append(v_url_1236_, v___x_1266_);
v___x_1268_ = l_Nat_reprFast(v_code_1262_);
v___x_1269_ = lean_string_append(v___x_1267_, v___x_1268_);
lean_dec_ref(v___x_1268_);
v___x_1270_ = ((lean_object*)(l_Lake_ReadBroker_download___closed__1));
v___x_1271_ = lean_string_append(v___x_1269_, v___x_1270_);
v___x_1272_ = 3;
v___x_1273_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1273_, 0, v___x_1271_);
lean_ctor_set_uint8(v___x_1273_, sizeof(void*)*1, v___x_1272_);
v___x_1274_ = lean_array_get_size(v_a_1260_);
v___x_1275_ = lean_array_push(v_a_1260_, v___x_1273_);
v_a_1253_ = v___x_1274_;
v_a_1254_ = v___x_1275_;
goto v___jp_1252_;
}
else
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
lean_dec(v_code_1262_);
lean_dec_ref(v_url_1236_);
v___x_1276_ = lean_unsigned_to_nat(8u);
v___x_1277_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_1276_);
lean_dec(v___x_1277_);
lean_inc(v_a_1251_);
v___x_1278_ = lean_apply_3(v_check_1241_, v_a_1251_, v_a_1260_, lean_box(0));
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v_a_1279_ = lean_ctor_get(v___x_1278_, 1);
lean_inc(v_a_1279_);
lean_dec_ref_known(v___x_1278_, 2);
v___x_1280_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___x_1281_ = lean_io_rename(v_a_1251_, v_file_1237_);
lean_dec_ref(v_file_1237_);
if (lean_obj_tag(v___x_1281_) == 0)
{
lean_object* v_a_1282_; lean_object* v___x_1283_; lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1291_; 
v_a_1282_ = lean_ctor_get(v___x_1281_, 0);
lean_inc(v_a_1282_);
lean_dec_ref_known(v___x_1281_, 1);
v___x_1283_ = l_Lake_ReadBroker_getUrl_x3f___lam__1(v_a_1251_, v_a_1279_);
lean_dec(v_a_1251_);
v_a_1284_ = lean_ctor_get(v___x_1283_, 1);
v_isSharedCheck_1291_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1291_ == 0)
{
lean_object* v_unused_1292_; 
v_unused_1292_ = lean_ctor_get(v___x_1283_, 0);
lean_dec(v_unused_1292_);
v___x_1286_ = v___x_1283_;
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1283_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1289_; 
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v_a_1282_);
v___x_1289_ = v___x_1286_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_a_1282_);
lean_ctor_set(v_reuseFailAlloc_1290_, 1, v_a_1284_);
v___x_1289_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
return v___x_1289_;
}
}
}
else
{
lean_object* v_a_1293_; lean_object* v___x_1294_; uint8_t v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
v_a_1293_ = lean_ctor_get(v___x_1281_, 0);
lean_inc(v_a_1293_);
lean_dec_ref_known(v___x_1281_, 1);
v___x_1294_ = lean_io_error_to_string(v_a_1293_);
v___x_1295_ = 3;
v___x_1296_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1296_, 0, v___x_1294_);
lean_ctor_set_uint8(v___x_1296_, sizeof(void*)*1, v___x_1295_);
v___x_1297_ = lean_array_get_size(v_a_1279_);
v___x_1298_ = lean_array_push(v_a_1279_, v___x_1296_);
v_a_1253_ = v___x_1297_;
v_a_1254_ = v___x_1298_;
goto v___jp_1252_;
}
}
else
{
lean_object* v_a_1299_; lean_object* v_a_1300_; lean_object* v___x_1301_; 
lean_dec_ref(v_file_1237_);
v_a_1299_ = lean_ctor_get(v___x_1278_, 0);
lean_inc(v_a_1299_);
v_a_1300_ = lean_ctor_get(v___x_1278_, 1);
lean_inc(v_a_1300_);
lean_dec_ref_known(v___x_1278_, 2);
v___x_1301_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v_a_1253_ = v_a_1299_;
v_a_1254_ = v_a_1300_;
goto v___jp_1252_;
}
}
}
}
else
{
lean_object* v_a_1331_; lean_object* v_a_1332_; 
lean_dec_ref(v_check_1241_);
lean_dec_ref(v_file_1237_);
lean_dec_ref(v_url_1236_);
v_a_1331_ = lean_ctor_get(v___x_1257_, 0);
lean_inc(v_a_1331_);
v_a_1332_ = lean_ctor_get(v___x_1257_, 1);
lean_inc(v_a_1332_);
lean_dec_ref_known(v___x_1257_, 2);
v_a_1253_ = v_a_1331_;
v_a_1254_ = v_a_1332_;
goto v___jp_1252_;
}
v___jp_1252_:
{
lean_object* v___x_1255_; lean_object* v_a_1256_; 
v___x_1255_ = l_Lake_ReadBroker_getUrl_x3f___lam__1(v_a_1251_, v_a_1254_);
lean_dec(v_a_1251_);
v_a_1256_ = lean_ctor_get(v___x_1255_, 1);
lean_inc(v_a_1256_);
lean_dec_ref(v___x_1255_);
v_a_1246_ = v_a_1253_;
v_a_1247_ = v_a_1256_;
goto v___jp_1245_;
}
}
else
{
lean_object* v_a_1333_; lean_object* v___x_1334_; uint8_t v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; 
lean_dec(v_meter_1242_);
lean_dec_ref(v_check_1241_);
lean_dec_ref(v_limits_1240_);
lean_dec(v_maxFileSize_1239_);
lean_dec_ref(v_file_1237_);
lean_dec_ref(v_url_1236_);
v_a_1333_ = lean_ctor_get(v___x_1250_, 0);
lean_inc(v_a_1333_);
lean_dec_ref_known(v___x_1250_, 1);
v___x_1334_ = lean_io_error_to_string(v_a_1333_);
v___x_1335_ = 3;
v___x_1336_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1336_, 0, v___x_1334_);
lean_ctor_set_uint8(v___x_1336_, sizeof(void*)*1, v___x_1335_);
v___x_1337_ = lean_array_get_size(v_a_1243_);
v___x_1338_ = lean_array_push(v_a_1243_, v___x_1336_);
v___x_1339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1337_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
return v___x_1339_;
}
}
else
{
lean_object* v_a_1340_; lean_object* v___x_1341_; uint8_t v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
lean_dec(v_meter_1242_);
lean_dec_ref(v_check_1241_);
lean_dec_ref(v_limits_1240_);
lean_dec(v_maxFileSize_1239_);
lean_dec_ref(v_file_1237_);
lean_dec_ref(v_url_1236_);
v_a_1340_ = lean_ctor_get(v___x_1249_, 0);
lean_inc(v_a_1340_);
lean_dec_ref_known(v___x_1249_, 1);
v___x_1341_ = lean_io_error_to_string(v_a_1340_);
v___x_1342_ = 3;
v___x_1343_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1343_, 0, v___x_1341_);
lean_ctor_set_uint8(v___x_1343_, sizeof(void*)*1, v___x_1342_);
v___x_1344_ = lean_array_get_size(v_a_1243_);
v___x_1345_ = lean_array_push(v_a_1243_, v___x_1343_);
v___x_1346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1344_);
lean_ctor_set(v___x_1346_, 1, v___x_1345_);
return v___x_1346_;
}
v___jp_1245_:
{
lean_object* v___x_1248_; 
v___x_1248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1248_, 0, v_a_1246_);
lean_ctor_set(v___x_1248_, 1, v_a_1247_);
return v___x_1248_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ReadBroker_download___boxed(lean_object* v_url_1347_, lean_object* v_file_1348_, lean_object* v_cacheToken_1349_, lean_object* v_maxFileSize_1350_, lean_object* v_limits_1351_, lean_object* v_check_1352_, lean_object* v_meter_1353_, lean_object* v_a_1354_, lean_object* v_a_1355_){
_start:
{
uint8_t v_cacheToken_boxed_1356_; lean_object* v_res_1357_; 
v_cacheToken_boxed_1356_ = lean_unbox(v_cacheToken_1349_);
v_res_1357_ = l_Lake_ReadBroker_download(v_url_1347_, v_file_1348_, v_cacheToken_boxed_1356_, v_maxFileSize_1350_, v_limits_1351_, v_check_1352_, v_meter_1353_, v_a_1354_);
return v_res_1357_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_ReadBroker(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runSize = _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runSize();
lean_mark_persistent(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_runSize);
l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_maxRuns = _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_maxRuns();
lean_mark_persistent(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_maxRuns);
l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_coalesceMs = _init_l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_coalesceMs();
lean_mark_persistent(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_coalesceMs);
res = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_867093204____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_state = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_state);
lean_dec_ref(res);
res = l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_initFn_00___x40_Lake_Util_ReadBroker_4275984117____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_waiters = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_ReadBroker_0__Lake_ReadBroker_waiters);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_ReadBroker(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_ReadBroker(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_ReadBroker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_ReadBroker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_ReadBroker(builtin);
}
#ifdef __cplusplus
}
#endif
