// Lean compiler output
// Module: Lake.Util.Proc
// Imports: public import Lake.Util.Log import Std.Sync.Mutex import Init.Data.String.TakeDrop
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
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_io_prim_handle_set_inheritable(lean_object*, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_process_child_take_stdin(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_panicGuardVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_PANIC_GUARD"};
static const lean_object* l_Lake_panicGuardVar___closed__0 = (const lean_object*)&l_Lake_panicGuardVar___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_panicGuardVar = (const lean_object*)&l_Lake_panicGuardVar___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_spawnMutex;
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildLockHandle;
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_cacheLockHandle;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__2(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_spawnProc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_spawnProc___closed__0 = (const lean_object*)&l_Lake_spawnProc___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_spawnProc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_closeInherited___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 121, .m_capacity = 121, .m_length = 120, .m_data = "for fd in /proc/$$/fd/* /dev/fd/*; do n=${fd##*/}; case $n in \"\"|*[!0-9]*|0|1|2) ;; *) eval \"exec $n>&-\" ;; esac; done; "};
static const lean_object* l_Lake_closeInherited___closed__0 = (const lean_object*)&l_Lake_closeInherited___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_closeInherited = (const lean_object*)&l_Lake_closeInherited___closed__0_value;
static const lean_string_object l_Lake_detachedScript___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 174, .m_capacity = 174, .m_length = 173, .m_data = "log=$1; shift; for fd in /proc/$$/fd/* /dev/fd/*; do n=${fd##*/}; case $n in \"\"|*[!0-9]*|0|1|2) ;; *) eval \"exec $n>&-\" ;; esac; done; exec >>\"$log\" 2>&1 </dev/null; \"$@\" & "};
static const lean_object* l_Lake_detachedScript___closed__0 = (const lean_object*)&l_Lake_detachedScript___closed__0_value;
static const lean_string_object l_Lake_detachedScript___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "echo \""};
static const lean_object* l_Lake_detachedScript___closed__1 = (const lean_object*)&l_Lake_detachedScript___closed__1_value;
static const lean_string_object l_Lake_detachedScript___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = ": started, pid $!, by pid $PPID, at $(date -u +%Y-%m-%dT%H:%M:%SZ)\""};
static const lean_object* l_Lake_detachedScript___closed__2 = (const lean_object*)&l_Lake_detachedScript___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_detachedScript(lean_object*);
LEAN_EXPORT lean_object* l_Lake_detachedScript___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_outputProc___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_outputProc___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_outputProc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_outputProc___closed__0 = (const lean_object*)&l_Lake_outputProc___closed__0_value;
static const lean_string_object l_Lake_outputProc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "process '"};
static const lean_object* l_Lake_outputProc___closed__1 = (const lean_object*)&l_Lake_outputProc___closed__1_value;
static const lean_string_object l_Lake_outputProc___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "' exited with code 0, but its input could not be written: "};
static const lean_object* l_Lake_outputProc___closed__2 = (const lean_object*)&l_Lake_outputProc___closed__2_value;
static const lean_ctor_object l_Lake_outputProc___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_outputProc___closed__3 = (const lean_object*)&l_Lake_outputProc___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_outputProc___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_runProc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' exited with code "};
static const lean_object* l_Lake_runProc___closed__0 = (const lean_object*)&l_Lake_runProc___closed__0_value;
static const lean_string_object l_Lake_runProc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "\nstderr:\n"};
static const lean_object* l_Lake_runProc___closed__1 = (const lean_object*)&l_Lake_runProc___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_runProc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runProc___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__1_value;
static const lean_string_object l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__2 = (const lean_object*)&l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__2_value;
static const lean_string_object l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__3 = (const lean_object*)&l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__3_value;
static const lean_string_object l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PATH "};
static const lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__4 = (const lean_object*)&l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_mkCmdLog_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_mkCmdLog_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_mkCmdLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "> "};
static const lean_object* l_Lake_mkCmdLog___closed__0 = (const lean_object*)&l_Lake_mkCmdLog___closed__0_value;
static const lean_string_object l_Lake_mkCmdLog___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_mkCmdLog___closed__1 = (const lean_object*)&l_Lake_mkCmdLog___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_mkCmdLog(lean_object*);
static const lean_string_object l_Lake_logOutput___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stderr:\n"};
static const lean_object* l_Lake_logOutput___redArg___lam__0___closed__0 = (const lean_object*)&l_Lake_logOutput___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg___lam__1(lean_object*, lean_object*);
static const lean_string_object l_Lake_logOutput___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stdout:\n"};
static const lean_object* l_Lake_logOutput___redArg___closed__0 = (const lean_object*)&l_Lake_logOutput___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_logOutput(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_lendingWorkers;
LEAN_EXPORT lean_object* l_Lake_outputLending___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_outputLending___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_outputLending(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_outputLending___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_rawProc___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "failed to execute '"};
static const lean_object* l_Lake_rawProc___lam__0___closed__0 = (const lean_object*)&l_Lake_rawProc___lam__0___closed__0_value;
static const lean_string_object l_Lake_rawProc___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "': "};
static const lean_object* l_Lake_rawProc___lam__0___closed__1 = (const lean_object*)&l_Lake_rawProc___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_rawProc___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_rawProc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_rawProc(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_rawProc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_proc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "external command '"};
static const lean_object* l_Lake_proc___closed__0 = (const lean_object*)&l_Lake_proc___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_proc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_captureProc_x3f___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_testProc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 2, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_testProc___closed__0 = (const lean_object*)&l_Lake_testProc___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_testProc(lean_object*);
LEAN_EXPORT lean_object* l_Lake_testProc___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = l_Std_Mutex_new___redArg(v___x_4_);
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2____boxed(lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2_();
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_10_ = lean_box(0);
v___x_11_ = lean_st_mk_ref(v___x_10_);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2____boxed(lean_object* v_a_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2_();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_16_ = lean_box(0);
v___x_17_ = lean_st_mk_ref(v___x_16_);
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2____boxed(lean_object* v_a_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2_();
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg(lean_object* v_mutex_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_ref_24_; lean_object* v_mutex_25_; lean_object* v___x_26_; lean_object* v_r_27_; 
v_ref_24_ = lean_ctor_get(v_mutex_21_, 0);
lean_inc(v_ref_24_);
v_mutex_25_ = lean_ctor_get(v_mutex_21_, 1);
lean_inc(v_mutex_25_);
lean_dec_ref(v_mutex_21_);
v___x_26_ = lean_io_basemutex_lock(v_mutex_25_);
v_r_27_ = lean_apply_2(v_k_22_, v_ref_24_, lean_box(0));
if (lean_obj_tag(v_r_27_) == 0)
{
lean_object* v_a_28_; lean_object* v___x_30_; uint8_t v_isShared_31_; uint8_t v_isSharedCheck_36_; 
v_a_28_ = lean_ctor_get(v_r_27_, 0);
v_isSharedCheck_36_ = !lean_is_exclusive(v_r_27_);
if (v_isSharedCheck_36_ == 0)
{
v___x_30_ = v_r_27_;
v_isShared_31_ = v_isSharedCheck_36_;
goto v_resetjp_29_;
}
else
{
lean_inc(v_a_28_);
lean_dec(v_r_27_);
v___x_30_ = lean_box(0);
v_isShared_31_ = v_isSharedCheck_36_;
goto v_resetjp_29_;
}
v_resetjp_29_:
{
lean_object* v___x_32_; lean_object* v___x_34_; 
v___x_32_ = lean_io_basemutex_unlock(v_mutex_25_);
lean_dec(v_mutex_25_);
if (v_isShared_31_ == 0)
{
v___x_34_ = v___x_30_;
goto v_reusejp_33_;
}
else
{
lean_object* v_reuseFailAlloc_35_; 
v_reuseFailAlloc_35_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_35_, 0, v_a_28_);
v___x_34_ = v_reuseFailAlloc_35_;
goto v_reusejp_33_;
}
v_reusejp_33_:
{
return v___x_34_;
}
}
}
else
{
lean_object* v_a_37_; lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_45_; 
v_a_37_ = lean_ctor_get(v_r_27_, 0);
v_isSharedCheck_45_ = !lean_is_exclusive(v_r_27_);
if (v_isSharedCheck_45_ == 0)
{
v___x_39_ = v_r_27_;
v_isShared_40_ = v_isSharedCheck_45_;
goto v_resetjp_38_;
}
else
{
lean_inc(v_a_37_);
lean_dec(v_r_27_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_45_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
lean_object* v___x_41_; lean_object* v___x_43_; 
v___x_41_ = lean_io_basemutex_unlock(v_mutex_25_);
lean_dec(v_mutex_25_);
if (v_isShared_40_ == 0)
{
v___x_43_ = v___x_39_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_a_37_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg___boxed(lean_object* v_mutex_46_, lean_object* v_k_47_, lean_object* v___y_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg(v_mutex_46_, v_k_47_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2(lean_object* v_00_u03b1_50_, lean_object* v_00_u03b2_51_, lean_object* v_mutex_52_, lean_object* v_k_53_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg(v_mutex_52_, v_k_53_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___boxed(lean_object* v_00_u03b1_56_, lean_object* v_00_u03b2_57_, lean_object* v_mutex_58_, lean_object* v_k_59_, lean_object* v___y_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2(v_00_u03b1_56_, v_00_u03b2_57_, v_mutex_58_, v_k_59_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg(lean_object* v_as_62_, size_t v_sz_63_, size_t v_i_64_, lean_object* v_b_65_){
_start:
{
uint8_t v___x_67_; 
v___x_67_ = lean_usize_dec_lt(v_i_64_, v_sz_63_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; 
v___x_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_68_, 0, v_b_65_);
return v___x_68_;
}
else
{
lean_object* v___x_69_; lean_object* v_a_70_; lean_object* v___x_71_; 
v___x_69_ = lean_box(0);
v_a_70_ = lean_array_uget_borrowed(v_as_62_, v_i_64_);
v___x_71_ = lean_io_prim_handle_set_inheritable(v_a_70_, v___x_67_);
if (lean_obj_tag(v___x_71_) == 0)
{
size_t v___x_72_; size_t v___x_73_; 
lean_dec_ref_known(v___x_71_, 1);
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_add(v_i_64_, v___x_72_);
v_i_64_ = v___x_73_;
v_b_65_ = v___x_69_;
goto _start;
}
else
{
return v___x_71_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg___boxed(lean_object* v_as_75_, lean_object* v_sz_76_, lean_object* v_i_77_, lean_object* v_b_78_, lean_object* v___y_79_){
_start:
{
size_t v_sz_boxed_80_; size_t v_i_boxed_81_; lean_object* v_res_82_; 
v_sz_boxed_80_ = lean_unbox_usize(v_sz_76_);
lean_dec(v_sz_76_);
v_i_boxed_81_ = lean_unbox_usize(v_i_77_);
lean_dec(v_i_77_);
v_res_82_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg(v_as_75_, v_sz_boxed_80_, v_i_boxed_81_, v_b_78_);
lean_dec_ref(v_as_75_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__0(lean_object* v_locks_83_, size_t v_sz_84_, size_t v___x_85_, lean_object* v___x_86_, lean_object* v_a_x3f_87_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg(v_locks_83_, v_sz_84_, v___x_85_, v___x_86_);
if (lean_obj_tag(v___x_89_) == 0)
{
lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_96_; 
v_isSharedCheck_96_ = !lean_is_exclusive(v___x_89_);
if (v_isSharedCheck_96_ == 0)
{
lean_object* v_unused_97_; 
v_unused_97_ = lean_ctor_get(v___x_89_, 0);
lean_dec(v_unused_97_);
v___x_91_ = v___x_89_;
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
else
{
lean_dec(v___x_89_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_94_; 
if (v_isShared_92_ == 0)
{
lean_ctor_set(v___x_91_, 0, v___x_86_);
v___x_94_ = v___x_91_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_86_);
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
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__0___boxed(lean_object* v_locks_98_, lean_object* v_sz_99_, lean_object* v___x_100_, lean_object* v___x_101_, lean_object* v_a_x3f_102_, lean_object* v___y_103_){
_start:
{
size_t v_sz_boxed_104_; size_t v___x_2260__boxed_105_; lean_object* v_res_106_; 
v_sz_boxed_104_ = lean_unbox_usize(v_sz_99_);
lean_dec(v_sz_99_);
v___x_2260__boxed_105_ = lean_unbox_usize(v___x_100_);
lean_dec(v___x_100_);
v_res_106_ = l_Lake_spawnProc___lam__0(v_locks_98_, v_sz_boxed_104_, v___x_2260__boxed_105_, v___x_101_, v_a_x3f_102_);
lean_dec(v_a_x3f_102_);
lean_dec_ref(v_locks_98_);
return v_res_106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg(lean_object* v_as_107_, size_t v_sz_108_, size_t v_i_109_, lean_object* v_b_110_){
_start:
{
uint8_t v___x_112_; 
v___x_112_ = lean_usize_dec_lt(v_i_109_, v_sz_108_);
if (v___x_112_ == 0)
{
lean_object* v___x_113_; 
v___x_113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_113_, 0, v_b_110_);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v_a_115_; uint8_t v___x_116_; lean_object* v___x_117_; 
v___x_114_ = lean_box(0);
v_a_115_ = lean_array_uget_borrowed(v_as_107_, v_i_109_);
v___x_116_ = 0;
v___x_117_ = lean_io_prim_handle_set_inheritable(v_a_115_, v___x_116_);
if (lean_obj_tag(v___x_117_) == 0)
{
size_t v___x_118_; size_t v___x_119_; 
lean_dec_ref_known(v___x_117_, 1);
v___x_118_ = ((size_t)1ULL);
v___x_119_ = lean_usize_add(v_i_109_, v___x_118_);
v_i_109_ = v___x_119_;
v_b_110_ = v___x_114_;
goto _start;
}
else
{
return v___x_117_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg___boxed(lean_object* v_as_121_, lean_object* v_sz_122_, lean_object* v_i_123_, lean_object* v_b_124_, lean_object* v___y_125_){
_start:
{
size_t v_sz_boxed_126_; size_t v_i_boxed_127_; lean_object* v_res_128_; 
v_sz_boxed_126_ = lean_unbox_usize(v_sz_122_);
lean_dec(v_sz_122_);
v_i_boxed_127_ = lean_unbox_usize(v_i_123_);
lean_dec(v_i_123_);
v_res_128_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg(v_as_121_, v_sz_boxed_126_, v_i_boxed_127_, v_b_124_);
lean_dec_ref(v_as_121_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__1(lean_object* v_args_129_, lean_object* v_____r_130_, lean_object* v_locks_131_, lean_object* v___y_132_){
_start:
{
lean_object* v___x_134_; size_t v_sz_135_; size_t v___x_136_; lean_object* v___x_137_; 
v___x_134_ = lean_box(0);
v_sz_135_ = lean_array_size(v_locks_131_);
v___x_136_ = ((size_t)0ULL);
v___x_137_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg(v_locks_131_, v_sz_135_, v___x_136_, v___x_134_);
if (lean_obj_tag(v___x_137_) == 0)
{
lean_object* v_r_138_; 
lean_dec_ref_known(v___x_137_, 1);
v_r_138_ = lean_io_process_spawn(v_args_129_);
if (lean_obj_tag(v_r_138_) == 0)
{
lean_object* v_a_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_163_; 
v_a_139_ = lean_ctor_get(v_r_138_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v_r_138_);
if (v_isSharedCheck_163_ == 0)
{
v___x_141_ = v_r_138_;
v_isShared_142_ = v_isSharedCheck_163_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_a_139_);
lean_dec(v_r_138_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_163_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_144_; 
lean_inc(v_a_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set_tag(v___x_141_, 1);
v___x_144_ = v___x_141_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_a_139_);
v___x_144_ = v_reuseFailAlloc_162_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
lean_object* v___x_145_; 
v___x_145_ = l_Lake_spawnProc___lam__0(v_locks_131_, v_sz_135_, v___x_136_, v___x_134_, v___x_144_);
lean_dec_ref(v___x_144_);
if (lean_obj_tag(v___x_145_) == 0)
{
lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_145_);
if (v_isSharedCheck_152_ == 0)
{
lean_object* v_unused_153_; 
v_unused_153_ = lean_ctor_get(v___x_145_, 0);
lean_dec(v_unused_153_);
v___x_147_ = v___x_145_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_dec(v___x_145_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 0, v_a_139_);
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_139_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
else
{
lean_object* v_a_154_; lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_161_; 
lean_dec(v_a_139_);
v_a_154_ = lean_ctor_get(v___x_145_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_145_);
if (v_isSharedCheck_161_ == 0)
{
v___x_156_ = v___x_145_;
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
else
{
lean_inc(v_a_154_);
lean_dec(v___x_145_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_159_; 
if (v_isShared_157_ == 0)
{
v___x_159_ = v___x_156_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_a_154_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
}
}
else
{
lean_object* v_a_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
v_a_164_ = lean_ctor_get(v_r_138_, 0);
lean_inc(v_a_164_);
lean_dec_ref_known(v_r_138_, 1);
v___x_165_ = lean_box(0);
v___x_166_ = l_Lake_spawnProc___lam__0(v_locks_131_, v_sz_135_, v___x_136_, v___x_134_, v___x_165_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_173_; 
v_isSharedCheck_173_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_173_ == 0)
{
lean_object* v_unused_174_; 
v_unused_174_ = lean_ctor_get(v___x_166_, 0);
lean_dec(v_unused_174_);
v___x_168_ = v___x_166_;
v_isShared_169_ = v_isSharedCheck_173_;
goto v_resetjp_167_;
}
else
{
lean_dec(v___x_166_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_173_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
lean_object* v___x_171_; 
if (v_isShared_169_ == 0)
{
lean_ctor_set_tag(v___x_168_, 1);
lean_ctor_set(v___x_168_, 0, v_a_164_);
v___x_171_ = v___x_168_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v_a_164_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
}
else
{
lean_object* v_a_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_182_; 
lean_dec(v_a_164_);
v_a_175_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_182_ == 0)
{
v___x_177_ = v___x_166_;
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_a_175_);
lean_dec(v___x_166_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_180_; 
if (v_isShared_178_ == 0)
{
v___x_180_ = v___x_177_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_a_175_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
return v___x_180_;
}
}
}
}
}
else
{
lean_object* v_a_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_190_; 
lean_dec_ref(v_args_129_);
v_a_183_ = lean_ctor_get(v___x_137_, 0);
v_isSharedCheck_190_ = !lean_is_exclusive(v___x_137_);
if (v_isSharedCheck_190_ == 0)
{
v___x_185_ = v___x_137_;
v_isShared_186_ = v_isSharedCheck_190_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_a_183_);
lean_dec(v___x_137_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_190_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___x_188_; 
if (v_isShared_186_ == 0)
{
v___x_188_ = v___x_185_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_a_183_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
return v___x_188_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__1___boxed(lean_object* v_args_191_, lean_object* v_____r_192_, lean_object* v_locks_193_, lean_object* v___y_194_, lean_object* v___y_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l_Lake_spawnProc___lam__1(v_args_191_, v_____r_192_, v_locks_193_, v___y_194_);
lean_dec(v___y_194_);
lean_dec_ref(v_locks_193_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__2(uint8_t v_inheritBuildLock_197_, lean_object* v___f_198_, lean_object* v_locks_199_, lean_object* v___y_200_){
_start:
{
lean_object* v_locks_203_; lean_object* v___y_204_; 
if (v_inheritBuildLock_197_ == 0)
{
lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_213_ = l_Lake_buildLockHandle;
v___x_214_ = lean_st_ref_get(v___x_213_);
if (lean_obj_tag(v___x_214_) == 1)
{
lean_object* v_val_215_; lean_object* v___x_216_; 
v_val_215_ = lean_ctor_get(v___x_214_, 0);
lean_inc(v_val_215_);
lean_dec_ref_known(v___x_214_, 1);
v___x_216_ = lean_array_push(v_locks_199_, v_val_215_);
v_locks_203_ = v___x_216_;
v___y_204_ = v___y_200_;
goto v___jp_202_;
}
else
{
lean_dec(v___x_214_);
v_locks_203_ = v_locks_199_;
v___y_204_ = v___y_200_;
goto v___jp_202_;
}
}
else
{
lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_217_ = lean_box(0);
lean_inc(v___y_200_);
v___x_218_ = lean_apply_4(v___f_198_, v___x_217_, v_locks_199_, v___y_200_, lean_box(0));
return v___x_218_;
}
v___jp_202_:
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = l_Lake_cacheLockHandle;
v___x_206_ = lean_st_ref_get(v___x_205_);
if (lean_obj_tag(v___x_206_) == 1)
{
lean_object* v_val_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v_val_207_ = lean_ctor_get(v___x_206_, 0);
lean_inc(v_val_207_);
lean_dec_ref_known(v___x_206_, 1);
v___x_208_ = lean_array_push(v_locks_203_, v_val_207_);
v___x_209_ = lean_box(0);
lean_inc(v___y_204_);
v___x_210_ = lean_apply_4(v___f_198_, v___x_209_, v___x_208_, v___y_204_, lean_box(0));
return v___x_210_;
}
else
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec(v___x_206_);
v___x_211_ = lean_box(0);
lean_inc(v___y_204_);
v___x_212_ = lean_apply_4(v___f_198_, v___x_211_, v_locks_203_, v___y_204_, lean_box(0));
return v___x_212_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___lam__2___boxed(lean_object* v_inheritBuildLock_219_, lean_object* v___f_220_, lean_object* v_locks_221_, lean_object* v___y_222_, lean_object* v___y_223_){
_start:
{
uint8_t v_inheritBuildLock_boxed_224_; lean_object* v_res_225_; 
v_inheritBuildLock_boxed_224_ = lean_unbox(v_inheritBuildLock_219_);
v_res_225_ = l_Lake_spawnProc___lam__2(v_inheritBuildLock_boxed_224_, v___f_220_, v_locks_221_, v___y_222_);
lean_dec(v___y_222_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc(lean_object* v_args_228_, uint8_t v_inheritBuildLock_229_){
_start:
{
lean_object* v___f_231_; lean_object* v___x_232_; lean_object* v_locks_233_; lean_object* v___x_234_; lean_object* v___y_235_; lean_object* v___x_236_; 
v___f_231_ = lean_alloc_closure((void*)(l_Lake_spawnProc___lam__1___boxed), 5, 1);
lean_closure_set(v___f_231_, 0, v_args_228_);
v___x_232_ = l___private_Lake_Util_Proc_0__Lake_spawnMutex;
v_locks_233_ = ((lean_object*)(l_Lake_spawnProc___closed__0));
v___x_234_ = lean_box(v_inheritBuildLock_229_);
v___y_235_ = lean_alloc_closure((void*)(l_Lake_spawnProc___lam__2___boxed), 5, 3);
lean_closure_set(v___y_235_, 0, v___x_234_);
lean_closure_set(v___y_235_, 1, v___f_231_);
lean_closure_set(v___y_235_, 2, v_locks_233_);
v___x_236_ = l_Std_Mutex_atomically___at___00Lake_spawnProc_spec__2___redArg(v___x_232_, v___y_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_spawnProc___boxed(lean_object* v_args_237_, lean_object* v_inheritBuildLock_238_, lean_object* v_a_239_){
_start:
{
uint8_t v_inheritBuildLock_boxed_240_; lean_object* v_res_241_; 
v_inheritBuildLock_boxed_240_ = lean_unbox(v_inheritBuildLock_238_);
v_res_241_ = l_Lake_spawnProc(v_args_237_, v_inheritBuildLock_boxed_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0(lean_object* v_as_242_, size_t v_sz_243_, size_t v_i_244_, lean_object* v_b_245_, lean_object* v___y_246_){
_start:
{
lean_object* v___x_248_; 
v___x_248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___redArg(v_as_242_, v_sz_243_, v_i_244_, v_b_245_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0___boxed(lean_object* v_as_249_, lean_object* v_sz_250_, lean_object* v_i_251_, lean_object* v_b_252_, lean_object* v___y_253_, lean_object* v___y_254_){
_start:
{
size_t v_sz_boxed_255_; size_t v_i_boxed_256_; lean_object* v_res_257_; 
v_sz_boxed_255_ = lean_unbox_usize(v_sz_250_);
lean_dec(v_sz_250_);
v_i_boxed_256_ = lean_unbox_usize(v_i_251_);
lean_dec(v_i_251_);
v_res_257_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__0(v_as_249_, v_sz_boxed_255_, v_i_boxed_256_, v_b_252_, v___y_253_);
lean_dec(v___y_253_);
lean_dec_ref(v_as_249_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1(lean_object* v_as_258_, size_t v_sz_259_, size_t v_i_260_, lean_object* v_b_261_, lean_object* v___y_262_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___redArg(v_as_258_, v_sz_259_, v_i_260_, v_b_261_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1___boxed(lean_object* v_as_265_, lean_object* v_sz_266_, lean_object* v_i_267_, lean_object* v_b_268_, lean_object* v___y_269_, lean_object* v___y_270_){
_start:
{
size_t v_sz_boxed_271_; size_t v_i_boxed_272_; lean_object* v_res_273_; 
v_sz_boxed_271_ = lean_unbox_usize(v_sz_266_);
lean_dec(v_sz_266_);
v_i_boxed_272_ = lean_unbox_usize(v_i_267_);
lean_dec(v_i_267_);
v_res_273_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_spawnProc_spec__1(v_as_265_, v_sz_boxed_271_, v_i_boxed_272_, v_b_268_, v___y_269_);
lean_dec(v___y_269_);
lean_dec_ref(v_as_265_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lake_detachedScript(lean_object* v_name_279_){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_280_ = ((lean_object*)(l_Lake_detachedScript___closed__0));
v___x_281_ = ((lean_object*)(l_Lake_detachedScript___closed__1));
v___x_282_ = lean_string_append(v___x_281_, v_name_279_);
v___x_283_ = ((lean_object*)(l_Lake_detachedScript___closed__2));
v___x_284_ = lean_string_append(v___x_282_, v___x_283_);
v___x_285_ = lean_string_append(v___x_280_, v___x_284_);
lean_dec_ref(v___x_284_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l_Lake_detachedScript___boxed(lean_object* v_name_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_Lake_detachedScript(v_name_286_);
lean_dec_ref(v_name_286_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(lean_object* v_e_288_){
_start:
{
if (lean_obj_tag(v_e_288_) == 0)
{
lean_object* v_a_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_299_; 
v_a_290_ = lean_ctor_get(v_e_288_, 0);
v_isSharedCheck_299_ = !lean_is_exclusive(v_e_288_);
if (v_isSharedCheck_299_ == 0)
{
v___x_292_ = v_e_288_;
v_isShared_293_ = v_isSharedCheck_299_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_a_290_);
lean_dec(v_e_288_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_299_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_297_; 
v___x_294_ = lean_io_error_to_string(v_a_290_);
v___x_295_ = lean_mk_io_user_error(v___x_294_);
if (v_isShared_293_ == 0)
{
lean_ctor_set_tag(v___x_292_, 1);
lean_ctor_set(v___x_292_, 0, v___x_295_);
v___x_297_ = v___x_292_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v___x_295_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
}
else
{
lean_object* v_a_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_307_; 
v_a_300_ = lean_ctor_get(v_e_288_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v_e_288_);
if (v_isSharedCheck_307_ == 0)
{
v___x_302_ = v_e_288_;
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_a_300_);
lean_dec(v_e_288_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_305_; 
if (v_isShared_303_ == 0)
{
lean_ctor_set_tag(v___x_302_, 0);
v___x_305_ = v___x_302_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_a_300_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg___boxed(lean_object* v_e_308_, lean_object* v_a_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(v_e_308_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0(lean_object* v_00_u03b1_311_, lean_object* v_e_312_){
_start:
{
lean_object* v___x_314_; 
v___x_314_ = l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(v_e_312_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_outputProc_spec__0___boxed(lean_object* v_00_u03b1_315_, lean_object* v_e_316_, lean_object* v_a_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_IO_ofExcept___at___00Lake_outputProc_spec__0(v_00_u03b1_315_, v_e_316_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputProc___lam__0(lean_object* v_stdout_319_){
_start:
{
lean_object* v___x_321_; 
v___x_321_ = l_IO_FS_Handle_readToEnd(v_stdout_319_);
if (lean_obj_tag(v___x_321_) == 0)
{
lean_object* v_a_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_329_; 
v_a_322_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_329_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_329_ == 0)
{
v___x_324_ = v___x_321_;
v_isShared_325_ = v_isSharedCheck_329_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_a_322_);
lean_dec(v___x_321_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_329_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v___x_327_; 
if (v_isShared_325_ == 0)
{
lean_ctor_set_tag(v___x_324_, 1);
v___x_327_ = v___x_324_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v_a_322_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
}
else
{
lean_object* v_a_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_337_; 
v_a_330_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_337_ == 0)
{
v___x_332_ = v___x_321_;
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_a_330_);
lean_dec(v___x_321_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_335_; 
if (v_isShared_333_ == 0)
{
lean_ctor_set_tag(v___x_332_, 0);
v___x_335_ = v___x_332_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_a_330_);
v___x_335_ = v_reuseFailAlloc_336_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
return v___x_335_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_outputProc___lam__0___boxed(lean_object* v_stdout_338_, lean_object* v___y_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lake_outputProc___lam__0(v_stdout_338_);
lean_dec(v_stdout_338_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputProc(lean_object* v_args_348_, lean_object* v_input_x3f_349_, uint8_t v_inheritBuildLock_350_){
_start:
{
lean_object* v___y_353_; uint32_t v___y_354_; lean_object* v___y_355_; lean_object* v_fst_359_; lean_object* v_snd_360_; 
if (lean_obj_tag(v_input_x3f_349_) == 1)
{
lean_object* v_val_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_464_; 
v_val_420_ = lean_ctor_get(v_input_x3f_349_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v_input_x3f_349_);
if (v_isSharedCheck_464_ == 0)
{
v___x_422_ = v_input_x3f_349_;
v_isShared_423_ = v_isSharedCheck_464_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_val_420_);
lean_dec(v_input_x3f_349_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_464_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v___x_424_; lean_object* v_cmd_425_; lean_object* v_args_426_; lean_object* v_cwd_427_; lean_object* v_env_428_; uint8_t v_inheritEnv_429_; uint8_t v_setsid_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_424_ = ((lean_object*)(l_Lake_outputProc___closed__3));
v_cmd_425_ = lean_ctor_get(v_args_348_, 1);
v_args_426_ = lean_ctor_get(v_args_348_, 2);
v_cwd_427_ = lean_ctor_get(v_args_348_, 3);
v_env_428_ = lean_ctor_get(v_args_348_, 4);
v_inheritEnv_429_ = lean_ctor_get_uint8(v_args_348_, sizeof(void*)*5);
v_setsid_430_ = lean_ctor_get_uint8(v_args_348_, sizeof(void*)*5 + 1);
lean_inc_ref(v_env_428_);
lean_inc(v_cwd_427_);
lean_inc_ref(v_args_426_);
lean_inc_ref(v_cmd_425_);
v___x_431_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_431_, 0, v___x_424_);
lean_ctor_set(v___x_431_, 1, v_cmd_425_);
lean_ctor_set(v___x_431_, 2, v_args_426_);
lean_ctor_set(v___x_431_, 3, v_cwd_427_);
lean_ctor_set(v___x_431_, 4, v_env_428_);
lean_ctor_set_uint8(v___x_431_, sizeof(void*)*5, v_inheritEnv_429_);
lean_ctor_set_uint8(v___x_431_, sizeof(void*)*5 + 1, v_setsid_430_);
v___x_432_ = l_Lake_spawnProc(v___x_431_, v_inheritBuildLock_350_);
if (lean_obj_tag(v___x_432_) == 0)
{
lean_object* v_a_433_; lean_object* v___x_434_; 
v_a_433_ = lean_ctor_get(v___x_432_, 0);
lean_inc(v_a_433_);
lean_dec_ref_known(v___x_432_, 1);
v___x_434_ = lean_io_process_child_take_stdin(v___x_424_, v_a_433_);
if (lean_obj_tag(v___x_434_) == 0)
{
lean_object* v_a_435_; lean_object* v_fst_436_; lean_object* v_snd_437_; lean_object* v_a_439_; lean_object* v___x_443_; 
v_a_435_ = lean_ctor_get(v___x_434_, 0);
lean_inc(v_a_435_);
lean_dec_ref_known(v___x_434_, 1);
v_fst_436_ = lean_ctor_get(v_a_435_, 0);
lean_inc(v_fst_436_);
v_snd_437_ = lean_ctor_get(v_a_435_, 1);
lean_inc(v_snd_437_);
lean_dec(v_a_435_);
v___x_443_ = lean_io_prim_handle_put_str(v_fst_436_, v_val_420_);
lean_dec(v_val_420_);
if (lean_obj_tag(v___x_443_) == 0)
{
lean_object* v___x_444_; 
lean_dec_ref_known(v___x_443_, 1);
v___x_444_ = lean_io_prim_handle_flush(v_fst_436_);
lean_dec(v_fst_436_);
if (lean_obj_tag(v___x_444_) == 0)
{
lean_object* v___x_445_; 
lean_dec_ref_known(v___x_444_, 1);
lean_del_object(v___x_422_);
v___x_445_ = lean_box(0);
v_fst_359_ = v_snd_437_;
v_snd_360_ = v___x_445_;
goto v___jp_358_;
}
else
{
lean_object* v_a_446_; 
v_a_446_ = lean_ctor_get(v___x_444_, 0);
lean_inc(v_a_446_);
lean_dec_ref_known(v___x_444_, 1);
v_a_439_ = v_a_446_;
goto v___jp_438_;
}
}
else
{
lean_object* v_a_447_; 
lean_dec(v_fst_436_);
v_a_447_ = lean_ctor_get(v___x_443_, 0);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_443_, 1);
v_a_439_ = v_a_447_;
goto v___jp_438_;
}
v___jp_438_:
{
lean_object* v___x_441_; 
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v_a_439_);
v___x_441_ = v___x_422_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_a_439_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
v_fst_359_ = v_snd_437_;
v_snd_360_ = v___x_441_;
goto v___jp_358_;
}
}
}
else
{
lean_object* v_a_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_455_; 
lean_del_object(v___x_422_);
lean_dec(v_val_420_);
v_a_448_ = lean_ctor_get(v___x_434_, 0);
v_isSharedCheck_455_ = !lean_is_exclusive(v___x_434_);
if (v_isSharedCheck_455_ == 0)
{
v___x_450_ = v___x_434_;
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_a_448_);
lean_dec(v___x_434_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_453_; 
if (v_isShared_451_ == 0)
{
v___x_453_ = v___x_450_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_a_448_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
}
else
{
lean_object* v_a_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_463_; 
lean_del_object(v___x_422_);
lean_dec(v_val_420_);
v_a_456_ = lean_ctor_get(v___x_432_, 0);
v_isSharedCheck_463_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_463_ == 0)
{
v___x_458_ = v___x_432_;
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_a_456_);
lean_dec(v___x_432_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_461_; 
if (v_isShared_459_ == 0)
{
v___x_461_ = v___x_458_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_a_456_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
return v___x_461_;
}
}
}
}
}
else
{
lean_object* v___x_465_; lean_object* v_cmd_466_; lean_object* v_args_467_; lean_object* v_cwd_468_; lean_object* v_env_469_; uint8_t v_inheritEnv_470_; uint8_t v_setsid_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
lean_dec(v_input_x3f_349_);
v___x_465_ = ((lean_object*)(l_Lake_outputProc___closed__0));
v_cmd_466_ = lean_ctor_get(v_args_348_, 1);
v_args_467_ = lean_ctor_get(v_args_348_, 2);
v_cwd_468_ = lean_ctor_get(v_args_348_, 3);
v_env_469_ = lean_ctor_get(v_args_348_, 4);
v_inheritEnv_470_ = lean_ctor_get_uint8(v_args_348_, sizeof(void*)*5);
v_setsid_471_ = lean_ctor_get_uint8(v_args_348_, sizeof(void*)*5 + 1);
lean_inc_ref(v_env_469_);
lean_inc(v_cwd_468_);
lean_inc_ref(v_args_467_);
lean_inc_ref(v_cmd_466_);
v___x_472_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_472_, 0, v___x_465_);
lean_ctor_set(v___x_472_, 1, v_cmd_466_);
lean_ctor_set(v___x_472_, 2, v_args_467_);
lean_ctor_set(v___x_472_, 3, v_cwd_468_);
lean_ctor_set(v___x_472_, 4, v_env_469_);
lean_ctor_set_uint8(v___x_472_, sizeof(void*)*5, v_inheritEnv_470_);
lean_ctor_set_uint8(v___x_472_, sizeof(void*)*5 + 1, v_setsid_471_);
v___x_473_ = l_Lake_spawnProc(v___x_472_, v_inheritBuildLock_350_);
if (lean_obj_tag(v___x_473_) == 0)
{
lean_object* v_a_474_; lean_object* v___x_475_; 
v_a_474_ = lean_ctor_get(v___x_473_, 0);
lean_inc(v_a_474_);
lean_dec_ref_known(v___x_473_, 1);
v___x_475_ = lean_box(0);
v_fst_359_ = v_a_474_;
v_snd_360_ = v___x_475_;
goto v___jp_358_;
}
else
{
lean_object* v_a_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_483_; 
v_a_476_ = lean_ctor_get(v___x_473_, 0);
v_isSharedCheck_483_ = !lean_is_exclusive(v___x_473_);
if (v_isSharedCheck_483_ == 0)
{
v___x_478_ = v___x_473_;
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_a_476_);
lean_dec(v___x_473_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_481_; 
if (v_isShared_479_ == 0)
{
v___x_481_ = v___x_478_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v_a_476_);
v___x_481_ = v_reuseFailAlloc_482_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
return v___x_481_;
}
}
}
}
v___jp_352_:
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_356_, 0, v___y_355_);
lean_ctor_set(v___x_356_, 1, v___y_353_);
lean_ctor_set_uint32(v___x_356_, sizeof(void*)*2, v___y_354_);
v___x_357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
return v___x_357_;
}
v___jp_358_:
{
lean_object* v_stdout_361_; lean_object* v_stderr_362_; lean_object* v___f_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v_stdout_361_ = lean_ctor_get(v_fst_359_, 1);
v_stderr_362_ = lean_ctor_get(v_fst_359_, 2);
lean_inc(v_stdout_361_);
v___f_363_ = lean_alloc_closure((void*)(l_Lake_outputProc___lam__0___boxed), 2, 1);
lean_closure_set(v___f_363_, 0, v_stdout_361_);
v___x_364_ = lean_unsigned_to_nat(9u);
v___x_365_ = lean_io_as_task(v___f_363_, v___x_364_);
v___x_366_ = l_IO_FS_Handle_readToEnd(v_stderr_362_);
if (lean_obj_tag(v___x_366_) == 0)
{
lean_object* v_a_367_; lean_object* v_cmd_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
v_a_367_ = lean_ctor_get(v___x_366_, 0);
lean_inc(v_a_367_);
lean_dec_ref_known(v___x_366_, 1);
v_cmd_368_ = lean_ctor_get(v_args_348_, 1);
v___x_369_ = ((lean_object*)(l_Lake_outputProc___closed__0));
v___x_370_ = lean_io_process_child_wait(v___x_369_, v_fst_359_);
lean_dec_ref(v_fst_359_);
if (lean_obj_tag(v___x_370_) == 0)
{
lean_object* v_a_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v_a_371_ = lean_ctor_get(v___x_370_, 0);
lean_inc(v_a_371_);
lean_dec_ref_known(v___x_370_, 1);
v___x_372_ = lean_task_get_own(v___x_365_);
v___x_373_ = l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(v___x_372_);
if (lean_obj_tag(v___x_373_) == 0)
{
if (lean_obj_tag(v_snd_360_) == 1)
{
lean_object* v_a_374_; lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_393_; 
v_a_374_ = lean_ctor_get(v___x_373_, 0);
v_isSharedCheck_393_ = !lean_is_exclusive(v___x_373_);
if (v_isSharedCheck_393_ == 0)
{
v___x_376_ = v___x_373_;
v_isShared_377_ = v_isSharedCheck_393_;
goto v_resetjp_375_;
}
else
{
lean_inc(v_a_374_);
lean_dec(v___x_373_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_393_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v_val_378_; uint32_t v___x_379_; uint32_t v___x_380_; uint8_t v___x_381_; 
v_val_378_ = lean_ctor_get(v_snd_360_, 0);
lean_inc(v_val_378_);
lean_dec_ref_known(v_snd_360_, 1);
v___x_379_ = 0;
v___x_380_ = lean_unbox_uint32(v_a_371_);
v___x_381_ = lean_uint32_dec_eq(v___x_380_, v___x_379_);
if (v___x_381_ == 0)
{
uint32_t v___x_382_; 
lean_dec(v_val_378_);
lean_del_object(v___x_376_);
v___x_382_ = lean_unbox_uint32(v_a_371_);
lean_dec(v_a_371_);
v___y_353_ = v_a_367_;
v___y_354_ = v___x_382_;
v___y_355_ = v_a_374_;
goto v___jp_352_;
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_391_; 
lean_dec(v_a_374_);
lean_dec(v_a_371_);
lean_dec(v_a_367_);
v___x_383_ = ((lean_object*)(l_Lake_outputProc___closed__1));
v___x_384_ = lean_string_append(v___x_383_, v_cmd_368_);
v___x_385_ = ((lean_object*)(l_Lake_outputProc___closed__2));
v___x_386_ = lean_string_append(v___x_384_, v___x_385_);
v___x_387_ = lean_io_error_to_string(v_val_378_);
v___x_388_ = lean_string_append(v___x_386_, v___x_387_);
lean_dec_ref(v___x_387_);
v___x_389_ = lean_mk_io_user_error(v___x_388_);
if (v_isShared_377_ == 0)
{
lean_ctor_set_tag(v___x_376_, 1);
lean_ctor_set(v___x_376_, 0, v___x_389_);
v___x_391_ = v___x_376_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_389_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
}
}
else
{
lean_object* v_a_394_; uint32_t v___x_395_; 
lean_dec(v_snd_360_);
v_a_394_ = lean_ctor_get(v___x_373_, 0);
lean_inc(v_a_394_);
lean_dec_ref_known(v___x_373_, 1);
v___x_395_ = lean_unbox_uint32(v_a_371_);
lean_dec(v_a_371_);
v___y_353_ = v_a_367_;
v___y_354_ = v___x_395_;
v___y_355_ = v_a_394_;
goto v___jp_352_;
}
}
else
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
lean_dec(v_a_371_);
lean_dec(v_a_367_);
lean_dec(v_snd_360_);
v_a_396_ = lean_ctor_get(v___x_373_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_373_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v___x_373_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_373_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_a_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
}
else
{
lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_411_; 
lean_dec(v_a_367_);
lean_dec_ref(v___x_365_);
lean_dec(v_snd_360_);
v_a_404_ = lean_ctor_get(v___x_370_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_370_);
if (v_isSharedCheck_411_ == 0)
{
v___x_406_ = v___x_370_;
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v___x_370_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_a_404_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
}
else
{
lean_object* v_a_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_419_; 
lean_dec_ref(v___x_365_);
lean_dec(v_snd_360_);
lean_dec_ref(v_fst_359_);
v_a_412_ = lean_ctor_get(v___x_366_, 0);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_419_ == 0)
{
v___x_414_ = v___x_366_;
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_a_412_);
lean_dec(v___x_366_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___x_417_; 
if (v_isShared_415_ == 0)
{
v___x_417_ = v___x_414_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_a_412_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_outputProc___boxed(lean_object* v_args_484_, lean_object* v_input_x3f_485_, lean_object* v_inheritBuildLock_486_, lean_object* v_a_487_){
_start:
{
uint8_t v_inheritBuildLock_boxed_488_; lean_object* v_res_489_; 
v_inheritBuildLock_boxed_488_ = lean_unbox(v_inheritBuildLock_486_);
v_res_489_ = l_Lake_outputProc(v_args_484_, v_input_x3f_485_, v_inheritBuildLock_boxed_488_);
lean_dec_ref(v_args_484_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lake_runProc(lean_object* v_args_492_, lean_object* v_input_x3f_493_){
_start:
{
uint8_t v___x_495_; lean_object* v___x_496_; 
v___x_495_ = 1;
v___x_496_ = l_Lake_outputProc(v_args_492_, v_input_x3f_493_, v___x_495_);
if (lean_obj_tag(v___x_496_) == 0)
{
lean_object* v_a_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_524_; 
v_a_497_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_524_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_524_ == 0)
{
v___x_499_ = v___x_496_;
v_isShared_500_ = v_isSharedCheck_524_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_a_497_);
lean_dec(v___x_496_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_524_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
uint32_t v_exitCode_501_; lean_object* v_stdout_502_; lean_object* v_stderr_503_; uint32_t v___x_504_; uint8_t v___x_505_; 
v_exitCode_501_ = lean_ctor_get_uint32(v_a_497_, sizeof(void*)*2);
v_stdout_502_ = lean_ctor_get(v_a_497_, 0);
lean_inc_ref(v_stdout_502_);
v_stderr_503_ = lean_ctor_get(v_a_497_, 1);
lean_inc_ref(v_stderr_503_);
lean_dec(v_a_497_);
v___x_504_ = 0;
v___x_505_ = lean_uint32_dec_eq(v_exitCode_501_, v___x_504_);
if (v___x_505_ == 0)
{
lean_object* v_cmd_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_519_; 
lean_dec_ref(v_stdout_502_);
v_cmd_506_ = lean_ctor_get(v_args_492_, 1);
v___x_507_ = ((lean_object*)(l_Lake_outputProc___closed__1));
v___x_508_ = lean_string_append(v___x_507_, v_cmd_506_);
v___x_509_ = ((lean_object*)(l_Lake_runProc___closed__0));
v___x_510_ = lean_string_append(v___x_508_, v___x_509_);
v___x_511_ = lean_uint32_to_nat(v_exitCode_501_);
v___x_512_ = l_Nat_reprFast(v___x_511_);
v___x_513_ = lean_string_append(v___x_510_, v___x_512_);
lean_dec_ref(v___x_512_);
v___x_514_ = ((lean_object*)(l_Lake_runProc___closed__1));
v___x_515_ = lean_string_append(v___x_513_, v___x_514_);
v___x_516_ = lean_string_append(v___x_515_, v_stderr_503_);
lean_dec_ref(v_stderr_503_);
v___x_517_ = lean_mk_io_user_error(v___x_516_);
if (v_isShared_500_ == 0)
{
lean_ctor_set_tag(v___x_499_, 1);
lean_ctor_set(v___x_499_, 0, v___x_517_);
v___x_519_ = v___x_499_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v___x_517_);
v___x_519_ = v_reuseFailAlloc_520_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
return v___x_519_;
}
}
else
{
lean_object* v___x_522_; 
lean_dec_ref(v_stderr_503_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 0, v_stdout_502_);
v___x_522_ = v___x_499_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v_stdout_502_);
v___x_522_ = v_reuseFailAlloc_523_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
return v___x_522_;
}
}
}
}
else
{
lean_object* v_a_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_532_; 
v_a_525_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_532_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_532_ == 0)
{
v___x_527_ = v___x_496_;
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_a_525_);
lean_dec(v___x_496_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v___x_530_; 
if (v_isShared_528_ == 0)
{
v___x_530_ = v___x_527_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v_a_525_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_runProc___boxed(lean_object* v_args_533_, lean_object* v_input_x3f_534_, lean_object* v_a_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lake_runProc(v_args_533_, v_input_x3f_534_);
lean_dec_ref(v_args_533_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0(lean_object* v_a_542_, lean_object* v_a_543_){
_start:
{
if (lean_obj_tag(v_a_542_) == 0)
{
lean_object* v___x_544_; 
v___x_544_ = l_List_reverse___redArg(v_a_543_);
return v___x_544_;
}
else
{
lean_object* v_head_545_; lean_object* v_tail_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_570_; 
v_head_545_ = lean_ctor_get(v_a_542_, 0);
v_tail_546_ = lean_ctor_get(v_a_542_, 1);
v_isSharedCheck_570_ = !lean_is_exclusive(v_a_542_);
if (v_isSharedCheck_570_ == 0)
{
v___x_548_ = v_a_542_;
v_isShared_549_ = v_isSharedCheck_570_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_tail_546_);
lean_inc(v_head_545_);
lean_dec(v_a_542_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_570_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___y_551_; lean_object* v_fst_556_; lean_object* v_snd_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v_fst_556_ = lean_ctor_get(v_head_545_, 0);
lean_inc(v_fst_556_);
v_snd_557_ = lean_ctor_get(v_head_545_, 1);
lean_inc(v_snd_557_);
lean_dec(v_head_545_);
v___x_558_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__0));
v___x_559_ = lean_string_dec_eq(v_fst_556_, v___x_558_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___y_563_; 
v___x_560_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__1));
v___x_561_ = lean_string_append(v_fst_556_, v___x_560_);
if (lean_obj_tag(v_snd_557_) == 0)
{
lean_object* v___x_567_; 
v___x_567_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__3));
v___y_563_ = v___x_567_;
goto v___jp_562_;
}
else
{
lean_object* v_val_568_; 
v_val_568_ = lean_ctor_get(v_snd_557_, 0);
lean_inc(v_val_568_);
lean_dec_ref_known(v_snd_557_, 1);
v___y_563_ = v_val_568_;
goto v___jp_562_;
}
v___jp_562_:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_564_ = lean_string_append(v___x_561_, v___y_563_);
lean_dec_ref(v___y_563_);
v___x_565_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__2));
v___x_566_ = lean_string_append(v___x_564_, v___x_565_);
v___y_551_ = v___x_566_;
goto v___jp_550_;
}
}
else
{
lean_object* v___x_569_; 
lean_dec(v_snd_557_);
lean_dec(v_fst_556_);
v___x_569_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__4));
v___y_551_ = v___x_569_;
goto v___jp_550_;
}
v___jp_550_:
{
lean_object* v___x_553_; 
if (v_isShared_549_ == 0)
{
lean_ctor_set(v___x_548_, 1, v_a_543_);
lean_ctor_set(v___x_548_, 0, v___y_551_);
v___x_553_ = v___x_548_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v___y_551_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v_a_543_);
v___x_553_ = v_reuseFailAlloc_555_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
v_a_542_ = v_tail_546_;
v_a_543_ = v___x_553_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_mkCmdLog_spec__1(lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
if (lean_obj_tag(v_x_572_) == 0)
{
return v_x_571_;
}
else
{
lean_object* v_head_573_; lean_object* v_tail_574_; lean_object* v___x_575_; 
v_head_573_ = lean_ctor_get(v_x_572_, 0);
v_tail_574_ = lean_ctor_get(v_x_572_, 1);
v___x_575_ = lean_string_append(v_x_571_, v_head_573_);
v_x_571_ = v___x_575_;
v_x_572_ = v_tail_574_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_mkCmdLog_spec__1___boxed(lean_object* v_x_577_, lean_object* v_x_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_List_foldl___at___00Lake_mkCmdLog_spec__1(v_x_577_, v_x_578_);
lean_dec(v_x_578_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkCmdLog(lean_object* v_args_582_){
_start:
{
lean_object* v_cmd_583_; lean_object* v_args_584_; lean_object* v_cwd_585_; lean_object* v_env_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v_envStr_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v_cmdStr_595_; lean_object* v___y_597_; 
v_cmd_583_ = lean_ctor_get(v_args_582_, 1);
lean_inc_ref(v_cmd_583_);
v_args_584_ = lean_ctor_get(v_args_582_, 2);
lean_inc_ref(v_args_584_);
v_cwd_585_ = lean_ctor_get(v_args_582_, 3);
lean_inc(v_cwd_585_);
v_env_586_ = lean_ctor_get(v_args_582_, 4);
lean_inc_ref(v_env_586_);
lean_dec_ref(v_args_582_);
v___x_587_ = lean_array_to_list(v_env_586_);
v___x_588_ = lean_box(0);
v___x_589_ = l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0(v___x_587_, v___x_588_);
v___x_590_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__3));
v_envStr_591_ = l_List_foldl___at___00Lake_mkCmdLog_spec__1(v___x_590_, v___x_589_);
lean_dec(v___x_589_);
v___x_592_ = ((lean_object*)(l_List_mapTR_loop___at___00Lake_mkCmdLog_spec__0___closed__2));
v___x_593_ = lean_array_to_list(v_args_584_);
v___x_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_594_, 0, v_cmd_583_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
v_cmdStr_595_ = l_String_intercalate(v___x_592_, v___x_594_);
if (lean_obj_tag(v_cwd_585_) == 0)
{
lean_object* v___x_602_; 
v___x_602_ = ((lean_object*)(l_Lake_mkCmdLog___closed__1));
v___y_597_ = v___x_602_;
goto v___jp_596_;
}
else
{
lean_object* v_val_603_; 
v_val_603_ = lean_ctor_get(v_cwd_585_, 0);
lean_inc(v_val_603_);
lean_dec_ref_known(v_cwd_585_, 1);
v___y_597_ = v_val_603_;
goto v___jp_596_;
}
v___jp_596_:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; 
v___x_598_ = ((lean_object*)(l_Lake_mkCmdLog___closed__0));
v___x_599_ = lean_string_append(v___y_597_, v___x_598_);
v___x_600_ = lean_string_append(v___x_599_, v_envStr_591_);
lean_dec_ref(v_envStr_591_);
v___x_601_ = lean_string_append(v___x_600_, v_cmdStr_595_);
lean_dec_ref(v_cmdStr_595_);
return v___x_601_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg___lam__0(lean_object* v_stderr_605_, lean_object* v_log_606_, lean_object* v_toPure_607_, lean_object* v_____r_608_){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; uint8_t v___x_611_; 
v___x_609_ = lean_string_utf8_byte_size(v_stderr_605_);
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = lean_nat_dec_eq(v___x_609_, v___x_610_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
lean_dec(v_toPure_607_);
v___x_612_ = ((lean_object*)(l_Lake_logOutput___redArg___lam__0___closed__0));
v___x_613_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_613_, 0, v_stderr_605_);
lean_ctor_set(v___x_613_, 1, v___x_610_);
lean_ctor_set(v___x_613_, 2, v___x_609_);
v___x_614_ = l_String_Slice_trimAscii(v___x_613_);
v___x_615_ = l_String_Slice_toString(v___x_614_);
lean_dec_ref(v___x_614_);
v___x_616_ = lean_string_append(v___x_612_, v___x_615_);
lean_dec_ref(v___x_615_);
v___x_617_ = lean_apply_1(v_log_606_, v___x_616_);
return v___x_617_;
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; 
lean_dec(v_log_606_);
lean_dec_ref(v_stderr_605_);
v___x_618_ = lean_box(0);
v___x_619_ = lean_apply_2(v_toPure_607_, lean_box(0), v___x_618_);
return v___x_619_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg___lam__1(lean_object* v___f_620_, lean_object* v_____r_621_){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = lean_apply_1(v___f_620_, v_____r_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lake_logOutput___redArg(lean_object* v_inst_624_, lean_object* v_out_625_, lean_object* v_log_626_){
_start:
{
lean_object* v_toApplicative_627_; lean_object* v_toBind_628_; lean_object* v_toPure_629_; lean_object* v_stdout_630_; lean_object* v_stderr_631_; lean_object* v___f_632_; lean_object* v___x_633_; lean_object* v___x_634_; uint8_t v___x_635_; 
v_toApplicative_627_ = lean_ctor_get(v_inst_624_, 0);
lean_inc_ref(v_toApplicative_627_);
v_toBind_628_ = lean_ctor_get(v_inst_624_, 1);
lean_inc(v_toBind_628_);
lean_dec_ref(v_inst_624_);
v_toPure_629_ = lean_ctor_get(v_toApplicative_627_, 1);
lean_inc_n(v_toPure_629_, 2);
lean_dec_ref(v_toApplicative_627_);
v_stdout_630_ = lean_ctor_get(v_out_625_, 0);
lean_inc_ref(v_stdout_630_);
v_stderr_631_ = lean_ctor_get(v_out_625_, 1);
lean_inc_ref_n(v_stderr_631_, 2);
lean_dec_ref(v_out_625_);
lean_inc(v_log_626_);
v___f_632_ = lean_alloc_closure((void*)(l_Lake_logOutput___redArg___lam__0), 4, 3);
lean_closure_set(v___f_632_, 0, v_stderr_631_);
lean_closure_set(v___f_632_, 1, v_log_626_);
lean_closure_set(v___f_632_, 2, v_toPure_629_);
v___x_633_ = lean_string_utf8_byte_size(v_stdout_630_);
v___x_634_ = lean_unsigned_to_nat(0u);
v___x_635_ = lean_nat_dec_eq(v___x_633_, v___x_634_);
if (v___x_635_ == 0)
{
lean_object* v___f_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
lean_dec_ref(v_stderr_631_);
lean_dec(v_toPure_629_);
v___f_636_ = lean_alloc_closure((void*)(l_Lake_logOutput___redArg___lam__1), 2, 1);
lean_closure_set(v___f_636_, 0, v___f_632_);
v___x_637_ = ((lean_object*)(l_Lake_logOutput___redArg___closed__0));
v___x_638_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_638_, 0, v_stdout_630_);
lean_ctor_set(v___x_638_, 1, v___x_634_);
lean_ctor_set(v___x_638_, 2, v___x_633_);
v___x_639_ = l_String_Slice_trimAscii(v___x_638_);
v___x_640_ = l_String_Slice_toString(v___x_639_);
lean_dec_ref(v___x_639_);
v___x_641_ = lean_string_append(v___x_637_, v___x_640_);
lean_dec_ref(v___x_640_);
v___x_642_ = lean_apply_1(v_log_626_, v___x_641_);
v___x_643_ = lean_apply_4(v_toBind_628_, lean_box(0), lean_box(0), v___x_642_, v___f_636_);
return v___x_643_;
}
else
{
lean_object* v___x_644_; lean_object* v___x_645_; 
lean_dec_ref(v___f_632_);
lean_dec_ref(v_stdout_630_);
lean_dec(v_toBind_628_);
v___x_644_ = lean_box(0);
v___x_645_ = l_Lake_logOutput___redArg___lam__0(v_stderr_631_, v_log_626_, v_toPure_629_, v___x_644_);
return v___x_645_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_logOutput(lean_object* v_m_646_, lean_object* v_inst_647_, lean_object* v_out_648_, lean_object* v_log_649_){
_start:
{
lean_object* v_toApplicative_650_; lean_object* v_toBind_651_; lean_object* v_toPure_652_; lean_object* v_stdout_653_; lean_object* v_stderr_654_; lean_object* v___f_655_; lean_object* v___x_656_; lean_object* v___x_657_; uint8_t v___x_658_; 
v_toApplicative_650_ = lean_ctor_get(v_inst_647_, 0);
lean_inc_ref(v_toApplicative_650_);
v_toBind_651_ = lean_ctor_get(v_inst_647_, 1);
lean_inc(v_toBind_651_);
lean_dec_ref(v_inst_647_);
v_toPure_652_ = lean_ctor_get(v_toApplicative_650_, 1);
lean_inc_n(v_toPure_652_, 2);
lean_dec_ref(v_toApplicative_650_);
v_stdout_653_ = lean_ctor_get(v_out_648_, 0);
lean_inc_ref(v_stdout_653_);
v_stderr_654_ = lean_ctor_get(v_out_648_, 1);
lean_inc_ref_n(v_stderr_654_, 2);
lean_dec_ref(v_out_648_);
lean_inc(v_log_649_);
v___f_655_ = lean_alloc_closure((void*)(l_Lake_logOutput___redArg___lam__0), 4, 3);
lean_closure_set(v___f_655_, 0, v_stderr_654_);
lean_closure_set(v___f_655_, 1, v_log_649_);
lean_closure_set(v___f_655_, 2, v_toPure_652_);
v___x_656_ = lean_string_utf8_byte_size(v_stdout_653_);
v___x_657_ = lean_unsigned_to_nat(0u);
v___x_658_ = lean_nat_dec_eq(v___x_656_, v___x_657_);
if (v___x_658_ == 0)
{
lean_object* v___f_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
lean_dec_ref(v_stderr_654_);
lean_dec(v_toPure_652_);
v___f_659_ = lean_alloc_closure((void*)(l_Lake_logOutput___redArg___lam__1), 2, 1);
lean_closure_set(v___f_659_, 0, v___f_655_);
v___x_660_ = ((lean_object*)(l_Lake_logOutput___redArg___closed__0));
v___x_661_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_661_, 0, v_stdout_653_);
lean_ctor_set(v___x_661_, 1, v___x_657_);
lean_ctor_set(v___x_661_, 2, v___x_656_);
v___x_662_ = l_String_Slice_trimAscii(v___x_661_);
v___x_663_ = l_String_Slice_toString(v___x_662_);
lean_dec_ref(v___x_662_);
v___x_664_ = lean_string_append(v___x_660_, v___x_663_);
lean_dec_ref(v___x_663_);
v___x_665_ = lean_apply_1(v_log_649_, v___x_664_);
v___x_666_ = lean_apply_4(v_toBind_651_, lean_box(0), lean_box(0), v___x_665_, v___f_659_);
return v___x_666_;
}
else
{
lean_object* v___x_667_; lean_object* v___x_668_; 
lean_dec_ref(v___f_655_);
lean_dec_ref(v_stdout_653_);
lean_dec(v_toBind_651_);
v___x_667_ = lean_box(0);
v___x_668_ = l_Lake_logOutput___redArg___lam__0(v_stderr_654_, v_log_649_, v_toPure_652_, v___x_667_);
return v___x_668_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_670_ = 0;
v___x_671_ = lean_box(v___x_670_);
v___x_672_ = lean_st_mk_ref(v___x_671_);
v___x_673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2____boxed(lean_object* v_a_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2_();
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputLending___lam__0(lean_object* v_args_676_, lean_object* v_input_x3f_677_, uint8_t v___x_678_){
_start:
{
lean_object* v___x_680_; 
v___x_680_ = l_Lake_outputProc(v_args_676_, v_input_x3f_677_, v___x_678_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_688_; 
v_a_681_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_688_ == 0)
{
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
lean_ctor_set_tag(v___x_683_, 1);
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_a_681_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
else
{
lean_object* v_a_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_696_; 
v_a_689_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_696_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_696_ == 0)
{
v___x_691_ = v___x_680_;
v_isShared_692_ = v_isSharedCheck_696_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_a_689_);
lean_dec(v___x_680_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_696_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v___x_694_; 
if (v_isShared_692_ == 0)
{
lean_ctor_set_tag(v___x_691_, 0);
v___x_694_ = v___x_691_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v_a_689_);
v___x_694_ = v_reuseFailAlloc_695_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
return v___x_694_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_outputLending___lam__0___boxed(lean_object* v_args_697_, lean_object* v_input_x3f_698_, lean_object* v___x_699_, lean_object* v___y_700_){
_start:
{
uint8_t v___x_153__boxed_701_; lean_object* v_res_702_; 
v___x_153__boxed_701_ = lean_unbox(v___x_699_);
v_res_702_ = l_Lake_outputLending___lam__0(v_args_697_, v_input_x3f_698_, v___x_153__boxed_701_);
lean_dec_ref(v_args_697_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputLending(lean_object* v_args_703_, lean_object* v_input_x3f_704_){
_start:
{
uint8_t v___x_706_; lean_object* v___x_707_; lean_object* v___f_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_706_ = 1;
v___x_707_ = lean_box(v___x_706_);
v___f_708_ = lean_alloc_closure((void*)(l_Lake_outputLending___lam__0___boxed), 4, 3);
lean_closure_set(v___f_708_, 0, v_args_703_);
lean_closure_set(v___f_708_, 1, v_input_x3f_704_);
lean_closure_set(v___f_708_, 2, v___x_707_);
v___x_709_ = lean_unsigned_to_nat(9u);
v___x_710_ = lean_io_as_task(v___f_708_, v___x_709_);
v___x_711_ = lean_io_wait(v___x_710_);
v___x_712_ = l_IO_ofExcept___at___00Lake_outputProc_spec__0___redArg(v___x_711_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputLending___boxed(lean_object* v_args_713_, lean_object* v_input_x3f_714_, lean_object* v_a_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_Lake_outputLending(v_args_713_, v_input_x3f_714_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l_Lake_rawProc___lam__0(lean_object* v_args_719_, lean_object* v_input_x3f_720_, uint8_t v_lend_721_, lean_object* v_____r_722_, lean_object* v___y_723_){
_start:
{
lean_object* v___y_726_; lean_object* v___y_727_; 
if (v_lend_721_ == 0)
{
goto v___jp_743_;
}
else
{
lean_object* v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_746_ = l_Lake_lendingWorkers;
v___x_747_ = lean_st_ref_get(v___x_746_);
v___x_748_ = lean_unbox(v___x_747_);
lean_dec(v___x_747_);
if (v___x_748_ == 0)
{
goto v___jp_743_;
}
else
{
lean_object* v___x_749_; 
lean_inc_ref(v_args_719_);
v___x_749_ = l_Lake_outputLending(v_args_719_, v_input_x3f_720_);
v___y_726_ = v___y_723_;
v___y_727_ = v___x_749_;
goto v___jp_725_;
}
}
v___jp_725_:
{
if (lean_obj_tag(v___y_727_) == 0)
{
lean_object* v_a_728_; lean_object* v___x_729_; 
lean_dec_ref(v_args_719_);
v_a_728_ = lean_ctor_get(v___y_727_, 0);
lean_inc(v_a_728_);
lean_dec_ref_known(v___y_727_, 1);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v_a_728_);
lean_ctor_set(v___x_729_, 1, v___y_726_);
return v___x_729_;
}
else
{
lean_object* v_a_730_; lean_object* v_cmd_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; uint8_t v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_a_730_ = lean_ctor_get(v___y_727_, 0);
lean_inc(v_a_730_);
lean_dec_ref_known(v___y_727_, 1);
v_cmd_731_ = lean_ctor_get(v_args_719_, 1);
lean_inc_ref(v_cmd_731_);
lean_dec_ref(v_args_719_);
v___x_732_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__0));
v___x_733_ = lean_string_append(v___x_732_, v_cmd_731_);
lean_dec_ref(v_cmd_731_);
v___x_734_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__1));
v___x_735_ = lean_string_append(v___x_733_, v___x_734_);
v___x_736_ = lean_io_error_to_string(v_a_730_);
v___x_737_ = lean_string_append(v___x_735_, v___x_736_);
lean_dec_ref(v___x_736_);
v___x_738_ = 3;
v___x_739_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_739_, 0, v___x_737_);
lean_ctor_set_uint8(v___x_739_, sizeof(void*)*1, v___x_738_);
v___x_740_ = lean_array_get_size(v___y_726_);
v___x_741_ = lean_array_push(v___y_726_, v___x_739_);
v___x_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_742_, 0, v___x_740_);
lean_ctor_set(v___x_742_, 1, v___x_741_);
return v___x_742_;
}
}
v___jp_743_:
{
uint8_t v___x_744_; lean_object* v___x_745_; 
v___x_744_ = 1;
v___x_745_ = l_Lake_outputProc(v_args_719_, v_input_x3f_720_, v___x_744_);
v___y_726_ = v___y_723_;
v___y_727_ = v___x_745_;
goto v___jp_725_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_rawProc___lam__0___boxed(lean_object* v_args_750_, lean_object* v_input_x3f_751_, lean_object* v_lend_752_, lean_object* v_____r_753_, lean_object* v___y_754_, lean_object* v___y_755_){
_start:
{
uint8_t v_lend_boxed_756_; lean_object* v_res_757_; 
v_lend_boxed_756_ = lean_unbox(v_lend_752_);
v_res_757_ = l_Lake_rawProc___lam__0(v_args_750_, v_input_x3f_751_, v_lend_boxed_756_, v_____r_753_, v___y_754_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_Lake_rawProc(lean_object* v_args_758_, uint8_t v_quiet_759_, lean_object* v_input_x3f_760_, uint8_t v_lend_761_, lean_object* v_a_762_){
_start:
{
lean_object* v___x_764_; lean_object* v___y_766_; 
v___x_764_ = lean_array_get_size(v_a_762_);
if (v_quiet_759_ == 0)
{
lean_object* v___x_776_; uint8_t v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
lean_inc_ref(v_args_758_);
v___x_776_ = l_Lake_mkCmdLog(v_args_758_);
v___x_777_ = 0;
v___x_778_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_778_, 0, v___x_776_);
lean_ctor_set_uint8(v___x_778_, sizeof(void*)*1, v___x_777_);
v___x_779_ = lean_box(0);
v___x_780_ = lean_array_push(v_a_762_, v___x_778_);
v___x_781_ = l_Lake_rawProc___lam__0(v_args_758_, v_input_x3f_760_, v_lend_761_, v___x_779_, v___x_780_);
v___y_766_ = v___x_781_;
goto v___jp_765_;
}
else
{
lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_782_ = lean_box(0);
v___x_783_ = l_Lake_rawProc___lam__0(v_args_758_, v_input_x3f_760_, v_lend_761_, v___x_782_, v_a_762_);
v___y_766_ = v___x_783_;
goto v___jp_765_;
}
v___jp_765_:
{
if (lean_obj_tag(v___y_766_) == 0)
{
return v___y_766_;
}
else
{
lean_object* v_a_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_774_; 
v_a_767_ = lean_ctor_get(v___y_766_, 1);
v_isSharedCheck_774_ = !lean_is_exclusive(v___y_766_);
if (v_isSharedCheck_774_ == 0)
{
lean_object* v_unused_775_; 
v_unused_775_ = lean_ctor_get(v___y_766_, 0);
lean_dec(v_unused_775_);
v___x_769_ = v___y_766_;
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_a_767_);
lean_dec(v___y_766_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_772_; 
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 0, v___x_764_);
v___x_772_ = v___x_769_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v___x_764_);
lean_ctor_set(v_reuseFailAlloc_773_, 1, v_a_767_);
v___x_772_ = v_reuseFailAlloc_773_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
return v___x_772_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_rawProc___boxed(lean_object* v_args_784_, lean_object* v_quiet_785_, lean_object* v_input_x3f_786_, lean_object* v_lend_787_, lean_object* v_a_788_, lean_object* v_a_789_){
_start:
{
uint8_t v_quiet_boxed_790_; uint8_t v_lend_boxed_791_; lean_object* v_res_792_; 
v_quiet_boxed_790_ = lean_unbox(v_quiet_785_);
v_lend_boxed_791_ = lean_unbox(v_lend_787_);
v_res_792_ = l_Lake_rawProc(v_args_784_, v_quiet_boxed_790_, v_input_x3f_786_, v_lend_boxed_791_, v_a_788_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__0(uint8_t v_quiet_793_, lean_object* v___y_794_, lean_object* v___y_795_){
_start:
{
if (v_quiet_793_ == 0)
{
uint8_t v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_797_ = 1;
v___x_798_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_798_, 0, v___y_794_);
lean_ctor_set_uint8(v___x_798_, sizeof(void*)*1, v___x_797_);
v___x_799_ = lean_box(0);
v___x_800_ = lean_array_push(v___y_795_, v___x_798_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v___x_799_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
return v___x_801_;
}
else
{
uint8_t v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_802_ = 0;
v___x_803_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_803_, 0, v___y_794_);
lean_ctor_set_uint8(v___x_803_, sizeof(void*)*1, v___x_802_);
v___x_804_ = lean_box(0);
v___x_805_ = lean_array_push(v___y_795_, v___x_803_);
v___x_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_806_, 0, v___x_804_);
lean_ctor_set(v___x_806_, 1, v___x_805_);
return v___x_806_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__0___boxed(lean_object* v_quiet_807_, lean_object* v___y_808_, lean_object* v___y_809_, lean_object* v___y_810_){
_start:
{
uint8_t v_quiet_boxed_811_; lean_object* v_res_812_; 
v_quiet_boxed_811_ = lean_unbox(v_quiet_807_);
v_res_812_ = l_Lake_proc___lam__0(v_quiet_boxed_811_, v___y_808_, v___y_809_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__1(lean_object* v_stderr_813_, lean_object* v_____r_814_, lean_object* v___y_815_){
_start:
{
lean_object* v___x_817_; lean_object* v___x_818_; uint8_t v___x_819_; 
v___x_817_ = lean_string_utf8_byte_size(v_stderr_813_);
v___x_818_ = lean_unsigned_to_nat(0u);
v___x_819_ = lean_nat_dec_eq(v___x_817_, v___x_818_);
if (v___x_819_ == 0)
{
lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; uint8_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_820_ = ((lean_object*)(l_Lake_logOutput___redArg___lam__0___closed__0));
v___x_821_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_821_, 0, v_stderr_813_);
lean_ctor_set(v___x_821_, 1, v___x_818_);
lean_ctor_set(v___x_821_, 2, v___x_817_);
v___x_822_ = l_String_Slice_trimAscii(v___x_821_);
v___x_823_ = l_String_Slice_toString(v___x_822_);
lean_dec_ref(v___x_822_);
v___x_824_ = lean_string_append(v___x_820_, v___x_823_);
lean_dec_ref(v___x_823_);
v___x_825_ = 1;
v___x_826_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_826_, 0, v___x_824_);
lean_ctor_set_uint8(v___x_826_, sizeof(void*)*1, v___x_825_);
v___x_827_ = lean_box(0);
v___x_828_ = lean_array_push(v___y_815_, v___x_826_);
v___x_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_827_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
return v___x_829_;
}
else
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_dec_ref(v_stderr_813_);
v___x_830_ = lean_box(0);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v___y_815_);
return v___x_831_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__1___boxed(lean_object* v_stderr_832_, lean_object* v_____r_833_, lean_object* v___y_834_, lean_object* v___y_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_Lake_proc___lam__1(v_stderr_832_, v_____r_833_, v___y_834_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__2(lean_object* v_stderr_837_, lean_object* v___y_838_, lean_object* v_____r_839_, lean_object* v___y_840_){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; uint8_t v___x_844_; 
v___x_842_ = lean_string_utf8_byte_size(v_stderr_837_);
v___x_843_ = lean_unsigned_to_nat(0u);
v___x_844_ = lean_nat_dec_eq(v___x_842_, v___x_843_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_845_ = ((lean_object*)(l_Lake_logOutput___redArg___lam__0___closed__0));
v___x_846_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_846_, 0, v_stderr_837_);
lean_ctor_set(v___x_846_, 1, v___x_843_);
lean_ctor_set(v___x_846_, 2, v___x_842_);
v___x_847_ = l_String_Slice_trimAscii(v___x_846_);
v___x_848_ = l_String_Slice_toString(v___x_847_);
lean_dec_ref(v___x_847_);
v___x_849_ = lean_string_append(v___x_845_, v___x_848_);
lean_dec_ref(v___x_848_);
v___x_850_ = lean_apply_3(v___y_838_, v___x_849_, v___y_840_, lean_box(0));
return v___x_850_;
}
else
{
lean_object* v___x_851_; lean_object* v___x_852_; 
lean_dec_ref(v___y_838_);
lean_dec_ref(v_stderr_837_);
v___x_851_ = lean_box(0);
v___x_852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_852_, 0, v___x_851_);
lean_ctor_set(v___x_852_, 1, v___y_840_);
return v___x_852_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_proc___lam__2___boxed(lean_object* v_stderr_853_, lean_object* v___y_854_, lean_object* v_____r_855_, lean_object* v___y_856_, lean_object* v___y_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lake_proc___lam__2(v_stderr_853_, v___y_854_, v_____r_855_, v___y_856_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_proc(lean_object* v_args_860_, uint8_t v_quiet_861_, lean_object* v_input_x3f_862_, uint8_t v_lend_863_, lean_object* v_a_864_){
_start:
{
lean_object* v___x_866_; lean_object* v___y_867_; lean_object* v___x_868_; lean_object* v_a_870_; lean_object* v___y_873_; uint32_t v___y_876_; lean_object* v___y_877_; lean_object* v___y_892_; lean_object* v___y_893_; lean_object* v___y_941_; lean_object* v___x_944_; uint8_t v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_866_ = lean_box(v_quiet_861_);
v___y_867_ = lean_alloc_closure((void*)(l_Lake_proc___lam__0___boxed), 4, 1);
lean_closure_set(v___y_867_, 0, v___x_866_);
v___x_868_ = lean_array_get_size(v_a_864_);
lean_inc_ref(v_args_860_);
v___x_944_ = l_Lake_mkCmdLog(v_args_860_);
v___x_945_ = 0;
v___x_946_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_946_, 0, v___x_944_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*1, v___x_945_);
v___x_947_ = lean_array_push(v_a_864_, v___x_946_);
if (v_lend_863_ == 0)
{
v___y_941_ = v___x_947_;
goto v___jp_940_;
}
else
{
lean_object* v___x_948_; lean_object* v___x_949_; uint8_t v___x_950_; 
v___x_948_ = l_Lake_lendingWorkers;
v___x_949_ = lean_st_ref_get(v___x_948_);
v___x_950_ = lean_unbox(v___x_949_);
lean_dec(v___x_949_);
if (v___x_950_ == 0)
{
v___y_941_ = v___x_947_;
goto v___jp_940_;
}
else
{
lean_object* v___x_951_; 
lean_inc_ref(v_args_860_);
v___x_951_ = l_Lake_outputLending(v_args_860_, v_input_x3f_862_);
v___y_892_ = v___x_947_;
v___y_893_ = v___x_951_;
goto v___jp_891_;
}
}
v___jp_869_:
{
lean_object* v___x_871_; 
v___x_871_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_871_, 0, v___x_868_);
lean_ctor_set(v___x_871_, 1, v_a_870_);
return v___x_871_;
}
v___jp_872_:
{
if (lean_obj_tag(v___y_873_) == 0)
{
return v___y_873_;
}
else
{
lean_object* v_a_874_; 
v_a_874_ = lean_ctor_get(v___y_873_, 1);
lean_inc(v_a_874_);
lean_dec_ref_known(v___y_873_, 2);
v_a_870_ = v_a_874_;
goto v___jp_869_;
}
}
v___jp_875_:
{
if (lean_obj_tag(v___y_877_) == 0)
{
lean_object* v_a_878_; lean_object* v_cmd_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
v_a_878_ = lean_ctor_get(v___y_877_, 1);
lean_inc(v_a_878_);
lean_dec_ref_known(v___y_877_, 2);
v_cmd_879_ = lean_ctor_get(v_args_860_, 1);
lean_inc_ref(v_cmd_879_);
lean_dec_ref(v_args_860_);
v___x_880_ = ((lean_object*)(l_Lake_proc___closed__0));
v___x_881_ = lean_string_append(v___x_880_, v_cmd_879_);
lean_dec_ref(v_cmd_879_);
v___x_882_ = ((lean_object*)(l_Lake_runProc___closed__0));
v___x_883_ = lean_string_append(v___x_881_, v___x_882_);
v___x_884_ = lean_uint32_to_nat(v___y_876_);
v___x_885_ = l_Nat_reprFast(v___x_884_);
v___x_886_ = lean_string_append(v___x_883_, v___x_885_);
lean_dec_ref(v___x_885_);
v___x_887_ = 3;
v___x_888_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_888_, 0, v___x_886_);
lean_ctor_set_uint8(v___x_888_, sizeof(void*)*1, v___x_887_);
v___x_889_ = lean_array_push(v_a_878_, v___x_888_);
v_a_870_ = v___x_889_;
goto v___jp_869_;
}
else
{
lean_object* v_a_890_; 
lean_dec_ref(v_args_860_);
v_a_890_ = lean_ctor_get(v___y_877_, 1);
lean_inc(v_a_890_);
lean_dec_ref_known(v___y_877_, 2);
v_a_870_ = v_a_890_;
goto v___jp_869_;
}
}
v___jp_891_:
{
if (lean_obj_tag(v___y_893_) == 0)
{
lean_object* v_a_894_; uint32_t v_exitCode_895_; lean_object* v_stdout_896_; lean_object* v_stderr_897_; uint32_t v___x_898_; uint8_t v___x_899_; 
v_a_894_ = lean_ctor_get(v___y_893_, 0);
lean_inc(v_a_894_);
lean_dec_ref_known(v___y_893_, 1);
v_exitCode_895_ = lean_ctor_get_uint32(v_a_894_, sizeof(void*)*2);
v_stdout_896_ = lean_ctor_get(v_a_894_, 0);
lean_inc_ref(v_stdout_896_);
v_stderr_897_ = lean_ctor_get(v_a_894_, 1);
lean_inc_ref(v_stderr_897_);
lean_dec(v_a_894_);
v___x_898_ = 0;
v___x_899_ = lean_uint32_dec_eq(v_exitCode_895_, v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
lean_dec_ref(v___y_867_);
v___x_900_ = lean_string_utf8_byte_size(v_stdout_896_);
v___x_901_ = lean_unsigned_to_nat(0u);
v___x_902_ = lean_nat_dec_eq(v___x_900_, v___x_901_);
if (v___x_902_ == 0)
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_903_ = ((lean_object*)(l_Lake_logOutput___redArg___closed__0));
v___x_904_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_904_, 0, v_stdout_896_);
lean_ctor_set(v___x_904_, 1, v___x_901_);
lean_ctor_set(v___x_904_, 2, v___x_900_);
v___x_905_ = l_String_Slice_trimAscii(v___x_904_);
v___x_906_ = l_String_Slice_toString(v___x_905_);
lean_dec_ref(v___x_905_);
v___x_907_ = lean_string_append(v___x_903_, v___x_906_);
lean_dec_ref(v___x_906_);
v___x_908_ = 1;
v___x_909_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_909_, 0, v___x_907_);
lean_ctor_set_uint8(v___x_909_, sizeof(void*)*1, v___x_908_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_array_push(v___y_892_, v___x_909_);
v___x_912_ = l_Lake_proc___lam__1(v_stderr_897_, v___x_910_, v___x_911_);
v___y_876_ = v_exitCode_895_;
v___y_877_ = v___x_912_;
goto v___jp_875_;
}
else
{
lean_object* v___x_913_; lean_object* v___x_914_; 
lean_dec_ref(v_stdout_896_);
v___x_913_ = lean_box(0);
v___x_914_ = l_Lake_proc___lam__1(v_stderr_897_, v___x_913_, v___y_892_);
v___y_876_ = v_exitCode_895_;
v___y_877_ = v___x_914_;
goto v___jp_875_;
}
}
else
{
lean_object* v___x_915_; lean_object* v___x_916_; uint8_t v___x_917_; 
lean_dec_ref(v_args_860_);
v___x_915_ = lean_string_utf8_byte_size(v_stdout_896_);
v___x_916_ = lean_unsigned_to_nat(0u);
v___x_917_ = lean_nat_dec_eq(v___x_915_, v___x_916_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v_a_924_; lean_object* v_a_925_; lean_object* v___x_926_; 
v___x_918_ = ((lean_object*)(l_Lake_logOutput___redArg___closed__0));
v___x_919_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_919_, 0, v_stdout_896_);
lean_ctor_set(v___x_919_, 1, v___x_916_);
lean_ctor_set(v___x_919_, 2, v___x_915_);
v___x_920_ = l_String_Slice_trimAscii(v___x_919_);
v___x_921_ = l_String_Slice_toString(v___x_920_);
lean_dec_ref(v___x_920_);
v___x_922_ = lean_string_append(v___x_918_, v___x_921_);
lean_dec_ref(v___x_921_);
v___x_923_ = l_Lake_proc___lam__0(v_quiet_861_, v___x_922_, v___y_892_);
v_a_924_ = lean_ctor_get(v___x_923_, 0);
lean_inc(v_a_924_);
v_a_925_ = lean_ctor_get(v___x_923_, 1);
lean_inc(v_a_925_);
lean_dec_ref(v___x_923_);
v___x_926_ = l_Lake_proc___lam__2(v_stderr_897_, v___y_867_, v_a_924_, v_a_925_);
v___y_873_ = v___x_926_;
goto v___jp_872_;
}
else
{
lean_object* v___x_927_; lean_object* v___x_928_; 
lean_dec_ref(v_stdout_896_);
v___x_927_ = lean_box(0);
v___x_928_ = l_Lake_proc___lam__2(v_stderr_897_, v___y_867_, v___x_927_, v___y_892_);
v___y_873_ = v___x_928_;
goto v___jp_872_;
}
}
}
else
{
lean_object* v_a_929_; lean_object* v_cmd_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; uint8_t v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
lean_dec_ref(v___y_867_);
v_a_929_ = lean_ctor_get(v___y_893_, 0);
lean_inc(v_a_929_);
lean_dec_ref_known(v___y_893_, 1);
v_cmd_930_ = lean_ctor_get(v_args_860_, 1);
lean_inc_ref(v_cmd_930_);
lean_dec_ref(v_args_860_);
v___x_931_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__0));
v___x_932_ = lean_string_append(v___x_931_, v_cmd_930_);
lean_dec_ref(v_cmd_930_);
v___x_933_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__1));
v___x_934_ = lean_string_append(v___x_932_, v___x_933_);
v___x_935_ = lean_io_error_to_string(v_a_929_);
v___x_936_ = lean_string_append(v___x_934_, v___x_935_);
lean_dec_ref(v___x_935_);
v___x_937_ = 3;
v___x_938_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_938_, 0, v___x_936_);
lean_ctor_set_uint8(v___x_938_, sizeof(void*)*1, v___x_937_);
v___x_939_ = lean_array_push(v___y_892_, v___x_938_);
v_a_870_ = v___x_939_;
goto v___jp_869_;
}
}
v___jp_940_:
{
uint8_t v___x_942_; lean_object* v___x_943_; 
v___x_942_ = 1;
v___x_943_ = l_Lake_outputProc(v_args_860_, v_input_x3f_862_, v___x_942_);
v___y_892_ = v___y_941_;
v___y_893_ = v___x_943_;
goto v___jp_891_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_proc___boxed(lean_object* v_args_952_, lean_object* v_quiet_953_, lean_object* v_input_x3f_954_, lean_object* v_lend_955_, lean_object* v_a_956_, lean_object* v_a_957_){
_start:
{
uint8_t v_quiet_boxed_958_; uint8_t v_lend_boxed_959_; lean_object* v_res_960_; 
v_quiet_boxed_958_ = lean_unbox(v_quiet_953_);
v_lend_boxed_959_ = lean_unbox(v_lend_955_);
v_res_960_ = l_Lake_proc(v_args_952_, v_quiet_boxed_958_, v_input_x3f_954_, v_lend_boxed_959_, v_a_956_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc_x27(lean_object* v_args_961_, lean_object* v_a_962_){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v_a_967_; uint8_t v___x_969_; lean_object* v___x_970_; 
v___x_964_ = lean_box(0);
v___x_965_ = lean_array_get_size(v_a_962_);
v___x_969_ = 1;
v___x_970_ = l_Lake_outputProc(v_args_961_, v___x_964_, v___x_969_);
if (lean_obj_tag(v___x_970_) == 0)
{
lean_object* v_a_971_; uint32_t v_exitCode_972_; lean_object* v_stdout_973_; lean_object* v_stderr_974_; lean_object* v___y_976_; uint32_t v___x_990_; uint8_t v___x_991_; 
v_a_971_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_a_971_);
lean_dec_ref_known(v___x_970_, 1);
v_exitCode_972_ = lean_ctor_get_uint32(v_a_971_, sizeof(void*)*2);
v_stdout_973_ = lean_ctor_get(v_a_971_, 0);
v_stderr_974_ = lean_ctor_get(v_a_971_, 1);
v___x_990_ = 0;
v___x_991_ = lean_uint32_dec_eq(v_exitCode_972_, v___x_990_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; uint8_t v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
lean_inc_ref(v_stderr_974_);
lean_inc_ref(v_stdout_973_);
lean_dec(v_a_971_);
lean_inc_ref(v_args_961_);
v___x_992_ = l_Lake_mkCmdLog(v_args_961_);
v___x_993_ = 0;
v___x_994_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_994_, 0, v___x_992_);
lean_ctor_set_uint8(v___x_994_, sizeof(void*)*1, v___x_993_);
v___x_995_ = lean_array_push(v_a_962_, v___x_994_);
v___x_996_ = lean_string_utf8_byte_size(v_stdout_973_);
v___x_997_ = lean_unsigned_to_nat(0u);
v___x_998_ = lean_nat_dec_eq(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; uint8_t v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_999_ = ((lean_object*)(l_Lake_logOutput___redArg___closed__0));
v___x_1000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1000_, 0, v_stdout_973_);
lean_ctor_set(v___x_1000_, 1, v___x_997_);
lean_ctor_set(v___x_1000_, 2, v___x_996_);
v___x_1001_ = l_String_Slice_trimAscii(v___x_1000_);
v___x_1002_ = l_String_Slice_toString(v___x_1001_);
lean_dec_ref(v___x_1001_);
v___x_1003_ = lean_string_append(v___x_999_, v___x_1002_);
lean_dec_ref(v___x_1002_);
v___x_1004_ = 1;
v___x_1005_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1005_, 0, v___x_1003_);
lean_ctor_set_uint8(v___x_1005_, sizeof(void*)*1, v___x_1004_);
v___x_1006_ = lean_box(0);
v___x_1007_ = lean_array_push(v___x_995_, v___x_1005_);
v___x_1008_ = l_Lake_proc___lam__1(v_stderr_974_, v___x_1006_, v___x_1007_);
v___y_976_ = v___x_1008_;
goto v___jp_975_;
}
else
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
lean_dec_ref(v_stdout_973_);
v___x_1009_ = lean_box(0);
v___x_1010_ = l_Lake_proc___lam__1(v_stderr_974_, v___x_1009_, v___x_995_);
v___y_976_ = v___x_1010_;
goto v___jp_975_;
}
}
else
{
lean_object* v___x_1011_; 
lean_dec_ref(v_args_961_);
v___x_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1011_, 0, v_a_971_);
lean_ctor_set(v___x_1011_, 1, v_a_962_);
return v___x_1011_;
}
v___jp_975_:
{
if (lean_obj_tag(v___y_976_) == 0)
{
lean_object* v_a_977_; lean_object* v_cmd_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; uint8_t v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v_a_977_ = lean_ctor_get(v___y_976_, 1);
lean_inc(v_a_977_);
lean_dec_ref_known(v___y_976_, 2);
v_cmd_978_ = lean_ctor_get(v_args_961_, 1);
lean_inc_ref(v_cmd_978_);
lean_dec_ref(v_args_961_);
v___x_979_ = ((lean_object*)(l_Lake_proc___closed__0));
v___x_980_ = lean_string_append(v___x_979_, v_cmd_978_);
lean_dec_ref(v_cmd_978_);
v___x_981_ = ((lean_object*)(l_Lake_runProc___closed__0));
v___x_982_ = lean_string_append(v___x_980_, v___x_981_);
v___x_983_ = lean_uint32_to_nat(v_exitCode_972_);
v___x_984_ = l_Nat_reprFast(v___x_983_);
v___x_985_ = lean_string_append(v___x_982_, v___x_984_);
lean_dec_ref(v___x_984_);
v___x_986_ = 3;
v___x_987_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_987_, 0, v___x_985_);
lean_ctor_set_uint8(v___x_987_, sizeof(void*)*1, v___x_986_);
v___x_988_ = lean_array_push(v_a_977_, v___x_987_);
v_a_967_ = v___x_988_;
goto v___jp_966_;
}
else
{
lean_object* v_a_989_; 
lean_dec_ref(v_args_961_);
v_a_989_ = lean_ctor_get(v___y_976_, 1);
lean_inc(v_a_989_);
lean_dec_ref_known(v___y_976_, 2);
v_a_967_ = v_a_989_;
goto v___jp_966_;
}
}
}
else
{
lean_object* v_a_1012_; lean_object* v_cmd_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; uint8_t v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v_a_1012_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_a_1012_);
lean_dec_ref_known(v___x_970_, 1);
v_cmd_1013_ = lean_ctor_get(v_args_961_, 1);
lean_inc_ref(v_cmd_1013_);
lean_dec_ref(v_args_961_);
v___x_1014_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__0));
v___x_1015_ = lean_string_append(v___x_1014_, v_cmd_1013_);
lean_dec_ref(v_cmd_1013_);
v___x_1016_ = ((lean_object*)(l_Lake_rawProc___lam__0___closed__1));
v___x_1017_ = lean_string_append(v___x_1015_, v___x_1016_);
v___x_1018_ = lean_io_error_to_string(v_a_1012_);
v___x_1019_ = lean_string_append(v___x_1017_, v___x_1018_);
lean_dec_ref(v___x_1018_);
v___x_1020_ = 3;
v___x_1021_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1021_, 0, v___x_1019_);
lean_ctor_set_uint8(v___x_1021_, sizeof(void*)*1, v___x_1020_);
v___x_1022_ = lean_array_push(v_a_962_, v___x_1021_);
v___x_1023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1023_, 0, v___x_965_);
lean_ctor_set(v___x_1023_, 1, v___x_1022_);
return v___x_1023_;
}
v___jp_966_:
{
lean_object* v___x_968_; 
v___x_968_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_968_, 0, v___x_965_);
lean_ctor_set(v___x_968_, 1, v_a_967_);
return v___x_968_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc_x27___boxed(lean_object* v_args_1024_, lean_object* v_a_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_Lake_captureProc_x27(v_args_1024_, v_a_1025_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc(lean_object* v_args_1028_, lean_object* v_a_1029_){
_start:
{
lean_object* v___x_1031_; 
v___x_1031_ = l_Lake_captureProc_x27(v_args_1028_, v_a_1029_);
if (lean_obj_tag(v___x_1031_) == 0)
{
lean_object* v_a_1032_; lean_object* v_a_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1049_; 
v_a_1032_ = lean_ctor_get(v___x_1031_, 0);
v_a_1033_ = lean_ctor_get(v___x_1031_, 1);
v_isSharedCheck_1049_ = !lean_is_exclusive(v___x_1031_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1035_ = v___x_1031_;
v_isShared_1036_ = v_isSharedCheck_1049_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_a_1033_);
lean_inc(v_a_1032_);
lean_dec(v___x_1031_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1049_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v_stdout_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v_str_1042_; lean_object* v_startInclusive_1043_; lean_object* v_endExclusive_1044_; lean_object* v___x_1045_; lean_object* v___x_1047_; 
v_stdout_1037_ = lean_ctor_get(v_a_1032_, 0);
lean_inc_ref(v_stdout_1037_);
lean_dec(v_a_1032_);
v___x_1038_ = lean_unsigned_to_nat(0u);
v___x_1039_ = lean_string_utf8_byte_size(v_stdout_1037_);
v___x_1040_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1040_, 0, v_stdout_1037_);
lean_ctor_set(v___x_1040_, 1, v___x_1038_);
lean_ctor_set(v___x_1040_, 2, v___x_1039_);
v___x_1041_ = l_String_Slice_trimAscii(v___x_1040_);
v_str_1042_ = lean_ctor_get(v___x_1041_, 0);
lean_inc_ref(v_str_1042_);
v_startInclusive_1043_ = lean_ctor_get(v___x_1041_, 1);
lean_inc(v_startInclusive_1043_);
v_endExclusive_1044_ = lean_ctor_get(v___x_1041_, 2);
lean_inc(v_endExclusive_1044_);
lean_dec_ref(v___x_1041_);
v___x_1045_ = lean_string_utf8_extract_fast(v_str_1042_, v_startInclusive_1043_, v_endExclusive_1044_);
lean_dec(v_endExclusive_1044_);
lean_dec(v_startInclusive_1043_);
lean_dec_ref(v_str_1042_);
if (v_isShared_1036_ == 0)
{
lean_ctor_set(v___x_1035_, 0, v___x_1045_);
v___x_1047_ = v___x_1035_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v___x_1045_);
lean_ctor_set(v_reuseFailAlloc_1048_, 1, v_a_1033_);
v___x_1047_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
return v___x_1047_;
}
}
}
else
{
lean_object* v_a_1050_; lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1058_; 
v_a_1050_ = lean_ctor_get(v___x_1031_, 0);
v_a_1051_ = lean_ctor_get(v___x_1031_, 1);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1031_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1053_ = v___x_1031_;
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_inc(v_a_1050_);
lean_dec(v___x_1031_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_a_1050_);
lean_ctor_set(v_reuseFailAlloc_1057_, 1, v_a_1051_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc___boxed(lean_object* v_args_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Lake_captureProc(v_args_1059_, v_a_1060_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc_x3f(lean_object* v_args_1063_){
_start:
{
lean_object* v___x_1065_; uint8_t v___x_1066_; lean_object* v___x_1067_; 
v___x_1065_ = lean_box(0);
v___x_1066_ = 1;
v___x_1067_ = l_Lake_outputProc(v_args_1063_, v___x_1065_, v___x_1066_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_object* v_a_1068_; lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1087_; 
v_a_1068_ = lean_ctor_get(v___x_1067_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1067_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1070_ = v___x_1067_;
v_isShared_1071_ = v_isSharedCheck_1087_;
goto v_resetjp_1069_;
}
else
{
lean_inc(v_a_1068_);
lean_dec(v___x_1067_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1087_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
uint32_t v_exitCode_1072_; lean_object* v_stdout_1073_; uint32_t v___x_1074_; uint8_t v___x_1075_; 
v_exitCode_1072_ = lean_ctor_get_uint32(v_a_1068_, sizeof(void*)*2);
v_stdout_1073_ = lean_ctor_get(v_a_1068_, 0);
lean_inc_ref(v_stdout_1073_);
lean_dec(v_a_1068_);
v___x_1074_ = 0;
v___x_1075_ = lean_uint32_dec_eq(v_exitCode_1072_, v___x_1074_);
if (v___x_1075_ == 0)
{
lean_dec_ref(v_stdout_1073_);
lean_del_object(v___x_1070_);
return v___x_1065_;
}
else
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v_str_1080_; lean_object* v_startInclusive_1081_; lean_object* v_endExclusive_1082_; lean_object* v___x_1083_; lean_object* v___x_1085_; 
v___x_1076_ = lean_unsigned_to_nat(0u);
v___x_1077_ = lean_string_utf8_byte_size(v_stdout_1073_);
v___x_1078_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1078_, 0, v_stdout_1073_);
lean_ctor_set(v___x_1078_, 1, v___x_1076_);
lean_ctor_set(v___x_1078_, 2, v___x_1077_);
v___x_1079_ = l_String_Slice_trimAscii(v___x_1078_);
v_str_1080_ = lean_ctor_get(v___x_1079_, 0);
lean_inc_ref(v_str_1080_);
v_startInclusive_1081_ = lean_ctor_get(v___x_1079_, 1);
lean_inc(v_startInclusive_1081_);
v_endExclusive_1082_ = lean_ctor_get(v___x_1079_, 2);
lean_inc(v_endExclusive_1082_);
lean_dec_ref(v___x_1079_);
v___x_1083_ = lean_string_utf8_extract_fast(v_str_1080_, v_startInclusive_1081_, v_endExclusive_1082_);
lean_dec(v_endExclusive_1082_);
lean_dec(v_startInclusive_1081_);
lean_dec_ref(v_str_1080_);
if (v_isShared_1071_ == 0)
{
lean_ctor_set_tag(v___x_1070_, 1);
lean_ctor_set(v___x_1070_, 0, v___x_1083_);
v___x_1085_ = v___x_1070_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v___x_1083_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1067_, 1);
return v___x_1065_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_captureProc_x3f___boxed(lean_object* v_args_1088_, lean_object* v_a_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lake_captureProc_x3f(v_args_1088_);
lean_dec_ref(v_args_1088_);
return v_res_1090_;
}
}
LEAN_EXPORT uint8_t l_Lake_testProc(lean_object* v_args_1093_){
_start:
{
lean_object* v___x_1097_; lean_object* v_cmd_1098_; lean_object* v_args_1099_; lean_object* v_cwd_1100_; lean_object* v_env_1101_; uint8_t v_inheritEnv_1102_; uint8_t v_setsid_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1118_; 
v___x_1097_ = ((lean_object*)(l_Lake_testProc___closed__0));
v_cmd_1098_ = lean_ctor_get(v_args_1093_, 1);
v_args_1099_ = lean_ctor_get(v_args_1093_, 2);
v_cwd_1100_ = lean_ctor_get(v_args_1093_, 3);
v_env_1101_ = lean_ctor_get(v_args_1093_, 4);
v_inheritEnv_1102_ = lean_ctor_get_uint8(v_args_1093_, sizeof(void*)*5);
v_setsid_1103_ = lean_ctor_get_uint8(v_args_1093_, sizeof(void*)*5 + 1);
v_isSharedCheck_1118_ = !lean_is_exclusive(v_args_1093_);
if (v_isSharedCheck_1118_ == 0)
{
lean_object* v_unused_1119_; 
v_unused_1119_ = lean_ctor_get(v_args_1093_, 0);
lean_dec(v_unused_1119_);
v___x_1105_ = v_args_1093_;
v_isShared_1106_ = v_isSharedCheck_1118_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_env_1101_);
lean_inc(v_cwd_1100_);
lean_inc(v_args_1099_);
lean_inc(v_cmd_1098_);
lean_dec(v_args_1093_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1118_;
goto v_resetjp_1104_;
}
v___jp_1095_:
{
uint8_t v___x_1096_; 
v___x_1096_ = 0;
return v___x_1096_;
}
v_resetjp_1104_:
{
lean_object* v___x_1108_; 
if (v_isShared_1106_ == 0)
{
lean_ctor_set(v___x_1105_, 0, v___x_1097_);
v___x_1108_ = v___x_1105_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v___x_1097_);
lean_ctor_set(v_reuseFailAlloc_1117_, 1, v_cmd_1098_);
lean_ctor_set(v_reuseFailAlloc_1117_, 2, v_args_1099_);
lean_ctor_set(v_reuseFailAlloc_1117_, 3, v_cwd_1100_);
lean_ctor_set(v_reuseFailAlloc_1117_, 4, v_env_1101_);
lean_ctor_set_uint8(v_reuseFailAlloc_1117_, sizeof(void*)*5, v_inheritEnv_1102_);
lean_ctor_set_uint8(v_reuseFailAlloc_1117_, sizeof(void*)*5 + 1, v_setsid_1103_);
v___x_1108_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
uint8_t v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = 1;
v___x_1110_ = l_Lake_spawnProc(v___x_1108_, v___x_1109_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v_a_1111_; lean_object* v___x_1112_; 
v_a_1111_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_a_1111_);
lean_dec_ref_known(v___x_1110_, 1);
v___x_1112_ = lean_io_process_child_wait(v___x_1097_, v_a_1111_);
lean_dec(v_a_1111_);
if (lean_obj_tag(v___x_1112_) == 0)
{
lean_object* v_a_1113_; uint32_t v___x_1114_; uint32_t v___x_1115_; uint8_t v___x_1116_; 
v_a_1113_ = lean_ctor_get(v___x_1112_, 0);
lean_inc(v_a_1113_);
lean_dec_ref_known(v___x_1112_, 1);
v___x_1114_ = 0;
v___x_1115_ = lean_unbox_uint32(v_a_1113_);
lean_dec(v_a_1113_);
v___x_1116_ = lean_uint32_dec_eq(v___x_1115_, v___x_1114_);
return v___x_1116_;
}
else
{
lean_dec_ref_known(v___x_1112_, 1);
goto v___jp_1095_;
}
}
else
{
lean_dec_ref_known(v___x_1110_, 1);
goto v___jp_1095_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_testProc___boxed(lean_object* v_args_1120_, lean_object* v_a_1121_){
_start:
{
uint8_t v_res_1122_; lean_object* v_r_1123_; 
v_res_1122_ = l_Lake_testProc(v_args_1120_);
v_r_1123_ = lean_box(v_res_1122_);
return v_r_1123_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1534698396____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_Proc_0__Lake_spawnMutex = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_Proc_0__Lake_spawnMutex);
lean_dec_ref(res);
res = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1964508126____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lake_buildLockHandle = lean_io_result_get_value(res);
lean_mark_persistent(l_Lake_buildLockHandle);
lean_dec_ref(res);
res = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_1268685674____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lake_cacheLockHandle = lean_io_result_get_value(res);
lean_mark_persistent(l_Lake_cacheLockHandle);
lean_dec_ref(res);
res = l___private_Lake_Util_Proc_0__Lake_initFn_00___x40_Lake_Util_Proc_2663523829____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lake_lendingWorkers = lean_io_result_get_value(res);
lean_mark_persistent(l_Lake_lendingWorkers);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Proc(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Proc(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Proc(builtin);
}
#ifdef __cplusplus
}
#endif
